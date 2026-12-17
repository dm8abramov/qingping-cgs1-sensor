// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00051d44  _GLOBAL__sub_D_qrc_images.cpp
undefined4 _GLOBAL__sub_D_qrc_images_cpp(void)

{
  undefined4 in_r3;

  qUnregisterResourceData
            (2,DAT_00267384 + 0x267370,DAT_00267380 + 0x26694c,DAT_00267380 + 0x267e0c,in_r3);
  return 1;
}

// 0x0009d524  _GLOBAL__sub_I_qrc_images.cpp
undefined4 _GLOBAL__sub_I_qrc_images_cpp(void)

{
  undefined4 in_r3;

  qRegisterResourceData
            (2,DAT_00267350 + 0x26733c,DAT_0026734c + 0x266918,DAT_0026734c + 0x267dd8,in_r3);
  return 1;
}
