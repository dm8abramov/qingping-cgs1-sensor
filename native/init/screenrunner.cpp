// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0004c5e8  _GLOBAL__sub_D_screenrunner.cpp
void _GLOBAL__sub_D_screenrunner_cpp(void)

{
  QString::~QString((int)&DAT_0004c5f4 + DAT_0004c5f4);
  return;
}

// 0x0008f65c  _GLOBAL__sub_I_screenrunner.cpp
void _GLOBAL__sub_I_screenrunner_cpp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = QString::fromAscii_helper(DAT_0008f680 + 0x8f670,0xc,param_3,param_4,param_4);
  *(undefined4 *)(DAT_0008f684 + 0x8f67c) = uVar1;
  return;
}
