// Export all native functions known to the SnowApp Ghidra project.
// @category Qingping
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.program.model.listing.Function;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.charset.StandardCharsets;
import java.io.BufferedWriter;
import java.util.HexFormat;

public class ExportAll extends GhidraScript {
    @Override public void run() throws Exception {
        String[] args = getScriptArgs();
        Path out = Files.createDirectories(Path.of(args[0]));
        var functions = currentProgram.getFunctionManager();
        var mem = currentProgram.getMemory();
        var dc = new DecompInterface();
        dc.toggleCCode(true);
        dc.toggleSyntaxTree(false);
        try (BufferedWriter index = Files.newBufferedWriter(out.resolve("index.tsv"), StandardCharsets.UTF_8)) {
            if (args.length > 1 && args[1].equals("mqtt")) {
                // Use a read-only Ghidra project. Each line contains a VA and two byte strings.
                for (String line : Files.readAllLines(Path.of(args[2]))) {
                    String[] fields = line.split(" ");
                    long va = Long.decode(fields[0]);
                    var at = toAddr(va);
                    byte[] data = HexFormat.of().parseHex(fields[2]);
                    var before = new byte[data.length];
                    mem.getBytes(at, before);
                    if (!HexFormat.of().formatHex(before).equals(fields[1]))
                        throw new Exception("wrong input at " + at);
                    clearListing(at, at.add(data.length - 1));
                    mem.setBytes(at, data);
                    if (va != 0x2bbeac) {
                        disassemble(at);
                        if (va == 0x2479a0)
                            for (int i=0; i<3; ++i) disassemble(at.add(4 + i*20));
                    }
                }
            } else if (args.length > 1) {
                if (!"no-ping".equals(args[1])) throw new Exception("unknown variant");
                var check = new byte[4];
                mem.getBytes(toAddr(0x208584), check);
                if (!HexFormat.of().formatHex(check).equals("b6fdffeb")) throw new Exception("wrong version");
                clearListing(toAddr(0x208584),toAddr(0x208587));
                mem.setBytes(toAddr(0x208584), HexFormat.of().parseHex("0100a0e3"));
                mem.setBytes(toAddr(0x2bbeac), "External IP ping skipped".getBytes(StandardCharsets.US_ASCII));
                disassemble(toAddr(0x208584));
            }
            if (!dc.openProgram(currentProgram)) throw new Exception(dc.getLastMessage());
            int count=0, failed=0;
            for (Function f : functions.getFunctions(true)) {
                monitor.checkCancelled();
                var addr=f.getEntryPoint();
                var block=mem.getBlock(addr);
                if (f.isExternal() || block==null || !block.isExecute()) continue;
                if (args.length>1 && addr.getOffset()!=0x208420) {
                    if (!args[1].equals("mqtt")) continue;
                    long entry=addr.getOffset();
                    if (entry!=0x2479a0 && entry!=0x249080 && entry!=0x24d6d8 && entry!=0x251128 && entry!=0x2549f8) continue;
                }
                String id=String.format("%08x", addr.getOffset());
                String status="ok";
                Path dest=out.resolve(id+".c");
                if (!Files.isRegularFile(dest)) {
                    var r=dc.decompileFunction(f, 45, monitor);
                    if (r.decompileCompleted() && r.getDecompiledFunction()!=null) {
                        Files.writeString(dest,r.getDecompiledFunction().getC());
                    } else {
                        status="assembly";
                        failed++;
                        StringBuilder text=new StringBuilder();
                        for (var ins: currentProgram.getListing().getInstructions(f.getBody(),true))
                            text.append("// ").append(ins.getAddress()).append("  ").append(ins).append("\n");
                        Files.writeString(dest,text);
                    }
                }
                index.write(id+"\t"+block.getName()+"\t"+status+"\t"+f.getName(true)+"\n");
                if (++count%200==0) {index.flush();println("Exported "+count+", assembly only "+failed);}
            }
            println("Completed "+count+" functions, assembly only "+failed);
        } finally { dc.dispose(); }
    }
}
