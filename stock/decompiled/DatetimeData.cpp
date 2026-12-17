// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001d74b8  DatetimeData::setTimestamp(unsigned long)
void DatetimeData::setTimestamp(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_80 [4];
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  QDateTime::fromTime_t(auStack_80);
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001d83e4 + 0x1d74e0,2);
  QDateTime::toString(&local_7c,auStack_80,local_2c);
  if (*local_2c[0] == 0) {
LAB_001d81c4:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d81c4;
  }
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001d83e8 + 0x1d7550,5);
  QDateTime::toString(&local_78,auStack_80,local_2c);
  if (*local_2c[0] == 0) {
LAB_001d81b4:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d81b4;
  }
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001d83ec + 0x1d75bc,3);
  QDateTime::toString(&local_74,auStack_80,local_2c);
  if (*local_2c[0] == 0) {
LAB_001d81e4:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d81e4;
  }
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001d83f0 + 0x1d7624,2);
  QDateTime::toString(&local_70,auStack_80,local_2c);
  if (*local_2c[0] == 0) {
LAB_001d81d4:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d81d4;
  }
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001d83f4 + 0x1d768c,2);
  QDateTime::toString(&local_6c,auStack_80,local_2c);
  if (*local_2c[0] == 0) {
LAB_001d81f4:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d81f4;
  }
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001d83f8 + 0x1d76f4,2);
  QDateTime::toString(&local_68,auStack_80,local_2c);
  if (*local_2c[0] == 0) {
LAB_001d8234:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8234;
  }
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001d83fc + 0x1d775c,2);
  QDateTime::toString(&local_64,auStack_80,local_2c);
  if (*local_2c[0] == 0) {
LAB_001d8244:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8244;
  }
  piVar2 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar2 + 0xc) == 0x1000) goto LAB_001d7d64;
  local_60 = (int *)QString::fromAscii_helper(DAT_001d8400 + 0x1d77dc,3);
  local_5c = (int *)QString::fromAscii_helper(DAT_001d8404 + 0x1d77f0,6);
  uVar3 = QString::replace(&local_74,&local_60,&local_5c,1);
  local_58 = (int *)QString::fromAscii_helper(DAT_001d8408 + 0x1d7828,3);
  local_54 = (int *)QString::fromAscii_helper(DAT_001d840c + 0x1d783c,6);
  uVar3 = QString::replace(uVar3,&local_58,&local_54,1);
  local_50 = (int *)QString::fromAscii_helper(DAT_001d8410 + 0x1d7874,3);
  local_4c = (int *)QString::fromAscii_helper(DAT_001d8414 + 0x1d7888,6);
  uVar3 = QString::replace(uVar3,&local_50,&local_4c,1);
  local_48 = (int *)QString::fromAscii_helper(DAT_001d8418 + 0x1d78c0,3);
  local_44 = (int *)QString::fromAscii_helper(DAT_001d841c + 0x1d78d4,6);
  uVar3 = QString::replace(uVar3,&local_48,&local_44,1);
  local_40 = (int *)QString::fromAscii_helper(DAT_001d8420 + 0x1d790c,3);
  local_3c = (int *)QString::fromAscii_helper(DAT_001d8424 + 0x1d7920,6);
  uVar3 = QString::replace(uVar3,&local_40,&local_3c,1);
  local_38 = (int *)QString::fromAscii_helper(DAT_001d8428 + 0x1d7958,3);
  local_34 = (int *)QString::fromAscii_helper(DAT_001d842c + 0x1d796c,6);
  uVar3 = QString::replace(uVar3,&local_38,&local_34,1);
  local_30 = (int *)QString::fromAscii_helper(DAT_001d8430 + 0x1d79a4,3);
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001d8434 + 0x1d79b8,6);
  uVar3 = QString::replace(uVar3,&local_30,local_2c,1);
  QString::operator=(&local_74,uVar3);
  if (*local_2c[0] == 0) {
LAB_001d7fec:
    QArrayData::deallocate(local_2c[0],2,4);
    iVar4 = *local_30;
    if (iVar4 != 0) goto LAB_001d7a34;
LAB_001d8008:
    QArrayData::deallocate(local_30,2,4);
    iVar4 = *local_34;
    if (iVar4 == 0) goto LAB_001d8024;
LAB_001d7a74:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8024;
    }
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_001d7ab4;
LAB_001d8040:
    QArrayData::deallocate(local_38,2,4);
    iVar4 = *local_3c;
    if (iVar4 == 0) goto LAB_001d805c;
LAB_001d7af4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d805c;
    }
    iVar4 = *local_40;
    if (iVar4 != 0) goto LAB_001d7b34;
LAB_001d8078:
    QArrayData::deallocate(local_40,2,4);
    iVar4 = *local_44;
    if (iVar4 == 0) goto LAB_001d8094;
LAB_001d7b74:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8094;
    }
    iVar4 = *local_48;
    if (iVar4 != 0) goto LAB_001d7bb4;
LAB_001d80b0:
    QArrayData::deallocate(local_48,2,4);
    iVar4 = *local_4c;
    if (iVar4 == 0) goto LAB_001d80cc;
LAB_001d7bf4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d80cc;
    }
    iVar4 = *local_50;
    if (iVar4 != 0) goto LAB_001d7c34;
LAB_001d80e8:
    QArrayData::deallocate(local_50,2,4);
    iVar4 = *local_54;
    if (iVar4 == 0) goto LAB_001d8104;
LAB_001d7c74:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8104;
    }
    iVar4 = *local_58;
    if (iVar4 != 0) goto LAB_001d7cb4;
LAB_001d8120:
    QArrayData::deallocate(local_58,2,4);
    iVar4 = *local_5c;
    if (iVar4 == 0) goto LAB_001d813c;
LAB_001d7cf4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d813c;
    }
    iVar4 = *local_60;
    if (iVar4 != 0) goto LAB_001d7d34;
LAB_001d8158:
    QArrayData::deallocate(local_60,2,4);
  }
  else {
    if (*local_2c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d7fec;
    }
    iVar4 = *local_30;
    if (iVar4 == 0) goto LAB_001d8008;
LAB_001d7a34:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8008;
    }
    iVar4 = *local_34;
    if (iVar4 != 0) goto LAB_001d7a74;
LAB_001d8024:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_001d8040;
LAB_001d7ab4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8040;
    }
    iVar4 = *local_3c;
    if (iVar4 != 0) goto LAB_001d7af4;
LAB_001d805c:
    QArrayData::deallocate(local_3c,2,4);
    iVar4 = *local_40;
    if (iVar4 == 0) goto LAB_001d8078;
LAB_001d7b34:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8078;
    }
    iVar4 = *local_44;
    if (iVar4 != 0) goto LAB_001d7b74;
LAB_001d8094:
    QArrayData::deallocate(local_44,2,4);
    iVar4 = *local_48;
    if (iVar4 == 0) goto LAB_001d80b0;
LAB_001d7bb4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d80b0;
    }
    iVar4 = *local_4c;
    if (iVar4 != 0) goto LAB_001d7bf4;
LAB_001d80cc:
    QArrayData::deallocate(local_4c,2,4);
    iVar4 = *local_50;
    if (iVar4 == 0) goto LAB_001d80e8;
LAB_001d7c34:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d80e8;
    }
    iVar4 = *local_54;
    if (iVar4 != 0) goto LAB_001d7c74;
LAB_001d8104:
    QArrayData::deallocate(local_54,2,4);
    iVar4 = *local_58;
    if (iVar4 == 0) goto LAB_001d8120;
LAB_001d7cb4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8120;
    }
    iVar4 = *local_5c;
    if (iVar4 != 0) goto LAB_001d7cf4;
LAB_001d813c:
    QArrayData::deallocate(local_5c,2,4);
    iVar4 = *local_60;
    if (iVar4 == 0) goto LAB_001d8158;
LAB_001d7d34:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8158;
    }
  }
LAB_001d7d64:
  iVar4 = operator==(&local_68,param_1 + 0x1c);
  if (iVar4 == 0) {
    QString::operator=(param_1 + 0x1c,&local_68);
    DatetimeData::minuteChanged(param_1);
  }
  iVar4 = operator==(&local_6c,param_1 + 0x18);
  if (iVar4 == 0) {
    QString::operator=(param_1 + 0x18,&local_6c);
    DatetimeData::hourChanged(param_1);
  }
  iVar4 = operator==(&local_74,param_1 + 0x10);
  if (iVar4 == 0) {
    QString::operator=(param_1 + 0x10,&local_74);
    DatetimeData::dateChanged(param_1);
  }
  iVar4 = operator==(&local_70,param_1 + 0x14);
  if (iVar4 == 0) {
    QString::operator=(param_1 + 0x14,&local_70);
    DatetimeData::dateChanged(param_1);
  }
  DatetimeData::datetimeChanged(param_1);
  if (*local_64 == 0) {
LAB_001d8224:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8224;
  }
  if (*local_68 == 0) {
LAB_001d8214:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8214;
  }
  if (*local_6c == 0) {
LAB_001d8204:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8204;
  }
  if (*local_70 == 0) {
LAB_001d81a4:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d81a4;
  }
  if (*local_74 == 0) {
LAB_001d8194:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8194;
  }
  if (*local_78 == 0) {
LAB_001d8184:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8184;
  }
  if (*local_7c == 0) {
LAB_001d8168:
    QArrayData::deallocate(local_7c,2,4);
    QDateTime::~QDateTime(auStack_80);
    return;
  }
  if (*local_7c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_7c;
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8168;
  }
  QDateTime::~QDateTime(auStack_80);
  return;
}

// 0x001d8438  DatetimeData::DatetimeData(unsigned long, QObject*)
int * DatetimeData::DatetimeData(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001d84d8;
  QObject::QObject(param_1,param_3);
  iVar1 = DAT_001d84e0;
  *param_1 = *(int *)(iVar2 + 0x1d8458 + DAT_001d84dc) + 8;
  iVar2 = *(int *)(iVar2 + 0x1d8458 + iVar1);
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  param_1[4] = iVar2;
  param_1[5] = iVar2;
  param_1[6] = iVar2;
  param_1[7] = iVar2;
  DatetimeData::setTimestamp(param_1,param_2);
  return param_1;
}

// 0x00292e00  DatetimeData::metaObject() const
undefined4 DatetimeData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00292e28 + 0x292e14 + DAT_00292e2c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00292e30  DatetimeData::datetimeChanged()
void DatetimeData::datetimeChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292e4c + 0x292e48 + DAT_00292e50),0,0);
  return;
}

// 0x00292e54  DatetimeData::dateChanged()
void DatetimeData::dateChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292e70 + 0x292e6c + DAT_00292e74),1,0);
  return;
}

// 0x00292e78  DatetimeData::hourChanged()
void DatetimeData::hourChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292e94 + 0x292e90 + DAT_00292e98),2,0);
  return;
}

// 0x00292e9c  DatetimeData::minuteChanged()
void DatetimeData::minuteChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292eb8 + 0x292eb4 + DAT_00292ebc),3,0);
  return;
}

// 0x00292ec0  DatetimeData::getDayString() const (.isra.8)
undefined4 _ZNK12DatetimeData12getDayStringEv_isra_8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *local_24;
  undefined1 auStack_20 [4];
  int *local_1c [2];

  QDateTime::currentDateTime(auStack_20);
  local_24 = (int *)QString::fromAscii_helper(DAT_00292fe8 + 0x292ee8,2);
  QDateTime::toString(local_1c,auStack_20,&local_24);
  QString::toUpper_helper(param_1,local_1c);
  if (*local_1c[0] == 0) {
LAB_00292fb4:
    QArrayData::deallocate(local_1c[0],2,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00292fb4;
  }
  if (*local_24 != 0) {
    if (*local_24 == -1) goto LAB_00292f90;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00292f90;
  }
  QArrayData::deallocate(local_24,2,4);
LAB_00292f90:
  QDateTime::~QDateTime(auStack_20);
  return param_1;
}

// 0x00292fec  DatetimeData::getMinuteString() const (.isra.9)
undefined4 _ZNK12DatetimeData15getMinuteStringEv_isra_9(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *local_24;
  undefined1 auStack_20 [4];
  int *local_1c [2];

  QDateTime::currentDateTime(auStack_20);
  local_24 = (int *)QString::fromAscii_helper(DAT_00293114 + 0x293014,2);
  QDateTime::toString(local_1c,auStack_20,&local_24);
  QString::toUpper_helper(param_1,local_1c);
  if (*local_1c[0] == 0) {
LAB_002930e0:
    QArrayData::deallocate(local_1c[0],2,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_002930e0;
  }
  if (*local_24 != 0) {
    if (*local_24 == -1) goto LAB_002930bc;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_002930bc;
  }
  QArrayData::deallocate(local_24,2,4);
LAB_002930bc:
  QDateTime::~QDateTime(auStack_20);
  return param_1;
}

// 0x00293118  DatetimeData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void DatetimeData::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *local_70;
  uint *local_6c;
  undefined4 local_68;
  int *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  uint *local_3c;
  int *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c [2];

  iVar11 = DAT_002940c4 + 0x293130;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      DatetimeData::datetimeChanged();
      return;
    case 1:
      DatetimeData::dateChanged();
      return;
    case 2:
      DatetimeData::hourChanged();
      return;
    case 3:
      DatetimeData::minuteChanged();
      return;
    case 4:
      QDateTime::currentDateTime(&local_30);
      local_2c[0] = (uint *)QString::fromAscii_helper(DAT_0029413c + 0x293da0,4);
      QDateTime::toString(&local_34,&local_30,local_2c);
      QString::toUpper_helper(&local_38,&local_34);
      QString::~QString(&local_34);
      if (*local_2c[0] == 0) {
LAB_00294a08:
        QArrayData::deallocate(local_2c[0],2,4);
      }
      else if (*local_2c[0] != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00294a08;
      }
      QDateTime::~QDateTime(&local_30);
      puVar10 = (undefined4 *)*param_4;
      if (puVar10 == (undefined4 *)0x0) {
      }
      else {
        piVar3 = (int *)*puVar10;
        *puVar10 = local_38;
        local_38 = piVar3;
      }
      if (*local_38 != 0) {
        if (*local_38 == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_38 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar11;
        goto LAB_00293ab8;
      }
      break;
    case 5:
      QDateTime::currentDateTime(&local_30);
      local_2c[0] = (uint *)QString::fromAscii_helper(DAT_00294138 + 0x293d1c,2);
      QDateTime::toString(&local_34,&local_30,local_2c);
      QString::toUpper_helper(&local_38,&local_34);
      QString::~QString(&local_34);
      QString::~QString(local_2c);
      QDateTime::~QDateTime(&local_30);
      puVar10 = (undefined4 *)*param_4;
      if (puVar10 != (undefined4 *)0x0) {
        piVar3 = (int *)*puVar10;
        *puVar10 = local_38;
        local_38 = piVar3;
      }
      QString::~QString(&local_38);
      return;
    case 6:
      DatetimeData::getWeekString(local_2c,param_1);
      puVar10 = (undefined4 *)*param_4;
      if (puVar10 != (undefined4 *)0x0) {
        puVar5 = (uint *)*puVar10;
        *puVar10 = local_2c[0];
        local_2c[0] = puVar5;
      }
      QString::~QString(local_2c);
      return;
    case 7:
      QDateTime::currentDateTime(&local_30);
      local_34 = (uint *)QString::fromAscii_helper(DAT_00294134 + 0x293bd0,2);
      QDateTime::toString(local_2c,&local_30,&local_34);
      QString::toUpper_helper(&local_38,local_2c);
      if (*local_2c[0] == 0) {
LAB_002949a8:
        QArrayData::deallocate(local_2c[0],2,4);
      }
      else if (*local_2c[0] != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_002949a8;
      }
      if (*local_34 == 0) {
LAB_00294998:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00294998;
      }
      QDateTime::~QDateTime(&local_30);
      puVar10 = (undefined4 *)*param_4;
      if (puVar10 == (undefined4 *)0x0) {
      }
      else {
        piVar3 = (int *)*puVar10;
        *puVar10 = local_38;
        local_38 = piVar3;
      }
      if (*local_38 != 0) {
        if (*local_38 == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_38 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar11;
        goto LAB_00293ab8;
      }
      break;
    case 8:
      piVar3 = (int *)GlobalController::getInstance();
      if (*(char *)(*piVar3 + 10) == '\0') {
        QDateTime::currentDateTime(local_2c);
        local_30 = (uint *)QString::fromAscii_helper(DAT_00294170 + 0x294758,5);
        QDateTime::toString(&local_34,local_2c,&local_30);
        if (*local_30 == 0) {
LAB_00294bdc:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_00294bdc;
        }
        QDateTime::~QDateTime(local_2c);
        local_30 = (uint *)QString::fromAscii_helper(DAT_00294174 + 0x2947cc,1);
        QString::split
                  (local_2c,&local_34,&local_30,0,1);
        if (1 < *local_2c[0]) {
          puVar5 = local_2c[0] + local_2c[0][2] + 4;
          piVar3 = (int *)QListData::detach(local_2c,local_2c[0][1]);
          uVar7 = local_2c[0][3];
          for (puVar9 = local_2c[0] + local_2c[0][2] + 4; puVar9 != local_2c[0] + uVar7 + 4;
              puVar9 = puVar9 + 1) {
            if (puVar9 != (uint *)0x0) {
              piVar4 = (int *)*puVar5;
              *puVar9 = (uint)piVar4;
              if (1 < *piVar4 + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = *piVar4 + 1;
                DataMemoryBarrier(0xf);
              }
            }
            puVar5 = puVar5 + 1;
          }
          if (*piVar3 == 0) {
LAB_00295090:
            iVar11 = piVar3[2];
            piVar4 = piVar3 + piVar3[3] + 4;
            while (piVar3 + iVar11 + 4 != piVar4) {
              piVar4 = piVar4 + -1;
              QString::~QString(piVar4);
            }
            QListData::dispose(piVar3);
          }
          else if (*piVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_00295090;
          }
        }
        local_38 = (int *)local_2c[0][local_2c[0][2] + 4];
        if (1 < *local_38 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = *local_38 + 1;
          DataMemoryBarrier(0xf);
        }
        QList<QString>::~QList(local_2c);
        if (*local_30 == 0) {
LAB_00294bbc:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_00294bbc;
        }
        if (*local_34 == 0) {
LAB_00294988:
          QArrayData::deallocate(local_34,2,4);
        }
        else if (*local_34 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_34;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_00294988;
        }
      }
      else {
        QDateTime::currentDateTime(local_2c);
        local_30 = (uint *)QString::fromAscii_helper(DAT_00294130 + 0x293b08,2);
        QDateTime::toString(&local_38,local_2c,&local_30);
        if (*local_30 == 0) {
LAB_00294bcc:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_00294bcc;
        }
        QDateTime::~QDateTime(local_2c);
      }
      puVar10 = (undefined4 *)*param_4;
      if (puVar10 == (undefined4 *)0x0) {
      }
      else {
        piVar3 = (int *)*puVar10;
        *puVar10 = local_38;
        local_38 = piVar3;
      }
      if (*local_38 != 0) {
        if (*local_38 == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_38 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar11;
        goto LAB_00293ab8;
      }
      break;
    case 9:
      QDateTime::currentDateTime(&local_30);
      local_34 = (uint *)QString::fromAscii_helper(DAT_0029412c + 0x2939c0,2);
      QDateTime::toString(local_2c,&local_30,&local_34);
      QString::toUpper_helper(&local_38,local_2c);
      if (*local_2c[0] == 0) {
LAB_002949e8:
        QArrayData::deallocate(local_2c[0],2,4);
      }
      else if (*local_2c[0] != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_002949e8;
      }
      if (*local_34 == 0) {
LAB_002949f8:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_002949f8;
      }
      QDateTime::~QDateTime(&local_30);
      puVar10 = (undefined4 *)*param_4;
      if (puVar10 == (undefined4 *)0x0) {
      }
      else {
        piVar3 = (int *)*puVar10;
        *puVar10 = local_38;
        local_38 = piVar3;
      }
      if (*local_38 != 0) {
        if (*local_38 == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_38 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar11;
        goto LAB_00293ab8;
      }
      break;
    case 10:
      QDateTime::currentDateTime(&local_30);
      local_2c[0] = (uint *)QString::fromAscii_helper(DAT_00294118 + 0x293738,2);
      QDateTime::toString(&local_34,&local_30,local_2c);
      QString::toUpper_helper(&local_3c,&local_34);
      if (*local_34 == 0) {
LAB_002949c8:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_002949c8;
      }
      if (*local_2c[0] == 0) {
LAB_002949b8:
        QArrayData::deallocate(local_2c[0],2,4);
      }
      else if (*local_2c[0] != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_002949b8;
      }
      QDateTime::~QDateTime(&local_30);
      piVar3 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar3 + 0xc) == 0x1000) {
        local_38 = (int *)QString::fromAscii_helper(DAT_00294178 + 0x294a58,6);
        local_34 = (uint *)QString::fromAscii_helper(DAT_0029417c + 0x294a6c,2);
        uVar8 = QString::replace(&local_3c,&local_38,&local_34,1);
        local_30 = (uint *)QString::fromAscii_helper(DAT_00294180 + 0x294a9c,6);
        local_2c[0] = (uint *)QString::fromAscii_helper(DAT_00294184 + 0x294ab0,2);
        QString::replace(uVar8,&local_30,local_2c,1);
        if (*local_2c[0] == 0) {
LAB_002950f0:
          QArrayData::deallocate(local_2c[0],2,4);
        }
        else if (*local_2c[0] != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_2c[0];
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_002950f0;
        }
        if (*local_30 == 0) {
LAB_002950e0:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_002950e0;
        }
        if (*local_34 == 0) {
LAB_002950d0:
          QArrayData::deallocate(local_34,2,4);
        }
        else if (*local_34 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_34;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_002950d0;
        }
        if (*local_38 != 0) {
          if (*local_38 == -1) goto LAB_00293980;
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_38 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar11;
          goto LAB_00293970;
        }
      }
      else {
        local_38 = (int *)QString::fromAscii_helper(DAT_0029411c + 0x293810,2);
        local_34 = (uint *)QString::fromAscii_helper(DAT_00294120 + 0x293824,6);
        uVar8 = QString::replace(&local_3c,&local_38,&local_34,1);
        local_30 = (uint *)QString::fromAscii_helper(DAT_00294124 + 0x293854,2);
        local_2c[0] = (uint *)QString::fromAscii_helper(DAT_00294128 + 0x293868,6);
        QString::replace(uVar8,&local_30,local_2c,1);
        if (*local_2c[0] == 0) {
LAB_00294a38:
          QArrayData::deallocate(local_2c[0],2,4);
        }
        else if (*local_2c[0] != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_2c[0];
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_00294a38;
        }
        if (*local_30 == 0) {
LAB_00294a28:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_00294a28;
        }
        if (*local_34 == 0) {
LAB_00294a18:
          QArrayData::deallocate(local_34,2,4);
        }
        else if (*local_34 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_34;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_00294a18;
        }
        if (*local_38 != 0) {
          if (*local_38 == -1) goto LAB_00293980;
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_38 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar11;
LAB_00293970:
          DataMemoryBarrier(0xf);
          if (iVar11 != 0) goto LAB_00293980;
        }
      }
      QArrayData::deallocate(local_38,2,4);
LAB_00293980:
      puVar10 = (undefined4 *)*param_4;
      if (puVar10 != (undefined4 *)0x0) {
        puVar5 = (uint *)*puVar10;
        *puVar10 = local_3c;
        local_3c = puVar5;
      }
      QString::~QString(&local_3c);
      return;
    case 0xb:
      local_2c[0] = (uint *)QTime::currentTime();
      uVar8 = QTime::hour(local_2c);
      puVar10 = (undefined4 *)*param_4;
      if (puVar10 == (undefined4 *)0x0) {
        return;
      }
      goto LAB_002936cc;
    case 0xc:
      local_2c[0] = (uint *)QTime::currentTime();
      uVar8 = QTime::minute(local_2c);
      puVar10 = (undefined4 *)*param_4;
      goto joined_r0x002936c8;
    case 0xd:
      local_2c[0] = (uint *)QTime::currentTime();
      uVar8 = QTime::second(local_2c);
      puVar10 = (undefined4 *)*param_4;
joined_r0x002936c8:
      if (puVar10 == (undefined4 *)0x0) {
        return;
      }
LAB_002936cc:
      *puVar10 = uVar8;
      return;
    default:
      return;
    }
    goto LAB_00293ac4;
  }
  if (param_2 == 10) {
    piVar3 = (int *)param_4[1];
    iVar6 = *piVar3;
    puVar10 = (undefined4 *)*param_4;
    if (iVar6 == *(int *)(iVar11 + DAT_00294108)) {
      uVar8 = 0;
      if (piVar3[1] != 0) {
        return;
      }
    }
    else {
      if (iVar6 != *(int *)(iVar11 + DAT_0029410c)) {
        if (iVar6 == *(int *)(iVar11 + DAT_00294110)) {
          if (piVar3[1] == 0) {
            *puVar10 = 2;
            return;
          }
          return;
        }
        if (iVar6 != *(int *)(iVar11 + DAT_00294114)) {
          return;
        }
        if (piVar3[1] == 0) {
          *puVar10 = 3;
          return;
        }
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar8 = 1;
    }
    *puVar10 = uVar8;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  puVar10 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    QDateTime::currentDateTime(&local_30);
    local_2c[0] = (uint *)QString::fromAscii_helper(DAT_00294140 + 0x293e98,4);
    QDateTime::toString(&local_34,&local_30,local_2c);
    QString::toUpper_helper(&local_38,&local_34);
    if (*local_34 == 0) {
LAB_00295060:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 == 0) goto LAB_00295060;
    }
    if (*local_2c[0] == 0) {
LAB_00295050:
      QArrayData::deallocate(local_2c[0],2,4);
    }
    else if (*local_2c[0] != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 == 0) goto LAB_00295050;
    }
    QDateTime::~QDateTime(&local_30);
    piVar3 = (int *)*puVar10;
    *puVar10 = local_38;
    local_38 = piVar3;
    if (*piVar3 == 0) goto LAB_00293ac4;
    if (*piVar3 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar11;
    goto LAB_00293ab8;
  case 1:
    QDateTime::currentDateTime(&local_30);
    local_2c[0] = (uint *)QString::fromAscii_helper(DAT_00294144 + 0x293fd0,2);
    QDateTime::toString(&local_34,&local_30,local_2c);
    QString::toUpper_helper(&local_38,&local_34);
    if (*local_34 == 0) {
LAB_00295010:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 == 0) goto LAB_00295010;
    }
    if (*local_2c[0] == 0) {
LAB_00295040:
      QArrayData::deallocate(local_2c[0],2,4);
    }
    else if (*local_2c[0] != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 == 0) goto LAB_00295040;
    }
    QDateTime::~QDateTime(&local_30);
    goto LAB_00294084;
  case 2:
    DatetimeData::getWeekString(local_2c,param_1);
    goto LAB_00293f98;
  case 3:
    _ZNK12DatetimeData12getDayStringEv_isra_8(local_2c);
    puVar5 = (uint *)*puVar10;
    *puVar10 = local_2c[0];
    if (*puVar5 != 0) {
      if (*puVar5 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *puVar5;
        bVar1 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar1);
      *puVar5 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 != 0) {
        return;
      }
    }
    local_2c[0] = puVar5;
    QArrayData::deallocate(puVar5,2,4);
    break;
  case 4:
    piVar3 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar3 + 10) == '\0') {
      QDateTime::currentDateTime(local_2c);
      local_30 = (uint *)QString::fromAscii_helper(DAT_00294188 + 0x294c00,5);
      QDateTime::toString(&local_34,local_2c,&local_30);
      if (*local_30 == 0) {
LAB_00295264:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00295264;
      }
      QDateTime::~QDateTime(local_2c);
      local_30 = (uint *)QString::fromAscii_helper(DAT_0029418c + 0x294c74,1);
      QString::split
                (local_2c,&local_34,&local_30,0,1);
      if (1 < *local_2c[0]) {
        puVar5 = local_2c[0] + local_2c[0][2] + 4;
        piVar3 = (int *)QListData::detach(local_2c,local_2c[0][1]);
        uVar7 = local_2c[0][3];
        for (puVar9 = local_2c[0] + local_2c[0][2] + 4; puVar9 != local_2c[0] + uVar7 + 4;
            puVar9 = puVar9 + 1) {
          if (puVar9 != (uint *)0x0) {
            piVar4 = (int *)*puVar5;
            *puVar9 = (uint)piVar4;
            if (1 < *piVar4 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = *piVar4 + 1;
              DataMemoryBarrier(0xf);
            }
          }
          puVar5 = puVar5 + 1;
        }
        if (*piVar3 == 0) {
LAB_002952bc:
          iVar11 = piVar3[2];
          piVar4 = piVar3 + piVar3[3] + 4;
joined_r0x002952d8:
          if (piVar3 + iVar11 + 4 != piVar4) {
            piVar4 = piVar4 + -1;
            piVar2 = (int *)*piVar4;
            if (*piVar2 != 0) goto LAB_002952e0;
            goto LAB_00295328;
          }
          QListData::dispose(piVar3);
        }
        else if (*piVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_002952bc;
        }
      }
      local_38 = (int *)local_2c[0][local_2c[0][2] + 4];
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      QList<QString>::~QList(local_2c);
      if (*local_30 == 0) {
LAB_00295234:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00295234;
      }
      QString::~QString(&local_34);
    }
    else {
      QDateTime::currentDateTime(local_2c);
      local_30 = (uint *)QString::fromAscii_helper(DAT_00294148 + 0x2941d8,2);
      QDateTime::toString(&local_38,local_2c,&local_30);
      if (*local_30 == 0) {
LAB_00295224:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00295224;
      }
      QDateTime::~QDateTime(local_2c);
    }
LAB_00294084:
    piVar3 = (int *)*puVar10;
    *puVar10 = local_38;
    local_38 = piVar3;
    QString::~QString(&local_38);
    break;
  case 5:
    _ZNK12DatetimeData15getMinuteStringEv_isra_9(local_2c);
    goto LAB_00293f98;
  case 6:
    DatetimeData::getAPString(local_2c,param_1);
LAB_00293f98:
    puVar5 = (uint *)*puVar10;
    *puVar10 = local_2c[0];
    local_2c[0] = puVar5;
    QString::~QString(local_2c);
    break;
  case 7:
    piVar3 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar3 + 10) == '\0') {
      QDateTime::currentDateTime(local_2c);
      local_30 = (uint *)QString::fromAscii_helper(DAT_00294190 + 0x294e14,7);
      QDateTime::toString(&local_34,local_2c,&local_30);
      if (*local_30 == 0) {
LAB_00295244:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00295244;
      }
      QDateTime::~QDateTime(local_2c);
      local_30 = (uint *)QString::fromAscii_helper(DAT_00294194 + 0x294e88,1);
      QString::split
                (local_2c,&local_34,&local_30,0,1);
      if (1 < *local_2c[0]) {
        puVar5 = local_2c[0] + local_2c[0][2] + 4;
        piVar3 = (int *)QListData::detach(local_2c,local_2c[0][1]);
        uVar7 = local_2c[0][3];
        for (puVar9 = local_2c[0] + local_2c[0][2] + 4; puVar9 != local_2c[0] + uVar7 + 4;
            puVar9 = puVar9 + 1) {
          if (puVar9 != (uint *)0x0) {
            piVar4 = (int *)*puVar5;
            *puVar9 = (uint)piVar4;
            if (1 < *piVar4 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = *piVar4 + 1;
              DataMemoryBarrier(0xf);
            }
          }
          puVar5 = puVar5 + 1;
        }
        if (*piVar3 == 0) {
LAB_00295344:
          iVar11 = piVar3[2];
          piVar4 = piVar3 + piVar3[3] + 4;
joined_r0x00295360:
          if (piVar3 + iVar11 + 4 != piVar4) {
            piVar4 = piVar4 + -1;
            piVar2 = (int *)*piVar4;
            if (*piVar2 != 0) goto LAB_00295368;
            goto LAB_002953b0;
          }
          QListData::dispose(piVar3);
        }
        else if (*piVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00295344;
        }
      }
      local_38 = (int *)local_2c[0][local_2c[0][2] + 4];
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      QList<QString>::~QList(local_2c);
      if (*local_30 == 0) {
LAB_00295254:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00295254;
      }
      QString::~QString(&local_34);
    }
    else {
      QDateTime::currentDateTime(local_2c);
      local_30 = (uint *)QString::fromAscii_helper(DAT_0029416c + 0x294668,5);
      QDateTime::toString(&local_38,local_2c,&local_30);
      if (*local_30 == 0) {
LAB_00295214:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00295214;
      }
      QDateTime::~QDateTime(local_2c);
    }
    piVar3 = (int *)*puVar10;
    *puVar10 = local_38;
    local_38 = piVar3;
    if (*piVar3 == 0) goto LAB_00293ac4;
    if (*piVar3 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar11;
    goto LAB_00293ab8;
  case 8:
    local_6c = (uint *)QString::fromAscii_helper(DAT_002940c8 + 0x29318c,0xf);
    QDateTime::currentDateTime(&local_30);
    QDateTime::toString(&local_70,&local_30);
    QDateTime::~QDateTime(&local_30);
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) != 0x1000) {
      QString::fromUtf8_helper(local_2c,DAT_002940cc + 0x2931ec,0x18);
      puVar5 = local_2c[0];
      local_2c[0] = local_6c;
      local_6c = puVar5;
      QString::~QString(local_2c);
      QDateTime::currentDateTime(&local_38);
      QDateTime::toString(&local_34,&local_38,&local_6c);
      local_2c[0] = (uint *)QString::fromAscii_helper(DAT_002940d0 + 0x293234,3);
      local_30 = (uint *)QString::fromAscii_helper(DAT_002940d4 + 0x293248,9);
      uVar8 = QString::replace(&local_34,local_2c,&local_30,1);
      local_3c = (uint *)QString::fromAscii_helper(DAT_002940d8 + 0x293274,3);
      local_40 = (int *)QString::fromAscii_helper(DAT_002940dc + 0x293288,9);
      uVar8 = QString::replace(uVar8,&local_3c,&local_40,1);
      local_44 = QString::fromAscii_helper(DAT_002940e0 + 0x2932bc,3);
      local_48 = QString::fromAscii_helper(DAT_002940e4 + 0x2932d0,9);
      uVar8 = QString::replace(uVar8,&local_44,&local_48,1);
      local_4c = QString::fromAscii_helper(DAT_002940e8 + 0x293308,3);
      local_50 = QString::fromAscii_helper(DAT_002940ec + 0x29331c,9);
      uVar8 = QString::replace(uVar8,&local_4c,&local_50,1);
      local_54 = (int *)QString::fromAscii_helper(DAT_002940f0 + 0x293354,3);
      local_58 = QString::fromAscii_helper(DAT_002940f4 + 0x293368,9);
      uVar8 = QString::replace(uVar8,&local_54,&local_58,1);
      local_5c = QString::fromAscii_helper(DAT_002940f8 + 0x2933a0,3);
      local_60 = QString::fromAscii_helper(DAT_002940fc + 0x2933b4,9);
      uVar8 = QString::replace(uVar8,&local_5c,&local_60,1);
      local_64 = (int *)QString::fromAscii_helper(DAT_00294100 + 0x2933ec,3);
      local_68 = QString::fromAscii_helper(DAT_00294104 + 0x293400,9);
      uVar8 = QString::replace(uVar8,&local_64,&local_68,1);
      QString::operator=(&local_70,uVar8);
      QString::~QString(&local_68);
      if (*local_64 == 0) {
LAB_00295100:
        QArrayData::deallocate(local_64,2,4);
      }
      else if (*local_64 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00295100;
      }
      QString::~QString(&local_60);
      QString::~QString(&local_5c);
      QString::~QString(&local_58);
      if (*local_54 == 0) {
LAB_00295120:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00295120;
      }
      QString::~QString(&local_50);
      QString::~QString(&local_4c);
      QString::~QString(&local_48);
      QString::~QString(&local_44);
      QString::~QString(&local_40);
      if (*local_3c == 0) {
LAB_00295110:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00295110;
      }
      QString::~QString(&local_30);
      QString::~QString(local_2c);
      QString::~QString(&local_34);
      QDateTime::~QDateTime(&local_38);
    }
    if (*local_6c == 0) {
LAB_00295030:
      QArrayData::deallocate(local_6c,2,4);
    }
    else if (*local_6c != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_6c;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 == 0) goto LAB_00295030;
    }
    piVar3 = (int *)*puVar10;
    *puVar10 = local_70;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 != 0) {
        return;
      }
    }
    local_70 = piVar3;
    QArrayData::deallocate(piVar3,2,4);
    break;
  case 9:
    local_3c = (uint *)QString::fromAscii_helper(DAT_00294154 + 0x2943e0,5);
    piVar3 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar3 + 10) == '\0') {
      piVar3 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar3 + 0xc) == 0x1000) {
        QString::fromUtf8_helper(&local_30,DAT_002956b0 + 0x2952a0,7);
        puVar5 = local_30;
        local_30 = local_3c;
        local_3c = puVar5;
        QString::~QString(&local_30);
      }
      else {
        QString::fromUtf8_helper(local_2c,DAT_00294158 + 0x294420,7);
        puVar9 = local_2c[0];
        puVar5 = local_3c;
        local_2c[0] = local_3c;
        local_3c = puVar9;
        if (*puVar5 == 0) {
LAB_00295274:
          QArrayData::deallocate(puVar5,2,4);
        }
        else if (*puVar5 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *puVar5;
            bVar1 = (bool)hasExclusiveAccess(puVar5);
          } while (!bVar1);
          *puVar5 = uVar7 - 1;
          DataMemoryBarrier(0xf);
          if (uVar7 - 1 == 0) goto LAB_00295274;
        }
      }
    }
    QDateTime::currentDateTime(&local_38);
    QDateTime::toString(&local_34,&local_38,&local_3c);
    QString::toUpper_helper(&local_40,&local_34);
    if (*local_34 == 0) {
LAB_00295080:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 == 0) goto LAB_00295080;
    }
    QDateTime::~QDateTime(&local_38);
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1000) {
      local_2c[0] = (uint *)QString::fromAscii_helper(DAT_00294198 + 0x295140,6);
      local_30 = (uint *)QString::fromAscii_helper(DAT_0029419c + 0x295154,2);
      uVar8 = QString::replace(&local_40,local_2c,&local_30,1);
      local_34 = (uint *)QString::fromAscii_helper(DAT_002941a0 + 0x295188,6);
      local_38 = (int *)QString::fromAscii_helper(DAT_002941a4 + 0x29519c,2);
      QString::replace(uVar8,&local_34,&local_38,1);
      QString::~QString(&local_38);
      QString::~QString(&local_34);
      QString::~QString(&local_30);
      if (*local_2c[0] != 0) {
        if (*local_2c[0] != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar7 = *local_2c[0] - 1;
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = uVar7;
          goto LAB_002945c4;
        }
        goto LAB_002945d4;
      }
LAB_00295070:
      QArrayData::deallocate(local_2c[0],2,4);
    }
    else {
      local_2c[0] = (uint *)QString::fromAscii_helper(DAT_0029415c + 0x294508,2);
      local_30 = (uint *)QString::fromAscii_helper(DAT_00294160 + 0x29451c,6);
      uVar8 = QString::replace(&local_40,local_2c,&local_30,1);
      local_34 = (uint *)QString::fromAscii_helper(DAT_00294164 + 0x294550,2);
      local_38 = (int *)QString::fromAscii_helper(DAT_00294168 + 0x294564,6);
      QString::replace(uVar8,&local_34,&local_38,1);
      QString::~QString(&local_38);
      QString::~QString(&local_34);
      QString::~QString(&local_30);
      if (*local_2c[0] == 0) goto LAB_00295070;
      if (*local_2c[0] != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_2c[0] - 1;
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = uVar7;
LAB_002945c4:
        DataMemoryBarrier(0xf);
        if (uVar7 == 0) goto LAB_00295070;
      }
    }
LAB_002945d4:
    QString::~QString(&local_3c);
    piVar3 = (int *)*puVar10;
    *puVar10 = local_40;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 != 0) {
        return;
      }
    }
    local_40 = piVar3;
    QArrayData::deallocate(piVar3,2,4);
    break;
  case 10:
    local_34 = (uint *)QString::fromAscii_helper(DAT_0029414c + 0x2942b4,0xb);
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) != 0x1000) {
      QString::fromUtf8_helper(local_2c,DAT_00294150 + 0x2942e0,10);
      puVar9 = local_2c[0];
      puVar5 = local_34;
      local_2c[0] = local_34;
      local_34 = puVar9;
      if (*puVar5 == 0) {
LAB_00295200:
        QArrayData::deallocate(puVar5,2,4);
      }
      else if (*puVar5 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *puVar5;
          bVar1 = (bool)hasExclusiveAccess(puVar5);
        } while (!bVar1);
        *puVar5 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_00295200;
      }
    }
    QDateTime::currentDateTime(&local_30);
    QDateTime::toString(&local_38,&local_30,&local_34);
    QDateTime::~QDateTime(&local_30);
    if (*local_34 == 0) {
LAB_00295020:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 == 0) goto LAB_00295020;
    }
    piVar3 = (int *)*puVar10;
    *puVar10 = local_38;
    local_38 = piVar3;
    if (*piVar3 == 0) goto LAB_00293ac4;
    if (*piVar3 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar11;
LAB_00293ab8:
    DataMemoryBarrier(0xf);
    if (iVar11 != 0) {
      return;
    }
LAB_00293ac4:
    QArrayData::deallocate(local_38,2,4);
  }
  return;
LAB_00295368:
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar2 = (int *)*piVar4;
LAB_002953b0:
      QArrayData::deallocate(piVar2,2,4);
    }
  }
  goto joined_r0x00295360;
LAB_002952e0:
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar2 = (int *)*piVar4;
LAB_00295328:
      QArrayData::deallocate(piVar2,2,4);
    }
  }
  goto joined_r0x002952d8;
}

// 0x002956b4  DatetimeData::qt_metacast(char const*)
undefined4
DatetimeData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00295700 + 0x295888));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00295704  DatetimeData::qt_metacall(QMetaObject::Call, int, void**)
int DatetimeData::qt_metacall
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
    if (iVar1 < 0xe) {
      DatetimeData::qt_static_metacall
                (param_1,0,iVar1,param_4,puVar3);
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
          return iVar1 + -0xb;
        }
        return iVar1;
      }
      DatetimeData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -0xb;
    }
    if (iVar1 < 0xe) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0xe;
}

// 0x002957d8  DatetimeData::~DatetimeData()
int * DatetimeData::~DatetimeData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[7];
  *param_1 = *(int *)(DAT_00295a18 + 0x2957e8 + DAT_00295a1c) + 8;
  if (*piVar2 == 0) {
LAB_00295a08:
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
      piVar2 = (int *)param_1[7];
      goto LAB_00295a08;
    }
  }
  piVar2 = (int *)param_1[6];
  if (*piVar2 == 0) {
LAB_00295988:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00295888;
LAB_002959a4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002959c0;
LAB_002958c8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[4];
        goto LAB_002959c0;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00295908;
LAB_002959dc:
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
        goto LAB_00295988;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002959a4;
LAB_00295888:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_002959a4;
      }
    }
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002958c8;
LAB_002959c0:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002959dc;
LAB_00295908:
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
        goto LAB_002959dc;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00295978;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00295978;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00295978:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00295a20  DatetimeData::~DatetimeData()
int * DatetimeData::~DatetimeData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[7];
  *param_1 = *(int *)(DAT_00295c68 + 0x295a30 + DAT_00295c6c) + 8;
  if (*piVar2 == 0) {
LAB_00295c58:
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
      piVar2 = (int *)param_1[7];
      goto LAB_00295c58;
    }
  }
  piVar2 = (int *)param_1[6];
  if (*piVar2 == 0) {
LAB_00295bd8:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00295ad0;
LAB_00295bf4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00295c10;
LAB_00295b10:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[4];
        goto LAB_00295c10;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00295b50;
LAB_00295c2c:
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
        goto LAB_00295bd8;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00295bf4;
LAB_00295ad0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_00295bf4;
      }
    }
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00295b10;
LAB_00295c10:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00295c2c;
LAB_00295b50:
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
        goto LAB_00295c2c;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00295bc0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00295bc0;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00295bc0:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00295c70  DatetimeData::getWeekString() const
undefined4 DatetimeData::getWeekString(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int **ppiVar5;
  int **ppiVar6;
  int **ppiVar7;
  int **ppiVar8;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  QDateTime::currentDateTime(&local_30);
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_00296528 + 0x295c98,3);
  QDateTime::toString(param_1,&local_30,local_2c);
  if (*local_2c[0] == 0) {
LAB_0029642c:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0029642c;
  }
  QDateTime::~QDateTime(&local_30);
  piVar2 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar2 + 0xc) == 0x1000) {
    return param_1;
  }
  local_60 = (int *)QString::fromAscii_helper(DAT_0029652c + 0x295d1c,3);
  local_5c = (int *)QString::fromAscii_helper(DAT_00296530 + 0x295d30,6);
  ppiVar6 = &local_5c;
  uVar3 = QString::replace(param_1,&local_60,ppiVar6,1);
  local_58 = (int *)QString::fromAscii_helper(DAT_00296534 + 0x295d68,3);
  local_54 = (int *)QString::fromAscii_helper(DAT_00296538 + 0x295d7c,6);
  ppiVar7 = &local_54;
  uVar3 = QString::replace(uVar3,&local_58,ppiVar7,1);
  local_50 = (int *)QString::fromAscii_helper(DAT_0029653c + 0x295db4,3);
  local_4c = (int *)QString::fromAscii_helper(DAT_00296540 + 0x295dc8,6);
  ppiVar5 = &local_50;
  ppiVar8 = &local_4c;
  uVar3 = QString::replace(uVar3,ppiVar5,ppiVar8,1,ppiVar5);
  local_48 = (int *)QString::fromAscii_helper(DAT_00296544 + 0x295e00,3);
  local_44 = (int *)QString::fromAscii_helper(DAT_00296548 + 0x295e14,6);
  uVar3 = QString::replace
                    (uVar3,&local_48,&local_44,1,ppiVar5,&local_48,ppiVar6,ppiVar7,ppiVar8,&local_44
                    );
  local_40 = (int *)QString::fromAscii_helper(DAT_0029654c + 0x295e4c,3);
  local_3c = (int *)QString::fromAscii_helper(DAT_00296550 + 0x295e60,6);
  uVar3 = QString::replace(uVar3,&local_40,&local_3c,1);
  local_38 = (int *)QString::fromAscii_helper(DAT_00296554 + 0x295e98,3);
  local_34 = (int *)QString::fromAscii_helper(DAT_00296558 + 0x295eac,6);
  uVar3 = QString::replace(uVar3,&local_38,&local_34,1);
  local_30 = (int *)QString::fromAscii_helper(DAT_0029655c + 0x295ee4,3);
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_00296560 + 0x295ef8,6);
  uVar3 = QString::replace(uVar3,&local_30,local_2c,1);
  QString::operator=(param_1,uVar3);
  if (*local_2c[0] == 0) {
LAB_002962a8:
    QArrayData::deallocate(local_2c[0],2,4);
    iVar4 = *local_30;
    if (iVar4 != 0) goto LAB_00295f6c;
LAB_002962c4:
    QArrayData::deallocate(local_30,2,4);
    iVar4 = *local_34;
    if (iVar4 == 0) goto LAB_002962e0;
LAB_00295fac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002962e0;
    }
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_00295fec;
LAB_002962fc:
    QArrayData::deallocate(local_38,2,4);
    iVar4 = *local_3c;
    if (iVar4 == 0) goto LAB_00296318;
LAB_0029602c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00296318;
    }
    iVar4 = *local_40;
    if (iVar4 != 0) goto LAB_0029606c;
LAB_00296334:
    QArrayData::deallocate(local_40,2,4);
    iVar4 = *local_44;
    if (iVar4 == 0) goto LAB_00296350;
LAB_002960ac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00296350;
    }
    iVar4 = *local_48;
    if (iVar4 != 0) goto LAB_002960ec;
LAB_0029636c:
    QArrayData::deallocate(local_48,2,4);
    iVar4 = *local_4c;
    if (iVar4 == 0) goto LAB_00296388;
LAB_0029612c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00296388;
    }
    iVar4 = *local_50;
    if (iVar4 != 0) goto LAB_0029616c;
LAB_002963a4:
    QArrayData::deallocate(local_50,2,4);
    iVar4 = *local_54;
    if (iVar4 == 0) goto LAB_002963c0;
LAB_002961ac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002963c0;
    }
    iVar4 = *local_58;
    if (iVar4 != 0) goto LAB_002961ec;
LAB_002963dc:
    QArrayData::deallocate(local_58,2,4);
    iVar4 = *local_5c;
    if (iVar4 == 0) goto LAB_002963f8;
LAB_0029622c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002963f8;
    }
    iVar4 = *local_60;
  }
  else {
    if (*local_2c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002962a8;
    }
    iVar4 = *local_30;
    if (iVar4 == 0) goto LAB_002962c4;
LAB_00295f6c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002962c4;
    }
    iVar4 = *local_34;
    if (iVar4 != 0) goto LAB_00295fac;
LAB_002962e0:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_002962fc;
LAB_00295fec:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002962fc;
    }
    iVar4 = *local_3c;
    if (iVar4 != 0) goto LAB_0029602c;
LAB_00296318:
    QArrayData::deallocate(local_3c,2,4);
    iVar4 = *local_40;
    if (iVar4 == 0) goto LAB_00296334;
LAB_0029606c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00296334;
    }
    iVar4 = *local_44;
    if (iVar4 != 0) goto LAB_002960ac;
LAB_00296350:
    QArrayData::deallocate(local_44,2,4);
    iVar4 = *local_48;
    if (iVar4 == 0) goto LAB_0029636c;
LAB_002960ec:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0029636c;
    }
    iVar4 = *local_4c;
    if (iVar4 != 0) goto LAB_0029612c;
LAB_00296388:
    QArrayData::deallocate(local_4c,2,4);
    iVar4 = *local_50;
    if (iVar4 == 0) goto LAB_002963a4;
LAB_0029616c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002963a4;
    }
    iVar4 = *local_54;
    if (iVar4 != 0) goto LAB_002961ac;
LAB_002963c0:
    QArrayData::deallocate(local_54,2,4);
    iVar4 = *local_58;
    if (iVar4 == 0) goto LAB_002963dc;
LAB_002961ec:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002963dc;
    }
    iVar4 = *local_5c;
    if (iVar4 != 0) goto LAB_0029622c;
LAB_002963f8:
    QArrayData::deallocate(local_5c,2,4);
    iVar4 = *local_60;
  }
  if (iVar4 == 0) {
LAB_00296414:
    QArrayData::deallocate(local_60,2,4);
    return param_1;
  }
  if (iVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00296414;
  }
  return param_1;
}

// 0x00296564  DatetimeData::getAPString() const
undefined4 DatetimeData::getAPString(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24 [2];

  QDateTime::currentDateTime(&local_2c);
  local_28 = (int *)QString::fromAscii_helper(DAT_00296aa4 + 0x29658c,2);
  QDateTime::toString(local_24,&local_2c,&local_28);
  QString::toUpper_helper(param_1,local_24);
  if (*local_24[0] == 0) {
LAB_00296848:
    QArrayData::deallocate(local_24[0],2,4);
    iVar4 = *local_28;
    if (iVar4 != 0) goto LAB_00296604;
LAB_00296864:
    QArrayData::deallocate(local_28,2,4);
  }
  else {
    if (*local_24[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_24[0];
        bVar1 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar1);
      *local_24[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00296848;
    }
    iVar4 = *local_28;
    if (iVar4 == 0) goto LAB_00296864;
LAB_00296604:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00296864;
    }
  }
  QDateTime::~QDateTime(&local_2c);
  piVar2 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar2 + 0xc) == 0x1000) {
    local_30 = (int *)QString::fromAscii_helper(DAT_00296ab8 + 0x296884,6);
    local_2c = (int *)QString::fromAscii_helper(DAT_00296abc + 0x296898,2);
    uVar3 = QString::replace(param_1,&local_30,&local_2c,1);
    local_28 = (int *)QString::fromAscii_helper(DAT_00296ac0 + 0x2968c8,6);
    local_24[0] = (int *)QString::fromAscii_helper(DAT_00296ac4 + 0x2968dc,2);
    QString::replace(uVar3,&local_28,local_24,1);
    if (*local_24[0] == 0) {
LAB_002969e8:
      QArrayData::deallocate(local_24[0],2,4);
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_00296944;
LAB_00296a04:
      QArrayData::deallocate(local_28,2,4);
      iVar4 = *local_2c;
      if (iVar4 == 0) goto LAB_00296a20;
LAB_00296984:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00296a20;
      }
    }
    else {
      if (*local_24[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24[0];
          bVar1 = (bool)hasExclusiveAccess(local_24[0]);
        } while (!bVar1);
        *local_24[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_002969e8;
      }
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_00296a04;
LAB_00296944:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00296a04;
      }
      iVar4 = *local_2c;
      if (iVar4 != 0) goto LAB_00296984;
LAB_00296a20:
      QArrayData::deallocate(local_2c,2,4);
    }
    if (*local_30 == 0) goto LAB_00296830;
    if (*local_30 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4;
  }
  else {
    local_30 = (int *)QString::fromAscii_helper(DAT_00296aa8 + 0x296660,2);
    local_2c = (int *)QString::fromAscii_helper(DAT_00296aac + 0x296674,6);
    uVar3 = QString::replace(param_1,&local_30,&local_2c,1);
    local_28 = (int *)QString::fromAscii_helper(DAT_00296ab0 + 0x2966a4,2);
    local_24[0] = (int *)QString::fromAscii_helper(DAT_00296ab4 + 0x2966b8,6);
    QString::replace(uVar3,&local_28,local_24,1);
    if (*local_24[0] == 0) {
LAB_002967dc:
      QArrayData::deallocate(local_24[0],2,4);
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_00296720;
LAB_002967f8:
      QArrayData::deallocate(local_28,2,4);
      iVar4 = *local_2c;
      if (iVar4 == 0) goto LAB_00296814;
LAB_00296760:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00296814;
      }
      iVar4 = *local_30;
    }
    else {
      if (*local_24[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24[0];
          bVar1 = (bool)hasExclusiveAccess(local_24[0]);
        } while (!bVar1);
        *local_24[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_002967dc;
      }
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_002967f8;
LAB_00296720:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_002967f8;
      }
      iVar4 = *local_2c;
      if (iVar4 != 0) goto LAB_00296760;
LAB_00296814:
      QArrayData::deallocate(local_2c,2,4);
      iVar4 = *local_30;
    }
    if (iVar4 == 0) goto LAB_00296830;
    if (iVar4 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4;
  }
  DataMemoryBarrier(0xf);
  if (iVar4 != 0) {
    return param_1;
  }
LAB_00296830:
  QArrayData::deallocate(local_30,2,4);
  return param_1;
}
