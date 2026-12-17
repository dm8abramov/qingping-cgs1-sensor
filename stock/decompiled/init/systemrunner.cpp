// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0004c618  _GLOBAL__sub_D_systemrunner.cpp
void _GLOBAL__sub_D_systemrunner_cpp(void)

{
  QString::~QString((int)&DAT_0004c624 + DAT_0004c624);
  return;
}

// 0x0008f6b0  _GLOBAL__sub_I_systemrunner.cpp
void _GLOBAL__sub_I_systemrunner_cpp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = QString::fromAscii_helper(DAT_0008f6d4 + 0x8f6c4,0xc,param_3,param_4,param_4);
  *(undefined4 *)(DAT_0008f6d8 + 0x8f6d0) = uVar1;
  return;
}
