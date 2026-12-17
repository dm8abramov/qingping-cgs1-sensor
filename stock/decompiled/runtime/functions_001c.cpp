// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c0584  _ZN9QtPrivate11QSlotObjectIM14LocationRunnerFv7QStringENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14LocationRunnerFv7QStringENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  int *local_c;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    pcVar2 = *(code **)(param_2 + 8);
    bVar5 = (uVar1 & 1) == 0;
    if (bVar5) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    iVar4 = (int)uVar1 >> 1;
    if (!bVar5) {
      uVar1 = param_3 + iVar4;
      pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar4));
    }
    local_c = *(int **)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar2)(uVar1,&local_c);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_c;
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_c,2,4);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_001c05d8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001c05d8;
    }
  }
  bVar3 = 0;
LAB_001c05d8:
  *param_5 = bVar3;
  return;
}

// 0x001c06d4  _ZN9QtPrivate11QSlotObjectIM18LocationControllerFv11weatherInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM18LocationControllerFv11weatherInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int *local_58;
  undefined4 local_54;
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

  if (param_1 != 1) {
    if (param_1 != 2) {
      if (param_1 != 0) {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      operator delete(param_2);
      return;
    }
    if (*param_4 == *(int *)(param_2 + 8)) {
      if (param_4[1] == *(int *)(param_2 + 0xc)) {
        bVar3 = 1;
        goto LAB_001c0728;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_001c0728;
      }
    }
    bVar3 = 0;
LAB_001c0728:
    *param_5 = bVar3;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0xc);
  puVar4 = (undefined4 *)param_4[1];
  pcVar2 = *(code **)(param_2 + 8);
  bVar6 = (uVar1 & 1) == 0;
  if (bVar6) {
    uVar1 = param_3 + ((int)uVar1 >> 1);
  }
  iVar5 = (int)uVar1 >> 1;
  if (!bVar6) {
    uVar1 = param_3 + iVar5;
    pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar5));
  }
  local_58 = (int *)*puVar4;
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar6);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_54 = puVar4[1];
  local_50 = puVar4[2];
  local_4c = puVar4[3];
  local_48 = puVar4[4];
  local_44 = puVar4[5];
  local_40 = puVar4[6];
  local_3c = puVar4[7];
  local_38 = puVar4[8];
  local_34 = puVar4[9];
  local_30 = *(undefined1 *)(puVar4 + 10);
  local_2c = (int *)puVar4[0xb];
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar6);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  (*pcVar2)(uVar1,&local_58);
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001c0860;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c;
      bVar6 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar6);
    *local_2c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001c0860;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001c0860:
  if (*local_58 != 0) {
    if (*local_58 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_58;
      bVar6 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar6);
    *local_58 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_58,2,4);
  return;
}

// 0x001c0b38  _ZN9QtPrivate11QSlotObjectIM14LocationRunnerFv8cityInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14LocationRunnerFv8cityInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;

  if (param_1 != 1) {
    if (param_1 != 2) {
      if (param_1 != 0) {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      operator delete(param_2);
      return;
    }
    if (*param_4 == *(int *)(param_2 + 8)) {
      if (param_4[1] == *(int *)(param_2 + 0xc)) {
        bVar3 = 1;
        goto LAB_001c0b8c;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_001c0b8c;
      }
    }
    bVar3 = 0;
LAB_001c0b8c:
    *param_5 = bVar3;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0xc);
  puVar4 = (undefined4 *)param_4[1];
  pcVar2 = *(code **)(param_2 + 8);
  bVar6 = (uVar1 & 1) == 0;
  if (bVar6) {
    uVar1 = param_3 + ((int)uVar1 >> 1);
  }
  iVar5 = (int)uVar1 >> 1;
  if (!bVar6) {
    uVar1 = param_3 + iVar5;
    pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar5));
  }
  local_24 = (int *)*puVar4;
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar6);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  local_20 = (int *)puVar4[1];
  if (1 < *local_20 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar6);
    *local_20 = *local_20 + 1;
    DataMemoryBarrier(0xf);
  }
  local_1c = (int *)puVar4[2];
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar6);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)puVar4[3];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)puVar4[4];
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  local_10 = (int *)puVar4[5];
  if (1 < *local_10 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_10);
    } while (!bVar6);
    *local_10 = *local_10 + 1;
    DataMemoryBarrier(0xf);
  }
  local_c = (int *)puVar4[6];
  if (1 < *local_c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar6);
    *local_c = *local_c + 1;
    DataMemoryBarrier(0xf);
  }
  (*pcVar2)(uVar1,&local_24);
  if (*local_c == 0) {
LAB_001c0f08:
    QArrayData::deallocate(local_c,2,4);
  }
  else if (*local_c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_c;
      bVar6 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar6);
    *local_c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c0f08;
  }
  if (*local_10 == 0) {
LAB_001c0f58:
    QArrayData::deallocate(local_10,2,4);
  }
  else if (*local_10 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_10;
      bVar6 = (bool)hasExclusiveAccess(local_10);
    } while (!bVar6);
    *local_10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c0f58;
  }
  if (*local_14 == 0) {
LAB_001c0f48:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_14;
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c0f48;
  }
  if (*local_18 == 0) {
LAB_001c0f38:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_18;
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c0f38;
  }
  if (*local_1c == 0) {
LAB_001c0f28:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_1c;
      bVar6 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar6);
    *local_1c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c0f28;
  }
  if (*local_20 != 0) {
    if (*local_20 == -1) goto LAB_001c0eb8;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_20;
      bVar6 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar6);
    *local_20 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001c0eb8;
  }
  QArrayData::deallocate(local_20,2,4);
LAB_001c0eb8:
  if (*local_24 != 0) {
    if (*local_24 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_24;
      bVar6 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar6);
    *local_24 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_24,2,4);
  return;
}

// 0x001c0fa0  _ZN9QtPrivate11QSlotObjectIM18LocationControllerFv8cityInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM18LocationControllerFv8cityInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;

  if (param_1 != 1) {
    if (param_1 != 2) {
      if (param_1 != 0) {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      operator delete(param_2);
      return;
    }
    if (*param_4 == *(int *)(param_2 + 8)) {
      if (param_4[1] == *(int *)(param_2 + 0xc)) {
        bVar3 = 1;
        goto LAB_001c0ff4;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_001c0ff4;
      }
    }
    bVar3 = 0;
LAB_001c0ff4:
    *param_5 = bVar3;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0xc);
  puVar4 = (undefined4 *)param_4[1];
  pcVar2 = *(code **)(param_2 + 8);
  bVar6 = (uVar1 & 1) == 0;
  if (bVar6) {
    uVar1 = param_3 + ((int)uVar1 >> 1);
  }
  iVar5 = (int)uVar1 >> 1;
  if (!bVar6) {
    uVar1 = param_3 + iVar5;
    pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar5));
  }
  local_24 = (int *)*puVar4;
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar6);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  local_20 = (int *)puVar4[1];
  if (1 < *local_20 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar6);
    *local_20 = *local_20 + 1;
    DataMemoryBarrier(0xf);
  }
  local_1c = (int *)puVar4[2];
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar6);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)puVar4[3];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)puVar4[4];
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  local_10 = (int *)puVar4[5];
  if (1 < *local_10 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_10);
    } while (!bVar6);
    *local_10 = *local_10 + 1;
    DataMemoryBarrier(0xf);
  }
  local_c = (int *)puVar4[6];
  if (1 < *local_c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar6);
    *local_c = *local_c + 1;
    DataMemoryBarrier(0xf);
  }
  (*pcVar2)(uVar1,&local_24);
  if (*local_c == 0) {
LAB_001c1370:
    QArrayData::deallocate(local_c,2,4);
  }
  else if (*local_c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_c;
      bVar6 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar6);
    *local_c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c1370;
  }
  if (*local_10 == 0) {
LAB_001c13c0:
    QArrayData::deallocate(local_10,2,4);
  }
  else if (*local_10 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_10;
      bVar6 = (bool)hasExclusiveAccess(local_10);
    } while (!bVar6);
    *local_10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c13c0;
  }
  if (*local_14 == 0) {
LAB_001c13b0:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_14;
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c13b0;
  }
  if (*local_18 == 0) {
LAB_001c13a0:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_18;
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c13a0;
  }
  if (*local_1c == 0) {
LAB_001c1390:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_1c;
      bVar6 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar6);
    *local_1c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c1390;
  }
  if (*local_20 != 0) {
    if (*local_20 == -1) goto LAB_001c1320;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_20;
      bVar6 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar6);
    *local_20 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001c1320;
  }
  QArrayData::deallocate(local_20,2,4);
LAB_001c1320:
  if (*local_24 != 0) {
    if (*local_24 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_24;
      bVar6 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar6);
    *local_24 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_24,2,4);
  return;
}

// 0x001c1408  QList<cityInfo>::~QList()
undefined4 * QList<cityInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_001c1458:
    iVar3 = piVar7[2];
    piVar6 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar3 + 4 == piVar6) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar6 = piVar6 + -1;
        puVar5 = (undefined4 *)*piVar6;
      } while (puVar5 == (undefined4 *)0x0);
      piVar2 = (int *)puVar5[6];
      if (*piVar2 == 0) {
LAB_001c1658:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[5];
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001c1674;
LAB_001c14bc:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[5];
            goto LAB_001c1674;
          }
        }
        piVar2 = (int *)puVar5[4];
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001c14fc;
LAB_001c1690:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[3];
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001c16ac;
LAB_001c153c:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[3];
            goto LAB_001c16ac;
          }
        }
        piVar2 = (int *)puVar5[2];
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001c157c;
LAB_001c16c8:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[1];
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001c16e4;
LAB_001c15bc:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[1];
            goto LAB_001c16e4;
          }
        }
        piVar2 = (int *)*puVar5;
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001c15fc;
LAB_001c1700:
        QArrayData::deallocate(piVar2,2,4);
      }
      else {
        if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[6];
            goto LAB_001c1658;
          }
        }
        piVar2 = (int *)puVar5[5];
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001c14bc;
LAB_001c1674:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[4];
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001c1690;
LAB_001c14fc:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[4];
            goto LAB_001c1690;
          }
        }
        piVar2 = (int *)puVar5[3];
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001c153c;
LAB_001c16ac:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[2];
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001c16c8;
LAB_001c157c:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[2];
            goto LAB_001c16c8;
          }
        }
        piVar2 = (int *)puVar5[1];
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001c15bc;
LAB_001c16e4:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)*puVar5;
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001c1700;
LAB_001c15fc:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)*puVar5;
            goto LAB_001c1700;
          }
        }
      }
      operator delete(puVar5);
    } while( true );
  }
  if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar7 = (int *)*param_1;
      goto LAB_001c1458;
    }
  }
  return param_1;
}

// 0x001c1724  QList<cityInfo>::QList(QList<cityInfo> const&)
int * QList<cityInfo>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;

  piVar4 = (int *)*param_2;
  *param_1 = (int)piVar4;
  if (*piVar4 == 0) {
    QListData::detach(param_1,piVar4[1]);
    iVar5 = *param_1;
    piVar4 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
    piVar8 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
    if (piVar4 != piVar8) {
      puVar7 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0x1c);
        puVar7 = puVar7 + 1;
        puVar6 = (undefined4 *)*puVar7;
        piVar3 = (int *)*puVar6;
        *puVar2 = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[1];
        puVar2[1] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[2];
        puVar2[2] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[3];
        puVar2[3] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[4];
        puVar2[4] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[5];
        puVar2[5] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[6];
        puVar2[6] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = piVar4 + 1;
        *piVar4 = (int)puVar2;
        piVar4 = piVar3;
      } while (piVar8 != piVar3);
      return param_1;
    }
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001c19e4  _ZN9QtPrivate11QSlotObjectIM18LocationControllerFvb5QListI8cityInfoEENS_4ListIIbS4_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM18LocationControllerFvb5QListI8cityInfoEENS_4ListIIbS4_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 auStack_1c [8];

  if (param_1 == 1) {
    uVar3 = *(uint *)(param_2 + 0xc);
    pcVar4 = *(code **)(param_2 + 8);
    bVar5 = (uVar3 & 1) == 0;
    if (bVar5) {
      uVar3 = param_3 + ((int)uVar3 >> 1);
    }
    if (!bVar5) {
      param_2 = *(int *)(param_3 + ((int)uVar3 >> 1));
      uVar3 = param_3 + ((int)uVar3 >> 1);
    }
    if (!bVar5) {
      pcVar4 = *(code **)(pcVar4 + param_2);
    }
    uVar1 = *(undefined1 *)param_4[1];
    QList<cityInfo>::QList(auStack_1c,param_4[2]);
    (*pcVar4)(uVar3,uVar1,auStack_1c);
    QList<cityInfo>::~QList(auStack_1c);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != 0)) {
      operator delete(param_2);
      return;
    }
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar2 = 1;
      goto LAB_001c1a38;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001c1a38;
    }
  }
  bVar2 = 0;
LAB_001c1a38:
  *param_5 = bVar2;
  return;
}

// 0x001c1ad4  QSharedPointer<WeatherData>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<WeatherData>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x001c1b48  QSharedPointer<LocationRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<LocationRunner>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x001c1bbc  QList<weatherForecastDailyInfo>::~QList()
undefined4 * QList<weatherForecastDailyInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_001c1c0c:
    iVar4 = piVar7[2];
    piVar6 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar6) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar6 = piVar6 + -1;
        puVar5 = (undefined4 *)*piVar6;
      } while (puVar5 == (undefined4 *)0x0);
      piVar2 = (int *)puVar5[4];
      if (*piVar2 == 0) {
LAB_001c1d0c:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[1];
        iVar3 = *piVar2;
        if (iVar3 == 0) goto LAB_001c1d28;
LAB_001c1c70:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) {
            piVar2 = (int *)puVar5[1];
            goto LAB_001c1d28;
          }
        }
        piVar2 = (int *)*puVar5;
        iVar3 = *piVar2;
        if (iVar3 != 0) goto LAB_001c1cb0;
LAB_001c1d44:
        QArrayData::deallocate(piVar2,2,4);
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
            piVar2 = (int *)puVar5[4];
            goto LAB_001c1d0c;
          }
        }
        piVar2 = (int *)puVar5[1];
        iVar3 = *piVar2;
        if (iVar3 != 0) goto LAB_001c1c70;
LAB_001c1d28:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)*puVar5;
        iVar3 = *piVar2;
        if (iVar3 == 0) goto LAB_001c1d44;
LAB_001c1cb0:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) {
            piVar2 = (int *)*puVar5;
            goto LAB_001c1d44;
          }
        }
      }
      operator delete(puVar5);
    } while( true );
  }
  if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar7 = (int *)*param_1;
      goto LAB_001c1c0c;
    }
  }
  return param_1;
}

// 0x001c1d64  QList<weatherForecastDailyInfo>::QList(QList<weatherForecastDailyInfo> const&)
int * QList<weatherForecastDailyInfo>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;

  piVar5 = (int *)*param_2;
  *param_1 = (int)piVar5;
  if (*piVar5 == 0) {
    QListData::detach(param_1,piVar5[1]);
    iVar6 = *param_1;
    piVar5 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
    piVar9 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
    if (piVar5 != piVar9) {
      puVar8 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0x14);
        puVar8 = puVar8 + 1;
        puVar7 = (undefined4 *)*puVar8;
        piVar3 = (int *)*puVar7;
        *puVar2 = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar7[1];
        puVar2[1] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar4 = puVar7[3];
        piVar3 = (int *)puVar7[4];
        puVar2[2] = puVar7[2];
        puVar2[3] = uVar4;
        puVar2[4] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = piVar5 + 1;
        *piVar5 = (int)puVar2;
        piVar5 = piVar3;
      } while (piVar9 != piVar3);
      return param_1;
    }
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001c1f64  QList<weatherForecastHourlyInfo>::~QList()
undefined4 * QList<weatherForecastHourlyInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_001c1fb4:
    iVar4 = piVar7[2];
    piVar6 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar6) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar6 = piVar6 + -1;
        puVar5 = (undefined4 *)*piVar6;
      } while (puVar5 == (undefined4 *)0x0);
      QDateTime::~QDateTime(puVar5 + 3);
      piVar2 = (int *)puVar5[2];
      if (*piVar2 == 0) {
LAB_001c207c:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)*puVar5;
        iVar3 = *piVar2;
        if (iVar3 == 0) goto LAB_001c2098;
LAB_001c2018:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) {
            piVar2 = (int *)*puVar5;
            goto LAB_001c2098;
          }
        }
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
            piVar2 = (int *)puVar5[2];
            goto LAB_001c207c;
          }
        }
        piVar2 = (int *)*puVar5;
        iVar3 = *piVar2;
        if (iVar3 != 0) goto LAB_001c2018;
LAB_001c2098:
        QArrayData::deallocate(piVar2,2,4);
      }
      operator delete(puVar5);
    } while( true );
  }
  if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar7 = (int *)*param_1;
      goto LAB_001c1fb4;
    }
  }
  return param_1;
}

// 0x001c20b8  QList<weatherForecastHourlyInfo>::QList(QList<weatherForecastHourlyInfo> const&)
int * QList<weatherForecastHourlyInfo>::QList
                (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  piVar5 = (int *)*param_2;
  *param_1 = (int)piVar5;
  if (*piVar5 == 0) {
    QListData::detach(param_1,piVar5[1],0,piVar5,param_4);
    iVar6 = *param_1;
    piVar5 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
    piVar8 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
    if (piVar5 != piVar8) {
      piVar7 = (int *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0x10);
        piVar7 = piVar7 + 1;
        puVar3 = (undefined4 *)*piVar7;
        piVar4 = (int *)*puVar3;
        *puVar2 = piVar4;
        if (1 < *piVar4 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar4 = (int *)puVar3[2];
        puVar2[1] = puVar3[1];
        puVar2[2] = piVar4;
        if (1 < *piVar4 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0xf);
        }
        QDateTime::QDateTime(puVar2 + 3,puVar3 + 3);
        piVar4 = piVar5 + 1;
        *piVar5 = (int)puVar2;
        piVar5 = piVar4;
      } while (piVar8 != piVar4);
      return param_1;
    }
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001c228c  _ZN9QtPrivate11QSlotObjectIM18LocationControllerFvb5QListI25weatherForecastHourlyInfoES2_I24weatherForecastDailyInfoEENS_4ListIIbS4_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM18LocationControllerFvb5QListI25weatherForecastHourlyInfoES2_I24weatherForecastDailyInfoEENS_4ListIIbS4_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  undefined1 uVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  code *pcVar9;
  bool bVar10;
  int *local_28;
  int *local_24 [2];

  if (param_1 != 1) {
    if (param_1 != 2) {
      if (param_1 != 0) {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      operator delete(param_2);
      return;
    }
    if (*param_4 == *(int *)(param_2 + 8)) {
      if (param_4[1] == *(int *)(param_2 + 0xc)) {
        bVar3 = 1;
        goto LAB_001c22e4;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_001c22e4;
      }
    }
    bVar3 = 0;
LAB_001c22e4:
    *param_5 = bVar3;
    return;
  }
  uVar7 = *(uint *)(param_2 + 0xc);
  pcVar9 = *(code **)(param_2 + 8);
  bVar10 = (uVar7 & 1) == 0;
  if (bVar10) {
    uVar7 = param_3 + ((int)uVar7 >> 1);
  }
  iVar4 = (int)uVar7 >> 1;
  if (!bVar10) {
    uVar7 = param_3 + iVar4;
    pcVar9 = *(code **)(pcVar9 + *(int *)(param_3 + iVar4));
  }
  uVar1 = *(undefined1 *)param_4[1];
  QList<weatherForecastHourlyInfo>::QList(local_24,param_4[2]);
  QList<weatherForecastDailyInfo>::QList(&local_28,param_4[3]);
  (*pcVar9)(uVar7,uVar1,local_24,&local_28);
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_001c238c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28;
      bVar10 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar10);
    *local_28 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001c238c;
  }
  iVar4 = local_28[2];
  piVar8 = local_28 + local_28[3] + 4;
  while (local_28 + iVar4 + 4 != piVar8) {
    piVar8 = piVar8 + -1;
    puVar6 = (undefined4 *)*piVar8;
    if (puVar6 != (undefined4 *)0x0) {
      piVar2 = (int *)puVar6[4];
      if (*piVar2 == 0) {
LAB_001c25c0:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar6[1];
        iVar5 = *piVar2;
        if (iVar5 == 0) goto LAB_001c25dc;
LAB_001c2524:
        if (iVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar10 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar10);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = (int *)puVar6[1];
            goto LAB_001c25dc;
          }
        }
        piVar2 = (int *)*puVar6;
        iVar5 = *piVar2;
        if (iVar5 != 0) goto LAB_001c2564;
LAB_001c25f8:
        QArrayData::deallocate(piVar2,2,4);
      }
      else {
        if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar10 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar10);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = (int *)puVar6[4];
            goto LAB_001c25c0;
          }
        }
        piVar2 = (int *)puVar6[1];
        iVar5 = *piVar2;
        if (iVar5 != 0) goto LAB_001c2524;
LAB_001c25dc:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)*puVar6;
        iVar5 = *piVar2;
        if (iVar5 == 0) goto LAB_001c25f8;
LAB_001c2564:
        if (iVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar10 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar10);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = (int *)*puVar6;
            goto LAB_001c25f8;
          }
        }
      }
      operator delete(puVar6);
    }
  }
  QListData::dispose(local_28);
LAB_001c238c:
  if (*local_24[0] != 0) {
    if (*local_24[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_24[0];
      bVar10 = (bool)hasExclusiveAccess(local_24[0]);
    } while (!bVar10);
    *local_24[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  iVar4 = local_24[0][2];
  piVar8 = local_24[0] + local_24[0][3] + 4;
  do {
    do {
      if (local_24[0] + iVar4 + 4 == piVar8) {
        QListData::dispose(local_24[0]);
        return;
      }
      piVar8 = piVar8 + -1;
      puVar6 = (undefined4 *)*piVar8;
    } while (puVar6 == (undefined4 *)0x0);
    QDateTime::~QDateTime(puVar6 + 3);
    piVar2 = (int *)puVar6[2];
    if (*piVar2 == 0) {
LAB_001c2494:
      QArrayData::deallocate(piVar2,2,4);
      piVar2 = (int *)*puVar6;
      iVar5 = *piVar2;
      if (iVar5 == 0) goto LAB_001c24b0;
LAB_001c2430:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar10 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar10);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          piVar2 = (int *)*puVar6;
          goto LAB_001c24b0;
        }
      }
    }
    else {
      if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar10 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar10);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          piVar2 = (int *)puVar6[2];
          goto LAB_001c2494;
        }
      }
      piVar2 = (int *)*puVar6;
      iVar5 = *piVar2;
      if (iVar5 != 0) goto LAB_001c2430;
LAB_001c24b0:
      QArrayData::deallocate(piVar2,2,4);
    }
    operator delete(puVar6);
  } while( true );
}

// 0x001c2664  QList<aqiForecastDailyInfo>::~QList()
undefined4 * QList<aqiForecastDailyInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_001c26b4:
    iVar4 = piVar7[2];
    piVar5 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar5) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar5 = piVar5 + -1;
        puVar6 = (undefined4 *)*piVar5;
      } while (puVar6 == (undefined4 *)0x0);
      piVar2 = (int *)*puVar6;
      if (*piVar2 == 0) {
LAB_001c2734:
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
          piVar2 = (int *)*puVar6;
          goto LAB_001c2734;
        }
      }
      operator delete(puVar6);
    } while( true );
  }
  if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar7 = (int *)*param_1;
      goto LAB_001c26b4;
    }
  }
  return param_1;
}

// 0x001c2754  QList<aqiForecastDailyInfo>::QList(QList<aqiForecastDailyInfo> const&)
int * QList<aqiForecastDailyInfo>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;

  piVar4 = (int *)*param_2;
  *param_1 = (int)piVar4;
  if (*piVar4 == 0) {
    QListData::detach(param_1,piVar4[1]);
    iVar5 = *param_1;
    piVar4 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
    piVar9 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
    if (piVar4 != piVar9) {
      puVar8 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0xc);
        puVar8 = puVar8 + 1;
        puVar6 = (undefined4 *)*puVar8;
        piVar3 = (int *)*puVar6;
        *puVar2 = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar7 = puVar6[2];
        puVar2[1] = puVar6[1];
        puVar2[2] = uVar7;
        piVar3 = piVar4 + 1;
        *piVar4 = (int)puVar2;
        piVar4 = piVar3;
      } while (piVar9 != piVar3);
      return param_1;
    }
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001c28e4  QList<aqiForecastHourlyInfo>::~QList()
undefined4 * QList<aqiForecastHourlyInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_001c2934:
    iVar4 = piVar7[2];
    piVar6 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar6) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar6 = piVar6 + -1;
        iVar5 = *piVar6;
      } while (iVar5 == 0);
      QDateTime::~QDateTime(iVar5 + 8);
      piVar2 = *(int **)(iVar5 + 4);
      if (*piVar2 == 0) {
LAB_001c29bc:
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
          piVar2 = *(int **)(iVar5 + 4);
          goto LAB_001c29bc;
        }
      }
      operator delete(iVar5);
    } while( true );
  }
  if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar7 = (int *)*param_1;
      goto LAB_001c2934;
    }
  }
  return param_1;
}

// 0x001c29dc  QList<aqiForecastHourlyInfo>::QList(QList<aqiForecastHourlyInfo> const&)
int * QList<aqiForecastHourlyInfo>::QList
                (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  piVar5 = (int *)*param_2;
  *param_1 = (int)piVar5;
  if (*piVar5 == 0) {
    QListData::detach(param_1,piVar5[1],0,piVar5,param_4);
    iVar6 = *param_1;
    piVar5 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
    piVar8 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
    if (piVar5 != piVar8) {
      piVar7 = (int *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0xc);
        piVar7 = piVar7 + 1;
        puVar3 = (undefined4 *)*piVar7;
        piVar4 = (int *)puVar3[1];
        *puVar2 = *puVar3;
        puVar2[1] = piVar4;
        if (1 < *piVar4 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0xf);
        }
        QDateTime::QDateTime(puVar2 + 2,puVar3 + 2);
        piVar4 = piVar5 + 1;
        *piVar5 = (int)puVar2;
        piVar5 = piVar4;
      } while (piVar8 != piVar4);
      return param_1;
    }
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001c2b84  _ZN9QtPrivate11QSlotObjectIM18LocationControllerFvb5QListI21aqiForecastHourlyInfoES2_I20aqiForecastDailyInfoEENS_4ListIIbS4_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM18LocationControllerFvb5QListI21aqiForecastHourlyInfoES2_I20aqiForecastDailyInfoEENS_4ListIIbS4_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  undefined1 uVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  code *pcVar10;
  bool bVar11;
  int *local_28;
  int *local_24 [2];

  if (param_1 != 1) {
    if (param_1 != 2) {
      if (param_1 != 0) {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      operator delete(param_2);
      return;
    }
    if (*param_4 == *(int *)(param_2 + 8)) {
      if (param_4[1] == *(int *)(param_2 + 0xc)) {
        bVar3 = 1;
        goto LAB_001c2bdc;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_001c2bdc;
      }
    }
    bVar3 = 0;
LAB_001c2bdc:
    *param_5 = bVar3;
    return;
  }
  uVar7 = *(uint *)(param_2 + 0xc);
  pcVar10 = *(code **)(param_2 + 8);
  bVar11 = (uVar7 & 1) == 0;
  if (bVar11) {
    uVar7 = param_3 + ((int)uVar7 >> 1);
  }
  iVar4 = (int)uVar7 >> 1;
  if (!bVar11) {
    uVar7 = param_3 + iVar4;
    pcVar10 = *(code **)(pcVar10 + *(int *)(param_3 + iVar4));
  }
  uVar1 = *(undefined1 *)param_4[1];
  QList<aqiForecastHourlyInfo>::QList(local_24,param_4[2]);
  QList<aqiForecastDailyInfo>::QList(&local_28,param_4[3]);
  (*pcVar10)(uVar7,uVar1,local_24,&local_28);
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_001c2c84;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28;
      bVar11 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar11);
    *local_28 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001c2c84;
  }
  iVar4 = local_28[2];
  piVar8 = local_28 + local_28[3] + 4;
  while (local_28 + iVar4 + 4 != piVar8) {
    piVar8 = piVar8 + -1;
    puVar9 = (undefined4 *)*piVar8;
    if (puVar9 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar9;
      if (*piVar2 == 0) {
LAB_001c2ddc:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar2;
          bVar11 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar11);
        *piVar2 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) {
          piVar2 = (int *)*puVar9;
          goto LAB_001c2ddc;
        }
      }
      operator delete(puVar9);
    }
  }
  QListData::dispose(local_28);
LAB_001c2c84:
  if (*local_24[0] != 0) {
    if (*local_24[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_24[0];
      bVar11 = (bool)hasExclusiveAccess(local_24[0]);
    } while (!bVar11);
    *local_24[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  iVar4 = local_24[0][2];
  piVar8 = local_24[0] + local_24[0][3] + 4;
  do {
    do {
      if (local_24[0] + iVar4 + 4 == piVar8) {
        QListData::dispose(local_24[0]);
        return;
      }
      piVar8 = piVar8 + -1;
      iVar6 = *piVar8;
    } while (iVar6 == 0);
    QDateTime::~QDateTime(iVar6 + 8);
    piVar2 = *(int **)(iVar6 + 4);
    if (*piVar2 == 0) {
LAB_001c2d4c:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2;
        bVar11 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar11);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 4);
        goto LAB_001c2d4c;
      }
    }
    operator delete(iVar6);
  } while( true );
}

// 0x001c8cc4  _ZN9QtPrivate11QSlotObjectIM16UpdateControllerFviENS_4ListIIiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16UpdateControllerFviENS_4ListIIiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x001c8d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_001c8d04;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001c8d04;
    }
  }
  bVar3 = 0;
LAB_001c8d04:
  *param_5 = bVar3;
  return;
}

// 0x001c8d64  _ZN9QtPrivate11QSlotObjectIM12UpdateRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM12UpdateRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x001c8dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_001c8da4;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001c8da4;
    }
  }
  bVar3 = 0;
LAB_001c8da4:
  *param_5 = bVar3;
  return;
}

// 0x001c927c  _ZN9QtPrivate11QSlotObjectIM16UpdateControllerFv12FirmwareInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16UpdateControllerFv12FirmwareInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;

  if (param_1 != 1) {
    if (param_1 != 2) {
      if (param_1 != 0) {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      operator delete(param_2);
      return;
    }
    if (*param_4 == *(int *)(param_2 + 8)) {
      if (param_4[1] == *(int *)(param_2 + 0xc)) {
        bVar3 = 1;
        goto LAB_001c92d0;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_001c92d0;
      }
    }
    bVar3 = 0;
LAB_001c92d0:
    *param_5 = bVar3;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0xc);
  puVar4 = (undefined4 *)param_4[1];
  pcVar2 = *(code **)(param_2 + 8);
  bVar6 = (uVar1 & 1) == 0;
  if (bVar6) {
    uVar1 = param_3 + ((int)uVar1 >> 1);
  }
  iVar5 = (int)uVar1 >> 1;
  if (!bVar6) {
    uVar1 = param_3 + iVar5;
    pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar5));
  }
  local_18 = (int *)*puVar4;
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)puVar4[1];
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  local_10 = (int *)puVar4[2];
  if (1 < *local_10 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_10);
    } while (!bVar6);
    *local_10 = *local_10 + 1;
    DataMemoryBarrier(0xf);
  }
  local_c = (int *)puVar4[3];
  if (1 < *local_c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar6);
    *local_c = *local_c + 1;
    DataMemoryBarrier(0xf);
  }
  (*pcVar2)(uVar1,&local_18);
  if (*local_c == 0) {
LAB_001c94f0:
    QArrayData::deallocate(local_c,2,4);
  }
  else if (*local_c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_c;
      bVar6 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar6);
    *local_c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c94f0;
  }
  if (*local_10 == 0) {
LAB_001c9510:
    QArrayData::deallocate(local_10,2,4);
  }
  else if (*local_10 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_10;
      bVar6 = (bool)hasExclusiveAccess(local_10);
    } while (!bVar6);
    *local_10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c9510;
  }
  if (*local_14 != 0) {
    if (*local_14 == -1) goto LAB_001c94a0;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_14;
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001c94a0;
  }
  QArrayData::deallocate(local_14,2,4);
LAB_001c94a0:
  if (*local_18 != 0) {
    if (*local_18 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_18;
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_18,2,4);
  return;
}

// 0x001c9834  QSharedPointer<FirmwareModel>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<FirmwareModel>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x001c98a8  QSharedPointer<UpdateRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<UpdateRunner>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}
