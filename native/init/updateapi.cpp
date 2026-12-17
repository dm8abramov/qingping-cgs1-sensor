// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00049004  _GLOBAL__sub_D_updateapi.cpp
void _GLOBAL__sub_D_updateapi_cpp(void)

{
  QString::~QString((int)&DAT_00049010 + DAT_00049010);
  return;
}

// 0x00086c0c  _GLOBAL__sub_I_updateapi.cpp
void _GLOBAL__sub_I_updateapi_cpp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = QString::fromAscii_helper(DAT_00086c30 + 0x86c20,0x14,param_3,param_4,param_4);
  *(undefined4 *)(DAT_00086c34 + 0x86c2c) = uVar1;
  return;
}
