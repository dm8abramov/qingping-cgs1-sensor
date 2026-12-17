// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00159288  TVOCRunner::saveBaseline()
void TVOCRunner::saveBaseline(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_6c;
  int *local_68;
  undefined1 auStack_64 [4];
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48 [4];
  int *local_38;
  int *local_34;

  local_58 = *(int **)(DAT_00159e44 + 0x15929c);
  iVar5 = DAT_00159e48 + 0x1592ac;
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_50 = (int *)QString::fromAscii_helper(DAT_00159e4c + 0x1592e8,0xc);
  LOG::LOG(&local_38,&local_58,&local_50);
  local_48[0] = (int *)QString::fromAscii_helper(DAT_00159e50 + 0x159318,0x17);
  LOG::info(&local_38,local_48);
  if (*local_48[0] == 0) {
LAB_001599f0:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001599f0;
  }
  if (*local_34 == 0) {
LAB_001599e0:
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
    if (iVar3 + -1 == 0) goto LAB_001599e0;
  }
  if (*local_38 == 0) {
LAB_00159984:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_50;
    if (iVar3 != 0) goto LAB_001593fc;
LAB_001599a0:
    QArrayData::deallocate(local_50,2,4);
    iVar3 = *local_58;
    if (iVar3 == 0) goto LAB_001599bc;
LAB_0015943c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001599bc;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 8);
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
      if (iVar3 + -1 == 0) goto LAB_00159984;
    }
    iVar3 = *local_50;
    if (iVar3 == 0) goto LAB_001599a0;
LAB_001593fc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001599a0;
    }
    iVar3 = *local_58;
    if (iVar3 != 0) goto LAB_0015943c;
LAB_001599bc:
    QArrayData::deallocate(local_58,2,4);
    iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 8);
  }
  if (iVar3 < 0) {
    QTimer::start();
  }
  local_6c = *(int **)(iVar5 + DAT_00159e54);
  iVar3 = TVOCAPI::updateBaseline(*(undefined4 *)(param_1 + 0x2c),&local_6c);
  if (iVar3 == 0) {
    local_58 = *(int **)(DAT_00159e70 + 0x1597a4);
    if (1 < *local_58 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_00159e74 + 0x1597e0,0xc);
    LOG::LOG(&local_50,&local_58,local_48);
    local_38 = (int *)QString::fromAscii_helper(DAT_00159e78 + 0x159804,0x2e);
    LOG::error(&local_50,&local_38);
    if (*local_38 == 0) {
LAB_00159a00:
      QArrayData::deallocate(local_38,2,4);
      iVar5 = *local_4c;
      if (iVar5 != 0) goto LAB_00159864;
LAB_00159a1c:
      QArrayData::deallocate(local_4c,2,4);
      iVar5 = *local_50;
      if (iVar5 == 0) goto LAB_00159a38;
LAB_001598a4:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00159a38;
      }
      iVar5 = *local_48[0];
      if (iVar5 != 0) goto LAB_001598e4;
LAB_00159a54:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00159a00;
      }
      iVar5 = *local_4c;
      if (iVar5 == 0) goto LAB_00159a1c;
LAB_00159864:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00159a1c;
      }
      iVar5 = *local_50;
      if (iVar5 != 0) goto LAB_001598a4;
LAB_00159a38:
      QArrayData::deallocate(local_50,2,4);
      iVar5 = *local_48[0];
      if (iVar5 == 0) goto LAB_00159a54;
LAB_001598e4:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00159a54;
      }
    }
    if (*local_58 != 0) {
      if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00159954;
      }
      goto LAB_00159750;
    }
LAB_00159954:
    QArrayData::deallocate(local_58,2,4);
    iVar5 = *local_6c;
  }
  else {
    local_50 = *(int **)(DAT_00159e58 + 0x1594ac);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_00159e5c + 0x1594e8,0xc);
    LOG::LOG(&local_60,&local_50,local_48);
    local_38 = (int *)QString::fromAscii_helper(DAT_00159e60 + 0x159514,0x1a);
    QString::arg(&local_68,&local_38,&local_6c,0,0x20);
    LOG::info(&local_60,&local_68);
    if (*local_68 == 0) {
LAB_00159a64:
      QArrayData::deallocate(local_68,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_00159594;
LAB_00159a80:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_5c;
      if (iVar3 == 0) goto LAB_00159a9c;
LAB_001595d4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_5c;
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00159a9c;
      }
      iVar3 = *local_60;
      if (iVar3 != 0) goto LAB_00159614;
LAB_00159ab8:
      QArrayData::deallocate(local_60,2,4);
      iVar3 = *local_48[0];
      if (iVar3 == 0) goto LAB_00159ad4;
LAB_00159654:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00159ad4;
      }
      iVar3 = *local_50;
      if (iVar3 != 0) goto LAB_00159694;
LAB_00159af0:
      QArrayData::deallocate(local_50,2,4);
      iVar3 = *(int *)(param_1 + 0x18);
    }
    else {
      if (*local_68 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_68;
          bVar1 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar1);
        *local_68 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00159a64;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_00159a80;
LAB_00159594:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00159a80;
      }
      iVar3 = *local_5c;
      if (iVar3 != 0) goto LAB_001595d4;
LAB_00159a9c:
      QArrayData::deallocate(local_5c,2,4);
      iVar3 = *local_60;
      if (iVar3 == 0) goto LAB_00159ab8;
LAB_00159614:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00159ab8;
      }
      iVar3 = *local_48[0];
      if (iVar3 != 0) goto LAB_00159654;
LAB_00159ad4:
      QArrayData::deallocate(local_48[0],2,4);
      iVar3 = *local_50;
      if (iVar3 == 0) goto LAB_00159af0;
LAB_00159694:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00159af0;
      }
      iVar3 = *(int *)(param_1 + 0x18);
    }
    if (iVar3 == 0x2003) {
      local_50 = *(int **)(DAT_00159e7c + 0x159b18);
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_48[0] = (int *)QString::fromAscii_helper(DAT_00159e80 + 0x159b54,0xc);
      LOG::LOG(&local_58,&local_50,local_48);
      local_38 = (int *)QString::fromAscii_helper(DAT_00159e84 + 0x159b78,0xc);
      LOG::info(&local_58,&local_38);
      if (*local_38 == 0) {
LAB_00159d14:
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
        if (iVar3 + -1 == 0) goto LAB_00159d14;
      }
      if (*local_54 == 0) {
LAB_00159d04:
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
        if (iVar3 + -1 == 0) goto LAB_00159d04;
      }
      if (*local_58 == 0) {
LAB_00159cf4:
        QArrayData::deallocate(local_58,2,4);
      }
      else if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00159cf4;
      }
      if (*local_48[0] == 0) {
LAB_00159ce4:
        QArrayData::deallocate(local_48[0],2,4);
      }
      else if (*local_48[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00159ce4;
      }
      if (*local_50 == 0) {
LAB_00159d24:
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
        if (iVar3 + -1 == 0) goto LAB_00159d24;
      }
      *(undefined4 *)(param_1 + 0x18) = 0x2002;
      AirRunner::updateState(param_1,0xf,0x2002,0);
    }
    QVariant::QVariant(local_48,&local_6c);
    uVar4 = *(undefined4 *)(iVar5 + DAT_00159e64);
    QSettings::setValue(uVar4,DAT_00159e68 + 0x1596fc,local_48);
    QVariant::~QVariant(local_48);
    QDateTime::currentDateTime(auStack_64);
    uVar2 = QDateTime::toTime_t(auStack_64);
    QVariant::QVariant(&local_38,uVar2);
    QSettings::setValue(uVar4,DAT_00159e6c + 0x159744,&local_38);
    QVariant::~QVariant(&local_38);
    QDateTime::~QDateTime(auStack_64);
LAB_00159750:
    iVar5 = *local_6c;
  }
  if (iVar5 == 0) {
LAB_00159970:
    QArrayData::deallocate(local_6c,2,4);
    return;
  }
  if (iVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00159970;
  }
  return;
}

// 0x00159e88  TVOCRunner::cleanBaseline()
void TVOCRunner::cleanBaseline(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_0015a3a8 + 0x159e9c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0015a3ac + 0x159ef0,0xd);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0015a3b0 + 0x159f14,0xe);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0015a088:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_1c;
    if (iVar2 != 0) goto LAB_00159f78;
LAB_0015a0a4:
    QArrayData::deallocate(local_1c,2,4);
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_0015a0c0;
LAB_00159fb8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015a0c0;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00159ff8;
LAB_0015a0dc:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_0015a0f8;
LAB_0015a038:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015a0f8;
    }
  }
  else {
    if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015a088;
    }
    iVar2 = *local_1c;
    if (iVar2 == 0) goto LAB_0015a0a4;
LAB_00159f78:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015a0a4;
    }
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_00159fb8;
LAB_0015a0c0:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0015a0dc;
LAB_00159ff8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015a0dc;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_0015a038;
LAB_0015a0f8:
    QArrayData::deallocate(local_2c,2,4);
  }
  TVOCAPI::initBaseline(*(undefined4 *)(param_1 + 0x2c));
  if ((*(int *)(param_1 + 0x18) != 0x2003) || (*(int *)(*(int *)(param_1 + 0x50) + 8) < 0)) {
    return;
  }
  local_2c = *(int **)(DAT_0015a3b4 + 0x15a124);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0015a3b8 + 0x15a174,0xd);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0015a3bc + 0x15a18c,0xf);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0015a34c:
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
    if (iVar2 + -1 == 0) goto LAB_0015a34c;
  }
  if (*local_1c == 0) {
LAB_0015a33c:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015a33c;
  }
  if (*local_20 == 0) {
LAB_0015a2ec:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_0015a26c;
LAB_0015a308:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
  }
  else {
    if (*local_20 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015a2ec;
    }
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0015a308;
LAB_0015a26c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015a308;
    }
    iVar2 = *local_2c;
  }
  if (iVar2 == 0) {
LAB_0015a324:
    QArrayData::deallocate(local_2c,2,4);
    QTimer::start(*(undefined4 *)(param_1 + 0x50));
  }
  else {
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015a324;
    }
    QTimer::start(*(undefined4 *)(param_1 + 0x50));
  }
  return;
}

// 0x0015a3c0  TVOCRunner::run()
void TVOCRunner::run(int *param_1)

{
  if (param_1[6] == 0x2003) {
    (**(code **)(*param_1 + 0x3c))();
  }
  else {
    if (param_1[6] != 0x2001) {
      param_1[6] = 0x2004;
      AirRunner::updateState(param_1,0xf,0x2004,0);
      param_1[0xd] = DAT_0015a484;
      AirRunner::updateValue(param_1,0xf);
      QThread::exec(param_1);
      return;
    }
    param_1[6] = 0x2003;
    AirRunner::updateState
              (param_1,0xf,0x2003,*(int *)(param_1[4] + 0xc) / 1000);
    QTimer::start(param_1[0x12]);
    QTimer::start(param_1[4]);
  }
  QTimer::start(param_1[2]);
  (**(code **)(*param_1 + 0x34))(param_1);
  QThread::exec(param_1);
  return;
}

// 0x0015a488  TVOCRunner::refreshValue()
void TVOCRunner::refreshValue(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float local_1c [2];

  fVar1 = DAT_0015a580;
  local_1c[0] = DAT_0015a580;
  iVar2 = TVOCAPI::updateValue
                    (*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                     *(undefined4 *)(param_1 + 0x2c),local_1c);
  if ((iVar2 == 0) || (local_1c[0] == fVar1)) {
    iVar2 = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(param_1 + 0x1c) = iVar2;
    if (5 < iVar2) {
      if ((*(uint *)(param_1 + 0x18) & 0xfffffffd) != 0x2001) {
        *(undefined4 *)(param_1 + 0x18) = 0x2004;
        AirRunner::updateState(param_1,0xf,0x2004,0);
      }
      *(float *)(param_1 + 0x34) = DAT_0015a580;
      AirRunner::updateValue(param_1,0xf);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar3 = AirRunner::offsetValue(param_1,0);
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    AirRunner::updateValue(param_1,0xf);
    if (*(int *)(param_1 + 0x18) == 0x2004) {
      *(undefined4 *)(param_1 + 0x18) = 0x2002;
      AirRunner::updateState(param_1,0xf,0x2002,0);
    }
  }
  return;
}

// 0x0015a584  TVOCRunner::prepareTimeout()
void TVOCRunner::prepareTimeout(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if ((*(uint *)(param_1 + 0x18) & 0xfffffffd) != 0x2001) {
    return;
  }
  local_2c = *(int **)(DAT_0015a830 + 0x15a5ac);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0015a834 + 0x15a60c,0xe);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0015a838 + 0x15a620,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0015a7e4:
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
    if (iVar2 + -1 == 0) goto LAB_0015a7e4;
  }
  if (*local_1c == 0) {
LAB_0015a7d4:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015a7d4;
  }
  if (*local_20 == 0) {
LAB_0015a7c4:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015a7c4;
  }
  if (*local_28 == 0) {
LAB_0015a7b4:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015a7b4;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0015a774;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0015a774;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0015a774:
  if (*(int *)(param_1 + 0x18) != 0x2004) {
    *(undefined4 *)(param_1 + 0x18) = 0x2002;
    AirRunner::updateState(param_1,0xf,0x2002,0);
  }
  return;
}

// 0x0015a83c  TVOCRunner::restoreSensor()
void TVOCRunner::restoreSensor(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_3c = *(int **)(DAT_0015abf0 + 0x15a850);
  iVar4 = DAT_0015abf4 + 0x15a860;
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0015abf8 + 0x15a8cc,0xd);
  LOG::LOG(&local_30,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_0015abfc + 0x15a8d0,0x15);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_0015ab7c:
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
    if (iVar3 + -1 == 0) goto LAB_0015ab7c;
  }
  if (*local_2c == 0) {
LAB_0015ab6c:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0015ab6c;
  }
  if (*local_30 == 0) {
LAB_0015ab24:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_0015a9b4;
LAB_0015ab40:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_3c;
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0015ab24;
    }
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_0015ab40;
LAB_0015a9b4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0015ab40;
    }
    iVar3 = *local_3c;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0015aa24;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0015aa24;
  }
  QArrayData::deallocate(local_3c,2,4);
LAB_0015aa24:
  if (-1 < *(int *)(*(int *)(param_1 + 0x48) + 8)) {
    QTimer::stop();
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 8)) {
    QTimer::stop();
  }
  *(undefined4 *)(param_1 + 0x18) = 0x2003;
  AirRunner::updateState(param_1,0xf,0x2003,0x3840);
  QVariant::QVariant(&local_30,0);
  uVar5 = *(undefined4 *)(iVar4 + DAT_0015ac00);
  QSettings::setValue(uVar5,DAT_0015ac04 + 0x15aa94,&local_30);
  QVariant::~QVariant(&local_30);
  QVariant::QVariant(&local_30,DAT_0015ac08 + 0x15aaa8);
  QSettings::setValue(uVar5,DAT_0015ac0c + 0x15aac0,&local_30);
  QVariant::~QVariant(&local_30);
  QDateTime::currentDateTime(&local_34);
  uVar2 = QDateTime::toTime_t(&local_34);
  QVariant::QVariant(&local_30,uVar2);
  QSettings::setValue(uVar5,DAT_0015ac10 + 0x15ab00,&local_30);
  QVariant::~QVariant(&local_30);
  QDateTime::~QDateTime(&local_34);
  QTimer::start(*(undefined4 *)(param_1 + 0x40));
  QTimer::start(*(undefined4 *)(param_1 + 0x50));
  return;
}

// 0x0015ac14  TVOCRunner::updateTemperature(float)
void TVOCRunner::updateTemperature(float param_1,int param_2)

{
  if (param_1 != DAT_0015ac28) {
    *(float *)(param_2 + 0x38) = param_1;
  }
  return;
}

// 0x0015ac2c  TVOCRunner::updateHumidity(float)
void TVOCRunner::updateHumidity(float param_1,int param_2)

{
  if (param_1 != DAT_0015ac40) {
    *(float *)(param_2 + 0x3c) = param_1;
  }
  return;
}

// 0x0015ac44  TVOCRunner::TVOCRunner(QObject*)
int * TVOCRunner::TVOCRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  int local_118;
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  int *local_108;
  int *local_104;
  undefined1 auStack_100 [4];
  int *local_fc;
  undefined1 auStack_f8 [4];
  int *local_f4;
  int *local_f0;
  int *local_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  int *local_e0;
  int *local_dc;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  int *local_58 [4];
  int *local_48 [4];
  int *local_38 [2];
  undefined4 local_30;

  iVar7 = DAT_0015bbfc;
  AirRunner::AirRunner();
  iVar7 = iVar7 + 0x15ac60;
  iVar4 = *(int *)(iVar7 + DAT_0015bc00);
  param_1[6] = 0x2003;
  param_1[0xf] = 0x425c0000;
  param_1[8] = 0xf;
  param_1[0xd] = 0x47c34f80;
  param_1[0xe] = 0x41c80000;
  *param_1 = iVar4 + 8;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0015bc04;
  puVar3[3] = iVar2;
  uVar13 = *(undefined4 *)(iVar7 + iVar4);
  puVar3[2] = uVar13;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar10 = (int *)param_1[0x13];
  param_1[0x12] = iVar2;
  param_1[0x13] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar2 = param_1[0x12];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[0x12],3600000);
  uVar11 = *(undefined4 *)(iVar7 + DAT_0015bc08);
  local_a4 = 0;
  uVar6 = *(undefined4 *)(iVar7 + DAT_0015bc0c);
  iVar8 = param_1[0x12];
  local_9c = 0;
  local_a8 = uVar11;
  local_a0 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0015bc10;
  *puVar3 = 1;
  iVar2 = DAT_0015bc14;
  uVar12 = *(undefined4 *)(iVar7 + iVar4);
  puVar3[2] = local_a0;
  puVar3[3] = local_9c;
  puVar3[1] = uVar12;
  uVar9 = *(undefined4 *)(iVar7 + iVar2);
  QObject::connectImpl
            (auStack_110,iVar8,&local_a8,param_1,&local_a0,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_110);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar13;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0x11];
  param_1[0x10] = iVar4;
  param_1[0x11] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[0x10];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0x10],900000);
  local_94 = 0;
  local_90 = *(undefined4 *)(iVar7 + DAT_0015bc18);
  iVar4 = param_1[0x10];
  local_8c = 0;
  local_98 = uVar11;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_8c;
  puVar3[2] = local_90;
  *puVar3 = 1;
  puVar3[1] = uVar12;
  QObject::connectImpl
            (auStack_10c,iVar4,&local_98,param_1,&local_90,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_10c);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar13;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0x15];
  param_1[0x14] = iVar4;
  param_1[0x15] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[0x14];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0x14],13500000);
  local_84 = 0;
  local_7c = 0;
  iVar4 = param_1[0x14];
  local_88 = uVar11;
  local_80 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_7c;
  puVar3[2] = local_80;
  *puVar3 = 1;
  puVar3[1] = uVar12;
  uVar15 = 0;
  QObject::connectImpl
            (&local_108,iVar4,&local_88,param_1,&local_80,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_108);
  iVar2 = operator new(0xc);
  TVOCAPI::TVOCAPI(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0015bc1c;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar7 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar10 = (int *)param_1[0xc];
  param_1[0xb] = iVar2;
  param_1[0xc] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
      iVar2 = param_1[0xb];
    }
    else {
      iVar2 = param_1[0xb];
    }
  }
  TVOCAPI::initBaseline(iVar2);
  local_108 = *(int **)(iVar7 + DAT_0015bc20);
  uVar13 = *(undefined4 *)(iVar7 + DAT_0015bc24);
  iVar7 = QSettings::contains(uVar13,DAT_0015bc28 + 0x15b1ac);
  if (iVar7 != 0) {
    local_30 = 0x80000000;
    local_38[0] = (int *)0x0;
    QSettings::value(auStack_78,uVar13,DAT_0015bc2c + 0x15b1e4,local_38);
    QVariant::toString(&local_104,auStack_78);
    piVar5 = local_104;
    piVar10 = local_108;
    local_104 = local_108;
    local_108 = piVar5;
    if (*piVar10 == 0) {
LAB_0015c3bc:
      QArrayData::deallocate(piVar10,2,4);
      QVariant::~QVariant(auStack_78);
      QVariant::~QVariant(local_38);
    }
    else {
      if (*piVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0015c3bc;
      }
      QVariant::~QVariant(auStack_78);
      QVariant::~QVariant(local_38);
    }
  }
  iVar7 = QSettings::contains(uVar13,DAT_0015bc30 + 0x15b278);
  if (iVar7 != 0) {
    local_30 = 0x80000000;
    local_38[0] = (int *)0x0;
    QSettings::value(auStack_68,uVar13,DAT_0015bc34 + 0x15b2ac,local_38);
    local_118 = QVariant::toInt(auStack_68,0);
    QVariant::~QVariant(auStack_68);
    QVariant::~QVariant(local_38);
  }
  piVar10 = (int *)GlobalController::getInstance();
  iVar7 = *(int *)(*piVar10 + 0x80);
  if (local_108[1] == 0) {
    local_58[0] = *(int **)(DAT_0015bc80 + 0x15c1bc);
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0015bc84 + 0x15c238,10);
    LOG::LOG(&local_b8,local_58,local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0015bc88 + 0x15c22c,0xe);
    LOG::info(&local_b8,local_38);
    if (*local_38[0] == 0) {
LAB_0015c438:
      QArrayData::deallocate(local_38[0],2,4);
      iVar4 = *local_b4;
      if (iVar4 != 0) goto LAB_0015c290;
LAB_0015c454:
      QArrayData::deallocate(local_b4,2,4);
      iVar4 = *local_b8;
      if (iVar4 == 0) goto LAB_0015c470;
LAB_0015c2d0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_b8;
          bVar1 = (bool)hasExclusiveAccess(local_b8);
        } while (!bVar1);
        *local_b8 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c470;
      }
      iVar4 = *local_48[0];
      if (iVar4 != 0) goto LAB_0015c310;
LAB_0015c48c:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else {
      if (*local_38[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c438;
      }
      iVar4 = *local_b4;
      if (iVar4 == 0) goto LAB_0015c454;
LAB_0015c290:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_b4;
          bVar1 = (bool)hasExclusiveAccess(local_b4);
        } while (!bVar1);
        *local_b4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c454;
      }
      iVar4 = *local_b8;
      if (iVar4 != 0) goto LAB_0015c2d0;
LAB_0015c470:
      QArrayData::deallocate(local_b8,2,4);
      iVar4 = *local_48[0];
      if (iVar4 == 0) goto LAB_0015c48c;
LAB_0015c310:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c48c;
      }
    }
    if (*local_58[0] == 0) {
LAB_0015c1a0:
      QArrayData::deallocate(local_58[0],2,4);
    }
    else if (*local_58[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = iVar4;
      goto LAB_0015c190;
    }
LAB_0015bef8:
    if (param_1[6] == 0x2001) goto LAB_0015b860;
  }
  else {
    if (iVar7 < local_118) {
      iVar7 = local_118;
    }
    QDateTime::currentDateTime(auStack_100);
    iVar4 = QDateTime::toTime_t(auStack_100);
    QDateTime::~QDateTime(auStack_100);
    if (0x93a7f < iVar4 - iVar7) {
      local_58[0] = *(int **)(DAT_0015bc68 + 0x15bc9c);
      if (1 < *local_58[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = *local_58[0] + 1;
        DataMemoryBarrier(0xf);
      }
      local_48[0] = (int *)QString::fromAscii_helper(DAT_0015bc6c + 0x15bd18,10);
      LOG::LOG(&local_c0,local_58,local_48);
      local_38[0] = (int *)QString::fromAscii_helper(DAT_0015bc70 + 0x15bd10,0x25);
      QDateTime::currentDateTime(auStack_e8);
      uVar6 = QDateTime::toTime_t(auStack_e8);
      uVar9 = CONCAT22(uVar15,0x20);
      QString::arg(&local_ec,local_38,uVar6,0,0,10,uVar9);
      uVar15 = (undefined2)((uint)uVar9 >> 0x10);
      LOG::info(&local_c0,&local_ec);
      if (*local_ec == 0) {
LAB_0015c5cc:
        QArrayData::deallocate(local_ec,2,4);
      }
      else if (*local_ec != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_ec;
          bVar1 = (bool)hasExclusiveAccess(local_ec);
        } while (!bVar1);
        *local_ec = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c5cc;
      }
      QDateTime::~QDateTime(auStack_e8);
      if (*local_38[0] == 0) {
LAB_0015c5ec:
        QArrayData::deallocate(local_38[0],2,4);
      }
      else if (*local_38[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c5ec;
      }
      if (*local_bc == 0) {
LAB_0015c5dc:
        QArrayData::deallocate(local_bc,2,4);
      }
      else if (*local_bc != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_bc;
          bVar1 = (bool)hasExclusiveAccess(local_bc);
        } while (!bVar1);
        *local_bc = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c5dc;
      }
      if (*local_c0 == 0) {
LAB_0015c564:
        QArrayData::deallocate(local_c0,2,4);
      }
      else if (*local_c0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_c0;
          bVar1 = (bool)hasExclusiveAccess(local_c0);
        } while (!bVar1);
        *local_c0 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c564;
      }
      if (*local_48[0] == 0) {
LAB_0015c554:
        QArrayData::deallocate(local_48[0],2,4);
      }
      else if (*local_48[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c554;
      }
      if (*local_58[0] == 0) goto LAB_0015c1a0;
      if (*local_58[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_58[0];
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c1a0;
      }
      goto LAB_0015bef8;
    }
    local_58[0] = *(int **)(DAT_0015bc38 + 0x15b348);
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0015bc3c + 0x15b3c4,10);
    LOG::LOG(&local_d8,local_58,local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0015bc40 + 0x15b3bc,0x22);
    QDateTime::currentDateTime(auStack_f8);
    uVar6 = QDateTime::toTime_t(auStack_f8);
    uVar9 = CONCAT22(uVar15,0x20);
    uVar14 = 0;
    QString::arg(&local_fc,local_38,uVar6,0,0,10,uVar9);
    uVar15 = (undefined2)((uint)uVar9 >> 0x10);
    LOG::info(&local_d8,&local_fc);
    if (*local_fc == 0) {
LAB_0015c624:
      QArrayData::deallocate(local_fc,2,4);
    }
    else if (*local_fc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_fc;
        bVar1 = (bool)hasExclusiveAccess(local_fc);
      } while (!bVar1);
      *local_fc = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c624;
    }
    QDateTime::~QDateTime(auStack_f8);
    if (*local_38[0] == 0) {
LAB_0015c614:
      QArrayData::deallocate(local_38[0],2,4);
    }
    else if (*local_38[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38[0];
        bVar1 = (bool)hasExclusiveAccess(local_38[0]);
      } while (!bVar1);
      *local_38[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c614;
    }
    if (*local_d4 == 0) {
LAB_0015c5bc:
      QArrayData::deallocate(local_d4,2,4);
    }
    else if (*local_d4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_d4;
        bVar1 = (bool)hasExclusiveAccess(local_d4);
      } while (!bVar1);
      *local_d4 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c5bc;
    }
    if (*local_d8 == 0) {
LAB_0015c574:
      QArrayData::deallocate(local_d8,2,4);
      iVar4 = *local_48[0];
      if (iVar4 != 0) goto LAB_0015b534;
LAB_0015c590:
      QArrayData::deallocate(local_48[0],2,4);
      iVar4 = *local_58[0];
      if (iVar4 == 0) goto LAB_0015c5ac;
LAB_0015b574:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_58[0];
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c5ac;
      }
    }
    else {
      if (*local_d8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_d8;
          bVar1 = (bool)hasExclusiveAccess(local_d8);
        } while (!bVar1);
        *local_d8 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c574;
      }
      iVar4 = *local_48[0];
      if (iVar4 == 0) goto LAB_0015c590;
LAB_0015b534:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c590;
      }
      iVar4 = *local_58[0];
      if (iVar4 != 0) goto LAB_0015b574;
LAB_0015c5ac:
      QArrayData::deallocate(local_58[0],2,4);
    }
    iVar4 = param_1[0xb];
    local_38[0] = local_108;
    if (1 < *local_108 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_108);
      } while (!bVar1);
      *local_108 = *local_108 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar4 = TVOCAPI::setBaseline(iVar4,local_38);
    if (*local_38[0] != 0) {
      if (*local_38[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0015c5fc;
      }
      if (iVar4 != 0) goto LAB_0015b630;
LAB_0015bf78:
      local_58[0] = *(int **)(DAT_0015bc74 + 0x15bf84);
      if (1 < *local_58[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = *local_58[0] + 1;
        DataMemoryBarrier(0xf);
      }
      local_48[0] = (int *)QString::fromAscii_helper(DAT_0015bc78 + 0x15c000,10);
      LOG::LOG(&local_c8,local_58,local_48);
      local_38[0] = (int *)QString::fromAscii_helper(DAT_0015bc7c + 0x15bff0,0x2d);
      QString::arg(&local_f0,local_38,&local_108,0,CONCAT22(uVar14,0x20));
      LOG::error(&local_c8,&local_f0);
      if (*local_f0 == 0) {
LAB_0015c6c4:
        QArrayData::deallocate(local_f0,2,4);
      }
      else if (*local_f0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_f0;
          bVar1 = (bool)hasExclusiveAccess(local_f0);
        } while (!bVar1);
        *local_f0 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c6c4;
      }
      if (*local_38[0] == 0) {
LAB_0015c6a4:
        QArrayData::deallocate(local_38[0],2,4);
      }
      else if (*local_38[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c6a4;
      }
      if (*local_c4 == 0) {
LAB_0015c694:
        QArrayData::deallocate(local_c4,2,4);
      }
      else if (*local_c4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_c4;
          bVar1 = (bool)hasExclusiveAccess(local_c4);
        } while (!bVar1);
        *local_c4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c694;
      }
      if (*local_c8 == 0) {
LAB_0015c684:
        QArrayData::deallocate(local_c8,2,4);
      }
      else if (*local_c8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_c8;
          bVar1 = (bool)hasExclusiveAccess(local_c8);
        } while (!bVar1);
        *local_c8 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c684;
      }
      if (*local_48[0] == 0) {
LAB_0015c674:
        QArrayData::deallocate(local_48[0],2,4);
      }
      else if (*local_48[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c674;
      }
      if (*local_58[0] == 0) goto LAB_0015c1a0;
      if (*local_58[0] == -1) goto LAB_0015bef8;
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = iVar4;
LAB_0015c190:
      DataMemoryBarrier(0xf);
      if (iVar4 == 0) goto LAB_0015c1a0;
      goto LAB_0015bef8;
    }
LAB_0015c5fc:
    QArrayData::deallocate(local_38[0],2,4);
    if (iVar4 == 0) goto LAB_0015bf78;
LAB_0015b630:
    local_58[0] = *(int **)(DAT_0015bc44 + 0x15b63c);
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0015bc48 + 0x15b6b8,10);
    LOG::LOG(&local_d0,local_58,local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0015bc4c + 0x15b6a8,0x17);
    QString::arg(&local_f4,local_38,&local_108,0,CONCAT22(uVar14,0x20));
    LOG::info(&local_d0,&local_f4);
    if (*local_f4 == 0) {
LAB_0015c6d4:
      QArrayData::deallocate(local_f4,2,4);
    }
    else if (*local_f4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_f4;
        bVar1 = (bool)hasExclusiveAccess(local_f4);
      } while (!bVar1);
      *local_f4 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c6d4;
    }
    if (*local_38[0] == 0) {
LAB_0015c664:
      QArrayData::deallocate(local_38[0],2,4);
    }
    else if (*local_38[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38[0];
        bVar1 = (bool)hasExclusiveAccess(local_38[0]);
      } while (!bVar1);
      *local_38[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c664;
    }
    if (*local_cc == 0) {
LAB_0015c654:
      QArrayData::deallocate(local_cc,2,4);
    }
    else if (*local_cc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_cc;
        bVar1 = (bool)hasExclusiveAccess(local_cc);
      } while (!bVar1);
      *local_cc = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c654;
    }
    if (*local_d0 == 0) {
LAB_0015c644:
      QArrayData::deallocate(local_d0,2,4);
    }
    else if (*local_d0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_d0;
        bVar1 = (bool)hasExclusiveAccess(local_d0);
      } while (!bVar1);
      *local_d0 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c644;
    }
    if (*local_48[0] == 0) {
LAB_0015c634:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48[0];
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c634;
    }
    if (*local_58[0] == 0) {
LAB_0015c6b4:
      QArrayData::deallocate(local_58[0],2,4);
    }
    else if (*local_58[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58[0];
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015c6b4;
    }
    param_1[6] = 0x2001;
LAB_0015b860:
    QDateTime::currentDateTime(auStack_e4);
    iVar4 = QDateTime::toTime_t(auStack_e4);
    iVar4 = iVar4 - iVar7;
    QDateTime::~QDateTime(auStack_e4);
    if (iVar4 < 0xe11) {
      iVar7 = 0x1e;
    }
    else if (iVar4 - 0xe11U < 0x9ab0) {
      iVar7 = 0x5a;
    }
    else if ((char *)(iVar4 + -0xa8c1) < "CaseSensitivityENS_13PatternSyntaxE") {
      iVar7 = 0x168;
    }
    else if (iVar4 - 0x2a301U < 0x69780) {
      iVar7 = 0x2d0;
    }
    else {
      iVar7 = 0x1e;
    }
    iVar2 = QSettings::contains(uVar13,DAT_0015bc50 + 0x15b8a8);
    if (iVar2 != 0) {
      local_30 = 0x80000000;
      local_38[0] = (int *)0x0;
      QSettings::value(local_58,uVar13,DAT_0015bc54 + 0x15b8d8,local_38);
      iVar2 = QVariant::toInt(local_58,0);
      QVariant::~QVariant(local_58);
      QVariant::~QVariant(local_38);
      if (iVar7 < iVar2) {
        local_30 = 0x80000000;
        local_38[0] = (int *)0x0;
        QSettings::value(local_48,uVar13,DAT_0015bc8c + 0x15c714,local_38)
        ;
        iVar7 = QVariant::toInt(local_48,0);
        QVariant::~QVariant(local_48);
        QVariant::~QVariant(local_38);
      }
    }
    local_58[0] = *(int **)(DAT_0015bc58 + 0x15b91c);
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0015bc5c + 0x15b998,10);
    LOG::LOG(&local_b0,local_58,local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0015bc60 + 0x15b988,0x27);
    QString::arg(&local_dc,local_38,iVar4,iVar4 >> 0x1f,0,10,CONCAT22(uVar15,0x20));
    QString::arg(&local_e0,&local_dc,iVar7,iVar7 >> 0x1f,0,10,0x20);
    LOG::info(&local_b0,&local_e0);
    if (*local_e0 == 0) {
LAB_0015c49c:
      QArrayData::deallocate(local_e0,2,4);
      iVar4 = *local_dc;
      if (iVar4 != 0) goto LAB_0015ba4c;
LAB_0015c4b8:
      QArrayData::deallocate(local_dc,2,4);
      iVar4 = *local_38[0];
      if (iVar4 == 0) goto LAB_0015c4d4;
LAB_0015ba8c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c4d4;
      }
      iVar4 = *local_ac;
      if (iVar4 != 0) goto LAB_0015bacc;
LAB_0015c4f0:
      QArrayData::deallocate(local_ac,2,4);
      iVar4 = *local_b0;
      if (iVar4 == 0) goto LAB_0015c50c;
LAB_0015bb0c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_b0;
          bVar1 = (bool)hasExclusiveAccess(local_b0);
        } while (!bVar1);
        *local_b0 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c50c;
      }
      iVar4 = *local_48[0];
      if (iVar4 != 0) goto LAB_0015bb4c;
LAB_0015c528:
      QArrayData::deallocate(local_48[0],2,4);
      iVar4 = *local_58[0];
      if (iVar4 == 0) goto LAB_0015c544;
LAB_0015bb8c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_58[0];
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c544;
      }
    }
    else {
      if (*local_e0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_e0;
          bVar1 = (bool)hasExclusiveAccess(local_e0);
        } while (!bVar1);
        *local_e0 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c49c;
      }
      iVar4 = *local_dc;
      if (iVar4 == 0) goto LAB_0015c4b8;
LAB_0015ba4c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_dc;
          bVar1 = (bool)hasExclusiveAccess(local_dc);
        } while (!bVar1);
        *local_dc = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c4b8;
      }
      iVar4 = *local_38[0];
      if (iVar4 != 0) goto LAB_0015ba8c;
LAB_0015c4d4:
      QArrayData::deallocate(local_38[0],2,4);
      iVar4 = *local_ac;
      if (iVar4 == 0) goto LAB_0015c4f0;
LAB_0015bacc:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_ac;
          bVar1 = (bool)hasExclusiveAccess(local_ac);
        } while (!bVar1);
        *local_ac = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c4f0;
      }
      iVar4 = *local_b0;
      if (iVar4 != 0) goto LAB_0015bb0c;
LAB_0015c50c:
      QArrayData::deallocate(local_b0,2,4);
      iVar4 = *local_48[0];
      if (iVar4 == 0) goto LAB_0015c528;
LAB_0015bb4c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015c528;
      }
      iVar4 = *local_58[0];
      if (iVar4 != 0) goto LAB_0015bb8c;
LAB_0015c544:
      QArrayData::deallocate(local_58[0],2,4);
    }
    QVariant::QVariant(local_38,iVar7);
    QSettings::setValue(uVar13,DAT_0015bc64 + 0x15bbe8,local_38);
    QVariant::~QVariant(local_38);
    QTimer::setInterval(param_1[4],iVar7 * 1000);
  }
  QObject::moveToThread(param_1,param_1);
  if (*local_108 == 0) {
LAB_0015bf60:
    QArrayData::deallocate(local_108,2,4);
    return param_1;
  }
  if (*local_108 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_108;
      bVar1 = (bool)hasExclusiveAccess(local_108);
    } while (!bVar1);
    *local_108 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0015bf60;
  }
  return param_1;
}

// 0x0015c968  TVOCRunner::getInstance()
int * TVOCRunner::getInstance(void)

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

  iVar7 = DAT_0015ca60 + 0x15c97c;
  piVar6 = *(int **)(iVar7 + DAT_0015ca64);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x58);
    TVOCRunner::TVOCRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_0015ca68;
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

// 0x002788fc  TVOCRunner::metaObject() const
undefined4 TVOCRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00278924 + 0x278910 + DAT_00278928);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027892c  TVOCRunner::qt_metacast(char const*)
undefined4
TVOCRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00278978 + 0x278a00));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = AirRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x0027897c  TVOCRunner::qt_metacall(QMetaObject::Call, int, void**)
int TVOCRunner::qt_metacall
              (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = AirRunner::qt_metacall();
  iVar2 = iVar1;
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 7) {
        switch(iVar1) {
        case 1:
          TVOCRunner::updateHumidity(*(undefined4 *)param_4[1],param_1);
          break;
        case 2:
          (**(code **)(*param_1 + 0x3c))(param_1);
          break;
        case 3:
          (**(code **)(*param_1 + 0x34))(param_1);
          break;
        case 4:
          (**(code **)(*param_1 + 0x38))(param_1);
          break;
        case 5:
          TVOCRunner::cleanBaseline(param_1);
          break;
        case 6:
          TVOCRunner::saveBaseline(param_1);
          break;
        default:
          TVOCRunner::updateTemperature(*(undefined4 *)param_4[1],param_1);
        }
      }
      iVar2 = iVar1 + -7;
    }
    else if ((param_2 == 0xc) && (iVar2 = iVar1 + -7, iVar1 < 7)) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar2;
}

// 0x00278a74  TVOCRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TVOCRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    TVOCRunner::updateTemperature(**(undefined4 **)(param_4 + 4));
    return;
  case 1:
    TVOCRunner::updateHumidity(**(undefined4 **)(param_4 + 4));
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x00278acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x3c))();
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x00278ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x34))();
    return;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x00278ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x38))();
    return;
  case 5:
    TVOCRunner::cleanBaseline();
    return;
  case 6:
    TVOCRunner::saveBaseline();
    return;
  default:
    return;
  }
}

// 0x00278aec  TVOCRunner::~TVOCRunner()
int * TVOCRunner::~TVOCRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00278e9c + 0x278b04;
  piVar4 = (int *)param_1[0x15];
  *param_1 = *(int *)(iVar5 + DAT_00278ea0) + 8;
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
  piVar4 = (int *)param_1[0xc];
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
  piVar4 = (int *)param_1[10];
  *param_1 = *(int *)(iVar5 + DAT_00278ea4) + 8;
  if (*piVar4 == 0) {
LAB_00278e18:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar4 = (int *)param_1[10];
      goto LAB_00278e18;
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00278d1c;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00278d1c;
    piVar4 = (int *)param_1[9];
  }
  if (piVar4[3] != 0) {
    QMapDataBase::freeTree(piVar4,piVar4[3],4);
  }
  QMapDataBase::freeData(piVar4);
LAB_00278d1c:
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00278ea8  TVOCRunner::~TVOCRunner()
int * TVOCRunner::~TVOCRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00279250 + 0x278ec0;
  piVar4 = (int *)param_1[0x15];
  *param_1 = *(int *)(iVar5 + DAT_00279254) + 8;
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
  piVar4 = (int *)param_1[0xc];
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
  piVar4 = (int *)param_1[10];
  *param_1 = *(int *)(iVar5 + DAT_00279258) + 8;
  if (*piVar4 == 0) {
LAB_002791cc:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar4 = (int *)param_1[10];
      goto LAB_002791cc;
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_002790d8;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_002790d8;
    piVar4 = (int *)param_1[9];
  }
  if (piVar4[3] != 0) {
    QMapDataBase::freeTree(piVar4,piVar4[3],4);
  }
  QMapDataBase::freeData(piVar4);
LAB_002790d8:
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QThread::~QThread(param_1);
  return param_1;
}
