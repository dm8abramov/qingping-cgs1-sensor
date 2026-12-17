// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0012a188  AirHHData::AirHHData(airHistoryHourlyInfo, QObject*)
int * AirHHData::AirHHData(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_0012a1f4;
  QObject::QObject(param_1,param_3);
  iVar2 = DAT_0012a1fc;
  iVar3 = *param_2;
  *param_1 = *(int *)(iVar1 + 0x12a1a8 + DAT_0012a1f8) + 8;
  iVar1 = *(int *)(iVar1 + 0x12a1a8 + iVar2);
  param_1[3] = 0x47c34f80;
  iVar2 = param_2[1];
  param_1[4] = iVar1;
  param_1[2] = iVar3;
  param_1[3] = iVar2;
  QString::operator=(param_1 + 4,param_2 + 2);
  return param_1;
}

// 0x0012a200  AirHHData::isShowTime() const
int AirHHData::isShowTime(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_28;
  undefined1 auStack_24 [4];
  int *local_20;
  int *local_1c;

  local_1c = (int *)QString::fromAscii_helper(DAT_0012a49c + 0x12a220,2);
  iVar2 = QString::endsWith(param_1 + 0x10,&local_1c,1);
  if (*local_1c == 0) {
LAB_0012a28c:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0012a28c;
  }
  if (iVar2 == 0) {
    return 0;
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0012a4a0 + 0x12a2b8,0x10);
  QDateTime::fromString(auStack_24,param_1 + 0x10,&local_28);
  local_20 = (int *)QString::fromAscii_helper(DAT_0012a4a4 + 0x12a2dc,2);
  QDateTime::toString(&local_1c,auStack_24,&local_20);
  iVar3 = QString::toInt(&local_1c,0,10);
  if (*local_1c == 0) {
LAB_0012a450:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0012a450;
  }
  if (*local_20 == 0) {
LAB_0012a440:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0012a440;
  }
  QDateTime::~QDateTime(auStack_24);
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_0012a3d0;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0012a3d0;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_0012a3d0:
  local_1c = (int *)QTime::currentTime();
  iVar4 = QTime::minute(&local_1c);
  if (iVar4 < 0xf) {
    iVar4 = QTime::hour(&local_1c);
    iVar4 = iVar4 + -1;
  }
  else {
    iVar4 = QTime::hour(&local_1c);
  }
  if (iVar3 % 2 != iVar4 % 2) {
    iVar2 = 0;
  }
  return iVar2;
}

// 0x002738a8  AirHHData::metaObject() const
undefined4 AirHHData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002738d0 + 0x2738bc + DAT_002738d4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002738d8  AirHHData::infoChanged()
void AirHHData::infoChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002738f4 + 0x2738f0 + DAT_002738f8),0,0);
  return;
}

// 0x002738fc  AirHHData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirHHData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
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
      AirHHData::infoChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_00274484 + 0x273914 + DAT_00274488)) {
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
    uVar2 = AirHHData::isShowTime();
    *(undefined1 *)param_4 = uVar2;
    break;
  case 1:
    AirHandler::getUnitString(&local_38,*(undefined4 *)(param_1 + 8));
    piVar6 = (int *)*param_4;
    *param_4 = local_38;
    local_38 = piVar6;
    if (*piVar6 != 0) {
      if (*piVar6 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar6 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5;
LAB_00273a10:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) {
        return;
      }
    }
    goto LAB_00273a1c;
  case 2:
    piVar6 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar6 + 10) == '\0') {
      local_40 = (int *)QString::fromAscii_helper(DAT_0027449c + 0x273d1c,0x10);
      QDateTime::fromString(&local_3c,param_1 + 0x10,&local_40);
      local_44 = (int *)QString::fromAscii_helper(DAT_002744a0 + 0x273d40,3);
      QDateTime::toString(&local_38,&local_3c,&local_44,&local_44,&local_44);
      local_48 = (int *)QString::fromAscii_helper(DAT_002744a4 + 0x273d70,6);
      local_4c = (int *)QString::fromAscii_helper(DAT_002744a8 + 0x273d84,2);
      uVar3 = QString::replace(&local_38,&local_48,&local_4c,1);
      local_50 = (int *)QString::fromAscii_helper(DAT_002744ac + 0x273db8,6);
      local_54 = (int *)QString::fromAscii_helper(DAT_002744b0 + 0x273dcc,2);
      puVar4 = (undefined4 *)
               QString::replace(uVar3,&local_50,&local_54,1);
      local_58 = (int *)*puVar4;
      if (1 < *local_58 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = *local_58 + 1;
        DataMemoryBarrier(0xf);
      }
      if (*local_54 == 0) {
LAB_002743bc:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_002743bc;
      }
      if (*local_50 == 0) {
LAB_002743ac:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_002743ac;
      }
      if (*local_4c == 0) {
LAB_0027439c:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0027439c;
      }
      if (*local_48 == 0) {
LAB_0027438c:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0027438c;
      }
      if (*local_38 == 0) {
LAB_0027437c:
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
        if (iVar5 + -1 == 0) goto LAB_0027437c;
      }
      if (*local_44 == 0) {
LAB_0027433c:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0027433c;
      }
      QDateTime::~QDateTime(&local_3c);
      piVar6 = local_40;
      if (*local_40 != 0) {
        if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00273fe8;
        }
        goto LAB_00273c6c;
      }
LAB_00273fe8:
      QArrayData::deallocate(piVar6,2,4);
    }
    else {
      local_3c = (int *)QString::fromAscii_helper(DAT_00274494 + 0x273ba8,0x10);
      QDateTime::fromString(&local_38,param_1 + 0x10,&local_3c);
      local_40 = (int *)QString::fromAscii_helper(DAT_00274498 + 0x273bcc,4);
      QDateTime::toString(&local_58,&local_38,&local_40);
      if (*local_40 == 0) {
LAB_0027434c:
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
        if (iVar5 + -1 == 0) goto LAB_0027434c;
      }
      QDateTime::~QDateTime(&local_38);
      piVar6 = local_3c;
      if (*local_3c == 0) goto LAB_00273fe8;
      if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00273fe8;
      }
    }
LAB_00273c6c:
    piVar6 = (int *)*param_4;
    *param_4 = local_58;
    local_58 = piVar6;
    if (*piVar6 != 0) {
      if (*piVar6 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar6 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5;
LAB_00273b5c:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) {
        return;
      }
    }
    goto LAB_00273b68;
  case 3:
    piVar6 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar6 + 10) == '\0') {
      local_40 = (int *)QString::fromAscii_helper(DAT_002744b4 + 0x274010,0x10);
      QDateTime::fromString(&local_3c,param_1 + 0x10,&local_40);
      local_44 = (int *)QString::fromAscii_helper(DAT_002744b8 + 0x274034,0xd);
      QDateTime::toString(&local_38,&local_3c,&local_44,&local_44,&local_44);
      local_48 = (int *)QString::fromAscii_helper(DAT_002744bc + 0x274064,6);
      local_4c = (int *)QString::fromAscii_helper(DAT_002744c0 + 0x274078,2);
      uVar3 = QString::replace(&local_38,&local_48,&local_4c,1);
      local_50 = (int *)QString::fromAscii_helper(DAT_002744c4 + 0x2740ac,6);
      local_54 = (int *)QString::fromAscii_helper(DAT_002744c8 + 0x2740c0,2);
      puVar4 = (undefined4 *)
               QString::replace(uVar3,&local_50,&local_54,1);
      local_58 = (int *)*puVar4;
      if (1 < *local_58 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = *local_58 + 1;
        DataMemoryBarrier(0xf);
      }
      if (*local_54 == 0) {
LAB_0027436c:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0027436c;
      }
      if (*local_50 == 0) {
LAB_0027431c:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0027431c;
      }
      if (*local_4c == 0) {
LAB_0027430c:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0027430c;
      }
      if (*local_48 == 0) {
LAB_002742fc:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_002742fc;
      }
      if (*local_38 == 0) {
LAB_002742ec:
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
        if (iVar5 + -1 == 0) goto LAB_002742ec;
      }
      if (*local_44 == 0) {
LAB_0027432c:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0027432c;
      }
      QDateTime::~QDateTime(&local_3c);
      piVar6 = local_40;
      if (*local_40 != 0) {
        if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_002742dc;
        }
        goto LAB_00273b20;
      }
LAB_002742dc:
      QArrayData::deallocate(piVar6,2,4);
    }
    else {
      local_3c = (int *)QString::fromAscii_helper(DAT_0027448c + 0x273a5c,0x10);
      QDateTime::fromString(&local_38,param_1 + 0x10,&local_3c);
      local_40 = (int *)QString::fromAscii_helper(DAT_00274490 + 0x273a80,10);
      QDateTime::toString(&local_58,&local_38,&local_40);
      if (*local_40 == 0) {
LAB_0027435c:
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
        if (iVar5 + -1 == 0) goto LAB_0027435c;
      }
      QDateTime::~QDateTime(&local_38);
      piVar6 = local_3c;
      if (*local_3c == 0) goto LAB_002742dc;
      if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_002742dc;
      }
    }
LAB_00273b20:
    piVar6 = (int *)*param_4;
    *param_4 = local_58;
    local_58 = piVar6;
    if (*piVar6 != 0) {
      if (*piVar6 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar6 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5;
      goto LAB_00273b5c;
    }
LAB_00273b68:
    QArrayData::deallocate(local_58,2,4);
    break;
  case 4:
    AirHandler::getValueString
              (*(undefined4 *)(param_1 + 0xc),&local_38,*(undefined4 *)(param_1 + 8));
    piVar6 = (int *)*param_4;
    *param_4 = local_38;
    local_38 = piVar6;
    if (*piVar6 != 0) {
      if (*piVar6 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar6 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5;
      goto LAB_00273a10;
    }
LAB_00273a1c:
    QArrayData::deallocate(local_38,2,4);
    break;
  case 5:
    AirHandler::getEvalutionColor
              (*(undefined4 *)(param_1 + 0xc),&local_38,*(undefined4 *)(param_1 + 8));
    *param_4 = local_38;
    param_4[1] = uStack_34;
    param_4[2] = uStack_30;
    *(undefined2 *)(param_4 + 3) = uStack_2c;
  }
  return;
}

// 0x002744cc  AirHHData::qt_metacast(char const*)
undefined4
AirHHData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00274518 + 0x274580));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027451c  AirHHData::qt_metacall(QMetaObject::Call, int, void**)
int AirHHData::qt_metacall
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
      AirHHData::qt_static_metacall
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
      AirHHData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -6;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x002745f0  AirHHData::~AirHHData()
int * AirHHData::~AirHHData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_00274670 + 0x274600 + DAT_00274674) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00274650;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00274650;
    piVar2 = (int *)param_1[4];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00274650:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00274678  AirHHData::~AirHHData()
int * AirHHData::~AirHHData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_00274700 + 0x274688 + DAT_00274704) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002746d8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002746d8;
    piVar2 = (int *)param_1[4];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002746d8:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
