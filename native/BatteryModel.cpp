// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001d59c8  BatteryModel::BatteryModel(batteryInfo, QObject*)
int * BatteryModel::BatteryModel(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = DAT_001d5a30;
  QObject::QObject(param_1,param_3);
  iVar1 = DAT_001d5a38;
  iVar4 = param_2[2];
  iVar3 = param_2[1];
  *param_1 = *(int *)(iVar2 + 0x1d59e8 + DAT_001d5a34) + 8;
  iVar2 = *(int *)(iVar2 + 0x1d59e8 + iVar1);
  param_1[2] = *param_2;
  param_1[5] = iVar2;
  param_1[3] = iVar3;
  param_1[4] = iVar4;
  QString::operator=(param_1 + 5,param_2 + 3);
  return param_1;
}

// 0x00291f54  BatteryModel::metaObject() const
undefined4 BatteryModel::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00291f7c + 0x291f68 + DAT_00291f80);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00291f84  BatteryModel::batteryChanged()
void BatteryModel::batteryChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00291fa0 + 0x291f9c + DAT_00291fa4),0,0);
  return;
}

// 0x00291fa8  BatteryModel::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void BatteryModel::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;

  if (param_2 == 0) {
    if (param_3 == 0) {
      BatteryModel::batteryChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_00292158 + 0x291fb8 + DAT_0029215c)) {
      return;
    }
    if (((int *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
    }
    return;
  }
  if (param_2 != 1) {
    return;
  }
  puVar7 = (uint *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = *(uint *)(param_1 + 8);
    if (99 < uVar6) {
      uVar6 = 100;
    }
    *puVar7 = uVar6;
    break;
  case 1:
    iVar5 = *(int *)(param_1 + 0x14);
    iVar5 = QString::compare_helper
                      (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                       DAT_00292160 + 0x292048,0xffffffff,1);
    if (iVar5 == 0) {
LAB_00292064:
      uVar4 = 1;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x14);
      iVar5 = QString::compare_helper
                        (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                         DAT_00292164 + 0x292140,0xffffffff,1);
      if (iVar5 == 0) goto LAB_00292064;
      uVar4 = 0;
    }
    *(undefined1 *)puVar7 = uVar4;
    break;
  case 2:
    *puVar7 = *(uint *)(param_1 + 0xc);
    break;
  case 3:
    *puVar7 = *(uint *)(param_1 + 0x10);
    break;
  case 4:
    piVar3 = *(int **)(param_1 + 0x14);
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar2 = (int *)*puVar7;
    *puVar7 = (uint)piVar3;
    if (*piVar2 == 0) {
LAB_002920e4:
      QArrayData::deallocate(piVar2,2,4);
      return;
    }
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002920e4;
    }
  }
  return;
}

// 0x00292168  BatteryModel::qt_metacast(char const*)
undefined4
BatteryModel::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002921b4 + 0x29220c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002921b8  BatteryModel::qt_metacall(QMetaObject::Call, int, void**)
int BatteryModel::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 == 0) {
      BatteryModel::qt_static_metacall
                (param_1,0,0,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (bVar2 && (param_2 != 0xb && param_2 - 1 != 2)) {
        if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
           ((param_2 == 7 || (param_2 == 8)))) {
          return iVar1 + -5;
        }
        return iVar1;
      }
      BatteryModel::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -5;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x0029228c  BatteryModel::~BatteryModel()
int * BatteryModel::~BatteryModel(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_0029230c + 0x29229c + DAT_00292310) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002922ec;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002922ec;
    piVar2 = (int *)param_1[5];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002922ec:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00292314  BatteryModel::~BatteryModel()
int * BatteryModel::~BatteryModel(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_0029239c + 0x292324 + DAT_002923a0) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00292374;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00292374;
    piVar2 = (int *)param_1[5];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00292374:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
