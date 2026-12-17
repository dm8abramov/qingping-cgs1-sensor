// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00272fd8  Air::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void Air::qt_static_metacall(void)

{
  return;
}

// 0x00272fe4  Air::metaObject() const
undefined4 Air::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027300c + 0x272ff8 + DAT_00273010);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00273074  Air::qt_metacast(char const*)
undefined4
Air::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002730c0 + 0x2730f8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00273164  Air::qt_metacall(QMetaObject::Call, int, void**)
void Air::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x00273250  Air::~Air()
int * Air::~Air(int *param_1)

{
  *param_1 = *(int *)(DAT_0027327c + 0x273260 + DAT_00273280) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00273284  Air::~Air()
int * Air::~Air(int *param_1)

{
  *param_1 = *(int *)(DAT_002732b8 + 0x273294 + DAT_002732bc) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
