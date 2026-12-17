// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00299fb8  Screen::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void Screen::qt_static_metacall(void)

{
  return;
}

// 0x00299fbc  Screen::metaObject() const
undefined4 Screen::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00299fe4 + 0x299fd0 + DAT_00299fe8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00299fec  Screen::qt_metacast(char const*)
undefined4
Screen::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(ScreenManager::isAutoBrightnessChanged + DAT_0029a038));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029a03c  Screen::qt_metacall(QMetaObject::Call, int, void**)
void Screen::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0029a040  Screen::~Screen()
int * Screen::~Screen(int *param_1)

{
  *param_1 = *(int *)(DAT_0029a06c + 0x29a050 + DAT_0029a070) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0029a074  Screen::~Screen()
int * Screen::~Screen(int *param_1)

{
  *param_1 = *(int *)(DAT_0029a0a8 + 0x29a084 + DAT_0029a0ac) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
