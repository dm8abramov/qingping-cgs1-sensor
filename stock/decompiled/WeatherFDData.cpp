// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c5d64  WeatherFDData::WeatherFDData(weatherForecastDailyInfo, QObject*)
int * WeatherFDData::WeatherFDData
                (int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001c5de4;
  QObject::QObject(param_1,param_3);
  iVar1 = DAT_001c5dec;
  *param_1 = *(int *)(iVar2 + 0x1c5d84 + DAT_001c5de8) + 8;
  iVar2 = *(int *)(iVar2 + 0x1c5d84 + iVar1);
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  param_1[6] = iVar2;
  QString::operator=(param_1 + 2,param_2);
  QString::operator=(param_1 + 3,param_2 + 4);
  iVar2 = *(int *)(param_2 + 0xc);
  param_1[4] = *(int *)(param_2 + 8);
  param_1[5] = iVar2;
  QString::operator=(param_1 + 6,param_2 + 0x10);
  return param_1;
}

// 0x0028d944  WeatherFDData::metaObject() const
undefined4 WeatherFDData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028d96c + 0x28d958 + DAT_0028d970);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028d974  WeatherFDData::infoChanged()
void WeatherFDData::infoChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028d990 + 0x28d98c + DAT_0028d994),0,0);
  return;
}

// 0x0028d998  WeatherFDData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void WeatherFDData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint in_fpscr;
  undefined4 uVar5;
  float fVar6;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      WeatherFDData::infoChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_0028de70 + 0x28d9b0 + DAT_0028de74)) {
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
    local_2c = (int *)QString::fromAscii_helper(DAT_0028de78 + 0x28dcf0,10);
    QDate::fromString(&local_28,param_1 + 0x18,&local_2c);
    local_30 = (int *)QString::fromAscii_helper(DAT_0028de7c + 0x28dd14,4);
    QDate::toString(&local_34,&local_28,&local_30);
    if (*local_30 == 0) {
LAB_0028de18:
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
      if (iVar3 + -1 == 0) goto LAB_0028de18;
    }
    if (*local_2c != 0) {
      if (*local_2c == -1) goto LAB_0028ddac;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) goto LAB_0028ddac;
    }
    QArrayData::deallocate(local_2c,2,4);
LAB_0028ddac:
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
    piVar2 = *(int **)(param_1 + 8);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)*param_4;
    *param_4 = piVar2;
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
LAB_0028dc60:
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) {
        return;
      }
    }
    break;
  case 2:
    piVar2 = *(int **)(param_1 + 0xc);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)*param_4;
    *param_4 = piVar2;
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
      goto LAB_0028dc60;
    }
    break;
  case 3:
    uVar5 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
    AirHandler::getValueString(uVar5,&local_28,4);
    fVar6 = (float)QString::toFloat(&local_28,0);
    QString::number(SUB84((double)fVar6,0),&local_2c,0x66,0);
    if (*local_28 == 0) {
LAB_0028de28:
      QArrayData::deallocate(local_28,2,4);
    }
    else if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0028de28;
    }
    piVar4 = (int *)*param_4;
    *param_4 = local_2c;
    local_2c = piVar4;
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
LAB_0028db1c:
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) {
        return;
      }
    }
    goto LAB_0028db28;
  case 4:
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    goto LAB_0028da3c;
  case 5:
    uVar5 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
    AirHandler::getValueString(uVar5,&local_28,4);
    fVar6 = (float)QString::toFloat(&local_28,0);
    QString::number(SUB84((double)fVar6,0),&local_2c,0x66,0);
    if (*local_28 == 0) {
LAB_0028de38:
      QArrayData::deallocate(local_28,2,4);
    }
    else if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0028de38;
    }
    piVar4 = (int *)*param_4;
    *param_4 = local_2c;
    local_2c = piVar4;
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
      goto LAB_0028db1c;
    }
LAB_0028db28:
    piVar4 = local_2c;
    break;
  case 6:
    uVar5 = *(undefined4 *)(param_1 + 0x14);
LAB_0028da3c:
    uVar5 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    AirHandler::getEvalutionColor(uVar5,&local_28,4);
    *param_4 = local_28;
    param_4[1] = uStack_24;
    param_4[2] = uStack_20;
    *(undefined2 *)(param_4 + 3) = uStack_1c;
  default:
    goto switchD_0028d9dc_default;
  }
  QArrayData::deallocate(piVar4,2,4);
switchD_0028d9dc_default:
  return;
}

// 0x0028de80  WeatherFDData::qt_metacast(char const*)
undefined4
WeatherFDData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0028decc + 0x28df44));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028ded0  WeatherFDData::qt_metacall(QMetaObject::Call, int, void**)
int WeatherFDData::qt_metacall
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
      WeatherFDData::qt_static_metacall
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
          return iVar1 + -7;
        }
        return iVar1;
      }
      WeatherFDData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -7;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x0028dfa4  WeatherFDData::~WeatherFDData()
int * WeatherFDData::~WeatherFDData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[6];
  *param_1 = *(int *)(DAT_0028e0dc + 0x28dfb4 + DAT_0028e0e0) + 8;
  if (*piVar2 == 0) {
LAB_0028e094:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0028e014;
LAB_0028e0b0:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_0028e094;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0028e0b0;
LAB_0028e014:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[3];
        goto LAB_0028e0b0;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0028e084;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028e084;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028e084:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0028e0e4  WeatherFDData::~WeatherFDData()
int * WeatherFDData::~WeatherFDData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[6];
  *param_1 = *(int *)(DAT_0028e224 + 0x28e0f4 + DAT_0028e228) + 8;
  if (*piVar2 == 0) {
LAB_0028e1dc:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0028e154;
LAB_0028e1f8:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_0028e1dc;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0028e1f8;
LAB_0028e154:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[3];
        goto LAB_0028e1f8;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0028e1c4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028e1c4;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028e1c4:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
