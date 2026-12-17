// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001b1080  AQIFDData::AQIFDData(aqiForecastDailyInfo, QObject*)
int * AQIFDData::AQIFDData(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001b10e0;
  QObject::QObject(param_1,param_3);
  iVar1 = DAT_001b10e8;
  *param_1 = *(int *)(iVar2 + 0x1b10a0 + DAT_001b10e4) + 8;
  param_1[2] = *(int *)(iVar2 + 0x1b10a0 + iVar1);
  QString::operator=(param_1 + 2,param_2);
  iVar2 = *(int *)(param_2 + 8);
  param_1[3] = *(int *)(param_2 + 4);
  param_1[4] = iVar2;
  return param_1;
}

// 0x00286110  AQIFDData::metaObject() const
undefined4 AQIFDData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00286138 + 0x286124 + DAT_0028613c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00286140  AQIFDData::infoChanged()
void AQIFDData::infoChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028615c + 0x286158 + DAT_00286160),0,0);
  return;
}

// 0x00286164  AQIFDData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AQIFDData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint in_fpscr;
  undefined4 uVar4;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      AQIFDData::infoChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_002864a8 + 0x28617c + DAT_002864ac)) {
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
    local_2c = (int *)QString::fromAscii_helper(DAT_002864b0 + 0x286358,10);
    QDate::fromString(&local_28,param_1 + 8,&local_2c);
    local_30 = (int *)QString::fromAscii_helper(DAT_002864b4 + 0x28637c,4);
    QDate::toString(&local_34,&local_28,&local_30);
    if (*local_30 == 0) {
LAB_00286480:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00286480;
    }
    if (*local_2c != 0) {
      if (*local_2c == -1) goto LAB_00286414;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_00286414;
    }
    QArrayData::deallocate(local_2c,2,4);
LAB_00286414:
    piVar3 = (int *)*param_4;
    *param_4 = local_34;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) {
        return;
      }
    }
    local_34 = piVar3;
    QArrayData::deallocate(piVar3,2,4);
    return;
  case 1:
    AirHandler::getUnitString(&local_28,0x12);
    piVar3 = (int *)*param_4;
    *param_4 = local_28;
    local_28 = piVar3;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2;
LAB_00286284:
      DataMemoryBarrier(0xf);
      if (iVar2 != 0) {
        return;
      }
    }
    break;
  case 2:
    QString::number(&local_28,*(undefined4 *)(param_1 + 0xc),10);
    piVar3 = (int *)*param_4;
    *param_4 = local_28;
    local_28 = piVar3;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2;
      goto LAB_00286284;
    }
    break;
  case 3:
    QString::number(&local_28,*(undefined4 *)(param_1 + 0x10),10);
    piVar3 = (int *)*param_4;
    *param_4 = local_28;
    local_28 = piVar3;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2;
      goto LAB_00286284;
    }
    break;
  case 4:
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    goto LAB_00286204;
  case 5:
    uVar4 = *(undefined4 *)(param_1 + 0x10);
LAB_00286204:
    uVar4 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    AirHandler::getEvalutionColor(uVar4,&local_28,0x12);
    *param_4 = local_28;
    param_4[1] = uStack_24;
    param_4[2] = uStack_20;
    *(undefined2 *)(param_4 + 3) = uStack_1c;
  default:
    goto switchD_002861a8_default;
  }
  QArrayData::deallocate(local_28,2,4);
switchD_002861a8_default:
  return;
}

// 0x002864b8  AQIFDData::qt_metacast(char const*)
undefined4
AQIFDData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00286504 + 0x28656c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00286508  AQIFDData::qt_metacall(QMetaObject::Call, int, void**)
int AQIFDData::qt_metacall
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
      AQIFDData::qt_static_metacall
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
      AQIFDData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -6;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x002865dc  AQIFDData::~AQIFDData()
int * AQIFDData::~AQIFDData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[2];
  *param_1 = *(int *)(DAT_0028665c + 0x2865ec + DAT_00286660) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0028663c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028663c;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028663c:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00286664  AQIFDData::~AQIFDData()
int * AQIFDData::~AQIFDData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[2];
  *param_1 = *(int *)(DAT_002866ec + 0x286674 + DAT_002866f0) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002866c4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002866c4;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002866c4:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
