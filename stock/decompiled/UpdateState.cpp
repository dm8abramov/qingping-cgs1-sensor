// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00290664  UpdateState::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void UpdateState::qt_static_metacall(void)

{
  return;
}

// 0x00290698  UpdateState::metaObject() const
undefined4 UpdateState::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002906c0 + 0x2906ac + DAT_002906c4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00290718  UpdateState::qt_metacast(char const*)
undefined4
UpdateState::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00290764 + 0x290890));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029076c  UpdateState::qt_metacall(QMetaObject::Call, int, void**)
void UpdateState::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x00290770  UpdateState::~UpdateState()
int * UpdateState::~UpdateState(int *param_1)

{
  *param_1 = *(int *)(DAT_0029079c + 0x290780 + DAT_002907a0) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x002907a4  UpdateState::~UpdateState()
int * UpdateState::~UpdateState(int *param_1)

{
  *param_1 = *(int *)(DAT_002907d8 + 0x2907b4 + DAT_002907dc) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
