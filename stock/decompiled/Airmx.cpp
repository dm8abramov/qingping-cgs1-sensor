// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0027bef8  Airmx::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void Airmx::qt_static_metacall(void)

{
  return;
}

// 0x0027befc  Airmx::metaObject() const
undefined4 Airmx::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027bf24 + 0x27bf10 + DAT_0027bf28);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027bf2c  Airmx::qt_metacast(char const*)
undefined4
Airmx::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0027bf78 + 0x27c030));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027bf7c  Airmx::qt_metacall(QMetaObject::Call, int, void**)
void Airmx::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0027bf80  Airmx::~Airmx()
int * Airmx::~Airmx(int *param_1)

{
  *param_1 = *(int *)(DAT_0027bfac + 0x27bf90 + DAT_0027bfb0) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0027bfb4  Airmx::~Airmx()
int * Airmx::~Airmx(int *param_1)

{
  *param_1 = *(int *)(DAT_0027bfe8 + 0x27bfc4 + DAT_0027bfec) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
