// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00263f7c  ServiceBaseClass::ServiceBaseClass(QObject*)
int * ServiceBaseClass::ServiceBaseClass(int *param_1)

{
  int iVar1;

  iVar1 = DAT_00263fb8;
  QObject::QObject();
  iVar1 = *(int *)(iVar1 + 0x263f9c + DAT_00263fbc);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar1 + 8;
  return param_1;
}

// 0x00263fc0  ServiceBaseClass::~ServiceBaseClass()
int * ServiceBaseClass::~ServiceBaseClass(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_00264060 + 0x263fd8 + DAT_00264064) + 8;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00264068  ServiceBaseClass::~ServiceBaseClass()
undefined4 ServiceBaseClass::~ServiceBaseClass(undefined4 param_1)

{
  ServiceBaseClass::~ServiceBaseClass();
  operator delete(param_1);
  return param_1;
}

// 0x002aa7d8  ServiceBaseClass::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void ServiceBaseClass::qt_static_metacall(void)

{
  return;
}

// 0x002aa7dc  ServiceBaseClass::metaObject() const
undefined4 ServiceBaseClass::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002aa804 + 0x2aa7f0 + DAT_002aa808);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002aa80c  ServiceBaseClass::qt_metacast(char const*)
undefined4
ServiceBaseClass::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002aa858 + 0x2aa840));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002aa85c  ServiceBaseClass::qt_metacall(QMetaObject::Call, int, void**)
void ServiceBaseClass::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}
