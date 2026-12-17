// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0028b294  LocationError::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void LocationError::qt_static_metacall(void)

{
  return;
}

// 0x0028b298  LocationError::metaObject() const
undefined4 LocationError::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028b2c0 + 0x28b2ac + DAT_0028b2c4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028b2c8  LocationError::qt_metacast(char const*)
undefined4
LocationError::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0028b314 + 0x28b36c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028b318  LocationError::qt_metacall(QMetaObject::Call, int, void**)
void LocationError::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0028b31c  LocationError::~LocationError()
int * LocationError::~LocationError(int *param_1)

{
  *param_1 = *(int *)(DAT_0028b348 + 0x28b32c + DAT_0028b34c) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0028b350  LocationError::~LocationError()
int * LocationError::~LocationError(int *param_1)

{
  *param_1 = *(int *)(DAT_0028b384 + 0x28b360 + DAT_0028b388) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
