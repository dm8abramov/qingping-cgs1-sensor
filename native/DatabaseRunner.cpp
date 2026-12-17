// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0020c418  DatabaseRunner::deleteDatas()
void DatabaseRunner::deleteDatas(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_5c [4];
  int *local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  undefined1 auStack_4c [4];
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  QDateTime::currentDateTime(&local_30);
  QDateTime::addDays(auStack_5c,&local_30,0xffffffe2,0xffffffff);
  QDateTime::~QDateTime(&local_30);
  local_30 = (int *)QString::fromAscii_helper(DAT_0020ce44 + 0x20c468,10);
  QDateTime::toString(&local_58,auStack_5c,&local_30);
  if (*local_30 == 0) {
LAB_0020cc34:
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
    if (iVar3 + -1 == 0) goto LAB_0020cc34;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0020ce48 + 0x20c4d4,10);
  QDateTime::fromString(auStack_54,&local_58,&local_30);
  uVar2 = QDateTime::toTime_t(auStack_54);
  QDateTime::~QDateTime(auStack_54);
  if (*local_30 == 0) {
LAB_0020cc24:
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
    if (iVar3 + -1 == 0) goto LAB_0020cc24;
  }
  local_40 = *(int **)(DAT_0020ce4c + 0x20c54c);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_0020ce50 + 0x20c588,0xb);
  LOG::LOG(&local_38,&local_40,&local_3c);
  local_30 = (int *)QString::fromAscii_helper(DAT_0020ce54 + 0x20c5b8,0x1f);
  QString::arg(&local_50,&local_30,&local_58,0,0x20);
  LOG::info(&local_38,&local_50);
  if (*local_50 == 0) {
LAB_0020cc64:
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
    if (iVar3 + -1 == 0) goto LAB_0020cc64;
  }
  if (*local_30 == 0) {
LAB_0020cc54:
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
    if (iVar3 + -1 == 0) goto LAB_0020cc54;
  }
  if (*local_34 == 0) {
LAB_0020cc44:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0020cc44;
  }
  if (*local_38 == 0) {
LAB_0020cc14:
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
    if (iVar3 + -1 == 0) goto LAB_0020cc14;
  }
  if (*local_3c == 0) {
LAB_0020cc04:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0020cc04;
  }
  if (*local_40 == 0) {
LAB_0020cbf4:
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
    if (iVar3 + -1 == 0) goto LAB_0020cbf4;
  }
  TableAirData::deleteDataDaily(*(undefined4 *)(param_1 + 8),uVar2);
  TableAirData::deleteDataDaily(*(undefined4 *)(param_1 + 0x28),uVar2);
  TableAirData::deleteDataDaily(*(undefined4 *)(param_1 + 0x30),uVar2);
  TableAirData::deleteDataDaily(*(undefined4 *)(param_1 + 0x10),uVar2);
  TableAirData::deleteDataDaily(*(undefined4 *)(param_1 + 0x18),uVar2);
  TableAirData::deleteDataDaily(*(undefined4 *)(param_1 + 0x38),uVar2);
  TableAirData::deleteDataDaily(*(undefined4 *)(param_1 + 0x20),uVar2);
  QDateTime::currentDateTime(&local_44);
  QDateTime::addSecs(auStack_4c,&local_44,0xfffebc90,0xffffffff);
  QDateTime::~QDateTime(&local_44);
  local_30 = (int *)QString::fromAscii_helper(DAT_0020ce58 + 0x20c7fc,0xd);
  QDateTime::toString(&local_48,auStack_4c,&local_30);
  if (*local_30 == 0) {
LAB_0020cbe4:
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
    if (iVar3 + -1 == 0) goto LAB_0020cbe4;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0020ce5c + 0x20c868,0xd);
  QDateTime::fromString(&local_40,&local_48,&local_30);
  uVar2 = QDateTime::toTime_t(&local_40);
  QDateTime::~QDateTime(&local_40);
  if (*local_30 == 0) {
LAB_0020cc74:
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
    if (iVar3 + -1 == 0) goto LAB_0020cc74;
  }
  local_44 = *(int **)(DAT_0020ce60 + 0x20c8dc);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0020ce64 + 0x20c918,0xb);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_0020ce68 + 0x20c93c,0x22);
  QString::arg(&local_3c,&local_38,&local_48,0,0x20);
  LOG::info(&local_30,&local_3c);
  if (*local_3c == 0) {
LAB_0020cd18:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0020cd18;
  }
  if (*local_38 == 0) {
LAB_0020ccd0:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_2c;
    if (iVar3 != 0) goto LAB_0020c9f8;
LAB_0020ccec:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0020cd08;
LAB_0020ca38:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0020cd08;
    }
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0020ccd0;
    }
    iVar3 = *local_2c;
    if (iVar3 == 0) goto LAB_0020ccec;
LAB_0020c9f8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0020ccec;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0020ca38;
LAB_0020cd08:
    QArrayData::deallocate(local_30,2,4);
  }
  if (*local_40 == 0) {
LAB_0020cc94:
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
    if (iVar3 + -1 == 0) goto LAB_0020cc94;
  }
  if (*local_44 == 0) {
LAB_0020cc84:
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
    if (iVar3 + -1 == 0) goto LAB_0020cc84;
  }
  TableAirData::deleteDataHourly(*(undefined4 *)(param_1 + 8),uVar2);
  TableAirData::deleteDataHourly(*(undefined4 *)(param_1 + 0x28),uVar2);
  TableAirData::deleteDataHourly(*(undefined4 *)(param_1 + 0x30),uVar2);
  TableAirData::deleteDataHourly(*(undefined4 *)(param_1 + 0x10),uVar2);
  TableAirData::deleteDataHourly(*(undefined4 *)(param_1 + 0x18),uVar2);
  TableAirData::deleteDataHourly(*(undefined4 *)(param_1 + 0x38),uVar2);
  TableAirData::deleteDataHourly(*(undefined4 *)(param_1 + 0x20),uVar2);
  TableCacheData::deleteData(*(undefined4 *)(param_1 + 0x40));
  TableCacheData::deleteData(*(undefined4 *)(param_1 + 0x48));
  if (*local_48 == 0) {
LAB_0020ccc0:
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
    if (iVar3 + -1 == 0) goto LAB_0020ccc0;
  }
  QDateTime::~QDateTime(auStack_4c);
  if (*local_58 == 0) {
LAB_0020cca4:
    QArrayData::deallocate(local_58,2,4);
    QDateTime::~QDateTime(auStack_5c);
    return;
  }
  if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0020cca4;
  }
  QDateTime::~QDateTime(auStack_5c);
  return;
}

// 0x0020ce6c  DatabaseRunner::openDatabase()
int DatabaseRunner::openDatabase(int param_1)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *__s;
  undefined4 *puVar5;
  undefined4 local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  puVar5 = (undefined4 *)(DAT_0020d994 + 0x20ce88);
  iVar4 = DAT_0020d998 + 0x20ce8c;
  iVar2 = QFile::exists(DAT_0020d994 + 0x20ce8c);
  local_44 = (int *)*puVar5;
  if (iVar2 == 0) {
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0020d9c0 + 0x20d4f8,0xc);
    LOG::LOG(&local_30,&local_44,&local_40);
    local_3c = (int *)QString::fromAscii_helper(DAT_0020d9c4 + 0x20d51c,0x23);
    QString::arg(&local_38,&local_3c,DAT_0020d9c8 + 0x20d538,0,0x20);
    LOG::error(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_0020d834:
      QArrayData::deallocate(local_38,2,4);
      iVar2 = *local_3c;
      if (iVar2 != 0) goto LAB_0020d5a8;
LAB_0020d850:
      QArrayData::deallocate(local_3c,2,4);
      iVar2 = *local_2c;
      if (iVar2 == 0) goto LAB_0020d86c;
LAB_0020d5e8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d86c;
      }
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_0020d628;
LAB_0020d888:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_40;
      if (iVar2 == 0) goto LAB_0020d8a4;
LAB_0020d668:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d8a4;
      }
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d834;
      }
      iVar2 = *local_3c;
      if (iVar2 == 0) goto LAB_0020d850;
LAB_0020d5a8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d850;
      }
      iVar2 = *local_2c;
      if (iVar2 != 0) goto LAB_0020d5e8;
LAB_0020d86c:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_0020d888;
LAB_0020d628:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d888;
      }
      iVar2 = *local_40;
      if (iVar2 != 0) goto LAB_0020d668;
LAB_0020d8a4:
      QArrayData::deallocate(local_40,2,4);
    }
    if (*local_44 != 0) {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_44 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar2;
        DataMemoryBarrier(0xf);
        goto joined_r0x0020d6d0;
      }
      goto LAB_0020d0cc;
    }
LAB_0020d6d8:
    QArrayData::deallocate(local_44,2,4);
  }
  else {
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0020d99c + 0x20ceec,0xc);
    LOG::LOG(&local_30,&local_44,&local_40);
    local_3c = (int *)QString::fromAscii_helper(DAT_0020d9a0 + 0x20cf10,0x14);
    QString::arg(&local_38,&local_3c,DAT_0020d9a4 + 0x20cf2c,0,0x20);
    LOG::info(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_0020d7b4:
      QArrayData::deallocate(local_38,2,4);
      iVar2 = *local_3c;
      if (iVar2 != 0) goto LAB_0020cf9c;
LAB_0020d7d0:
      QArrayData::deallocate(local_3c,2,4);
      iVar2 = *local_2c;
      if (iVar2 == 0) goto LAB_0020d7ec;
LAB_0020cfdc:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d7ec;
      }
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_0020d01c;
LAB_0020d808:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_40;
      if (iVar2 == 0) goto LAB_0020d824;
LAB_0020d05c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d824;
      }
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d7b4;
      }
      iVar2 = *local_3c;
      if (iVar2 == 0) goto LAB_0020d7d0;
LAB_0020cf9c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d7d0;
      }
      iVar2 = *local_2c;
      if (iVar2 != 0) goto LAB_0020cfdc;
LAB_0020d7ec:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_0020d808;
LAB_0020d01c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020d808;
      }
      iVar2 = *local_40;
      if (iVar2 != 0) goto LAB_0020d05c;
LAB_0020d824:
      QArrayData::deallocate(local_40,2,4);
    }
    if (*local_44 == 0) goto LAB_0020d6d8;
    if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2;
      DataMemoryBarrier(0xf);
joined_r0x0020d6d0:
      if (iVar2 == 0) goto LAB_0020d6d8;
    }
  }
LAB_0020d0cc:
  param_1 = param_1 + 0x60;
  local_3c = (int *)QString::fromAscii_helper(DAT_0020d9a8 + 0x20d0e0,7);
  __s = (char *)**(undefined4 **)(iVar4 + DAT_0020d9ac);
  if (__s == (char *)0x0) {
    sVar3 = 0;
  }
  else {
    sVar3 = strlen(__s);
  }
  local_38 = (int *)QString::fromLatin1_helper(__s,sVar3);
  QSqlDatabase::addDatabase(&local_30,&local_3c,&local_38);
  QSqlDatabase::operator=(param_1,&local_30);
  QSqlDatabase::~QSqlDatabase(&local_30);
  if (*local_38 == 0) {
LAB_0020d6f8:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020d6f8;
  }
  if (*local_3c == 0) {
LAB_0020d6e8:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020d6e8;
  }
  QSqlDatabase::setDatabaseName(param_1,DAT_0020d9b0 + 0x20d1d0);
  local_4c = 0xffffffff;
  QTime::start(&local_4c);
  while (iVar2 = QTime::elapsed(&local_4c), iVar2 < 1000) {
    iVar2 = QSqlDatabase::open(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  QSqlDatabase::lastError(&local_30,param_1);
  QSqlError::driverText(&local_3c,&local_30);
  QString::fromUtf8_helper(&local_48,DAT_0020d9b4 + 0x20d234,0x27);
  QString::append(&local_48,&local_3c);
  if (*local_3c == 0) {
LAB_0020d708:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020d708;
  }
  local_44 = *(int **)(DAT_0020d9b8 + 0x20d28c);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0020d9bc + 0x20d2d8,0xc);
  LOG::LOG(&local_38,&local_44,&local_40);
  local_3c = local_48;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::error(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_0020d7a4:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020d7a4;
  }
  if (*local_34 == 0) {
LAB_0020d718:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_0020d3b0;
LAB_0020d734:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_0020d750;
LAB_0020d3f0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020d750;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_0020d430;
LAB_0020d76c:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020d718;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0020d734;
LAB_0020d3b0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020d734;
    }
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_0020d3f0;
LAB_0020d750:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_0020d76c;
LAB_0020d430:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020d76c;
    }
    iVar2 = *local_48;
  }
  if (iVar2 == 0) {
LAB_0020d788:
    QArrayData::deallocate(local_48,2,4);
    QSqlError::~QSqlError(&local_30);
  }
  else {
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020d788;
    }
    QSqlError::~QSqlError(&local_30);
  }
  return 0;
}

// 0x0020d9cc  DatabaseRunner::run()
void DatabaseRunner::run(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  QThread::setPriority(param_1,3);
  local_34 = *(int **)(DAT_0020e2a0 + 0x20d9ec);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0020e2a4 + 0x20da48,3);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0020e2a8 + 0x20da5c,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0020e124:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020e124;
  }
  if (*local_24 == 0) {
LAB_0020e114:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020e114;
  }
  if (*local_28 == 0) {
LAB_0020e0cc:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0020db40;
LAB_0020e0e8:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0020e104;
LAB_0020db80:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e104;
    }
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e0cc;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0020e0e8;
LAB_0020db40:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e0e8;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_0020db80;
LAB_0020e104:
    QArrayData::deallocate(local_34,2,4);
  }
  iVar3 = param_1 + 0x60;
  DatabaseRunner::openDatabase(param_1);
  iVar2 = QSqlDatabase::isOpen(iVar3);
  if (iVar2 == 0) {
    local_34 = *(int **)(DAT_0020e2b8 + 0x20defc);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_0020e2bc + 0x20df58,3);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_0020e2c0 + 0x20df60,0x15);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_0020e134:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_0020dfc0;
LAB_0020e150:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_0020e16c;
LAB_0020e000:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020e16c;
      }
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_0020e040;
LAB_0020e188:
      QArrayData::deallocate(local_30,2,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020e134;
      }
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_0020e150;
LAB_0020dfc0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020e150;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_0020e000;
LAB_0020e16c:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_0020e188;
LAB_0020e040:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0020e188;
      }
    }
    if (*local_34 == 0) {
LAB_0020e0b0:
      QArrayData::deallocate(local_34,2,4);
      QThread::exec(param_1);
      return;
    }
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e0b0;
    }
    goto LAB_0020dee0;
  }
  local_34 = *(int **)(DAT_0020e2ac + 0x20dbd8);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0020e2b0 + 0x20dc34,3);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0020e2b4 + 0x20dc3c,0x15);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0020e198:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_0020dc9c;
LAB_0020e1b4:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0020e1d0;
LAB_0020dcdc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e1d0;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0020dd1c;
LAB_0020e1ec:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0020e208;
LAB_0020dd5c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e208;
    }
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e198;
    }
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_0020e1b4;
LAB_0020dc9c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e1b4;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_0020dcdc;
LAB_0020e1d0:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0020e1ec;
LAB_0020dd1c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e1ec;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_0020dd5c;
LAB_0020e208:
    QArrayData::deallocate(local_34,2,4);
  }
  uVar4 = *(undefined4 *)(param_1 + 8);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableAirData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableAirData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableAirData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableAirData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableAirData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableAirData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableAirData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableCacheData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  QSqlDatabase::QSqlDatabase(&local_28,iVar3);
  TableCacheData::createTable(uVar4,&local_28);
  QSqlDatabase::~QSqlDatabase(&local_28);
  QTimer::start(*(undefined4 *)(param_1 + 0x58));
  DatabaseRunner::deleteDatas(param_1);
LAB_0020dee0:
  QThread::exec(param_1);
  return;
}

// 0x0020e2c4  DatabaseRunner::saveCacheData(Global::CacheType, unsigned int, cacheDataInfo)
void DatabaseRunner::saveCacheData
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [72];

  iVar1 = QSqlDatabase::isOpen(param_1 + 0x60);
  if (iVar1 != 0) {
    if (param_2 == 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x48);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x40);
    }
    memcpy(auStack_60,&param_6,0x44);
    TableCacheData::saveData(uVar2,param_3,param_4,param_5);
  }
  return;
}

// 0x0020e330  DatabaseRunner::saveAirData(Global::AirType, unsigned int, float)
void DatabaseRunner::saveAirData
               (float param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = QSqlDatabase::isOpen(param_2 + 0x60);
  if (uVar1 <= (param_1 == DAT_0020e414)) {
    return;
  }
  switch(param_3) {
  case 4:
    uVar2 = *(undefined4 *)(param_2 + 0x28);
    goto LAB_0020e3d0;
  case 5:
    uVar2 = *(undefined4 *)(param_2 + 0x30);
    goto LAB_0020e3d0;
  case 6:
    break;
  case 7:
    uVar2 = *(undefined4 *)(param_2 + 0x18);
    goto LAB_0020e3d0;
  case 8:
    break;
  case 9:
    break;
  case 10:
    uVar2 = *(undefined4 *)(param_2 + 8);
    goto LAB_0020e3d0;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    goto LAB_0020e3d0;
  case 0x10:
    break;
  case 0x11:
    break;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    uVar2 = *(undefined4 *)(param_2 + 0x38);
    goto LAB_0020e3d0;
  case 0x15:
    uVar2 = *(undefined4 *)(param_2 + 0x20);
LAB_0020e3d0:
    TableAirData::saveData(param_1,uVar2,param_4);
    return;
  }
  return;
}

// 0x0020e418  DatabaseRunner::closeDatabase()
void DatabaseRunner::closeDatabase(int param_1)

{
  int iVar1;

  iVar1 = QSqlDatabase::isOpen(param_1 + 0x60);
  if (iVar1 == 0) {
    return;
  }
  QSqlDatabase::close(param_1 + 0x60);
  return;
}

// 0x0020e43c  DatabaseRunner::clearDatabase()
void DatabaseRunner::clearDatabase(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_34 = *(int **)(DAT_0020e8d0 + 0x20e450);
  iVar3 = DAT_0020e8d4 + 0x20e460;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0020e8d8 + 0x20e4c4,0xd);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0020e8dc + 0x20e4d0,0x15);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0020e7c4:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020e7c4;
  }
  if (*local_24 == 0) {
LAB_0020e7b4:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020e7b4;
  }
  if (*local_28 == 0) {
LAB_0020e76c:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0020e5b4;
LAB_0020e788:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0020e7a4;
LAB_0020e5f4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e7a4;
    }
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e76c;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0020e788;
LAB_0020e5b4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0020e788;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_0020e5f4;
LAB_0020e7a4:
    QArrayData::deallocate(local_34,2,4);
  }
  DatabaseRunner::closeDatabase(param_1);
  local_30 = (int *)QString::fromAscii_helper(DAT_0020e8e0 + 0x20e63c,5);
  QString::arg(&local_2c,&local_30,DAT_0020e8e4 + 0x20e658,0,0x20);
  if (local_2c == *(int **)(iVar3 + DAT_0020e8e8)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_2c + local_2c[3];
  }
  QString::toLocal8Bit_helper(&local_28,iVar3,local_2c[1]);
  system((char *)((int)local_28 + local_28[3]));
  if (*local_28 == 0) {
LAB_0020e7d4:
    QArrayData::deallocate(local_28,1,4);
    iVar3 = *local_2c;
    if (iVar3 != 0) goto LAB_0020e6ec;
LAB_0020e7f0:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0020e7d4;
    }
    iVar3 = *local_2c;
    if (iVar3 == 0) goto LAB_0020e7f0;
LAB_0020e6ec:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0020e7f0;
    }
    iVar3 = *local_30;
  }
  if (iVar3 == 0) {
LAB_0020e80c:
    QArrayData::deallocate(local_30,2,4);
    QThread::quit(param_1);
    return;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0020e80c;
  }
  QThread::quit(param_1);
  return;
}

// 0x0020e8ec  DatabaseRunner::getCacheDataList(Global::CacheType, int)
void DatabaseRunner::getCacheDataList(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *local_20;
  int *local_1c;

  local_20 = *(int **)(DAT_0020eac0 + 0x20e900 + DAT_0020eac4);
  iVar2 = QSqlDatabase::isOpen(param_1 + 0x60);
  if (iVar2 != 0) {
    if (param_2 == 1) {
      TableCacheData::queryCacheDataList
                (*(undefined4 *)(param_1 + 0x48),&local_20,param_3);
    }
    else {
      TableCacheData::queryCacheDataList
                (*(undefined4 *)(param_1 + 0x40),&local_20,param_3);
    }
  }
  iVar6 = local_20[3];
  iVar2 = local_20[2];
  QList<cacheDataInfo>::QList(&local_1c,&local_20);
  DatabaseRunner::getCacheDataListResult
            (param_1,iVar6 - iVar2 <= param_3,param_2,&local_1c);
  if (*local_1c == 0) {
LAB_0020ea54:
    iVar2 = local_1c[2];
    piVar4 = local_1c + local_1c[3] + 4;
    while (local_1c + iVar2 + 4 != piVar4) {
      piVar4 = piVar4 + -1;
      operator delete(*piVar4);
    }
    QListData::dispose(local_1c);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020ea54;
  }
  piVar4 = local_20;
  if (*local_20 == 0) {
LAB_0020ea14:
    piVar5 = local_20 + local_20[2] + 4;
    piVar3 = local_20 + local_20[3] + 4;
    while (piVar5 != piVar3) {
      piVar3 = piVar3 + -1;
      operator delete(*piVar3);
    }
    QListData::dispose(piVar4);
    return;
  }
  if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0020ea14;
  }
  return;
}

// 0x0020eac8  DatabaseRunner::removeCacheDataList(Global::CacheType, QList<cacheDataInfo>)
void DatabaseRunner::removeCacheDataList
               (int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_14;

  iVar2 = QSqlDatabase::isOpen(param_1 + 0x60);
  if (iVar2 == 0) {
    return;
  }
  if (param_2 != 1) {
    uVar4 = *(undefined4 *)(param_1 + 0x40);
    QList<cacheDataInfo>::QList(&local_14,param_3);
    TableCacheData::removeCacheDataList(uVar4,&local_14);
    if (*local_14 != 0) {
      if (*local_14 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) {
        return;
      }
    }
    iVar2 = local_14[2];
    piVar3 = local_14 + local_14[3] + 4;
    while (local_14 + iVar2 + 4 != piVar3) {
      piVar3 = piVar3 + -1;
      operator delete(*piVar3);
    }
    QListData::dispose(local_14);
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  QList<cacheDataInfo>::QList(&local_14,param_3);
  TableCacheData::removeCacheDataList(uVar4,&local_14);
  if (*local_14 != 0) {
    if (*local_14 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  iVar2 = local_14[2];
  piVar3 = local_14 + local_14[3] + 4;
  while (local_14 + iVar2 + 4 != piVar3) {
    piVar3 = piVar3 + -1;
    operator delete(*piVar3);
  }
  QListData::dispose(local_14);
  return;
}

// 0x0020ec48  DatabaseRunner::getAirHistoryList(Global::AirType)
void DatabaseRunner::getAirHistoryList(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int local_30;
  int local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  local_30 = *(int *)(DAT_0020eec0 + 0x20ec58 + DAT_0020eec4);
  local_2c = local_30;
  iVar1 = QSqlDatabase::isOpen(param_1 + 0x60);
  if (iVar1 != 0) {
    switch(param_2) {
    case 4:
      TableAirData::queryAirHistoryHourlyList
                (*(undefined4 *)(param_1 + 0x28),&local_30);
      TableAirData::queryAirHistoryDailyList
                (*(undefined4 *)(param_1 + 0x28),&local_2c);
      break;
    case 5:
      TableAirData::queryAirHistoryHourlyList
                (*(undefined4 *)(param_1 + 0x30),&local_30);
      TableAirData::queryAirHistoryDailyList
                (*(undefined4 *)(param_1 + 0x30),&local_2c);
      break;
    case 6:
      break;
    case 7:
      TableAirData::queryAirHistoryHourlyList
                (*(undefined4 *)(param_1 + 0x18),&local_30);
      TableAirData::queryAirHistoryDailyList
                (*(undefined4 *)(param_1 + 0x18),&local_2c);
      break;
    case 8:
      break;
    case 9:
      break;
    case 10:
      TableAirData::queryAirHistoryHourlyList
                (*(undefined4 *)(param_1 + 8),&local_30);
      TableAirData::queryAirHistoryDailyList
                (*(undefined4 *)(param_1 + 8),&local_2c);
      break;
    case 0xb:
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      TableAirData::queryAirHistoryHourlyList
                (*(undefined4 *)(param_1 + 0x10),&local_30);
      TableAirData::queryAirHistoryDailyList
                (*(undefined4 *)(param_1 + 0x10),&local_2c);
      break;
    case 0x10:
      break;
    case 0x11:
      break;
    case 0x12:
      break;
    case 0x13:
      break;
    case 0x14:
      TableAirData::queryAirHistoryHourlyList
                (*(undefined4 *)(param_1 + 0x38),&local_30);
      TableAirData::queryAirHistoryDailyList
                (*(undefined4 *)(param_1 + 0x38),&local_2c);
      break;
    case 0x15:
      TableAirData::queryAirHistoryHourlyList
                (*(undefined4 *)(param_1 + 0x20),&local_30);
      TableAirData::queryAirHistoryDailyList
                (*(undefined4 *)(param_1 + 0x20),&local_2c);
    }
  }
  if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) == 0x60) {
    bVar2 = *(int *)(local_2c + 0xc) - *(int *)(local_2c + 8) == 0x1e;
  }
  else {
    bVar2 = false;
  }
  QList<airHistoryHourlyInfo>::QList(auStack_28,&local_30);
  QList<airHistoryDailyInfo>::QList(auStack_24,&local_2c);
  DatabaseRunner::getAirHistoryListResult
            (param_1,bVar2,param_2,auStack_28,auStack_24);
  QList<airHistoryDailyInfo>::~QList(auStack_24);
  QList<airHistoryHourlyInfo>::~QList(auStack_28);
  QList<airHistoryDailyInfo>::~QList(&local_2c);
  QList<airHistoryHourlyInfo>::~QList(&local_30);
  return;
}

// 0x0020eec8  DatabaseRunner::removeMiioCacheList(QList<airHistoryHourlyInfo>, QList<airHistoryDailyInfo>)
void DatabaseRunner::removeMiioCacheList
               (int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  local_78 = *(undefined4 *)(DAT_0020f420 + 0x20eedc + DAT_0020f424);
  local_74 = local_78;
  local_70 = local_78;
  local_6c = local_78;
  local_68 = local_78;
  local_64 = local_78;
  local_60 = local_78;
  local_5c = local_78;
  local_58 = local_78;
  local_54 = local_78;
  iVar1 = QSqlDatabase::isOpen(param_1 + 0x60);
  if (iVar1 != 0) {
    iVar3 = *param_2;
    iVar6 = *(int *)(iVar3 + 8);
    iVar1 = *(int *)(iVar3 + 0xc) - iVar6;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        switch(**(undefined4 **)(iVar3 + (iVar4 + iVar6 + 4) * 4)) {
        case 4:
          puVar2 = &local_74;
          goto LAB_0020eff8;
        case 5:
          puVar2 = &local_70;
          goto LAB_0020eff8;
        case 6:
          break;
        case 7:
          puVar2 = &local_68;
          goto LAB_0020eff8;
        case 8:
          break;
        case 9:
          break;
        case 10:
          puVar2 = &local_78;
          goto LAB_0020eff8;
        case 0xb:
          break;
        case 0xc:
          break;
        case 0xd:
          break;
        case 0xe:
          break;
        case 0xf:
          puVar2 = &local_6c;
LAB_0020eff8:
          QList<airHistoryHourlyInfo>::append(puVar2);
          iVar3 = *param_2;
          iVar6 = *(int *)(iVar3 + 8);
          iVar1 = *(int *)(iVar3 + 0xc) - iVar6;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    local_80 = &local_68;
    local_84 = &local_6c;
    local_88 = &local_70;
    local_8c = &local_74;
    local_90 = &local_78;
    iVar3 = *param_3;
    iVar6 = *(int *)(iVar3 + 8);
    iVar1 = *(int *)(iVar3 + 0xc) - iVar6;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        switch(**(undefined4 **)(iVar3 + (iVar4 + iVar6 + 4) * 4)) {
        case 4:
          QList<airHistoryDailyInfo>::append(&local_60);
          goto LAB_0020f0d4;
        case 5:
          QList<airHistoryDailyInfo>::append(&local_5c);
          goto LAB_0020f0d4;
        case 6:
          break;
        case 7:
          QList<airHistoryDailyInfo>::append(&local_54);
          goto LAB_0020f0d4;
        case 8:
          break;
        case 9:
          break;
        case 10:
          QList<airHistoryDailyInfo>::append(&local_64);
          goto LAB_0020f0d4;
        case 0xb:
          break;
        case 0xc:
          break;
        case 0xd:
          break;
        case 0xe:
          break;
        case 0xf:
          QList<airHistoryDailyInfo>::append(&local_58);
LAB_0020f0d4:
          iVar3 = *param_3;
          iVar6 = *(int *)(iVar3 + 8);
          iVar1 = *(int *)(iVar3 + 0xc) - iVar6;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    uVar5 = *(undefined4 *)(param_1 + 8);
    QList<airHistoryDailyInfo>::QList(auStack_50,&local_64);
    TableAirData::removeMiioCacheDailyList(uVar5,auStack_50);
    QList<airHistoryDailyInfo>::~QList(auStack_50);
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    QList<airHistoryDailyInfo>::QList(auStack_4c,&local_60);
    TableAirData::removeMiioCacheDailyList(uVar5,auStack_4c);
    QList<airHistoryDailyInfo>::~QList(auStack_4c);
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    QList<airHistoryDailyInfo>::QList(auStack_48,&local_5c);
    TableAirData::removeMiioCacheDailyList(uVar5,auStack_48);
    QList<airHistoryDailyInfo>::~QList(auStack_48);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    QList<airHistoryDailyInfo>::QList(auStack_44,&local_58);
    TableAirData::removeMiioCacheDailyList(uVar5,auStack_44);
    QList<airHistoryDailyInfo>::~QList(auStack_44);
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    QList<airHistoryDailyInfo>::QList(auStack_40,&local_54);
    TableAirData::removeMiioCacheDailyList(uVar5,auStack_40);
    QList<airHistoryDailyInfo>::~QList(auStack_40);
    uVar5 = *(undefined4 *)(param_1 + 8);
    QList<airHistoryHourlyInfo>::QList(auStack_3c,local_90);
    TableAirData::removeMiioCacheHourlyList(uVar5,auStack_3c);
    QList<airHistoryHourlyInfo>::~QList(auStack_3c);
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    QList<airHistoryHourlyInfo>::QList(auStack_38,local_8c);
    TableAirData::removeMiioCacheHourlyList(uVar5,auStack_38);
    QList<airHistoryHourlyInfo>::~QList(auStack_38);
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    QList<airHistoryHourlyInfo>::QList(auStack_34,local_88);
    TableAirData::removeMiioCacheHourlyList(uVar5,auStack_34);
    QList<airHistoryHourlyInfo>::~QList(auStack_34);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    QList<airHistoryHourlyInfo>::QList(auStack_30,local_84);
    TableAirData::removeMiioCacheHourlyList(uVar5,auStack_30);
    QList<airHistoryHourlyInfo>::~QList(auStack_30);
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    QList<airHistoryHourlyInfo>::QList(auStack_2c,local_80);
    TableAirData::removeMiioCacheHourlyList(uVar5,auStack_2c);
    QList<airHistoryHourlyInfo>::~QList(auStack_2c);
  }
  local_80 = &local_68;
  local_84 = &local_6c;
  local_88 = &local_70;
  local_8c = &local_74;
  local_90 = &local_78;
  QList<airHistoryDailyInfo>::~QList(&local_54);
  QList<airHistoryDailyInfo>::~QList(&local_58);
  QList<airHistoryDailyInfo>::~QList(&local_5c);
  QList<airHistoryDailyInfo>::~QList(&local_60);
  QList<airHistoryDailyInfo>::~QList(&local_64);
  QList<airHistoryHourlyInfo>::~QList(local_80);
  QList<airHistoryHourlyInfo>::~QList(local_84);
  QList<airHistoryHourlyInfo>::~QList(local_88);
  QList<airHistoryHourlyInfo>::~QList(local_8c);
  QList<airHistoryHourlyInfo>::~QList(local_90);
  return;
}

// 0x0020f428  DatabaseRunner::getMiioCacheList(int)
void DatabaseRunner::getMiioCacheList(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar2 = *(undefined4 *)(DAT_0020f6e0 + 0x20f438 + DAT_0020f6e4);
  local_30 = uVar2;
  local_2c = uVar2;
  iVar1 = QSqlDatabase::isOpen(param_1 + 0x60);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_28 = uVar2;
    iVar1 = TableAirData::queryMiioCacheDailyList
                      (*(undefined4 *)(param_1 + 8),&local_28,param_2);
    if (iVar1 != 0) {
      QList<airHistoryDailyInfo>::operator+=(&local_2c,&local_28);
    }
    iVar1 = TableAirData::queryMiioCacheDailyList
                      (*(undefined4 *)(param_1 + 0x28),&local_28,param_2);
    if (iVar1 != 0) {
      QList<airHistoryDailyInfo>::operator+=(&local_2c,&local_28);
    }
    iVar1 = TableAirData::queryMiioCacheDailyList
                      (*(undefined4 *)(param_1 + 0x30),&local_28,param_2);
    if (iVar1 != 0) {
      QList<airHistoryDailyInfo>::operator+=(&local_2c,&local_28);
    }
    iVar1 = TableAirData::queryMiioCacheDailyList
                      (*(undefined4 *)(param_1 + 0x10),&local_28,param_2);
    if (iVar1 != 0) {
      QList<airHistoryDailyInfo>::operator+=(&local_2c,&local_28);
    }
    iVar1 = TableAirData::queryMiioCacheDailyList
                      (*(undefined4 *)(param_1 + 0x18),&local_28,param_2);
    if (iVar1 != 0) {
      QList<airHistoryDailyInfo>::operator+=(&local_2c,&local_28);
    }
    local_24 = uVar2;
    iVar1 = TableAirData::queryMiioCacheHourlyList
                      (*(undefined4 *)(param_1 + 8),&local_24,param_2);
    if (iVar1 != 0) {
      QList<airHistoryHourlyInfo>::operator+=(&local_30,&local_24);
    }
    iVar1 = TableAirData::queryMiioCacheHourlyList
                      (*(undefined4 *)(param_1 + 0x28),&local_24,param_2);
    if (iVar1 != 0) {
      QList<airHistoryHourlyInfo>::operator+=(&local_30,&local_24);
    }
    iVar1 = TableAirData::queryMiioCacheHourlyList
                      (*(undefined4 *)(param_1 + 0x30),&local_24,param_2);
    if (iVar1 != 0) {
      QList<airHistoryHourlyInfo>::operator+=(&local_30,&local_24);
    }
    iVar1 = TableAirData::queryMiioCacheHourlyList
                      (*(undefined4 *)(param_1 + 0x10),&local_24,param_2);
    if (iVar1 != 0) {
      QList<airHistoryHourlyInfo>::operator+=(&local_30,&local_24);
    }
    iVar1 = TableAirData::queryMiioCacheHourlyList
                      (*(undefined4 *)(param_1 + 0x18),&local_24,param_2);
    if (iVar1 != 0) {
      QList<airHistoryHourlyInfo>::operator+=(&local_30,&local_24);
    }
    uVar2 = 1;
    QList<airHistoryHourlyInfo>::~QList(&local_24);
    QList<airHistoryDailyInfo>::~QList(&local_28);
  }
  QList<airHistoryHourlyInfo>::QList(&local_28,&local_30);
  QList<airHistoryDailyInfo>::QList(&local_24,&local_2c);
  DatabaseRunner::getMiioCacheListResult
            (param_1,uVar2,&local_28,&local_24);
  QList<airHistoryDailyInfo>::~QList(&local_24);
  QList<airHistoryHourlyInfo>::~QList(&local_28);
  QList<airHistoryDailyInfo>::~QList(&local_2c);
  QList<airHistoryHourlyInfo>::~QList(&local_30);
  return;
}

// 0x0020f6e8  DatabaseRunner::DatabaseRunner(QObject*)
int * DatabaseRunner::DatabaseRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_00210124;
  QThread::QThread();
  iVar6 = iVar6 + 0x20f704;
  iVar4 = *(int *)(iVar6 + DAT_00210128);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar4 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  QSqlDatabase::QSqlDatabase(param_1 + 0x18);
  iVar2 = operator new(0x14);
  TableAirData::TableAirData(iVar2,10,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0021012c;
  puVar3[3] = iVar2;
  uVar7 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar4 = operator new(0x14);
  TableAirData::TableAirData(iVar4,0xf,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[5];
  param_1[4] = iVar4;
  param_1[5] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar4 = operator new(0x14);
  TableAirData::TableAirData(iVar4,7,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[7];
  param_1[6] = iVar4;
  param_1[7] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar4 = operator new(0x14);
  TableAirData::TableAirData(iVar4,0x15,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[9];
  param_1[8] = iVar4;
  param_1[9] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar4 = operator new(0x14);
  TableAirData::TableAirData(iVar4,4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[0xb];
  param_1[10] = iVar4;
  param_1[0xb] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar4 = operator new(0x14);
  TableAirData::TableAirData(iVar4,5,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[0xd];
  param_1[0xc] = iVar4;
  param_1[0xd] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar4 = operator new(0x14);
  TableAirData::TableAirData(iVar4,0x14,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[0xf];
  param_1[0xe] = iVar4;
  param_1[0xf] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar2 = operator new(0x10);
  TableCacheData::TableCacheData(iVar2,0,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00210130;
  puVar3[3] = iVar2;
  uVar7 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[0x11];
  param_1[0x10] = iVar2;
  param_1[0x11] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar4 = operator new(0x10);
  TableCacheData::TableCacheData(iVar4,1,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[0x13];
  param_1[0x12] = iVar4;
  param_1[0x13] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar2 = operator new(0xc);
  TableConfig::TableConfig(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00210134;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[0x15];
  param_1[0x14] = iVar2;
  param_1[0x15] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00210138;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[0x17];
  param_1[0x16] = iVar2;
  param_1[0x17] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
      iVar2 = param_1[0x16];
    }
    else {
      iVar2 = param_1[0x16];
    }
  }
  QTimer::setInterval(iVar2,3600000);
  local_38 = *(undefined4 *)(iVar6 + DAT_0021013c);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_00210140);
  iVar9 = param_1[0x16];
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00210144;
  *puVar3 = 1;
  iVar2 = DAT_00210148;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_30;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_3c,iVar9,&local_38,param_1,&local_30,puVar3,0,0,*(undefined4 *)(iVar6 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_3c);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x0021014c  DatabaseRunner::getInstance()
int * DatabaseRunner::getInstance(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  iVar7 = DAT_00210244 + 0x210160;
  piVar6 = *(int **)(iVar7 + DAT_00210248);
  if (*piVar6 == 0) {
    iVar3 = operator new(100);
    DatabaseRunner::DatabaseRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_0021024c;
    puVar4[3] = iVar3;
    puVar4[2] = *(undefined4 *)(iVar7 + iVar2);
    puVar4[1] = 1;
    *puVar4 = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1,1,in_r3)
    ;
    piVar8 = (int *)piVar6[1];
    *piVar6 = iVar3;
    piVar6[1] = (int)puVar4;
    if (piVar8 != (int *)0x0) {
      piVar5 = piVar8 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        (*(code *)piVar8[2])(piVar8);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        operator delete(piVar8);
      }
    }
  }
  return piVar6;
}

// 0x0029fb9c  DatabaseRunner::metaObject() const
undefined4 DatabaseRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029fbc4 + 0x29fbb0 + DAT_0029fbc8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029fbcc  DatabaseRunner::getAirHistoryListResult(bool, Global::AirType, QList<airHistoryHourlyInfo>, QList<airHistoryDailyInfo>)
void DatabaseRunner::getAirHistoryListResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 local_30;
  undefined1 local_29 [5];
  undefined4 local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = (undefined1 *)&local_30;
  local_20 = local_29;
  local_14 = param_5;
  local_24 = 0;
  local_30 = param_3;
  local_29[0] = param_2;
  local_18 = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029fc24 + 0x29fbe0 + DAT_0029fc28),0,&local_24);
  return;
}

// 0x0029fc2c  DatabaseRunner::getCacheDataListResult(bool, Global::CacheType, QList<cacheDataInfo>)
void DatabaseRunner::getCacheDataListResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined1 local_19;
  undefined4 local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;

  local_10 = (undefined1 *)&local_20;
  local_14 = &local_19;
  local_18 = 0;
  local_20 = param_3;
  local_19 = param_2;
  local_c = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029fc7c + 0x29fc40 + DAT_0029fc80),1,&local_18);
  return;
}

// 0x0029fc84  DatabaseRunner::getMiioCacheListResult(bool, QList<airHistoryHourlyInfo>, QList<airHistoryDailyInfo>)
void DatabaseRunner::getMiioCacheListResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_19;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = &local_19;
  local_18 = 0;
  local_19 = param_2;
  local_10 = param_3;
  local_c = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029fcd0 + 0x29fc98 + DAT_0029fcd4),2,&local_18);
  return;
}

// 0x0029fcd8  DatabaseRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void DatabaseRunner::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int **local_70 [18];
  undefined1 auStack_28 [4];
  int *local_24 [2];

  iVar8 = DAT_002a00c8 + 0x29fcf0;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar3 = (int *)param_4[1];
    iVar4 = *piVar3;
    if (iVar4 == *(int *)(iVar8 + DAT_002a00cc)) {
      uVar5 = 0;
      if (piVar3[1] != 0) {
        return;
      }
    }
    else {
      if (iVar4 != *(int *)(iVar8 + DAT_002a00d0)) {
        if (iVar4 != *(int *)(iVar8 + DAT_002a00d4)) {
          return;
        }
        if (piVar3[1] == 0) {
          *(undefined4 *)*param_4 = 2;
          return;
        }
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar5 = 1;
    }
    *(undefined4 *)*param_4 = uVar5;
    return;
  }
  switch(param_3) {
  case 0:
    uVar1 = *(undefined1 *)param_4[1];
    uVar5 = *(undefined4 *)param_4[2];
    QList<airHistoryHourlyInfo>::QList(auStack_28,param_4[3]);
    QList<airHistoryDailyInfo>::QList(local_24,param_4[4]);
    local_70[0] = local_24;
    DatabaseRunner::getAirHistoryListResult
              (param_1,uVar1,uVar5,auStack_28);
    goto LAB_0029fd80;
  case 1:
    uVar1 = *(undefined1 *)param_4[1];
    uVar5 = *(undefined4 *)param_4[2];
    QList<cacheDataInfo>::QList(local_24,param_4[3]);
    DatabaseRunner::getCacheDataListResult
              (param_1,uVar1,uVar5,local_24);
    if (*local_24[0] != 0) {
      if (*local_24[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_24[0];
        bVar2 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar2);
      *local_24[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 != 0) {
        return;
      }
    }
    iVar8 = local_24[0][2];
    piVar3 = local_24[0] + local_24[0][3] + 4;
    while (local_24[0] + iVar8 + 4 != piVar3) {
      piVar3 = piVar3 + -1;
      operator delete(*piVar3);
    }
    QListData::dispose(local_24[0]);
    break;
  case 2:
    uVar1 = *(undefined1 *)param_4[1];
    QList<airHistoryHourlyInfo>::QList(auStack_28,param_4[2]);
    QList<airHistoryDailyInfo>::QList(local_24,param_4[3]);
    DatabaseRunner::getMiioCacheListResult
              (param_1,uVar1,auStack_28,local_24);
    goto LAB_0029fd80;
  case 3:
    DatabaseRunner::clearDatabase();
    break;
  case 4:
    DatabaseRunner::saveAirData
              (*(undefined4 *)param_4[3],param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]
              );
    break;
  case 5:
    DatabaseRunner::getAirHistoryList(param_1,*(undefined4 *)param_4[1]);
    break;
  case 6:
    puVar6 = (undefined4 *)param_4[3];
    uVar7 = *(undefined4 *)param_4[1];
    uVar5 = *(undefined4 *)param_4[2];
    memcpy(local_70,puVar6 + 1,0x48);
    DatabaseRunner::saveCacheData
              (param_1,uVar7,uVar5,*puVar6);
    break;
  case 7:
    DatabaseRunner::getCacheDataList
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 8:
    uVar5 = *(undefined4 *)param_4[1];
    QList<cacheDataInfo>::QList(local_24,param_4[2]);
    DatabaseRunner::removeCacheDataList
              (param_1,uVar5,local_24);
    if (*local_24[0] != 0) {
      if (*local_24[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_24[0];
        bVar2 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar2);
      *local_24[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 != 0) {
        return;
      }
    }
    iVar8 = local_24[0][2];
    piVar3 = local_24[0] + local_24[0][3] + 4;
    while (local_24[0] + iVar8 + 4 != piVar3) {
      piVar3 = piVar3 + -1;
      operator delete(*piVar3);
    }
    QListData::dispose(local_24[0]);
    break;
  case 9:
    DatabaseRunner::getMiioCacheList(param_1,*(undefined4 *)param_4[1]);
    break;
  case 10:
    DatabaseRunner::getMiioCacheList(param_1,10);
    break;
  case 0xb:
    QList<airHistoryHourlyInfo>::QList(auStack_28,param_4[1]);
    QList<airHistoryDailyInfo>::QList(local_24,param_4[2]);
    DatabaseRunner::removeMiioCacheList
              (param_1,auStack_28,local_24);
LAB_0029fd80:
    QList<airHistoryDailyInfo>::~QList(local_24);
    QList<airHistoryHourlyInfo>::~QList(auStack_28);
    break;
  case 0xc:
    DatabaseRunner::deleteDatas();
  }
  return;
}

// 0x002a00d8  DatabaseRunner::qt_metacast(char const*)
undefined4
DatabaseRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a0124 + 0x2a02fc));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a0128  DatabaseRunner::qt_metacall(QMetaObject::Call, int, void**)
int DatabaseRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xd) {
        DatabaseRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0xd) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0xd;
  }
  return iVar1;
}

// 0x002a0194  DatabaseRunner::~DatabaseRunner()
int * DatabaseRunner::~DatabaseRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  *param_1 = *(int *)(DAT_002a06a0 + 0x2a01ac + DAT_002a06a4) + 8;
  QSqlDatabase::~QSqlDatabase(param_1 + 0x18);
  piVar4 = (int *)param_1[0x17];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x15];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x13];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x11];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xf];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xd];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xb];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[9];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[7];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x002a06a8  DatabaseRunner::~DatabaseRunner()
int * DatabaseRunner::~DatabaseRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  *param_1 = *(int *)(DAT_002a0bac + 0x2a06c0 + DAT_002a0bb0) + 8;
  QSqlDatabase::~QSqlDatabase(param_1 + 0x18);
  piVar4 = (int *)param_1[0x17];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x15];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x13];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x11];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xf];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xd];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xb];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[9];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[7];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QThread::~QThread(param_1);
  return param_1;
}
