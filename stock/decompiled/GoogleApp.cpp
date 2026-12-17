// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00179c9c  GoogleApp::GoogleApp(QObject*)
int * GoogleApp::GoogleApp(int *param_1)

{
  int iVar1;

  iVar1 = DAT_00179ccc;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x179cbc + DAT_00179cd0) + 8;
  return param_1;
}

// 0x0027f8cc  GoogleApp::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void GoogleApp::qt_static_metacall(void)

{
  return;
}

// 0x0027f8d0  GoogleApp::metaObject() const
undefined4 GoogleApp::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027f8f8 + 0x27f8e4 + DAT_0027f8fc);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027f900  GoogleApp::qt_metacast(char const*)
undefined4
GoogleApp::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0027f94c + 0x27f934));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027f950  GoogleApp::qt_metacall(QMetaObject::Call, int, void**)
void GoogleApp::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0027f954  GoogleApp::~GoogleApp()
int * GoogleApp::~GoogleApp(int *param_1)

{
  *param_1 = *(int *)(DAT_0027f980 + 0x27f964 + DAT_0027f984) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0027f988  GoogleApp::~GoogleApp()
int * GoogleApp::~GoogleApp(int *param_1)

{
  *param_1 = *(int *)(DAT_0027f9bc + 0x27f998 + DAT_0027f9c0) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
