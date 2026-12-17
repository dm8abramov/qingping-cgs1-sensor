// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00051850  _GLOBAL__sub_D_runnerbaseclass.cpp
void _GLOBAL__sub_D_runnerbaseclass_cpp(void)

{
  int iVar1;

  iVar1 = DAT_00051870 + 0x51860;
  QString::~QString(DAT_00051870 + 0x51864);
  QString::~QString(iVar1);
  return;
}

// 0x0009c88c  _GLOBAL__sub_I_runnerbaseclass.cpp
void _GLOBAL__sub_I_runnerbaseclass_cpp(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = DAT_0009c8c8;
  puVar3 = (undefined4 *)(DAT_0009c8c8 + 0x9c8a8);
  uVar2 = QString::fromAscii_helper(DAT_0009c8c4 + 0x9c8a4,0x37);
  *puVar3 = uVar2;
  uVar2 = QString::fromAscii_helper(DAT_0009c8cc + 0x9c8bc,0x39);
  *(undefined4 *)(iVar1 + 0x9c8ac) = uVar2;
  return;
}
