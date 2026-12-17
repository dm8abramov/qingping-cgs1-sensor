// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0004abbc  _GLOBAL__sub_D_buttonmanager.cpp
void _GLOBAL__sub_D_buttonmanager_cpp(void)

{
  QSharedPointer<ButtonManager>::deref
            (*(undefined4 *)(*(int *)(DAT_0004abd4 + 0x4abcc + DAT_0004abd8) + 4));
  return;
}

// 0x0008b410  _GLOBAL__sub_I_buttonmanager.cpp
void _GLOBAL__sub_I_buttonmanager_cpp(void)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(DAT_0008b430 + 0x8b424 + DAT_0008b434);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
