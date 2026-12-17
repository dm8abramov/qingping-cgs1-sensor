// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0004f4dc  _GLOBAL__sub_D_httpservice.cpp
void _GLOBAL__sub_D_httpservice_cpp(void)

{
  QSharedPointer<HttpService>::deref
            (*(undefined4 *)(*(int *)(DAT_0004f4f4 + 0x4f4ec + DAT_0004f4f8) + 4));
  return;
}

// 0x00096e84  _GLOBAL__sub_I_httpservice.cpp
void _GLOBAL__sub_I_httpservice_cpp(void)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(DAT_00096ea4 + 0x96e98 + DAT_00096ea8);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
