// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0012a104  AirHDData::AirHDData(airHistoryDailyInfo, QObject*)
int * AirHDData::AirHDData(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = DAT_0012a17c;
  QObject::QObject(param_1,param_3);
  iVar2 = DAT_0012a184;
  iVar3 = *param_2;
  *param_1 = *(int *)(iVar1 + 0x12a124 + DAT_0012a180) + 8;
  iVar4 = *(int *)(iVar1 + 0x12a124 + iVar2);
  param_1[3] = 0x47c34f80;
  param_1[4] = 0x47c34f80;
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  param_1[5] = iVar4;
  param_1[2] = iVar3;
  param_1[3] = iVar1;
  param_1[4] = iVar2;
  QString::operator=(param_1 + 5,param_2 + 3);
  return param_1;
}

// 0x002732c0  AirHDData::metaObject() const
undefined4 AirHDData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002732e8 + 0x2732d4 + DAT_002732ec);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002732f0  AirHDData::infoChanged()
void AirHDData::infoChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027330c + 0x273308 + DAT_00273310),0,0);
  return;
}

// 0x00273314  AirHDData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirHDData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      AirHDData::infoChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_0027365c + 0x27332c + DAT_00273660)) {
      return;
    }
    if (((int *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    local_2c = (int *)QString::fromAscii_helper(DAT_00273664 + 0x27350c,10);
    QDate::fromString(&local_28,param_1 + 0x14,&local_2c);
    local_30 = (int *)QString::fromAscii_helper(DAT_00273668 + 0x273530,4);
    QDate::toString(&local_34,&local_28,&local_30);
    if (*local_30 == 0) {
LAB_00273634:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00273634;
    }
    if (*local_2c != 0) {
      if (*local_2c == -1) goto LAB_002735c8;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) goto LAB_002735c8;
    }
    QArrayData::deallocate(local_2c,2,4);
LAB_002735c8:
    piVar4 = (int *)*param_4;
    *param_4 = local_34;
    if (*piVar4 != 0) {
      if (*piVar4 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    local_34 = piVar4;
    QArrayData::deallocate(piVar4,2,4);
    return;
  case 1:
    AirHandler::getUnitString(&local_28,*(undefined4 *)(param_1 + 8));
    piVar4 = (int *)*param_4;
    *param_4 = local_28;
    local_28 = piVar4;
    if (*piVar4 != 0) {
      if (*piVar4 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3;
LAB_00273438:
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) {
        return;
      }
    }
    break;
  case 2:
    AirHandler::getValueString
              (*(undefined4 *)(param_1 + 0xc),&local_28,*(undefined4 *)(param_1 + 8));
    piVar4 = (int *)*param_4;
    *param_4 = local_28;
    local_28 = piVar4;
    if (*piVar4 != 0) {
      if (*piVar4 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3;
      goto LAB_00273438;
    }
    break;
  case 3:
    AirHandler::getValueString
              (*(undefined4 *)(param_1 + 0x10),&local_28,*(undefined4 *)(param_1 + 8));
    piVar4 = (int *)*param_4;
    *param_4 = local_28;
    local_28 = piVar4;
    if (*piVar4 != 0) {
      if (*piVar4 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3;
      goto LAB_00273438;
    }
    break;
  case 4:
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    goto LAB_002733bc;
  case 5:
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 8);
LAB_002733bc:
    AirHandler::getEvalutionColor(uVar5,&local_28,uVar2);
    *param_4 = local_28;
    param_4[1] = uStack_24;
    param_4[2] = uStack_20;
    *(undefined2 *)(param_4 + 3) = uStack_1c;
  default:
    goto switchD_00273358_default;
  }
  QArrayData::deallocate(local_28,2,4);
switchD_00273358_default:
  return;
}

// 0x0027366c  AirHDData::qt_metacast(char const*)
undefined4
AirHDData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002736b8 + 0x273720));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002736bc  AirHDData::qt_metacall(QMetaObject::Call, int, void**)
int AirHDData::qt_metacall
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
      AirHDData::qt_static_metacall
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
          return iVar1 + -6;
        }
        return iVar1;
      }
      AirHDData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -6;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x00273790  AirHDData::~AirHDData()
int * AirHDData::~AirHDData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_00273810 + 0x2737a0 + DAT_00273814) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002737f0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002737f0;
    piVar2 = (int *)param_1[5];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002737f0:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00273818  AirHDData::~AirHDData()
int * AirHDData::~AirHDData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_002738a0 + 0x273828 + DAT_002738a4) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00273878;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00273878;
    piVar2 = (int *)param_1[5];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00273878:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
