// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0004c5f8  _GLOBAL__sub_D_systemmanager.cpp
void _GLOBAL__sub_D_systemmanager_cpp(void)

{
  QSharedPointer<SystemManager>::deref
            (*(undefined4 *)(*(int *)(DAT_0004c610 + 0x4c608 + DAT_0004c614) + 4));
  return;
}

// 0x0008f688  _GLOBAL__sub_I_systemmanager.cpp
void _GLOBAL__sub_I_systemmanager_cpp(void)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(DAT_0008f6a8 + 0x8f69c + DAT_0008f6ac);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
