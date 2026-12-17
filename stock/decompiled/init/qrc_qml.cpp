// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00051d3c  _GLOBAL__sub_D_qrc_qml.cpp
undefined4 _GLOBAL__sub_D_qrc_qml_cpp(void)

{
  undefined4 in_r3;

  qUnregisterResourceData
            (2,DAT_002672cc + 0x2672b8,DAT_002672c4 + 0x2668cc,DAT_002672c8 + 0x266720,in_r3);
  return 1;
}

// 0x0009d51c  _GLOBAL__sub_I_qrc_qml.cpp
undefined4 _GLOBAL__sub_I_qrc_qml_cpp(void)

{
  undefined4 in_r3;

  qRegisterResourceData
            (2,DAT_0026728c + 0x267278,DAT_00267284 + 0x26688c,DAT_00267288 + 0x2666e0,in_r3);
  return 1;
}
