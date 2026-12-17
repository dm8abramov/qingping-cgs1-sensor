// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002236bc  TableConfig::TableConfig(QObject*)
int * TableConfig::TableConfig(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_002236f8;
  QObject::QObject();
  iVar2 = DAT_00223700;
  *param_1 = *(int *)(iVar1 + 0x2236dc + DAT_002236fc) + 8;
  param_1[2] = *(int *)(iVar1 + 0x2236dc + iVar2);
  return param_1;
}

// 0x002a1248  TableConfig::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TableConfig::qt_static_metacall(void)

{
  return;
}

// 0x002a124c  TableConfig::metaObject() const
undefined4 TableConfig::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a1274 + 0x2a1260 + DAT_002a1278);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a127c  TableConfig::qt_metacast(char const*)
undefined4
TableConfig::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a12c8 + 0x2a12b0));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a12cc  TableConfig::qt_metacall(QMetaObject::Call, int, void**)
void TableConfig::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002a12d0  TableConfig::~TableConfig()
int * TableConfig::~TableConfig(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[2];
  *param_1 = *(int *)(DAT_002a1350 + 0x2a12e0 + DAT_002a1354) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002a1330;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a1330;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002a1330:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002a1358  TableConfig::~TableConfig()
int * TableConfig::~TableConfig(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[2];
  *param_1 = *(int *)(DAT_002a13e0 + 0x2a1368 + DAT_002a13e4) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002a13b8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a13b8;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002a13b8:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
