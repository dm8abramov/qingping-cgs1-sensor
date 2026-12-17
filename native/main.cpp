// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00089574  main
undefined4 main(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_cc;
  int *local_c8 [46];

  local_cc = param_1;
  QCoreApplication::setAttribute(0x14,1);
  QByteArray::QByteArray(local_c8,DAT_00089698 + 0x895a8,0xffffffff);
  uVar2 = QTextCodec::codecForName(local_c8);
  if (*local_c8[0] != 0) {
    if (*local_c8[0] == -1) goto LAB_000895f0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_c8[0];
      bVar1 = (bool)hasExclusiveAccess(local_c8[0]);
    } while (!bVar1);
    *local_c8[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_000895f0;
  }
  QArrayData::deallocate(local_c8[0],1,4);
LAB_000895f0:
  QTextCodec::setCodecForLocale(uVar2);
  Application::Application(local_c8,&local_cc,param_2);
  uVar2 = QApplication::exec();
  Application::~Application(local_c8);
  return uVar2;
}
