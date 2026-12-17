// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00290660  UpdateError::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void UpdateError::qt_static_metacall(void)

{
  return;
}

// 0x00290668  UpdateError::metaObject() const
undefined4 UpdateError::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00290690 + 0x29067c + DAT_00290694);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002906c8  UpdateError::qt_metacast(char const*)
undefined4
UpdateError::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(UpdateState::qt_metacall +
                                 DAT_00290714));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00290768  UpdateError::qt_metacall(QMetaObject::Call, int, void**)
void UpdateError::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002907e0  UpdateError::~UpdateError()
int * UpdateError::~UpdateError(int *param_1)

{
  *param_1 = *(int *)(DAT_0029080c + 0x2907f0 + DAT_00290810) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00290814  UpdateError::~UpdateError()
int * UpdateError::~UpdateError(int *param_1)

{
  *param_1 = *(int *)(DAT_00290848 + 0x290824 + DAT_0029084c) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
