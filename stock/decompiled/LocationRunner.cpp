// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c2e48  LocationRunner::refreshAutoCity()
void LocationRunner::refreshAutoCity(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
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
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar3 = DAT_001c3a08 + 0x1c2e64;
  if (*(char *)(param_1 + 0x58) == '\0') {
    return;
  }
  local_60 = *(int **)(DAT_001c3a0c + 0x1c2e78);
  if (1 < *local_60 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = *local_60 + 1;
    DataMemoryBarrier(0xf);
  }
  local_5c = (int *)QString::fromAscii_helper(DAT_001c3a10 + 0x1c2eb8,0xf);
  LOG::LOG(&local_3c,&local_60,&local_5c);
  local_58 = (int *)QString::fromAscii_helper(DAT_001c3a14 + 0x1c2ee8,0x12);
  LOG::info(&local_3c,&local_58);
  if (*local_58 == 0) {
LAB_001c3854:
    QArrayData::deallocate(local_58,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001c2f4c;
LAB_001c3870:
    QArrayData::deallocate(local_38,2,4);
  }
  else {
    if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c3854;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001c3870;
LAB_001c2f4c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c3870;
    }
  }
  if (*local_3c == 0) {
LAB_001c3844:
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
    if (iVar2 + -1 == 0) goto LAB_001c3844;
  }
  if (*local_5c == 0) {
LAB_001c3834:
    QArrayData::deallocate(local_5c,2,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001c3834;
  }
  if (*local_60 == 0) {
LAB_001c3824:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001c3824;
  }
  local_58 = *(int **)(iVar3 + DAT_001c3a18);
  local_54 = local_58;
  local_50 = local_58;
  local_4c = local_58;
  local_48 = local_58;
  local_44 = local_58;
  local_40 = local_58;
  iVar3 = LocationAPI::requestCityInfo(&local_58);
  if (iVar3 == 0) {
    local_64 = *(int **)(DAT_001c3a1c + 0x1c307c);
    if (1 < *local_64 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = *local_64 + 1;
      DataMemoryBarrier(0xf);
    }
    local_60 = (int *)QString::fromAscii_helper(DAT_001c3a20 + 0x1c30b8,0xf);
    LOG::LOG(&local_3c,&local_64,&local_60);
    local_5c = (int *)QString::fromAscii_helper(DAT_001c3a24 + 0x1c30e0,0x18);
    LOG::error(&local_3c,&local_5c);
    if (*local_5c == 0) {
LAB_001c38b0:
      QArrayData::deallocate(local_5c,2,4);
    }
    else if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c38b0;
    }
    if (*local_38 == 0) {
LAB_001c38a0:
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
      if (iVar3 + -1 == 0) goto LAB_001c38a0;
    }
    if (*local_3c == 0) {
LAB_001c3890:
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
      if (iVar3 + -1 == 0) goto LAB_001c3890;
    }
    if (*local_60 == 0) {
LAB_001c38e0:
      QArrayData::deallocate(local_60,2,4);
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c38e0;
    }
    if (*local_64 == 0) {
LAB_001c38d0:
      QArrayData::deallocate(local_64,2,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c38d0;
    }
    iVar3 = *(int *)(param_1 + 0x38) + 1;
    *(int *)(param_1 + 0x38) = iVar3;
    if (iVar3 < 4) {
      QTimer::start();
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = 0;
      QTimer::stop(*(undefined4 *)(param_1 + 0x48));
    }
LAB_001c324c:
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_001c3788;
LAB_001c325c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c3788;
    }
    iVar3 = *local_44;
    if (iVar3 != 0) goto LAB_001c329c;
LAB_001c37a4:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_48;
    if (iVar3 == 0) goto LAB_001c37c0;
LAB_001c32dc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c37c0;
    }
    iVar3 = *local_4c;
    if (iVar3 != 0) goto LAB_001c331c;
LAB_001c37dc:
    QArrayData::deallocate(local_4c,2,4);
    iVar3 = *local_50;
    if (iVar3 == 0) goto LAB_001c37f8;
LAB_001c335c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c37f8;
    }
    iVar3 = *local_54;
    if (iVar3 != 0) goto LAB_001c339c;
LAB_001c3814:
    QArrayData::deallocate(local_54,2,4);
  }
  else {
    local_3c = local_58;
    if (1 < *local_58 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = local_54;
    if (1 < *local_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = *local_54 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = local_50;
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = local_4c;
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_2c = local_48;
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = local_44;
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_24 = local_40;
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationRunner::updateAutoCity(param_1,&local_3c);
    if (*local_24 == 0) {
LAB_001c38c0:
      QArrayData::deallocate(local_24,2,4);
    }
    else if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c38c0;
    }
    if (*local_28 == 0) {
LAB_001c3900:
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
      if (iVar3 + -1 == 0) goto LAB_001c3900;
    }
    if (*local_2c == 0) {
LAB_001c38f0:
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
      if (iVar3 + -1 == 0) goto LAB_001c38f0;
    }
    if (*local_30 == 0) {
LAB_001c3940:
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
      if (iVar3 + -1 == 0) goto LAB_001c3940;
    }
    if (*local_34 == 0) {
LAB_001c3930:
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
      if (iVar3 + -1 == 0) goto LAB_001c3930;
    }
    if (*local_38 == 0) {
LAB_001c3920:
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
      if (iVar3 + -1 == 0) goto LAB_001c3920;
    }
    if (*local_3c == 0) {
LAB_001c3910:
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
      if (iVar3 + -1 == 0) goto LAB_001c3910;
    }
    iVar3 = operator==(&local_54,param_1 + 0x1c);
    if (((iVar3 != 0) && (iVar3 = operator==(&local_58,param_1 + 0x18), iVar3 != 0)) &&
       (iVar3 = operator==(&local_40,param_1 + 0x30), iVar3 != 0)) goto LAB_001c324c;
    LocationRunner::refreshWeather(param_1);
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_001c325c;
LAB_001c3788:
    QArrayData::deallocate(local_40,2,4);
    iVar3 = *local_44;
    if (iVar3 == 0) goto LAB_001c37a4;
LAB_001c329c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c37a4;
    }
    iVar3 = *local_48;
    if (iVar3 != 0) goto LAB_001c32dc;
LAB_001c37c0:
    QArrayData::deallocate(local_48,2,4);
    iVar3 = *local_4c;
    if (iVar3 == 0) goto LAB_001c37dc;
LAB_001c331c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c37dc;
    }
    iVar3 = *local_50;
    if (iVar3 != 0) goto LAB_001c335c;
LAB_001c37f8:
    QArrayData::deallocate(local_50,2,4);
    iVar3 = *local_54;
    if (iVar3 == 0) goto LAB_001c3814;
LAB_001c339c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c3814;
    }
  }
  if (*local_58 == 0) {
LAB_001c340c:
    QArrayData::deallocate(local_58,2,4);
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
    if (iVar3 + -1 == 0) goto LAB_001c340c;
  }
  return;
}

// 0x001c3a28  LocationRunner::refreshWeather()
void LocationRunner::refreshWeather(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  int *local_2c;

  iVar5 = DAT_001c437c + 0x1c3a44;
  if (*(char *)(param_1 + 0x58) == '\0') {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 4) == 0) {
    LocationRunner::refreshAutoCity();
    return;
  }
  local_90 = *(int **)(DAT_001c4380 + 0x1c3a64);
  if (1 < *local_90 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_90);
    } while (!bVar1);
    *local_90 = *local_90 + 1;
    DataMemoryBarrier(0xf);
  }
  local_8c = (int *)QString::fromAscii_helper(DAT_001c4384 + 0x1c3ab0,0xe);
  LOG::LOG(&local_58,&local_90,&local_8c);
  local_88 = (int *)QString::fromAscii_helper(DAT_001c4388 + 0x1c3ad4,0x12);
  LOG::info(&local_58,&local_88);
  if (*local_88 == 0) {
LAB_001c3f88:
    QArrayData::deallocate(local_88,2,4);
    iVar4 = *local_54;
    if (iVar4 != 0) goto LAB_001c3b38;
LAB_001c3fa4:
    QArrayData::deallocate(local_54,2,4);
    iVar4 = *local_58;
    if (iVar4 == 0) goto LAB_001c3fc0;
LAB_001c3b78:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001c3fc0;
    }
    iVar4 = *local_8c;
    if (iVar4 != 0) goto LAB_001c3bb8;
LAB_001c3fdc:
    QArrayData::deallocate(local_8c,2,4);
    iVar4 = *local_90;
    if (iVar4 == 0) goto LAB_001c3ff8;
LAB_001c3bf8:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_90;
        bVar1 = (bool)hasExclusiveAccess(local_90);
      } while (!bVar1);
      *local_90 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001c3ff8;
    }
  }
  else {
    if (*local_88 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_88;
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001c3f88;
    }
    iVar4 = *local_54;
    if (iVar4 == 0) goto LAB_001c3fa4;
LAB_001c3b38:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001c3fa4;
    }
    iVar4 = *local_58;
    if (iVar4 != 0) goto LAB_001c3b78;
LAB_001c3fc0:
    QArrayData::deallocate(local_58,2,4);
    iVar4 = *local_8c;
    if (iVar4 == 0) goto LAB_001c3fdc;
LAB_001c3bb8:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_8c;
        bVar1 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar1);
      *local_8c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001c3fdc;
    }
    iVar4 = *local_90;
    if (iVar4 != 0) goto LAB_001c3bf8;
LAB_001c3ff8:
    QArrayData::deallocate(local_90,2,4);
  }
  local_88 = *(int **)(iVar5 + DAT_001c438c);
  local_60 = 0;
  local_5c = local_88;
  QString::fromUtf8_helper(&local_8c,DAT_001c4390 + 0x1c3c48,0);
  piVar3 = local_88;
  piVar2 = local_8c;
  local_8c = local_88;
  local_88 = piVar2;
  if (*piVar3 == 0) {
LAB_001c4240:
    QArrayData::deallocate(piVar3,2,4);
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c4240;
  }
  QString::fromUtf8_helper(&local_58,DAT_001c4394 + 0x1c3cb0,0);
  piVar3 = local_58;
  piVar2 = local_5c;
  local_58 = local_5c;
  local_5c = piVar3;
  if (*piVar2 == 0) {
LAB_001c422c:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c422c;
  }
  local_58 = *(int **)(param_1 + 0x18);
  local_84 = (int *)((int)&__DT_SYMTAB[0x541].st_size + 3);
  local_80 = 99999;
  local_7c = 99999;
  local_6c = 99999;
  local_68 = 99999;
  local_64 = 99999;
  local_78 = 99999;
  local_74 = 99999;
  local_70 = 99999;
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar5 = LocationAPI::requestWeatherInfo(&local_58,&local_88);
  if (*local_58 == 0) {
LAB_001c421c:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001c421c;
  }
  if (iVar5 == 0) {
    local_94 = *(int **)(DAT_001c4398 + 0x1c4014);
    if (1 < *local_94 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_94);
      } while (!bVar1);
      *local_94 = *local_94 + 1;
      DataMemoryBarrier(0xf);
    }
    local_90 = (int *)QString::fromAscii_helper(DAT_001c439c + 0x1c4060,0xe);
    LOG::LOG(&local_58,&local_94,&local_90);
    local_8c = (int *)QString::fromAscii_helper(DAT_001c43a0 + 0x1c407c,0x18);
    LOG::error(&local_58,&local_8c);
    if (*local_8c == 0) {
LAB_001c4274:
      QArrayData::deallocate(local_8c,2,4);
    }
    else if (*local_8c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_8c;
        bVar1 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar1);
      *local_8c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001c4274;
    }
    if (*local_54 == 0) {
LAB_001c42c4:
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
      if (iVar5 + -1 == 0) goto LAB_001c42c4;
    }
    if (*local_58 == 0) {
LAB_001c42b4:
      QArrayData::deallocate(local_58,2,4);
    }
    else if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001c42b4;
    }
    if (*local_90 == 0) {
LAB_001c42a4:
      QArrayData::deallocate(local_90,2,4);
    }
    else if (*local_90 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_90;
        bVar1 = (bool)hasExclusiveAccess(local_90);
      } while (!bVar1);
      *local_90 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001c42a4;
    }
    if (*local_94 == 0) {
LAB_001c4294:
      QArrayData::deallocate(local_94,2,4);
    }
    else if (*local_94 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_94;
        bVar1 = (bool)hasExclusiveAccess(local_94);
      } while (!bVar1);
      *local_94 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001c4294;
    }
    iVar5 = *(int *)(param_1 + 0x34) + 1;
    *(int *)(param_1 + 0x34) = iVar5;
    if (iVar5 < 4) {
      QTimer::start();
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 0;
      QTimer::stop(*(undefined4 *)(param_1 + 0x40));
    }
  }
  else {
    local_58 = local_88;
    if (1 < *local_88 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = *local_88 + 1;
      DataMemoryBarrier(0xf);
    }
    local_54 = local_84;
    local_50 = local_80;
    local_4c = local_7c;
    local_48 = local_78;
    local_44 = local_74;
    local_40 = local_70;
    local_3c = local_6c;
    local_38 = local_68;
    local_34 = local_64;
    local_30 = local_60;
    local_2c = local_5c;
    if (1 < *local_5c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = *local_5c + 1;
      DataMemoryBarrier(0xf);
    }
    LocationRunner::updateWeather(param_1,&local_58);
    if (*local_2c == 0) {
LAB_001c4284:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001c4284;
    }
    if (*local_58 == 0) {
LAB_001c4264:
      QArrayData::deallocate(local_58,2,4);
    }
    else if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001c4264;
    }
  }
  if (*local_5c == 0) {
LAB_001c41ec:
    QArrayData::deallocate(local_5c,2,4);
    iVar5 = *local_88;
  }
  else {
    if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001c41ec;
    }
    iVar5 = *local_88;
  }
  if (iVar5 == 0) {
LAB_001c4208:
    QArrayData::deallocate(local_88,2,4);
    return;
  }
  if (iVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_88;
      bVar1 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar1);
    *local_88 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c4208;
  }
  return;
}

// 0x001c43a4  LocationRunner::run()
void LocationRunner::run(void)

{
  (*(code *)PTR__ZN7QThread4execEv_003f58b0)();
  return;
}

// 0x001c43a8  LocationRunner::onConnectedUpdated(bool)
void LocationRunner::onConnectedUpdated(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar4 = DAT_001c4494 + 0x1c43c4;
  if (*(byte *)(param_1 + 0x58) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x58) = (char)param_2;
  *(undefined4 *)(param_1 + 0x38) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x34) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x40));
  if (*(char *)(param_1 + 0x58) == '\0') {
    QTimer::stop(*(undefined4 *)(param_1 + 8));
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_001c449c;
  iVar1 = DAT_001c4498;
  *puVar3 = 1;
  uVar5 = *(undefined4 *)(iVar4 + iVar1);
  puVar3[1] = uVar5;
  uVar6 = *(undefined4 *)(iVar4 + iVar2);
  puVar3[3] = 0;
  puVar3[2] = uVar6;
  QTimer::singleShotImpl
            (500,0,param_1,puVar3);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar1 = DAT_001c44a0;
  puVar3[1] = uVar5;
  *puVar3 = 1;
  uVar5 = *(undefined4 *)(iVar4 + iVar1);
  puVar3[3] = 0;
  puVar3[2] = uVar5;
  QTimer::singleShotImpl
            (1000,0,param_1,puVar3);
  QTimer::start(*(undefined4 *)(param_1 + 8));
  QTimer::start(*(undefined4 *)(param_1 + 0x10));
  return;
}

// 0x001c44a4  LocationRunner::setCity(cityInfo)
void LocationRunner::setCity(int param_1,int param_2)

{
  int iVar1;

  iVar1 = operator==(param_2 + 4,param_1 + 0x1c);
  if (iVar1 != 0) {
    iVar1 = operator==(param_2,param_1 + 0x18);
    if ((iVar1 != 0) && (iVar1 = operator==(param_2 + 0x18,param_1 + 0x30), iVar1 != 0)) {
      return;
    }
  }
  QString::operator=(param_1 + 0x18,param_2);
  QString::operator=(param_1 + 0x1c,param_2 + 4);
  QString::operator=(param_1 + 0x20,param_2 + 8);
  QString::operator=(param_1 + 0x24,param_2 + 0xc);
  QString::operator=(param_1 + 0x28,param_2 + 0x10);
  QString::operator=(param_1 + 0x2c,param_2 + 0x14);
  QString::operator=(param_1 + 0x30,param_2 + 0x18);
  LocationRunner::refreshWeather(param_1);
  return;
}

// 0x001c456c  LocationRunner::getAQIForecast()
void LocationRunner::getAQIForecast(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_40;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  local_38 = *(int **)(DAT_001c49e8 + 0x1c457c + DAT_001c49ec);
  local_30 = *(int **)(param_1 + 0x18);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = local_38;
  iVar2 = LocationAPI::requestAQIFHList
                    (&local_30,&local_38);
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_2c[0] = *(int **)(param_1 + 0x18);
    if (1 < *local_2c[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = *local_2c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = LocationAPI::requestAQIFDList
                         (local_2c,&local_34);
    if (*local_2c[0] == 0) {
LAB_001c48d8:
      QArrayData::deallocate(local_2c[0],2,4);
    }
    else if (*local_2c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c48d8;
    }
  }
  if (*local_30 != 0) {
    if (*local_30 == -1) goto LAB_001c4628;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001c4628;
  }
  QArrayData::deallocate(local_30,2,4);
LAB_001c4628:
  local_30 = local_38;
  if (*local_38 == 0) {
    QListData::detach(&local_30,local_38[1]);
    piVar9 = local_30 + local_30[3] + 4;
    if (local_30 + local_30[2] + 4 != piVar9) {
      piVar8 = local_38 + local_38[2] + 3;
      piVar7 = local_30 + local_30[2] + 4;
      do {
        puVar3 = (undefined4 *)operator new(0xc);
        piVar8 = piVar8 + 1;
        puVar5 = (undefined4 *)*piVar8;
        piVar4 = (int *)puVar5[1];
        *puVar3 = *puVar5;
        puVar3[1] = piVar4;
        if (1 < *piVar4 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0xf);
        }
        QDateTime::QDateTime(puVar3 + 2,puVar5 + 2);
        piVar4 = piVar7 + 1;
        *piVar7 = (int)puVar3;
        piVar7 = piVar4;
      } while (piVar9 != piVar4);
    }
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c[0] = local_34;
  if (*local_34 == 0) {
    QListData::detach(local_2c,local_34[1]);
    piVar9 = local_2c[0] + local_2c[0][3] + 4;
    if (local_2c[0] + local_2c[0][2] + 4 != piVar9) {
      piVar8 = local_34 + local_34[2] + 3;
      piVar7 = local_2c[0] + local_2c[0][2] + 4;
      do {
        puVar3 = (undefined4 *)operator new(0xc);
        piVar8 = piVar8 + 1;
        puVar5 = (undefined4 *)*piVar8;
        piVar4 = (int *)*puVar5;
        *puVar3 = piVar4;
        if (1 < *piVar4 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar6 = puVar5[2];
        puVar3[1] = puVar5[1];
        puVar3[2] = uVar6;
        piVar4 = piVar7 + 1;
        *piVar7 = (int)puVar3;
        piVar7 = piVar4;
      } while (piVar9 != piVar4);
    }
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  LocationRunner::getAQIForecastResult
            (param_1,local_40,&local_30,local_2c);
  QList<aqiForecastDailyInfo>::~QList(local_2c);
  QList<aqiForecastHourlyInfo>::~QList(&local_30);
  LocationRunner::refreshWeather(param_1);
  QList<aqiForecastDailyInfo>::~QList(&local_34);
  QList<aqiForecastHourlyInfo>::~QList(&local_38);
  return;
}

// 0x001c49f0  LocationRunner::searchCity(QString)
void LocationRunner::searchCity(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_3c = *(undefined4 *)(DAT_001c4e14 + 0x1c4a08 + DAT_001c4e1c);
  local_38 = *(int **)(DAT_001c4e18 + 0x1c4a18);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001c4e20 + 0x1c4a80,10);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_2c = (int *)QString::fromAscii_helper(DAT_001c4e24 + 0x1c4a94,0xf);
  QString::arg(&local_30,&local_2c,param_2,0,0x20);
  LOG::info(&local_28,&local_30);
  if (*local_30 == 0) {
LAB_001c4d84:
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
    if (iVar3 + -1 == 0) goto LAB_001c4d84;
  }
  if (*local_2c == 0) {
LAB_001c4d04:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_001c4b58;
LAB_001c4d20:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_001c4d3c;
LAB_001c4b98:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c4d3c;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_001c4bd8;
LAB_001c4d58:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_001c4d74;
LAB_001c4c18:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c4d74;
    }
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c4d04;
    }
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_001c4d20;
LAB_001c4b58:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c4d20;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_001c4b98;
LAB_001c4d3c:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_001c4d58;
LAB_001c4bd8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001c4d58;
    }
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_001c4c18;
LAB_001c4d74:
    QArrayData::deallocate(local_38,2,4);
  }
  local_28 = (int *)*param_2;
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  uVar2 = LocationAPI::requestCityList(&local_28,&local_3c);
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_001c4cd0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001c4cd0;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_001c4cd0:
  QList<cityInfo>::QList(&local_2c,&local_3c);
  LocationRunner::searchCityResult(param_1,uVar2,&local_2c);
  QList<cityInfo>::~QList(&local_2c);
  QList<cityInfo>::~QList(&local_3c);
  return;
}

// 0x001c4e28  LocationRunner::getWeatherForecast()
void LocationRunner::getWeatherForecast(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24 [2];

  local_30 = *(int **)(DAT_001c5338 + 0x1c4e38 + DAT_001c533c);
  local_28 = *(int **)(param_1 + 0x18);
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar5 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar5);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = local_30;
  iVar2 = LocationAPI::requestWeatherFHList
                    (&local_28,&local_30);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    local_24[0] = *(int **)(param_1 + 0x18);
    if (1 < *local_24[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar5);
      *local_24[0] = *local_24[0] + 1;
      DataMemoryBarrier(0xf);
    }
    iVar2 = LocationAPI::requestWeatherFDList
                      (local_24,&local_2c);
    if (*local_24[0] == 0) {
LAB_001c52e0:
      QArrayData::deallocate(local_24[0],2,4);
    }
    else if (*local_24[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_24[0];
        bVar5 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar5);
      *local_24[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001c52e0;
    }
  }
  if (*local_28 == 0) {
LAB_001c4fec:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28;
      bVar5 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar5);
    *local_28 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001c4fec;
  }
  bVar5 = false;
  if (iVar2 != 0) {
    if (local_2c[3] - local_2c[2] == 0xf) {
      bVar5 = local_30[3] - local_30[2] == 0x18;
    }
    else {
      bVar5 = false;
    }
  }
  QList<weatherForecastHourlyInfo>::QList(&local_28,&local_30);
  QList<weatherForecastDailyInfo>::QList(local_24,&local_2c);
  LocationRunner::getWeatherForecastResult
            (param_1,bVar5,&local_28,local_24);
  QList<weatherForecastDailyInfo>::~QList(local_24);
  QList<weatherForecastHourlyInfo>::~QList(&local_28);
  LocationRunner::refreshWeather(param_1);
  piVar1 = local_2c;
  if (*local_2c == 0) {
LAB_001c50f0:
    piVar8 = local_2c + local_2c[2] + 4;
    piVar7 = local_2c + local_2c[3] + 4;
    while (piVar8 != piVar7) {
      piVar7 = piVar7 + -1;
      puVar6 = (undefined4 *)*piVar7;
      if (puVar6 != (undefined4 *)0x0) {
        piVar3 = (int *)puVar6[4];
        if (*piVar3 == 0) {
LAB_001c51f0:
          QArrayData::deallocate(piVar3,2,4);
          piVar3 = (int *)puVar6[1];
          iVar2 = *piVar3;
          if (iVar2 == 0) goto LAB_001c520c;
LAB_001c5154:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *piVar3;
              bVar5 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar5);
            *piVar3 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) {
              piVar3 = (int *)puVar6[1];
              goto LAB_001c520c;
            }
          }
          piVar3 = (int *)*puVar6;
          iVar2 = *piVar3;
          if (iVar2 != 0) goto LAB_001c5194;
LAB_001c5228:
          QArrayData::deallocate(piVar3,2,4);
        }
        else {
          if (*piVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *piVar3;
              bVar5 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar5);
            *piVar3 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) {
              piVar3 = (int *)puVar6[4];
              goto LAB_001c51f0;
            }
          }
          piVar3 = (int *)puVar6[1];
          iVar2 = *piVar3;
          if (iVar2 != 0) goto LAB_001c5154;
LAB_001c520c:
          QArrayData::deallocate(piVar3,2,4);
          piVar3 = (int *)*puVar6;
          iVar2 = *piVar3;
          if (iVar2 == 0) goto LAB_001c5228;
LAB_001c5194:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *piVar3;
              bVar5 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar5);
            *piVar3 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) {
              piVar3 = (int *)*puVar6;
              goto LAB_001c5228;
            }
          }
        }
        operator delete(puVar6);
      }
    }
    QListData::dispose(piVar1);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar5 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar5);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001c50f0;
  }
  piVar1 = local_30;
  if (*local_30 != 0) {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar5 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar5);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c4ffc;
    }
    return;
  }
LAB_001c4ffc:
  piVar8 = local_30 + local_30[2] + 4;
  piVar7 = local_30 + local_30[3] + 4;
  do {
    do {
      if (piVar8 == piVar7) {
        QListData::dispose(piVar1);
        return;
      }
      piVar7 = piVar7 + -1;
      puVar6 = (undefined4 *)*piVar7;
    } while (puVar6 == (undefined4 *)0x0);
    QDateTime::~QDateTime(puVar6 + 3);
    piVar3 = (int *)puVar6[2];
    if (*piVar3 == 0) {
LAB_001c50c4:
      QArrayData::deallocate(piVar3,2,4);
      piVar3 = (int *)*puVar6;
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_001c50e0;
LAB_001c5060:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar3;
          bVar5 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar5);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) {
          piVar3 = (int *)*puVar6;
          goto LAB_001c50e0;
        }
      }
    }
    else {
      if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar3;
          bVar5 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar5);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) {
          piVar3 = (int *)puVar6[2];
          goto LAB_001c50c4;
        }
      }
      piVar3 = (int *)*puVar6;
      iVar2 = *piVar3;
      if (iVar2 != 0) goto LAB_001c5060;
LAB_001c50e0:
      QArrayData::deallocate(piVar3,2,4);
    }
    operator delete(puVar6);
  } while( true );
}

// 0x001c5340  LocationRunner::LocationRunner(cityInfo, QObject*)
int * LocationRunner::LocationRunner(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_001c5a1c + 0x1c5360;
  QThread::QThread(param_1,param_3);
  iVar3 = DAT_001c5a24;
  iVar13 = *(int *)(iVar6 + DAT_001c5a20);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar13 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar3 = *(int *)(iVar6 + iVar3);
  param_1[0x10] = 0;
  param_1[6] = iVar3;
  param_1[7] = iVar3;
  param_1[8] = iVar3;
  param_1[9] = iVar3;
  param_1[10] = iVar3;
  param_1[0xb] = iVar3;
  param_1[0xc] = iVar3;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  QString::operator=(param_1 + 6,param_2);
  QString::operator=(param_1 + 7,param_2 + 4);
  QString::operator=(param_1 + 8,param_2 + 8);
  QString::operator=(param_1 + 9,param_2 + 0xc);
  QString::operator=(param_1 + 10,param_2 + 0x10);
  QString::operator=(param_1 + 0xb,param_2 + 0x14);
  QString::operator=(param_1 + 0xc,param_2 + 0x18);
  iVar13 = operator new(0x18);
  QTimer::QTimer(iVar13,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_001c5a28;
  puVar2[3] = iVar13;
  uVar12 = *(undefined4 *)(iVar6 + iVar3);
  puVar2[2] = uVar12;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar13,1);
  piVar8 = (int *)param_1[3];
  param_1[2] = iVar13;
  param_1[3] = (int)puVar2;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar8);
      iVar13 = param_1[2];
    }
    else {
      iVar13 = param_1[2];
    }
  }
  QTimer::setInterval(iVar13,43200000);
  uVar9 = *(undefined4 *)(iVar6 + DAT_001c5a2c);
  local_64 = 0;
  uVar5 = *(undefined4 *)(iVar6 + DAT_001c5a30);
  iVar13 = param_1[2];
  local_5c = 0;
  local_68 = uVar9;
  local_60 = uVar5;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_001c5a34;
  *puVar2 = 1;
  uVar11 = *(undefined4 *)(iVar6 + iVar3);
  puVar2[3] = local_5c;
  puVar2[2] = local_60;
  puVar2[1] = uVar11;
  uVar10 = *(undefined4 *)(iVar6 + DAT_001c5a38);
  QObject::connectImpl
            (auStack_78,iVar13,&local_68,param_1,&local_60,puVar2,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_78);
  iVar3 = operator new(0x18);
  QTimer::QTimer(iVar3,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar3;
  puVar2[2] = uVar12;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar8 = (int *)param_1[5];
  param_1[4] = iVar3;
  param_1[5] = (int)puVar2;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar8);
      iVar3 = param_1[4];
    }
    else {
      iVar3 = param_1[4];
    }
  }
  QTimer::setInterval(iVar3,1800000);
  local_54 = 0;
  uVar7 = *(undefined4 *)(iVar6 + DAT_001c5a3c);
  iVar3 = param_1[4];
  local_4c = 0;
  local_58 = uVar9;
  local_50 = uVar7;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[2] = local_50;
  puVar2[3] = local_4c;
  *puVar2 = 1;
  puVar2[1] = uVar11;
  QObject::connectImpl
            (auStack_74,iVar3,&local_58,param_1,&local_50,puVar2,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_74);
  iVar3 = operator new(0x18);
  QTimer::QTimer(iVar3,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar3;
  puVar2[2] = uVar12;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar8 = (int *)param_1[0x13];
  param_1[0x12] = iVar3;
  param_1[0x13] = (int)puVar2;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar8);
    }
    iVar3 = param_1[0x12];
  }
  *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  QTimer::setInterval(param_1[0x12],3000);
  local_44 = 0;
  local_3c = 0;
  iVar3 = param_1[0x12];
  local_48 = uVar9;
  local_40 = uVar5;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_3c;
  puVar2[2] = local_40;
  *puVar2 = 1;
  puVar2[1] = uVar11;
  QObject::connectImpl
            (auStack_70,iVar3,&local_48,param_1,&local_40,puVar2,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_70);
  iVar3 = operator new(0x18);
  QTimer::QTimer(iVar3,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar3;
  puVar2[2] = uVar12;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar8 = (int *)param_1[0x11];
  param_1[0x10] = iVar3;
  param_1[0x11] = (int)puVar2;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar8);
    }
    iVar3 = param_1[0x10];
  }
  *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  QTimer::setInterval(param_1[0x10],3000);
  local_34 = 0;
  local_2c = 0;
  iVar3 = param_1[0x10];
  local_38 = uVar9;
  local_30 = uVar7;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_2c;
  puVar2[2] = local_30;
  *puVar2 = 1;
  puVar2[1] = uVar11;
  QObject::connectImpl
            (auStack_6c,iVar3,&local_38,param_1,&local_30,puVar2,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_6c);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x0028b38c  LocationRunner::metaObject() const
undefined4 LocationRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028b3b4 + 0x28b3a0 + DAT_0028b3b8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028b3bc  LocationRunner::searchCityResult(bool, QList<cityInfo>)
void LocationRunner::searchCityResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 local_19 [5];
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;

  local_10 = local_19;
  local_14 = 0;
  local_19[0] = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028b404 + 0x28b3d0 + DAT_0028b408),0,&local_14);
  return;
}

// 0x0028b40c  LocationRunner::getLocationResult(bool, cityInfo)
void LocationRunner::getLocationResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 local_19 [5];
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;

  local_10 = local_19;
  local_14 = 0;
  local_19[0] = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028b454 + 0x28b420 + DAT_0028b458),1,&local_14);
  return;
}

// 0x0028b45c  LocationRunner::getWeatherForecastResult(bool, QList<weatherForecastHourlyInfo>, QList<weatherForecastDailyInfo>)
void LocationRunner::getWeatherForecastResult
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
            (param_1,*(undefined4 *)(DAT_0028b4a8 + 0x28b470 + DAT_0028b4ac),2,&local_18);
  return;
}

// 0x0028b4b0  LocationRunner::getAQIForecastResult(bool, QList<aqiForecastHourlyInfo>, QList<aqiForecastDailyInfo>)
void LocationRunner::getAQIForecastResult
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
            (param_1,*(undefined4 *)(DAT_0028b4fc + 0x28b4c4 + DAT_0028b500),3,&local_18);
  return;
}

// 0x0028b504  LocationRunner::updateAutoCity(cityInfo)
void LocationRunner::updateAutoCity(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028b540 + 0x28b51c + DAT_0028b544),4,&local_10);
  return;
}

// 0x0028b548  LocationRunner::updateWeather(weatherInfo)
void LocationRunner::updateWeather(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028b584 + 0x28b560 + DAT_0028b588),5,&local_10);
  return;
}

// 0x0028b58c  LocationRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void LocationRunner::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_54 [4];
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  int *local_24;

  iVar7 = DAT_0028c4f8 + 0x28b5a4;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar3 = (int *)param_4[1];
    iVar4 = *piVar3;
    param_4 = (undefined4 *)*param_4;
    if (iVar4 == *(int *)(iVar7 + DAT_0028c4fc)) {
      uVar6 = 0;
      if (piVar3[1] != 0) {
        return;
      }
    }
    else {
      if (iVar4 == *(int *)(iVar7 + DAT_0028c500)) {
        if (piVar3[1] == 0) {
          *param_4 = 1;
          return;
        }
        return;
      }
      if (iVar4 == *(int *)(iVar7 + DAT_0028c504)) {
        if (piVar3[1] == 0) {
          *param_4 = 2;
          return;
        }
        return;
      }
      if (iVar4 == *(int *)(iVar7 + DAT_0028c508)) {
        if (piVar3[1] == 0) {
          *param_4 = 3;
          return;
        }
        return;
      }
      if (iVar4 != *(int *)(iVar7 + DAT_0028c50c)) {
        if (iVar4 != *(int *)(iVar7 + DAT_0028c510)) {
          return;
        }
        if (piVar3[1] == 0) {
          *param_4 = 5;
          return;
        }
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar6 = 4;
    }
    *param_4 = uVar6;
    return;
  }
  switch(param_3) {
  case 0:
    uVar1 = *(undefined1 *)param_4[1];
    QList<cityInfo>::QList(&local_50,param_4[2]);
    LocationRunner::searchCityResult(param_1,uVar1,&local_50);
    QList<cityInfo>::~QList(&local_50);
    break;
  case 1:
    puVar5 = (undefined4 *)param_4[2];
    local_50 = (int *)*puVar5;
    uVar1 = *(undefined1 *)param_4[1];
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = (int *)puVar5[1];
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)puVar5[2];
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = (int *)puVar5[3];
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar2);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)puVar5[4];
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)puVar5[5];
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)puVar5[6];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationRunner::getLocationResult(param_1,uVar1,&local_50);
    if (*local_38 == 0) {
LAB_0028c3b8:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c3b8;
    }
    if (*local_3c == 0) {
LAB_0028c3a8:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c3a8;
    }
    if (*local_40 == 0) {
LAB_0028c398:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c398;
    }
    if (*local_44 == 0) {
LAB_0028c3f8:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_44;
        bVar2 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar2);
      *local_44 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c3f8;
    }
    if (*local_48 == 0) {
LAB_0028c3e8:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c3e8;
    }
    if (*local_4c == 0) {
LAB_0028c358:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_4c;
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c358;
    }
    if (*local_50 != 0) {
      if (*local_50 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50 + -1;
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = iVar7;
LAB_0028b91c:
      DataMemoryBarrier(0xf);
      if (iVar7 != 0) {
        return;
      }
    }
    goto LAB_0028b92c;
  case 2:
    uVar1 = *(undefined1 *)param_4[1];
    QList<weatherForecastHourlyInfo>::QList(auStack_54,param_4[2]);
    QList<weatherForecastDailyInfo>::QList(&local_50,param_4[3]);
    LocationRunner::getWeatherForecastResult
              (param_1,uVar1,auStack_54,&local_50);
    QList<weatherForecastDailyInfo>::~QList(&local_50);
    QList<weatherForecastHourlyInfo>::~QList(auStack_54);
    break;
  case 3:
    uVar1 = *(undefined1 *)param_4[1];
    QList<aqiForecastHourlyInfo>::QList(auStack_54,param_4[2]);
    QList<aqiForecastDailyInfo>::QList(&local_50,param_4[3]);
    LocationRunner::getAQIForecastResult
              (param_1,uVar1,auStack_54,&local_50);
    QList<aqiForecastDailyInfo>::~QList(&local_50);
    QList<aqiForecastHourlyInfo>::~QList(auStack_54);
    break;
  case 4:
    puVar5 = (undefined4 *)param_4[1];
    local_50 = (int *)*puVar5;
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = (int *)puVar5[1];
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)puVar5[2];
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = (int *)puVar5[3];
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar2);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)puVar5[4];
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)puVar5[5];
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)puVar5[6];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationRunner::updateAutoCity(param_1,&local_50);
    if (*local_38 == 0) {
LAB_0028c388:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c388;
    }
    if (*local_3c == 0) {
LAB_0028c378:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c378;
    }
    if (*local_40 == 0) {
LAB_0028c368:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c368;
    }
    if (*local_44 == 0) {
LAB_0028c3d8:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_44;
        bVar2 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar2);
      *local_44 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c3d8;
    }
    if (*local_48 == 0) {
LAB_0028c3c8:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c3c8;
    }
    if (*local_4c == 0) {
LAB_0028c418:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_4c;
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c418;
    }
    if (*local_50 != 0) {
      if (*local_50 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50 + -1;
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = iVar7;
      goto LAB_0028b91c;
    }
    goto LAB_0028b92c;
  case 5:
    puVar5 = (undefined4 *)param_4[1];
    local_50 = (int *)*puVar5;
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = (int *)puVar5[1];
    local_48 = (int *)puVar5[2];
    local_44 = (int *)puVar5[3];
    local_40 = (int *)puVar5[4];
    local_3c = (int *)puVar5[5];
    local_38 = (int *)puVar5[6];
    local_34 = puVar5[7];
    local_30 = puVar5[8];
    local_2c = puVar5[9];
    local_28 = *(undefined1 *)(puVar5 + 10);
    local_24 = (int *)puVar5[0xb];
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationRunner::updateWeather(param_1,&local_50);
    if (*local_24 == 0) {
LAB_0028c428:
      QArrayData::deallocate(local_24,2,4);
    }
    else if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c428;
    }
    if (*local_50 != 0) {
      if (*local_50 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50 + -1;
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = iVar7;
      goto LAB_0028b91c;
    }
    goto LAB_0028b92c;
  case 6:
    local_50 = *(int **)param_4[1];
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationRunner::searchCity(param_1,&local_50);
    if (*local_50 != 0) {
      if (*local_50 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50 + -1;
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = iVar7;
      goto LAB_0028b91c;
    }
    goto LAB_0028b92c;
  case 7:
    puVar5 = (undefined4 *)param_4[1];
    local_50 = (int *)*puVar5;
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = (int *)puVar5[1];
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)puVar5[2];
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = (int *)puVar5[3];
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar2);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)puVar5[4];
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)puVar5[5];
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)puVar5[6];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationRunner::setCity(param_1,&local_50);
    if (*local_38 == 0) {
LAB_0028c478:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c478;
    }
    if (*local_3c == 0) {
LAB_0028c468:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c468;
    }
    if (*local_40 == 0) {
LAB_0028c458:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c458;
    }
    if (*local_44 == 0) {
LAB_0028c448:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_44;
        bVar2 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar2);
      *local_44 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c448;
    }
    if (*local_48 == 0) {
LAB_0028c438:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c438;
    }
    if (*local_4c == 0) {
LAB_0028c408:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_4c;
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0028c408;
    }
    if (*local_50 != 0) {
      if (*local_50 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50 + -1;
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = iVar7;
      goto LAB_0028b91c;
    }
LAB_0028b92c:
    QArrayData::deallocate(local_50,2,4);
    break;
  case 8:
    LocationRunner::getWeatherForecast();
    break;
  case 9:
    LocationRunner::getAQIForecast();
    break;
  case 10:
    LocationRunner::onConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xb:
    LocationRunner::refreshAutoCity();
    break;
  case 0xc:
    LocationRunner::refreshWeather();
  }
  return;
}

// 0x0028c514  LocationRunner::qt_metacast(char const*)
undefined4
LocationRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0028c560 + 0x28c738));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028c564  LocationRunner::qt_metacall(QMetaObject::Call, int, void**)
int LocationRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xd) {
        LocationRunner::qt_static_metacall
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

// 0x0028c5d0  LocationRunner::~LocationRunner()
int * LocationRunner::~LocationRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x15];
  *param_1 = *(int *)(DAT_0028ca90 + 0x28c5e8 + DAT_0028ca94) + 8;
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
  if (*piVar4 == 0) {
LAB_0028ca30:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0xc];
      goto LAB_0028ca30;
    }
  }
  piVar4 = (int *)param_1[0xb];
  if (*piVar4 == 0) {
LAB_0028ca20:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0xb];
      goto LAB_0028ca20;
    }
  }
  piVar4 = (int *)param_1[10];
  if (*piVar4 == 0) {
LAB_0028c9a0:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[9];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028c7e0;
LAB_0028c9bc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[8];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028c9d8;
LAB_0028c820:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[8];
        goto LAB_0028c9d8;
      }
    }
    piVar4 = (int *)param_1[7];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028c860;
LAB_0028c9f4:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[6];
    iVar2 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[10];
        goto LAB_0028c9a0;
      }
    }
    piVar4 = (int *)param_1[9];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028c9bc;
LAB_0028c7e0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[9];
        goto LAB_0028c9bc;
      }
    }
    piVar4 = (int *)param_1[8];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028c820;
LAB_0028c9d8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[7];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028c9f4;
LAB_0028c860:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[7];
        goto LAB_0028c9f4;
      }
    }
    piVar4 = (int *)param_1[6];
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0028c8d0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0028c8d0;
    piVar4 = (int *)param_1[6];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_0028c8d0:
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

// 0x0028ca98  LocationRunner::~LocationRunner()
int * LocationRunner::~LocationRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x15];
  *param_1 = *(int *)(DAT_0028cf60 + 0x28cab0 + DAT_0028cf64) + 8;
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
  if (*piVar4 == 0) {
LAB_0028cf00:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0xc];
      goto LAB_0028cf00;
    }
  }
  piVar4 = (int *)param_1[0xb];
  if (*piVar4 == 0) {
LAB_0028cef0:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0xb];
      goto LAB_0028cef0;
    }
  }
  piVar4 = (int *)param_1[10];
  if (*piVar4 == 0) {
LAB_0028ce70:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[9];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028cca8;
LAB_0028ce8c:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[8];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028cea8;
LAB_0028cce8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[8];
        goto LAB_0028cea8;
      }
    }
    piVar4 = (int *)param_1[7];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028cd28;
LAB_0028cec4:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[6];
    iVar2 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[10];
        goto LAB_0028ce70;
      }
    }
    piVar4 = (int *)param_1[9];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028ce8c;
LAB_0028cca8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[9];
        goto LAB_0028ce8c;
      }
    }
    piVar4 = (int *)param_1[8];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028cce8;
LAB_0028cea8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[7];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028cec4;
LAB_0028cd28:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[7];
        goto LAB_0028cec4;
      }
    }
    piVar4 = (int *)param_1[6];
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0028cd98;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0028cd98;
    piVar4 = (int *)param_1[6];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_0028cd98:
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
