// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001b10ec  AQIFHData::AQIFHData(aqiForecastHourlyInfo, QObject*)
int * AQIFHData::AQIFHData(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_001b1170;
  QObject::QObject(param_1,param_3);
  iVar2 = DAT_001b1178;
  *param_1 = *(int *)(iVar1 + 0x1b110c + DAT_001b1174) + 8;
  param_1[3] = *(int *)(iVar1 + 0x1b110c + iVar2);
  QDateTime::QDateTime(param_1 + 4);
  param_1[2] = *param_2;
  QString::operator=(param_1 + 3,param_2 + 1);
  QDateTime::operator=(param_1 + 4,param_2 + 2);
  return param_1;
}

// 0x002866f4  AQIFHData::metaObject() const
undefined4 AQIFHData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028671c + 0x286708 + DAT_00286720);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00286724  AQIFHData::infoChanged()
void AQIFHData::infoChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00286740 + 0x28673c + DAT_00286744),0,0);
  return;
}

// 0x00286748  AQIFHData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AQIFHData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint in_fpscr;
  undefined4 uVar5;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      AQIFHData::infoChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_00286e14 + 0x286760 + DAT_00286e18)) {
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
    *(undefined1 *)param_4 = 1;
    break;
  case 1:
    AirHandler::getUnitString(&local_38,0x12);
    piVar4 = (int *)*param_4;
    *param_4 = local_38;
    local_38 = piVar4;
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
LAB_00286860:
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) {
        return;
      }
    }
    goto LAB_0028686c;
  case 2:
    piVar4 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar4 + 10) == '\0') {
      local_40 = (int *)QString::fromAscii_helper(DAT_00286e24 + 0x286a3c,0x10);
      QDateTime::fromString(&local_3c,param_1 + 0xc,&local_40);
      local_44 = (int *)QString::fromAscii_helper(DAT_00286e28 + 0x286a60,3);
      QDateTime::toString(&local_38,&local_3c,&local_44);
      local_48 = (int *)QString::fromAscii_helper(DAT_00286e2c + 0x286a90,6);
      local_4c = (int *)QString::fromAscii_helper(DAT_00286e30 + 0x286aa4,2);
      uVar5 = QString::replace(&local_38,&local_48,&local_4c,1);
      local_50 = (int *)QString::fromAscii_helper(DAT_00286e34 + 0x286ad8,6);
      local_54 = (int *)QString::fromAscii_helper(DAT_00286e38 + 0x286aec,2);
      puVar2 = (undefined4 *)
               QString::replace(uVar5,&local_50,&local_54,1);
      local_58 = (int *)*puVar2;
      if (1 < *local_58 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = *local_58 + 1;
        DataMemoryBarrier(0xf);
      }
      if (*local_54 == 0) {
LAB_00286d78:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00286d78;
      }
      if (*local_50 == 0) {
LAB_00286d68:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00286d68;
      }
      if (*local_4c == 0) {
LAB_00286d58:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00286d58;
      }
      if (*local_48 == 0) {
LAB_00286d28:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00286d28;
      }
      if (*local_38 == 0) {
LAB_00286d18:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00286d18;
      }
      if (*local_44 == 0) {
LAB_00286d38:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00286d38;
      }
      QDateTime::~QDateTime(&local_3c);
      piVar4 = local_40;
      if (*local_40 != 0) {
        if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_00286d08;
        }
        goto LAB_00286970;
      }
LAB_00286d08:
      QArrayData::deallocate(piVar4,2,4);
    }
    else {
      local_3c = (int *)QString::fromAscii_helper(DAT_00286e1c + 0x2868ac,0x10);
      QDateTime::fromString(&local_38,param_1 + 0xc,&local_3c);
      local_40 = (int *)QString::fromAscii_helper(DAT_00286e20 + 0x2868d0,4);
      QDateTime::toString(&local_58,&local_38,&local_40);
      if (*local_40 == 0) {
LAB_00286d48:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00286d48;
      }
      QDateTime::~QDateTime(&local_38);
      piVar4 = local_3c;
      if (*local_3c == 0) goto LAB_00286d08;
      if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00286d08;
      }
    }
LAB_00286970:
    piVar4 = (int *)*param_4;
    *param_4 = local_58;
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
    local_58 = piVar4;
    QArrayData::deallocate(piVar4,2,4);
    break;
  case 3:
    uVar5 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    AirHandler::getValueString(uVar5,&local_38,0x12);
    piVar4 = (int *)*param_4;
    *param_4 = local_38;
    local_38 = piVar4;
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
      goto LAB_00286860;
    }
LAB_0028686c:
    QArrayData::deallocate(local_38,2,4);
    break;
  case 4:
    uVar5 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    AirHandler::getEvalutionColor(uVar5,&local_38,0x12);
    *param_4 = local_38;
    param_4[1] = uStack_34;
    param_4[2] = uStack_30;
    *(undefined2 *)(param_4 + 3) = uStack_2c;
  }
  return;
}

// 0x00286e3c  AQIFHData::qt_metacast(char const*)
undefined4
AQIFHData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00286e88 + 0x286ee0));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00286e8c  AQIFHData::qt_metacall(QMetaObject::Call, int, void**)
int AQIFHData::qt_metacall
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
      AQIFHData::qt_static_metacall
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
      AQIFHData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -5;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x00286f60  AQIFHData::~AQIFHData()
int * AQIFHData::~AQIFHData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  *param_1 = *(int *)(DAT_00286fe8 + 0x286f70 + DAT_00286fec) + 8;
  QDateTime::~QDateTime(param_1 + 4);
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00286fc8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00286fc8;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00286fc8:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00286ff0  AQIFHData::~AQIFHData()
int * AQIFHData::~AQIFHData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  *param_1 = *(int *)(DAT_00287080 + 0x287000 + DAT_00287084) + 8;
  QDateTime::~QDateTime(param_1 + 4);
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00287058;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00287058;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00287058:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
