// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00051d40  _GLOBAL__sub_D_qrc_files.cpp
undefined4 _GLOBAL__sub_D_qrc_files_cpp(void)

{
  undefined4 in_r3;

  qUnregisterResourceData
            (2,DAT_0026731c + 0x26730c,qCleanupResources_images + DAT_0026731c,
             DAT_0026731c + 0x26739c,in_r3);
  return 1;
}

// 0x0009d520  _GLOBAL__sub_I_qrc_files.cpp
undefined4 _GLOBAL__sub_I_qrc_files_cpp(void)

{
  undefined4 in_r3;

  qRegisterResourceData
            (2,DAT_002672f4 + 0x2672e4,DAT_002672f4 + 0x26732c,DAT_002672f4 + 0x267374,in_r3);
  return 1;
}
