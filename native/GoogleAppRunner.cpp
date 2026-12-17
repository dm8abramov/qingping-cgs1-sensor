// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00179cd4  GoogleAppRunner::GoogleAppRunner(QObject*)
int * GoogleAppRunner::GoogleAppRunner(int *param_1)

{
  int iVar1;

  iVar1 = DAT_00179d04;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x179cf4 + DAT_00179d08) + 8;
  return param_1;
}

// 0x0027f9c4  GoogleAppRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void GoogleAppRunner::qt_static_metacall(void)

{
  return;
}

// 0x0027f9c8  GoogleAppRunner::metaObject() const
undefined4 GoogleAppRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027f9f0 + 0x27f9dc + DAT_0027f9f4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027f9f8  GoogleAppRunner::qt_metacast(char const*)
undefined4
GoogleAppRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0027fa44 + 0x27fa2c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027fa48  GoogleAppRunner::qt_metacall(QMetaObject::Call, int, void**)
void GoogleAppRunner::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0027fa4c  GoogleAppRunner::~GoogleAppRunner()
int * GoogleAppRunner::~GoogleAppRunner(int *param_1)

{
  *param_1 = *(int *)(DAT_0027fa78 + 0x27fa5c + DAT_0027fa7c) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0027fa80  GoogleAppRunner::~GoogleAppRunner()
int * GoogleAppRunner::~GoogleAppRunner(int *param_1)

{
  *param_1 = *(int *)(DAT_0027fab4 + 0x27fa90 + DAT_0027fab8) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
