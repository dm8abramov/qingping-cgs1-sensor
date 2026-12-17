// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00272fe0  AirError::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirError::qt_static_metacall(void)

{
  return;
}

// 0x00273044  AirError::metaObject() const
undefined4 AirError::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027306c + 0x273058 + DAT_00273070);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00273114  AirError::qt_metacast(char const*)
undefined4
AirError::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00273160 + 0x27333c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027316c  AirError::qt_metacall(QMetaObject::Call, int, void**)
void AirError::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x00273170  AirError::~AirError()
int * AirError::~AirError(int *param_1)

{
  *param_1 = *(int *)(DAT_0027319c + 0x273180 + DAT_002731a0) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x002731a4  AirError::~AirError()
int * AirError::~AirError(int *param_1)

{
  *param_1 = *(int *)(DAT_002731d8 + 0x2731b4 + DAT_002731dc) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
