// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c5df0  WeatherFHData::WeatherFHData(weatherForecastHourlyInfo, QObject*)
int * WeatherFHData::WeatherFHData
                (int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001c5e94;
  QObject::QObject(param_1,param_3,param_3,param_4,param_4);
  iVar1 = DAT_001c5e9c;
  *param_1 = *(int *)(iVar2 + 0x1c5e10 + DAT_001c5e98) + 8;
  iVar2 = *(int *)(iVar2 + 0x1c5e10 + iVar1);
  param_1[2] = iVar2;
  param_1[4] = iVar2;
  QDateTime::QDateTime(param_1 + 5);
  QString::operator=(param_1 + 2,param_2);
  param_1[3] = *(int *)(param_2 + 4);
  QString::operator=(param_1 + 4,param_2 + 8);
  QDateTime::operator=(param_1 + 5,param_2 + 0xc);
  return param_1;
}

// 0x0028e22c  WeatherFHData::metaObject() const
undefined4 WeatherFHData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028e254 + 0x28e240 + DAT_0028e258);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028e25c  WeatherFHData::infoChanged()
void WeatherFHData::infoChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028e278 + 0x28e274 + DAT_0028e27c),0,0);
  return;
}

// 0x0028e280  WeatherFHData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void WeatherFHData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint in_fpscr;
  float fVar7;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  if (param_2 == 0) {
    if (param_3 == 0) {
      WeatherFHData::infoChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_0028e86c + 0x28e298 + DAT_0028e874)) {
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
  if (param_3 == 1) {
    piVar2 = *(int **)(param_1 + 8);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar6 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar6 != 0) {
      if (*piVar6 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    goto LAB_0028e4ac;
  }
  if (param_3 != 2) {
    if (param_3 != 0) {
      return;
    }
    piVar2 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar2 + 10) == '\0') {
      local_30 = (int *)QString::fromAscii_helper(DAT_0028e878 + 0x28e548,3);
      QDateTime::toString(local_2c,param_1 + 0x14,&local_30);
      local_34 = (int *)QString::fromAscii_helper(DAT_0028e87c + 0x28e56c,6);
      local_38 = (int *)QString::fromAscii_helper(DAT_0028e880 + 0x28e580,2);
      uVar3 = QString::replace(local_2c,&local_34,&local_38,1);
      local_3c = (int *)QString::fromAscii_helper(DAT_0028e884 + 0x28e5b4,6);
      local_40 = (int *)QString::fromAscii_helper(DAT_0028e888 + 0x28e5c8,2);
      puVar4 = (undefined4 *)
               QString::replace(uVar3,&local_3c,&local_40,1);
      local_44 = (int *)*puVar4;
      if (1 < *local_44 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = *local_44 + 1;
        DataMemoryBarrier(0xf);
      }
      if (*local_40 == 0) {
LAB_0028e7cc:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0028e7cc;
      }
      if (*local_3c == 0) {
LAB_0028e7bc:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0028e7bc;
      }
      if (*local_38 == 0) {
LAB_0028e7ec:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0028e7ec;
      }
      if (*local_34 == 0) {
LAB_0028e7dc:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0028e7dc;
      }
      if (*local_2c[0] == 0) {
LAB_0028e7fc:
        QArrayData::deallocate(local_2c[0],2,4);
      }
      else if (*local_2c[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0028e7fc;
      }
      piVar2 = local_30;
      if (*local_30 != 0) {
        if (*local_30 == -1) goto LAB_0028e354;
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 != 0) goto LAB_0028e354;
      }
    }
    else {
      local_2c[0] = (int *)QString::fromAscii_helper(DAT_0028e870 + 0x28e300,4);
      QDateTime::toString(&local_44,param_1 + 0x14,local_2c);
      piVar2 = local_2c[0];
      if (*local_2c[0] != 0) {
        if (*local_2c[0] == -1) goto LAB_0028e354;
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 != 0) goto LAB_0028e354;
      }
    }
    QArrayData::deallocate(piVar2,2,4);
LAB_0028e354:
    piVar2 = (int *)*param_4;
    *param_4 = local_44;
    if (*piVar2 != 0) {
      if (*piVar2 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    local_44 = piVar2;
    QArrayData::deallocate(piVar2,2,4);
    return;
  }
  uVar3 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  AirHandler::getValueString(uVar3,local_2c,4);
  fVar7 = (float)QString::toFloat(local_2c,0);
  QString::number(SUB84((double)fVar7,0),&local_30,0x66,0);
  if (*local_2c[0] == 0) {
LAB_0028e7ac:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0028e7ac;
  }
  piVar6 = (int *)*param_4;
  *param_4 = local_30;
  if (*piVar6 != 0) {
    if (*piVar6 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  local_30 = piVar6;
LAB_0028e4ac:
  QArrayData::deallocate(piVar6,2,4);
  return;
}

// 0x0028e88c  WeatherFHData::qt_metacast(char const*)
undefined4
WeatherFHData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0028e8d8 + 0x28e910));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028e8dc  WeatherFHData::qt_metacall(QMetaObject::Call, int, void**)
int WeatherFHData::qt_metacall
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
      WeatherFHData::qt_static_metacall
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
          return iVar1 + -3;
        }
        return iVar1;
      }
      WeatherFHData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -3;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x0028e9b0  WeatherFHData::~WeatherFHData()
int * WeatherFHData::~WeatherFHData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  *param_1 = *(int *)(DAT_0028ea84 + 0x28e9c0 + DAT_0028ea88) + 8;
  QDateTime::~QDateTime(param_1 + 5);
  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_0028ea74:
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
      piVar2 = (int *)param_1[4];
      goto LAB_0028ea74;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0028ea54;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028ea54;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028ea54:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0028ea8c  WeatherFHData::~WeatherFHData()
int * WeatherFHData::~WeatherFHData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  *param_1 = *(int *)(DAT_0028eb68 + 0x28ea9c + DAT_0028eb6c) + 8;
  QDateTime::~QDateTime(param_1 + 5);
  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_0028eb58:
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
      piVar2 = (int *)param_1[4];
      goto LAB_0028eb58;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0028eb30;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028eb30;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028eb30:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
