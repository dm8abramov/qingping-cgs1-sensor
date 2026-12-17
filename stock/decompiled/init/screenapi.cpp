// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0004c0f0  _GLOBAL__sub_D_screenapi.cpp
void _GLOBAL__sub_D_screenapi_cpp(void)

{
  int iVar1;

  iVar1 = DAT_0004c110 + 0x4c100;
  QString::~QString(DAT_0004c110 + 0x4c104);
  QString::~QString(iVar1);
  return;
}

// 0x0008e9bc  _GLOBAL__sub_I_screenapi.cpp
void _GLOBAL__sub_I_screenapi_cpp(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = DAT_0008e9f8;
  puVar3 = (undefined4 *)(DAT_0008e9f8 + 0x8e9d8);
  uVar2 = QString::fromAscii_helper(DAT_0008e9f4 + 0x8e9d4,0x27);
  *puVar3 = uVar2;
  uVar2 = QString::fromAscii_helper(DAT_0008e9fc + 0x8e9ec,0x2d);
  *(undefined4 *)(iVar1 + 0x8e9dc) = uVar2;
  return;
}
