// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c5a40  WeatherData::WeatherData(weatherInfo, QObject*)
int * WeatherData::WeatherData(int *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *local_30;
  int *local_2c [2];

  iVar5 = DAT_001c5c2c + 0x1c5a60;
  QObject::QObject(param_1,param_3);
  iVar6 = DAT_001c5c38;
  iVar3 = DAT_001c5c34;
  *param_1 = *(int *)(iVar5 + DAT_001c5c30) + 8;
  iVar3 = *(int *)(iVar5 + iVar3);
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[2] = iVar3;
  param_1[0xd] = iVar3;
  QString::fromUtf8_helper(&local_30,iVar6 + 0x1c5a94,0);
  piVar4 = (int *)param_1[2];
  param_1[2] = (int)local_30;
  local_30 = piVar4;
  if (*piVar4 == 0) {
LAB_001c5bf8:
    QArrayData::deallocate(piVar4,2,4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001c5bf8;
  }
  QString::fromUtf8_helper(local_2c,DAT_001c5c3c + 0x1c5afc,0);
  piVar4 = (int *)param_1[0xd];
  param_1[0xd] = (int)local_2c[0];
  local_2c[0] = piVar4;
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_001c5b44;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001c5b44;
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_001c5b44:
  param_1[3] = 99999;
  param_1[4] = 99999;
  param_1[5] = 99999;
  param_1[9] = 99999;
  param_1[10] = 99999;
  param_1[0xb] = 99999;
  param_1[6] = 99999;
  param_1[7] = 99999;
  param_1[8] = 99999;
  QString::operator=(param_1 + 2,param_2);
  iVar9 = *(int *)(param_2 + 8);
  iVar8 = *(int *)(param_2 + 0xc);
  iVar7 = *(int *)(param_2 + 0x10);
  iVar5 = *(int *)(param_2 + 0x14);
  iVar6 = *(int *)(param_2 + 0x18);
  iVar11 = *(int *)(param_2 + 0x1c);
  iVar10 = *(int *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x24);
  uVar1 = *(undefined1 *)(param_2 + 0x28);
  param_1[3] = *(int *)(param_2 + 4);
  param_1[4] = iVar9;
  param_1[5] = iVar8;
  param_1[6] = iVar7;
  param_1[7] = iVar5;
  param_1[8] = iVar6;
  param_1[9] = iVar11;
  param_1[10] = iVar10;
  param_1[0xb] = iVar3;
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  QString::operator=(param_1 + 0xd,param_2 + 0x2c);
  return param_1;
}

// 0x001c5c40  WeatherData::setWeatherInfo(weatherInfo)
void WeatherData::setWeatherInfo(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  QString::operator=(param_1 + 8);
  uVar7 = *(undefined4 *)(param_2 + 8);
  uVar6 = *(undefined4 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  uVar9 = *(undefined4 *)(param_2 + 0x1c);
  uVar8 = *(undefined4 *)(param_2 + 0x20);
  uVar2 = *(undefined4 *)(param_2 + 0x24);
  uVar1 = *(undefined1 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x10) = uVar7;
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar9;
  *(undefined4 *)(param_1 + 0x28) = uVar8;
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(undefined1 *)(param_1 + 0x30) = uVar1;
  QString::operator=(param_1 + 0x34,param_2 + 0x2c);
  WeatherData::weatherChanged(param_1);
  return;
}

// 0x001c5cbc  WeatherData::refresh()
void WeatherData::refresh(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028cfb4 + 0x28cfb0 + DAT_0028cfb8),0,0);
  return;
}

// 0x001c5cc0  WeatherData::isValid() const
undefined4 WeatherData::isValid(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                     DAT_001c5d60 + 0x1c5cec,0xffffffff,1);
  uVar1 = 0;
  if (iVar2 != 0) {
    if ((((*(int *)(param_1 + 0x14) == 99999) || (*(int *)(param_1 + 0xc) == 99999)) ||
        (*(int *)(param_1 + 0x10) == 99999)) ||
       ((*(int *)(param_1 + 0x24) == 99999 || (*(int *)(param_1 + 0x28) == 99999)))) {
      return 0;
    }
    uVar1 = 0;
    if (*(int *)(param_1 + 0x2c) != 99999) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

// 0x0028cf68  WeatherData::metaObject() const
undefined4 WeatherData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028cf90 + 0x28cf7c + DAT_0028cf94);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028cf98  WeatherData::weatherChanged()
void WeatherData::weatherChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028cfb4 + 0x28cfb0 + DAT_0028cfb8),0,0);
  return;
}

// 0x0028cfbc  WeatherData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void WeatherData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint in_fpscr;
  undefined4 uVar7;
  float fVar8;
  int *local_24;
  int *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;

  if (param_2 == 0) {
    if (param_3 == 0) {
      WeatherData::weatherChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_0028d4c8 + 0x28cfd4 + DAT_0028d4cc)) {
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
    uVar2 = WeatherData::isValid();
    *(undefined1 *)param_4 = uVar2;
    break;
  case 1:
    piVar5 = *(int **)(param_1 + 8);
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar5;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6;
LAB_0028d0e0:
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) {
        return;
      }
    }
    goto LAB_0028d0ec;
  case 2:
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3)
    ;
    if (fVar8 == DAT_0028d4e8) {
      local_24 = (int *)QString::fromAscii_helper(DAT_0028d4d8 + 0x28d288,2);
    }
    else {
      AirHandler::getValueString(&local_20,4);
      fVar8 = (float)QString::toFloat(&local_20,0);
      QString::number(SUB84((double)fVar8,0),&local_24,0x66,0);
      if (*local_20 == 0) {
LAB_0028d62c:
        QArrayData::deallocate(local_20,2,4);
      }
      else if (*local_20 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0028d62c;
      }
    }
    piVar5 = (int *)*param_4;
    *param_4 = local_24;
    local_24 = piVar5;
    if (*piVar5 != 0) {
      if (*piVar5 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6;
LAB_0028d2c4:
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) {
        return;
      }
    }
    goto LAB_0028d2d0;
  case 3:
    uVar7 = *(undefined4 *)(param_1 + 0x14);
    uVar4 = 4;
    goto LAB_0028d108;
  case 4:
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x28),(byte)(in_fpscr >> 0x16) & 3)
    ;
    if (fVar8 == DAT_0028d4e8) {
      local_24 = (int *)QString::fromAscii_helper(DAT_0028d4e0 + 0x28d374,2);
    }
    else {
      AirHandler::getValueString(&local_20,4);
      fVar8 = (float)QString::toFloat(&local_20,0);
      QString::number(SUB84((double)fVar8,0),&local_24,0x66,0);
      if (*local_20 == 0) {
LAB_0028d60c:
        QArrayData::deallocate(local_20,2,4);
      }
      else if (*local_20 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0028d60c;
      }
    }
    piVar5 = (int *)*param_4;
    *param_4 = local_24;
    local_24 = piVar5;
    if (*piVar5 != 0) {
      if (*piVar5 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6;
      goto LAB_0028d2c4;
    }
    goto LAB_0028d2d0;
  case 5:
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3)
    ;
    if (fVar8 == DAT_0028d4e8) {
      local_24 = (int *)QString::fromAscii_helper(DAT_0028d4dc + 0x28d30c,2);
    }
    else {
      AirHandler::getValueString(&local_20,4);
      fVar8 = (float)QString::toFloat(&local_20,0);
      QString::number(SUB84((double)fVar8,0),&local_24,0x66,0);
      if (*local_20 == 0) {
LAB_0028d61c:
        QArrayData::deallocate(local_20,2,4);
      }
      else if (*local_20 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0028d61c;
      }
    }
    piVar5 = (int *)*param_4;
    *param_4 = local_24;
    local_24 = piVar5;
    if (*piVar5 != 0) {
      if (*piVar5 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6;
      goto LAB_0028d2c4;
    }
LAB_0028d2d0:
    QArrayData::deallocate(local_24,2,4);
    break;
  case 6:
    piVar5 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar5 + 0x30) == 0x4000) {
      fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3
                                        );
      if (fVar8 != DAT_0028d4e8) goto LAB_0028d428;
      QString::QString(&local_20,DAT_0028d4e4 + 0x28d604);
    }
    else {
      fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x10),
                                         (byte)(in_fpscr >> 0x16) & 3);
      if (fVar8 == DAT_0028d4e8) {
        local_20 = (int *)QString::fromAscii_helper(DAT_0028d4d4 + 0x28d210,2);
      }
      else {
LAB_0028d428:
        AirHandler::getValueString(&local_20,0x12);
      }
    }
    piVar5 = (int *)*param_4;
    *param_4 = local_20;
    local_20 = piVar5;
    if (*piVar5 != 0) {
      if (*piVar5 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6;
LAB_0028d190:
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) {
        return;
      }
    }
    goto LAB_0028d19c;
  case 7:
    piVar5 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar5 + 0x30) != 0x4000) {
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar4 = 0x12;
      goto LAB_0028d108;
    }
    uVar4 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    AirHandler::getEvalutionColor(uVar4,&local_20,0x12);
    goto LAB_0028d110;
  case 8:
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2c),(byte)(in_fpscr >> 0x16) & 3)
    ;
    if (fVar8 == DAT_0028d4e8) {
      local_20 = (int *)QString::fromAscii_helper(DAT_0028d4d0 + 0x28d154,2);
    }
    else {
      AirHandler::getValueString(&local_20,0x13);
    }
    piVar5 = (int *)*param_4;
    *param_4 = local_20;
    local_20 = piVar5;
    if (*piVar5 != 0) {
      if (*piVar5 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6;
      goto LAB_0028d190;
    }
LAB_0028d19c:
    QArrayData::deallocate(local_20,2,4);
    break;
  case 9:
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = 0x13;
LAB_0028d108:
    uVar7 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    AirHandler::getEvalutionColor(uVar7,&local_20,uVar4);
LAB_0028d110:
    *param_4 = local_20;
    param_4[1] = uStack_1c;
    param_4[2] = uStack_18;
    *(undefined2 *)(param_4 + 3) = uStack_14;
    break;
  case 10:
    piVar5 = *(int **)(param_1 + 0x34);
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar5;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6;
      goto LAB_0028d0e0;
    }
LAB_0028d0ec:
    QArrayData::deallocate(piVar3,2,4);
    break;
  case 0xb:
    *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x30);
  }
  return;
}

// 0x0028d668  WeatherData::qt_metacast(char const*)
undefined4
WeatherData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0028d6b4 + 0x28d77c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028d6b8  WeatherData::qt_metacall(QMetaObject::Call, int, void**)
int WeatherData::qt_metacall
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
      WeatherData::qt_static_metacall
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
          return iVar1 + -0xc;
        }
        return iVar1;
      }
      WeatherData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -0xc;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x0028d78c  WeatherData::~WeatherData()
int * WeatherData::~WeatherData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[0xd];
  *param_1 = *(int *)(DAT_0028d85c + 0x28d79c + DAT_0028d860) + 8;
  if (*piVar2 == 0) {
LAB_0028d84c:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[0xd];
      goto LAB_0028d84c;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0028d82c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028d82c;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028d82c:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0028d864  WeatherData::~WeatherData()
int * WeatherData::~WeatherData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[0xd];
  *param_1 = *(int *)(DAT_0028d93c + 0x28d874 + DAT_0028d940) + 8;
  if (*piVar2 == 0) {
LAB_0028d92c:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[0xd];
      goto LAB_0028d92c;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0028d904;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028d904;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028d904:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
