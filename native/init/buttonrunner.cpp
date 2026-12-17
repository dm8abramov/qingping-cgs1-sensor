// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0004abdc  _GLOBAL__sub_D_buttonrunner.cpp
void _GLOBAL__sub_D_buttonrunner_cpp(void)

{
  QSharedPointer<ButtonRunner>::deref
            (*(undefined4 *)(*(int *)(DAT_0004abf4 + 0x4abec + DAT_0004abf8) + 4));
  return;
}

// 0x0008b438  _GLOBAL__sub_I_buttonrunner.cpp
void _GLOBAL__sub_I_buttonrunner_cpp(void)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(DAT_0008b458 + 0x8b44c + DAT_0008b45c);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
