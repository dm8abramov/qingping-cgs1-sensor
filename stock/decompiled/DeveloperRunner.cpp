// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001a615c  DeveloperRunner::onRunCommand(QString)
void DeveloperRunner::onRunCommand(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_38 = *(int **)(DAT_001a65e8 + 0x1a6170);
  iVar3 = DAT_001a65ec + 0x1a6180;
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001a65f0 + 0x1a61bc,0xc);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001a65f4 + 0x1a61ec,0x10);
  QString::arg(&local_2c,&local_30,param_2,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001a6538:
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
    if (iVar2 + -1 == 0) goto LAB_001a6538;
  }
  if (*local_30 == 0) {
LAB_001a6528:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001a6528;
  }
  if (*local_24 == 0) {
LAB_001a6518:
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
    if (iVar2 + -1 == 0) goto LAB_001a6518;
  }
  if (*local_28 == 0) {
LAB_001a64d0:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001a6330;
LAB_001a64ec:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001a6508;
LAB_001a6370:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a6508;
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
      if (iVar2 + -1 == 0) goto LAB_001a64d0;
    }
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001a64ec;
LAB_001a6330:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a64ec;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001a6370;
LAB_001a6508:
    QArrayData::deallocate(local_38,2,4);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001a65f8 + 0x1a63b0,2);
  QString::arg(&local_2c,&local_30,param_2,0,0x20);
  if (local_2c == *(int **)(iVar3 + DAT_001a65fc)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_2c + local_2c[3];
  }
  QString::toLocal8Bit_helper(&local_28,iVar3,local_2c[1]);
  system((char *)((int)local_28 + local_28[3]));
  if (*local_28 == 0) {
LAB_001a656c:
    QArrayData::deallocate(local_28,1,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001a656c;
  }
  if (*local_2c == 0) {
LAB_001a655c:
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
    if (iVar3 + -1 == 0) goto LAB_001a655c;
  }
  if (*local_30 == 0) {
LAB_001a6548:
    QArrayData::deallocate(local_30,2,4);
    return;
  }
  if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001a6548;
  }
  return;
}

// 0x001a6600  DeveloperRunner::onClearUselessFiles()
void DeveloperRunner::onClearUselessFiles(void)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_001a68a8 + 0x1a6614);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001a68ac + 0x1a6660,0x13);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001a68b0 + 0x1a6684,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001a685c:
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
    if (iVar2 + -1 == 0) goto LAB_001a685c;
  }
  if (*local_1c == 0) {
LAB_001a684c:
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
    if (iVar2 + -1 == 0) goto LAB_001a684c;
  }
  if (*local_20 == 0) {
LAB_001a683c:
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
    if (iVar2 + -1 == 0) goto LAB_001a683c;
  }
  if (*local_28 == 0) {
LAB_001a682c:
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
    if (iVar2 + -1 == 0) goto LAB_001a682c;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001a67d8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001a67d8;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001a67d8:
  system((char *)(DAT_001a68b4 + 0x1a67e4));
  system((char *)(DAT_001a68b8 + 0x1a67f0));
  system((char *)(DAT_001a68bc + 0x1a67fc));
  system((char *)(DAT_001a68c0 + 0x1a6808));
  system((char *)(DAT_001a68c4 + 0x1a6814));
  return;
}

// 0x001a68c8  DeveloperRunner::onEnterTestMode()
void DeveloperRunner::onEnterTestMode(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_001a6ba0 + 0x1a68dc);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001a6ba4 + 0x1a6948,0xf);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001a6ba8 + 0x1a6954,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001a6ae4:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_1c;
    if (iVar2 != 0) goto LAB_001a69b8;
LAB_001a6b00:
    QArrayData::deallocate(local_1c,2,4);
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_001a6b1c;
LAB_001a69f8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a6b1c;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001a6a38;
LAB_001a6b38:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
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
      if (iVar2 + -1 == 0) goto LAB_001a6ae4;
    }
    iVar2 = *local_1c;
    if (iVar2 == 0) goto LAB_001a6b00;
LAB_001a69b8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a6b00;
    }
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_001a69f8;
LAB_001a6b1c:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001a6b38;
LAB_001a6a38:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a6b38;
    }
    iVar2 = *local_2c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001a6aa8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001a6aa8;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001a6aa8:
  if ((*(char *)(param_1 + 9) == '\0') || (*(char *)(param_1 + 8) == '\0')) {
    return;
  }
  system((char *)(DAT_001a6bac + 0x1a6ad4));
  DeveloperRunner::rebootDevice(param_1);
  return;
}

// 0x001a6bb0  DeveloperRunner::onRestoreTemperatureCompensation()
void DeveloperRunner::onRestoreTemperatureCompensation(void)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_001a6e40 + 0x1a6bc4);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001a6e44 + 0x1a6c38,0x20);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001a6e48 + 0x1a6c34,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001a6df4:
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
    if (iVar2 + -1 == 0) goto LAB_001a6df4;
  }
  if (*local_1c == 0) {
LAB_001a6de4:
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
    if (iVar2 + -1 == 0) goto LAB_001a6de4;
  }
  if (*local_20 == 0) {
LAB_001a6dd4:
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
    if (iVar2 + -1 == 0) goto LAB_001a6dd4;
  }
  if (*local_28 == 0) {
LAB_001a6dc4:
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
    if (iVar2 + -1 == 0) goto LAB_001a6dc4;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001a6d88;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001a6d88;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001a6d88:
  system((char *)(DAT_001a6e4c + 0x1a6d94));
  system((char *)(DAT_001a6e50 + 0x1a6da0));
  system((char *)(DAT_001a6e54 + 0x1a6dac));
  return;
}

// 0x001a6e58  DeveloperRunner::onRebootLoader()
void DeveloperRunner::onRebootLoader(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_001a7128 + 0x1a6e6c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001a712c + 0x1a6f10,0xe);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001a7130 + 0x1a6ee4,0xc);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001a706c:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_1c;
    if (iVar2 != 0) goto LAB_001a6f48;
LAB_001a7088:
    QArrayData::deallocate(local_1c,2,4);
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_001a70a4;
LAB_001a6f88:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a70a4;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001a6fc8;
LAB_001a70c0:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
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
      if (iVar2 + -1 == 0) goto LAB_001a706c;
    }
    iVar2 = *local_1c;
    if (iVar2 == 0) goto LAB_001a7088;
LAB_001a6f48:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a7088;
    }
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_001a6f88;
LAB_001a70a4:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001a70c0;
LAB_001a6fc8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a70c0;
    }
    iVar2 = *local_2c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001a7038;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001a7038;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001a7038:
  if ((*(char *)(param_1 + 9) == '\0') || (*(char *)(param_1 + 8) == '\0')) {
    return;
  }
  system((char *)(DAT_001a7134 + 0x1a7064));
  return;
}

// 0x001a7138  DeveloperRunner::DeveloperRunner(bool, bool, QObject*)
int * DeveloperRunner::DeveloperRunner
                (int *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_001a732c + 0x1a7158;
  QThread::QThread(param_1,param_4);
  iVar4 = *(int *)(iVar6 + DAT_001a7330);
  *(undefined1 *)(param_1 + 2) = param_2;
  *(undefined1 *)((int)param_1 + 9) = param_3;
  *param_1 = iVar4 + 8;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001a7334;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar7 = (int *)param_1[4];
  param_1[3] = iVar2;
  param_1[4] = (int)puVar3;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
      iVar2 = param_1[3];
    }
    else {
      iVar2 = param_1[3];
    }
  }
  QTimer::setInterval(iVar2,43200000);
  local_30 = *(undefined4 *)(iVar6 + DAT_001a7338);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar6 + DAT_001a733c);
  iVar8 = param_1[3];
  local_24 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001a7340;
  *puVar3 = 1;
  iVar2 = DAT_001a7344;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_34,iVar8,&local_30,param_1,&local_28,puVar3,0,0,*(undefined4 *)(iVar6 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x001a7348  DeveloperRunner::enableAdbdDebugging(bool)
undefined4 DeveloperRunner::enableAdbdDebugging(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_30 [8];
  int *local_28;
  int *local_24;

  if (param_1 == 0) {
    system((char *)(DAT_001a76e0 + 0x1a7414));
  }
  else {
    system((char *)(DAT_001a76d4 + 0x1a7364));
  }
  system((char *)(DAT_001a76d8 + 0x1a7378));
  local_28 = (int *)QString::fromAscii_helper(DAT_001a76dc + 0x1a7388,0x12);
  QFile::QFile(auStack_30,&local_28);
  if (*local_28 == 0) {
LAB_001a7610:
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
    if (iVar2 + -1 == 0) goto LAB_001a7610;
  }
  if (param_1 == 0) {
    iVar2 = QFile::exists(auStack_30);
    if (iVar2 == 0) {
LAB_001a7424:
      local_3c = *(int **)(DAT_001a76e4 + 0x1a7430);
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_001a76e8 + 0x1a74e0,0x13);
      LOG::LOG(&local_28,&local_3c,&local_38);
      local_34 = (int *)QString::fromAscii_helper(DAT_001a76ec + 0x1a74a0,0x14);
      LOG::debug(&local_28,&local_34);
      if (*local_34 == 0) {
LAB_001a7670:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001a7670;
      }
      if (*local_24 == 0) {
LAB_001a7660:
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
        if (iVar2 + -1 == 0) goto LAB_001a7660;
      }
      if (*local_28 == 0) {
LAB_001a7650:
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
        if (iVar2 + -1 == 0) goto LAB_001a7650;
      }
      if (*local_38 == 0) {
LAB_001a7640:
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
        if (iVar2 + -1 == 0) goto LAB_001a7640;
      }
      if (*local_3c == 0) {
LAB_001a7630:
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
        if (iVar2 + -1 == 0) goto LAB_001a7630;
      }
      if (param_1 == 0) {
        system((char *)(DAT_001a76f4 + 0x1a762c));
      }
      else {
        system((char *)(DAT_001a76f0 + 0x1a7608));
      }
      uVar3 = 1;
      goto LAB_001a73f4;
    }
  }
  else {
    iVar2 = QFile::exists(auStack_30);
    if (iVar2 != 0) goto LAB_001a7424;
  }
  uVar3 = 0;
LAB_001a73f4:
  QFile::~QFile(auStack_30);
  return uVar3;
}

// 0x001a76f8  DeveloperRunner::onAdbdDebuggingUpdated(bool)
void DeveloperRunner::onAdbdDebuggingUpdated(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar2 = DAT_001a7a4c;
  if (*(byte *)(param_1 + 8) == param_2) {
    return;
  }
  *(char *)(param_1 + 8) = (char)param_2;
  local_38 = *(int **)(iVar2 + 0x1a7724);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001a7a50 + 0x1a77ec,0x16);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001a7a54 + 0x1a7798,0x14);
  QString::arg(&local_2c,&local_30,param_2,0,0,10,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001a7968:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001a7828;
LAB_001a7984:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_001a79a0;
LAB_001a7868:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a79a0;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001a78a8;
LAB_001a79bc:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001a79d8;
LAB_001a78e8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a79d8;
    }
    iVar2 = *local_38;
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
      if (iVar2 + -1 == 0) goto LAB_001a7968;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001a7984;
LAB_001a7828:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a7984;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_001a7868;
LAB_001a79a0:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001a79bc;
LAB_001a78a8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a79bc;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001a78e8;
LAB_001a79d8:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001a7958;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001a7958;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001a7958:
  DeveloperRunner::enableAdbdDebugging(*(undefined1 *)(param_1 + 8));
  return;
}

// 0x001a7a58  DeveloperRunner::enableSerialDebugging(bool)
undefined4 DeveloperRunner::enableSerialDebugging(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [8];
  int *local_20;
  int *local_1c;

  if (param_1 == 0) {
    system((char *)(DAT_001a7dcc + 0x1a7b24));
  }
  else {
    system((char *)(DAT_001a7dc0 + 0x1a7a74));
  }
  system((char *)(DAT_001a7dc4 + 0x1a7a88));
  local_20 = (int *)QString::fromAscii_helper(DAT_001a7dc8 + 0x1a7a98,0x15);
  QFile::QFile(auStack_28,&local_20);
  if (*local_20 == 0) {
LAB_001a7d0c:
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
    if (iVar2 + -1 == 0) goto LAB_001a7d0c;
  }
  if (param_1 == 0) {
    iVar2 = QFile::exists(auStack_28);
    if (iVar2 == 0) {
LAB_001a7b34:
      local_34 = *(int **)(DAT_001a7dd0 + 0x1a7b40);
      if (1 < *local_34 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = (int *)QString::fromAscii_helper(DAT_001a7dd4 + 0x1a7c20,0x15);
      LOG::LOG(&local_20,&local_34,&local_30);
      local_2c = (int *)QString::fromAscii_helper(DAT_001a7dd8 + 0x1a7bb0,0x17);
      LOG::debug(&local_20,&local_2c);
      if (*local_2c == 0) {
LAB_001a7d5c:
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
        if (iVar2 + -1 == 0) goto LAB_001a7d5c;
      }
      if (*local_1c == 0) {
LAB_001a7d4c:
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
        if (iVar2 + -1 == 0) goto LAB_001a7d4c;
      }
      if (*local_20 == 0) {
LAB_001a7d3c:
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
        if (iVar2 + -1 == 0) goto LAB_001a7d3c;
      }
      if (*local_30 == 0) {
LAB_001a7d2c:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001a7d2c;
      }
      if (*local_34 == 0) {
LAB_001a7d1c:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001a7d1c;
      }
      uVar3 = 1;
      goto LAB_001a7b04;
    }
  }
  else {
    iVar2 = QFile::exists(auStack_28);
    if (iVar2 != 0) goto LAB_001a7b34;
  }
  uVar3 = 0;
LAB_001a7b04:
  QFile::~QFile(auStack_28);
  return uVar3;
}

// 0x001a7ddc  DeveloperRunner::onSerialDebuggingUpdated(bool)
void DeveloperRunner::onSerialDebuggingUpdated(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar2 = DAT_001a8130;
  if (*(byte *)(param_1 + 9) == param_2) {
    return;
  }
  *(char *)(param_1 + 9) = (char)param_2;
  local_38 = *(int **)(iVar2 + 0x1a7e08);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001a8134 + 0x1a7f00,0x18);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001a8138 + 0x1a7e7c,0x16);
  QString::arg(&local_2c,&local_30,param_2,0,0,10,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001a804c:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001a7f0c;
LAB_001a8068:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_001a8084;
LAB_001a7f4c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a8084;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001a7f8c;
LAB_001a80a0:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001a80bc;
LAB_001a7fcc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a80bc;
    }
    iVar2 = *local_38;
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
      if (iVar2 + -1 == 0) goto LAB_001a804c;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001a8068;
LAB_001a7f0c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a8068;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_001a7f4c;
LAB_001a8084:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001a80a0;
LAB_001a7f8c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001a80a0;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001a7fcc;
LAB_001a80bc:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001a803c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001a803c;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001a803c:
  DeveloperRunner::enableSerialDebugging(*(undefined1 *)(param_1 + 9));
  return;
}

// 0x001a813c  DeveloperRunner::onUploadAllLogs()
void DeveloperRunner::onUploadAllLogs(undefined4 param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  size_t sVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  undefined2 uVar22;
  int local_1a0;
  undefined1 auStack_130 [4];
  int *local_12c;
  undefined1 auStack_128 [4];
  int local_124;
  int iStack_120;
  int *local_11c;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [4];
  int *local_110;
  int *local_10c;
  int *local_108;
  uint *local_104;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  int *local_f8;
  int local_f4;
  int *local_f0;
  int *local_ec;
  undefined1 auStack_e8 [4];
  int *local_e4;
  undefined1 auStack_e0 [4];
  int *local_dc;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  int *local_b8;
  int *local_b4;
  int *local_b0;
  undefined1 auStack_ac [4];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [4];
  int *local_9c;
  undefined4 local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  int *local_78;
  undefined1 auStack_74 [4];
  int *local_70;
  undefined1 auStack_6c [4];
  int *local_68;
  undefined1 auStack_64 [4];
  int *local_60 [2];
  int *local_58 [2];
  int *local_50;
  undefined1 auStack_4c [4];
  int *local_48;
  undefined1 *local_44;
  int *local_40;
  int **local_3c;
  int *local_38;
  undefined1 auStack_34 [16];

  local_50 = *(int **)(DAT_001a87cc + 0x1a8150);
  iVar9 = DAT_001a87d0 + 0x1a8164;
  QtPrivate::RefCount::ref();
  QString::QString(&local_48,DAT_001a87d4 + 0x1a8258);
  LOG::LOG(&local_38,&local_50,&local_48);
  QString::QString(&local_40,DAT_001a87d8 + 0x1a81bc);
  LOG::info(&local_38,&local_40);
  QString::~QString(&local_40);
  QString::~QString(auStack_34);
  QString::~QString(&local_38);
  QString::~QString(&local_48);
  QString::~QString(&local_50);
  QDateTime::currentDateTime(auStack_130);
  piVar13 = *(int **)(iVar9 + DAT_001a87dc);
  local_12c = piVar13;
  QString::QString(&local_110,DAT_001a87e0 + 0x1a822c);
  QList<QString>::append(&local_12c,&local_110);
  QString::~QString(&local_110);
  piVar14 = *(int **)(iVar9 + DAT_001a87e4);
  local_38 = piVar14;
  QDir::QDir(auStack_128,&local_38);
  QString::~QString(&local_38);
  QDir::setCurrent(DAT_001a87e8 + 0x1a84ac);
  QDir::setNameFilters(auStack_128,&local_12c);
  uVar22 = 0xffff;
  QDir::entryInfoList
            (&local_124,auStack_128,&local_12c,0xffffffff,0xffffffff);
  QString::QString(&local_10c,DAT_001a87ec + 0x1a82e0);
  uVar4 = CONCAT22(uVar22,0x20);
  QString::arg(&local_108,&local_10c,DAT_001a87f0 + 0x1a850c,0,uVar4);
  QFileInfo::QFileInfo(&local_104,&local_108);
  QList<QFileInfo>::append(&local_124,&local_104);
  QFileInfo::~QFileInfo(&local_104);
  QString::~QString(&local_108);
  QString::~QString(&local_10c);
  QString::QString(&local_f8,DAT_001a87f4 + 0x1a8370);
  QFileInfo::QFileInfo(&local_d0,&local_f8);
  QList<QFileInfo>::append(&local_124,&local_d0);
  QFileInfo::~QFileInfo(&local_d0);
  QString::~QString(&local_f8);
  if (*(int *)(local_124 + 0xc) - *(int *)(local_124 + 8) < 1) {
LAB_001a9e00:
    QList<QFileInfo>::~QList(&local_124);
    QDir::~QDir(auStack_128);
    QList<QString>::~QList(&local_12c);
    QDateTime::~QDateTime(auStack_130);
    return;
  }
  local_1a0 = 0;
  iVar7 = DAT_001a87f8 + 0x1a84a0;
  piVar10 = (int *)(DAT_001a87fc + 0x1a85fc);
  puVar8 = (undefined4 *)(DAT_001a8804 + 0x1a83ec);
  iVar15 = DAT_001a8800 + 0x1a859c;
LAB_001a83f8:
  uVar22 = (undefined2)((uint)uVar4 >> 0x10);
  local_48 = (int *)*puVar8;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar21);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(iVar7,0xf);
  LOG::LOG(auStack_80,&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a8808 + 0x1a846c,0x1f);
  QFileInfo::absoluteFilePath
            (&local_c4,local_124 + (local_1a0 + *(int *)(local_124 + 8) + 4) * 4);
  QString::arg(&local_b8,&local_38,&local_c4,0,CONCAT22(uVar22,0x20));
  LOG::debug(auStack_80,&local_b8);
  QString::~QString(&local_b8);
  QString::~QString(&local_c4);
  QString::~QString(&local_38);
  QString::~QString(auStack_7c);
  QString::~QString(auStack_80);
  if (*local_40 == 0) {
LAB_001aa16c:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_40;
      bVar21 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar21);
    *local_40 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa16c;
  }
  QString::~QString(&local_48);
  QFileInfo::absoluteFilePath
            (&iStack_120,local_124 + (local_1a0 + *(int *)(local_124 + 8) + 4) * 4);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a880c + 0x1a857c,8);
  QFileInfo::baseName(auStack_118,local_124 + (local_1a0 + *(int *)(local_124 + 8) + 4) * 4);
  local_48 = piVar10;
  local_44 = auStack_118;
  QString::multiArg(&local_11c,&local_38,2,&local_48);
  QString::~QString(auStack_118);
  QString::~QString(&local_38);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a8810 + 0x1a85ec,0xf);
  local_40 = &iStack_120;
  local_3c = &local_11c;
  QString::multiArg(auStack_114,&local_38,2,&local_40);
  DeveloperRunner::onRunCommand(param_1,auStack_114);
  QString::~QString(auStack_114);
  QString::~QString(&local_38);
  QProcess::QProcess(auStack_80,0);
  local_110 = piVar14;
  local_10c = (int *)QString::fromAscii_helper(DAT_001a8814 + 0x1a864c,5);
  piVar1 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar1 + 0xc) == 0x1001) {
    QString::fromUtf8_helper(&local_94,DAT_001aa88c + 0x1aa2b8,5);
    piVar1 = local_94;
    local_94 = local_10c;
    local_10c = piVar1;
    QString::~QString(&local_94);
  }
  else {
    piVar1 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar1 + 0xc) == 0x1002) {
      QString::fromUtf8_helper(&local_90,DAT_001aa890 + 0x1aa344,5);
      piVar1 = local_90;
      local_90 = local_10c;
      local_10c = piVar1;
      QString::~QString(&local_90);
    }
    else {
      QString::fromUtf8_helper(&local_8c,DAT_001a8818 + 0x1a869c,5);
      piVar1 = local_8c;
      local_8c = local_10c;
      local_10c = piVar1;
      QString::~QString(&local_8c);
    }
  }
  local_108 = *(int **)(DAT_001a881c + 0x1a88b0);
  if (1 < *local_108 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_108);
    } while (!bVar21);
    *local_108 = *local_108 + 1;
    DataMemoryBarrier(0xf);
  }
  local_104 = *(uint **)(iVar9 + DAT_001a8820);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a8824 + 0x1a870c,6);
  if (1 < *local_104) {
    puVar2 = (uint *)QMapDataBase::createData();
    if (local_104[3] != 0) {
      puVar3 = (uint *)QMapNode<QString, QString>::copy(local_104[3],puVar2);
      puVar2[3] = (uint)puVar3;
      *puVar3 = *puVar3 & 3 | (uint)(puVar2 + 2);
    }
    puVar3 = local_104;
    if (*local_104 == 0) {
LAB_001aa300:
      if (local_104[3] != 0) {
        QMapNode<QString, QString>::destroySubTree();
        QMapDataBase::freeTree(puVar3,puVar3[3],4);
      }
      QMapDataBase::freeData(puVar3);
    }
    else if (*local_104 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar17 = *local_104;
        bVar21 = (bool)hasExclusiveAccess(local_104);
      } while (!bVar21);
      *local_104 = uVar17 - 1;
      DataMemoryBarrier(0xf);
      if (uVar17 - 1 == 0) goto LAB_001aa300;
    }
    local_104 = puVar2;
    QMapDataBase::recalcMostLeftNode(puVar2);
  }
  if ((uint *)local_104[3] == (uint *)0x0) {
    puVar3 = local_104 + 2;
    bVar21 = true;
LAB_001a9e3c:
    iVar16 = QMapDataBase::createNode(local_104,0x14,4,puVar3,bVar21);
    if ((iVar16 != -0xc) && (*(int **)(iVar16 + 0xc) = local_38, 1 < *local_38 + 1U)) {
      DataMemoryBarrier(0xf);
      do {
        bVar21 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar21);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    if (iVar16 != -0x10) {
      piVar1 = *(int **)(DAT_001aa87c + 0x1aa058);
      *(int **)(iVar16 + 0x10) = piVar1;
      if (1 < *piVar1 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar21 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar21);
        *piVar1 = *piVar1 + 1;
        DataMemoryBarrier(0xf);
      }
    }
  }
  else {
    puVar2 = (uint *)0x0;
    puVar3 = (uint *)local_104[3];
    while( true ) {
      iVar16 = operator<(puVar3 + 3,&local_38);
      bVar21 = iVar16 == 0;
      if (bVar21) {
        puVar6 = (uint *)puVar3[1];
        puVar2 = puVar3;
      }
      else {
        puVar6 = (uint *)puVar3[2];
      }
      if (puVar6 == (uint *)0x0) break;
      puVar3 = puVar6;
    }
    if ((puVar2 == (uint *)0x0) || (iVar16 = operator<(&local_38,puVar2 + 3), iVar16 != 0))
    goto LAB_001a9e3c;
    QString::operator=(puVar2 + 4,iVar15);
  }
  QString::~QString(&local_38);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a8828 + 0x1a88ec,10);
  piVar1 = (int *)GlobalController::getInstance();
  local_40 = *(int **)(*piVar1 + 0x24);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar21);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  QMap<QString, QString>::insert(&local_104,&local_38,&local_40);
  QString::~QString(&local_40);
  QString::~QString(&local_38);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a882c + 0x1a8964,0xd);
  local_40 = (int *)QString::fromAscii_helper(DAT_001a8830 + 0x1a8978,2);
  QDateTime::currentDateTime(auStack_100);
  uVar4 = QDateTime::toTime_t(auStack_100);
  QString::arg(auStack_fc,&local_40,uVar4,0,0,10,0x20);
  QMap<QString, QString>::insert(&local_104,&local_38,auStack_fc);
  QString::~QString(auStack_fc);
  QDateTime::~QDateTime(auStack_100);
  if (*local_40 == 0) {
LAB_001aa0a4:
    QArrayData::deallocate(local_40,2,4);
    iVar16 = *local_38;
    if (iVar16 != 0) goto LAB_001a8a2c;
LAB_001aa0c0:
    QArrayData::deallocate(local_38,2,4);
  }
  else {
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_40;
        bVar21 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar21);
      *local_40 = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa0a4;
    }
    iVar16 = *local_38;
    if (iVar16 == 0) goto LAB_001aa0c0;
LAB_001a8a2c:
    if (iVar16 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_38;
        bVar21 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar21);
      *local_38 = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa0c0;
    }
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001a8834 + 0x1a8a6c,0xd);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a8838 + 0x1a8a80,5);
  QMap<QString, QString>::insert(&local_104,&local_40,&local_38);
  QString::~QString(&local_38);
  if (*local_40 == 0) {
LAB_001aa290:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_40;
      bVar21 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar21);
    *local_40 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa290;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001a883c + 0x1a8aec,8);
  QMap<QString, QString>::insert(&local_104,&local_38,&local_10c);
  QString::~QString(&local_38);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a8840 + 0x1a8b18,10);
  piVar1 = (int *)GlobalController::getInstance();
  local_40 = *(int **)(*piVar1 + 0x14);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar21);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  QMap<QString, QString>::insert(&local_104,&local_38,&local_40);
  QString::~QString(&local_40);
  QString::~QString(&local_38);
  local_98 = QString::fromAscii_helper(DAT_001a8844 + 0x1a8b8c,0x11);
  local_94 = (int *)QString::fromAscii_helper(DAT_001a8848 + 0x1a8ba0,0);
  uVar4 = QString::replace
                    (&local_108,DAT_001a884c + 0x1a8d7c,&local_94,1);
  local_90 = (int *)QString::fromAscii_helper(DAT_001a8850 + 0x1a8bd8,1);
  uVar22 = 0;
  QString::split(&local_f4,uVar4,&local_90,0,1);
  uVar4 = CONCAT22(uVar22,0x20);
  QString::arg
            (&local_f0,&local_98,local_f4 + (*(int *)(local_f4 + 8) + 4) * 4,0,uVar4);
  local_8c = (int *)QString::fromAscii_helper(DAT_001a8854 + 0x1a8c50,10);
  uVar22 = (undefined2)((uint)uVar4 >> 0x10);
  local_88 = piVar14;
  if (local_104[3] == 0) {
    local_84 = piVar14;
  }
  else {
    uVar17 = 0;
    uVar20 = local_104[3];
    do {
      iVar16 = operator<(uVar20 + 0xc,&local_8c);
      uVar22 = (undefined2)((uint)uVar4 >> 0x10);
      if (iVar16 == 0) {
        uVar19 = *(uint *)(uVar20 + 4);
        uVar17 = uVar20;
      }
      else {
        uVar19 = *(uint *)(uVar20 + 8);
      }
      uVar20 = uVar19;
    } while (uVar19 != 0);
    if ((uVar17 == 0) || (iVar16 = operator<(&local_8c,uVar17 + 0xc), iVar16 != 0)) {
      local_84 = local_88;
    }
    else {
      local_84 = *(int **)(uVar17 + 0x10);
    }
  }
  if (1 < *local_84 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar21);
    *local_84 = *local_84 + 1;
    DataMemoryBarrier(0xf);
  }
  uVar4 = CONCAT22(uVar22,0x20);
  QString::arg(&local_ec,&local_f0,&local_84,0,uVar4);
  local_78 = (int *)QString::fromAscii_helper(DAT_001a8858 + 0x1a8d28,6);
  uVar22 = (undefined2)((uint)uVar4 >> 0x10);
  local_70 = piVar14;
  if (local_104[3] == 0) {
    local_68 = piVar14;
  }
  else {
    uVar17 = 0;
    uVar20 = local_104[3];
    do {
      iVar16 = operator<(uVar20 + 0xc,&local_78);
      uVar22 = (undefined2)((uint)uVar4 >> 0x10);
      if (iVar16 == 0) {
        uVar19 = *(uint *)(uVar20 + 4);
        uVar17 = uVar20;
      }
      else {
        uVar19 = *(uint *)(uVar20 + 8);
      }
      uVar20 = uVar19;
    } while (uVar19 != 0);
    if ((uVar17 == 0) || (iVar16 = operator<(&local_78,uVar17 + 0xc), iVar16 != 0)) {
      local_68 = local_70;
    }
    else {
      local_68 = *(int **)(uVar17 + 0x10);
    }
  }
  if (1 < *local_68 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar21);
    *local_68 = *local_68 + 1;
    DataMemoryBarrier(0xf);
  }
  uVar4 = CONCAT22(uVar22,0x20);
  QString::arg(auStack_e8,&local_ec,&local_68,0,uVar4);
  local_60[0] = (int *)QString::fromAscii_helper(DAT_001a885c + 0x1a8e00,10);
  uVar22 = (undefined2)((uint)uVar4 >> 0x10);
  local_58[0] = piVar14;
  if (local_104[3] == 0) {
    local_50 = piVar14;
  }
  else {
    uVar17 = 0;
    uVar20 = local_104[3];
    do {
      iVar16 = operator<(uVar20 + 0xc,local_60);
      uVar22 = (undefined2)((uint)uVar4 >> 0x10);
      if (iVar16 == 0) {
        uVar19 = *(uint *)(uVar20 + 4);
        uVar17 = uVar20;
      }
      else {
        uVar19 = *(uint *)(uVar20 + 8);
      }
      uVar20 = uVar19;
    } while (uVar19 != 0);
    if ((uVar17 == 0) || (iVar16 = operator<(local_60,uVar17 + 0xc), iVar16 != 0)) {
      local_50 = local_58[0];
    }
    else {
      local_50 = *(int **)(uVar17 + 0x10);
    }
  }
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar21);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  uVar4 = CONCAT22(uVar22,0x20);
  QString::arg(&local_e4,auStack_e8,&local_50,0,uVar4);
  local_48 = (int *)QString::fromAscii_helper(DAT_001a8860 + 0x1a8ecc,0xd);
  uVar22 = (undefined2)((uint)uVar4 >> 0x10);
  local_40 = piVar14;
  if (local_104[3] == 0) {
    local_38 = piVar14;
  }
  else {
    uVar17 = 0;
    uVar20 = local_104[3];
    do {
      iVar16 = operator<(uVar20 + 0xc,&local_48);
      uVar22 = (undefined2)((uint)uVar4 >> 0x10);
      if (iVar16 == 0) {
        uVar19 = *(uint *)(uVar20 + 4);
        uVar17 = uVar20;
      }
      else {
        uVar19 = *(uint *)(uVar20 + 8);
      }
      uVar20 = uVar19;
    } while (uVar19 != 0);
    if ((uVar17 == 0) || (iVar16 = operator<(&local_48,uVar17 + 0xc), iVar16 != 0)) {
      local_38 = local_40;
    }
    else {
      local_38 = *(int **)(uVar17 + 0x10);
    }
  }
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar21);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  uVar4 = CONCAT22(uVar22,0x20);
  QString::arg(auStack_e0,&local_e4,&local_38,0,uVar4);
  uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),0x20);
  QString::arg(&local_f8,auStack_e0,DAT_001a8864 + 0x1a9158,0,uVar4);
  QString::~QString(auStack_e0);
  if (*local_38 == 0) {
LAB_001aa280:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_38;
      bVar21 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar21);
    *local_38 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa280;
  }
  if (*local_40 == 0) {
LAB_001aa270:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_40;
      bVar21 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar21);
    *local_40 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa270;
  }
  if (*local_48 == 0) {
LAB_001aa260:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_48;
      bVar21 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar21);
    *local_48 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa260;
  }
  if (*local_e4 == 0) {
LAB_001aa250:
    QArrayData::deallocate(local_e4,2,4);
  }
  else if (*local_e4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_e4;
      bVar21 = (bool)hasExclusiveAccess(local_e4);
    } while (!bVar21);
    *local_e4 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa250;
  }
  QString::~QString(&local_50);
  QString::~QString(local_58);
  if (*local_60[0] == 0) {
LAB_001aa240:
    QArrayData::deallocate(local_60[0],2,4);
  }
  else if (*local_60[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_60[0];
      bVar21 = (bool)hasExclusiveAccess(local_60[0]);
    } while (!bVar21);
    *local_60[0] = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa240;
  }
  QString::~QString(auStack_e8);
  QString::~QString(&local_68);
  if (*local_70 == 0) {
LAB_001aa230:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_70;
      bVar21 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar21);
    *local_70 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa230;
  }
  if (*local_78 == 0) {
LAB_001aa220:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_78;
      bVar21 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar21);
    *local_78 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa220;
  }
  if (*local_ec == 0) {
LAB_001aa210:
    QArrayData::deallocate(local_ec,2,4);
  }
  else if (*local_ec != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_ec;
      bVar21 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar21);
    *local_ec = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa210;
  }
  if (*local_84 == 0) {
LAB_001aa200:
    QArrayData::deallocate(local_84,2,4);
  }
  else if (*local_84 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_84;
      bVar21 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar21);
    *local_84 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa200;
  }
  if (*local_88 == 0) {
LAB_001aa1f0:
    QArrayData::deallocate(local_88,2,4);
  }
  else if (*local_88 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_88;
      bVar21 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar21);
    *local_88 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa1f0;
  }
  QString::~QString(&local_8c);
  if (*local_f0 == 0) {
LAB_001aa17c:
    QArrayData::deallocate(local_f0,2,4);
  }
  else if (*local_f0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_f0;
      bVar21 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar21);
    *local_f0 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa17c;
  }
  QList<QString>::~QList(&local_f4);
  QString::~QString(&local_90);
  QString::~QString(&local_94);
  QString::~QString(&local_98);
  local_38 = (int *)QString::fromAscii_helper(DAT_001a8868 + 0x1a92cc,8);
  if (local_f8 == piVar14) {
    iVar16 = 0;
  }
  else {
    iVar16 = (int)local_f8 + local_f8[3];
  }
  QString::toLocal8Bit_helper(&local_dc,iVar16,local_f8[1]);
  QCryptographicHash::hash(&local_d8,&local_dc,1);
  QByteArray::toHex(&local_d4,&local_d8);
  pcVar5 = (char *)((int)local_d4 + local_d4[3]);
  if (pcVar5 == (char *)0x0) {
    iVar16 = 0;
  }
  else {
    iVar16 = 0;
    if (local_d4[1] != 0) {
      if (*(char *)((int)local_d4 + local_d4[3]) == '\0') {
        iVar16 = 0;
      }
      else {
        pcVar11 = pcVar5;
        do {
          pcVar11 = pcVar11 + 1;
          iVar16 = (int)pcVar11 - (int)pcVar5;
          if (pcVar11 == pcVar5 + local_d4[1]) break;
        } while (*pcVar11 != '\0');
      }
    }
  }
  local_40 = (int *)QString::fromAscii_helper(pcVar5,iVar16);
  QMap<QString, QString>::insert(&local_104,&local_38,&local_40);
  QString::~QString(&local_40);
  if (*local_d4 == 0) {
LAB_001aa18c:
    QArrayData::deallocate(local_d4,1,4);
    iVar16 = *local_d8;
    if (iVar16 != 0) goto LAB_001a93d0;
LAB_001aa1a8:
    QArrayData::deallocate(local_d8,1,4);
    iVar16 = *local_dc;
    if (iVar16 == 0) goto LAB_001aa1c4;
LAB_001a9410:
    if (iVar16 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_dc;
        bVar21 = (bool)hasExclusiveAccess(local_dc);
      } while (!bVar21);
      *local_dc = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa1c4;
    }
    iVar16 = *local_38;
    if (iVar16 != 0) goto LAB_001a9450;
LAB_001aa1e0:
    QArrayData::deallocate(local_38,2,4);
  }
  else {
    if (*local_d4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_d4;
        bVar21 = (bool)hasExclusiveAccess(local_d4);
      } while (!bVar21);
      *local_d4 = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa18c;
    }
    iVar16 = *local_d8;
    if (iVar16 == 0) goto LAB_001aa1a8;
LAB_001a93d0:
    if (iVar16 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_d8;
        bVar21 = (bool)hasExclusiveAccess(local_d8);
      } while (!bVar21);
      *local_d8 = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa1a8;
    }
    iVar16 = *local_dc;
    if (iVar16 != 0) goto LAB_001a9410;
LAB_001aa1c4:
    QArrayData::deallocate(local_dc,1,4);
    iVar16 = *local_38;
    if (iVar16 == 0) goto LAB_001aa1e0;
LAB_001a9450:
    if (iVar16 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_38;
        bVar21 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar21);
      *local_38 = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa1e0;
    }
  }
  local_d0 = piVar14;
  if (*local_104 < 2) goto LAB_001a9528;
  puVar2 = (uint *)QMapDataBase::createData();
  if (local_104[3] != 0) {
    puVar3 = (uint *)QMapNode<QString, QString>::copy(local_104[3],puVar2);
    puVar2[3] = (uint)puVar3;
    *puVar3 = *puVar3 & 3 | (uint)(puVar2 + 2);
  }
  puVar3 = local_104;
  if (*local_104 == 0) {
LAB_001aa2d4:
    if (local_104[3] != 0) {
      QMapNode<QString, QString>::destroySubTree();
      QMapDataBase::freeTree(puVar3,puVar3[3],4);
    }
    QMapDataBase::freeData(puVar3);
  }
  else if (*local_104 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar17 = *local_104;
      bVar21 = (bool)hasExclusiveAccess(local_104);
    } while (!bVar21);
    *local_104 = uVar17 - 1;
    DataMemoryBarrier(0xf);
    if (uVar17 - 1 == 0) goto LAB_001aa2d4;
  }
  local_104 = puVar2;
  QMapDataBase::recalcMostLeftNode(puVar2);
LAB_001a9528:
  if (local_104[3] == 0) {
    puVar2 = local_104 + 2;
  }
  else {
    puVar2 = (uint *)local_104[5];
  }
  iVar16 = DAT_001a886c + 0x1a9544;
  do {
    uVar22 = (undefined2)((uint)uVar4 >> 0x10);
    if (1 < *local_104) {
      puVar3 = (uint *)QMapDataBase::createData();
      if (local_104[3] != 0) {
        puVar6 = (uint *)QMapNode<QString, QString>::copy(local_104[3],puVar3);
        puVar3[3] = (uint)puVar6;
        *puVar6 = *puVar6 & 3 | (uint)(puVar3 + 2);
      }
      puVar6 = local_104;
      if (*local_104 == 0) {
LAB_001a9760:
        if (local_104[3] != 0) {
          QMapNode<QString, QString>::destroySubTree();
          QMapDataBase::freeTree(puVar6,puVar6[3],4);
        }
        QMapDataBase::freeData(puVar6);
      }
      else if (*local_104 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar17 = *local_104;
          bVar21 = (bool)hasExclusiveAccess(local_104);
        } while (!bVar21);
        *local_104 = uVar17 - 1;
        DataMemoryBarrier(0xf);
        if (uVar17 - 1 == 0) goto LAB_001a9760;
      }
      local_104 = puVar3;
      QMapDataBase::recalcMostLeftNode(puVar3);
    }
    if (puVar2 == local_104 + 2) break;
    local_38 = (int *)QString::fromAscii_helper(iVar16,0x12);
    uVar4 = CONCAT22(uVar22,0x20);
    QString::arg(&local_cc,&local_38,puVar2 + 3,0,uVar4);
    uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),0x20);
    QString::arg(&local_c8,&local_cc,puVar2 + 4,0,uVar4);
    QString::append(&local_d0,&local_c8);
    if (*local_c8 == 0) {
LAB_001a9718:
      QArrayData::deallocate(local_c8,2,4);
      iVar18 = *local_cc;
      if (iVar18 == 0) goto LAB_001a9734;
LAB_001a9584:
      if (iVar18 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar18 = *local_cc;
          bVar21 = (bool)hasExclusiveAccess(local_cc);
        } while (!bVar21);
        *local_cc = iVar18 + -1;
        DataMemoryBarrier(0xf);
        if (iVar18 + -1 == 0) goto LAB_001a9734;
      }
      iVar18 = *local_38;
      if (iVar18 != 0) goto LAB_001a95c4;
LAB_001a9750:
      QArrayData::deallocate(local_38,2,4);
    }
    else {
      if (*local_c8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar18 = *local_c8;
          bVar21 = (bool)hasExclusiveAccess(local_c8);
        } while (!bVar21);
        *local_c8 = iVar18 + -1;
        DataMemoryBarrier(0xf);
        if (iVar18 + -1 == 0) goto LAB_001a9718;
      }
      iVar18 = *local_cc;
      if (iVar18 != 0) goto LAB_001a9584;
LAB_001a9734:
      QArrayData::deallocate(local_cc,2,4);
      iVar18 = *local_38;
      if (iVar18 == 0) goto LAB_001a9750;
LAB_001a95c4:
      if (iVar18 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar18 = *local_38;
          bVar21 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar21);
        *local_38 = iVar18 + -1;
        DataMemoryBarrier(0xf);
        if (iVar18 + -1 == 0) goto LAB_001a9750;
      }
    }
    puVar2 = (uint *)QMapNodeBase::nextNode(puVar2);
  } while( true );
  local_38 = (int *)QString::fromAscii_helper(DAT_001a8870 + 0x1a97ac,0x47);
  uVar4 = CONCAT22(uVar22,0x20);
  QString::arg(auStack_c0,&local_38,DAT_001a8874 + 0x1a99b4,0,uVar4);
  uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),0x20);
  QString::arg(auStack_bc,auStack_c0,&local_d0,0,uVar4);
  uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),0x20);
  QString::arg(&local_c4,auStack_bc,&local_11c,0,uVar4);
  uVar22 = (undefined2)((uint)uVar4 >> 0x10);
  QString::~QString(auStack_bc);
  QString::~QString(auStack_c0);
  QString::~QString(&local_38);
  local_48 = *(int **)(DAT_001a8878 + 0x1a983c);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar21 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar21);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_b8 = piVar14;
  local_40 = (int *)QString::fromAscii_helper(DAT_001aa860 + 0x1a9958,0xf);
  LOG::LOG(&local_78,&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001aa864 + 0x1a98ac,0x18);
  uVar4 = CONCAT22(uVar22,0x20);
  QString::arg(&local_b4,&local_38,&local_c4,0,uVar4);
  uVar22 = (undefined2)((uint)uVar4 >> 0x10);
  LOG::debug(&local_78,&local_b4);
  if (*local_b4 == 0) {
LAB_001aa100:
    QArrayData::deallocate(local_b4,2,4);
  }
  else if (*local_b4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_b4;
      bVar21 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar21);
    *local_b4 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa100;
  }
  QString::~QString(&local_38);
  QString::~QString(auStack_74);
  QString::~QString(&local_78);
  QString::~QString(&local_40);
  QString::~QString(&local_48);
  local_38 = (int *)QString::fromAscii_helper(DAT_001aa868 + 0x1a9958,7);
  local_48 = piVar13;
  local_40 = (int *)QString::fromAscii_helper(DAT_001aa86c + 0x1a9970,2);
  QList<QString>::append(&local_48,&local_40);
  QList<QString>::append(&local_48,&local_c4);
  QProcess::start
            (auStack_80,&local_38,&local_48,3);
  QString::~QString(&local_40);
  QList<QString>::~QList(&local_48);
  if (*local_38 == 0) {
LAB_001aa0f0:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_38;
      bVar21 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar21);
    *local_38 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa0f0;
  }
  iVar16 = QProcess::waitForFinished(auStack_80,30000);
  if (iVar16 == 0) {
    QProcess::readAllStandardError(&local_9c,auStack_80);
    iVar16 = QByteArray::isNull(&local_9c);
    if (iVar16 == 0) {
      pcVar5 = (char *)((int)local_9c + local_9c[3]);
      if (pcVar5 == (char *)0x0) {
        sVar12 = 0;
      }
      else {
        sVar12 = 0;
        if (local_9c[1] != 0) {
          if (*(char *)((int)local_9c + local_9c[3]) == '\0') {
            sVar12 = 0;
          }
          else {
            pcVar11 = pcVar5;
            do {
              pcVar11 = pcVar11 + 1;
              sVar12 = (int)pcVar11 - (int)pcVar5;
              if (pcVar11 == pcVar5 + local_9c[1]) break;
            } while (*pcVar11 != '\0');
            if (sVar12 == 0xffffffff) {
              sVar12 = strlen(pcVar5);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_84,pcVar5,sVar12);
      piVar1 = local_84;
    }
    else {
      piVar1 = piVar14;
    }
    local_84 = local_b8;
    local_b8 = piVar1;
    QString::~QString(&local_84);
    if (*local_9c == 0) {
LAB_001aa390:
      QArrayData::deallocate(local_9c,1,4);
    }
    else if (*local_9c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_9c;
        bVar21 = (bool)hasExclusiveAccess(local_9c);
      } while (!bVar21);
      *local_9c = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa390;
    }
    QProcess::close(auStack_80);
    local_48 = *(int **)(DAT_001aa880 + 0x1a9fc4);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar21 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar21);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001aa884 + 0x1aa0d8,0xf);
    LOG::LOG(&local_50,&local_48,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_001aa888 + 0x1aa030,0x18);
    uVar4 = CONCAT22(uVar22,0x20);
    QString::arg(&local_98,&local_38,&local_b8,0,uVar4);
    LOG::debug(&local_50,&local_98);
    QString::~QString(&local_98);
    QString::~QString(&local_38);
    QString::~QString(auStack_4c);
    QString::~QString(&local_50);
    QString::~QString(&local_40);
    QString::~QString(&local_48);
  }
  else {
    QProcess::readAllStandardOutput(&local_b0,auStack_80);
    iVar16 = QByteArray::isNull(&local_b0);
    if (iVar16 == 0) {
      pcVar5 = (char *)((int)local_b0 + local_b0[3]);
      if (pcVar5 == (char *)0x0) {
        sVar12 = 0;
      }
      else {
        sVar12 = 0;
        if (local_b0[1] != 0) {
          if (*(char *)((int)local_b0 + local_b0[3]) == '\0') {
            sVar12 = 0;
          }
          else {
            pcVar11 = pcVar5;
            do {
              pcVar11 = pcVar11 + 1;
              sVar12 = (int)pcVar11 - (int)pcVar5;
              if (pcVar11 == pcVar5 + local_b0[1]) break;
            } while (*pcVar11 != '\0');
            if (sVar12 == 0xffffffff) {
              sVar12 = strlen(pcVar5);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_88,pcVar5,sVar12);
      piVar1 = local_88;
    }
    else {
      piVar1 = piVar14;
    }
    local_88 = local_b8;
    local_b8 = piVar1;
    QString::~QString(&local_88);
    if (*local_b0 == 0) {
LAB_001aa374:
      QArrayData::deallocate(local_b0,1,4);
    }
    else if (*local_b0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_b0;
        bVar21 = (bool)hasExclusiveAccess(local_b0);
      } while (!bVar21);
      *local_b0 = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa374;
    }
    local_48 = *(int **)(DAT_001aa870 + 0x1a9af4);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar21 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar21);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001aa874 + 0x1a9c08,0xf);
    LOG::LOG(&local_70,&local_48,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_001aa878 + 0x1a9b5c,0x12);
    uVar4 = CONCAT22(uVar22,0x20);
    QString::arg(auStack_ac,&local_38,&local_b8,0,uVar4);
    LOG::debug(&local_70,auStack_ac);
    QString::~QString(auStack_ac);
    QString::~QString(&local_38);
    QString::~QString(auStack_6c);
    QString::~QString(&local_70);
    QString::~QString(&local_40);
    QString::~QString(&local_48);
    QString::toLatin1_helper(&local_78,&local_b8);
    QJsonDocument::fromJson(&local_70,&local_78,&local_48);
    if ((local_44 == (undefined1 *)0x0) &&
       (iVar16 = QJsonDocument::isObject(&local_70), iVar16 != 0)) {
      QJsonDocument::object(&local_40,&local_70);
      local_a8 = QString::fromAscii_helper(DAT_001aa894 + 0x1aa3dc,4);
      iVar16 = QJsonObject::contains(&local_40,&local_a8);
      if (iVar16 == 0) {
        QString::~QString(&local_a8);
      }
      else {
        local_a4 = QString::fromAscii_helper(DAT_001aa898 + 0x1aa430,4);
        QJsonObject::value(&local_38,&local_40,&local_a4);
        iVar16 = QJsonValue::toInt(&local_38,0);
        QJsonValue::~QJsonValue(&local_38);
        QString::~QString(&local_a4);
        QString::~QString(&local_a8);
        if (iVar16 == 0) {
          local_38 = (int *)QString::fromAscii_helper(DAT_001aa89c + 0x1aa48c,4);
          iVar16 = QString::endsWith(&iStack_120,&local_38,1);
          QString::~QString(&local_38);
          uVar22 = (undefined2)((uint)uVar4 >> 0x10);
          if (iVar16 != 0) {
            local_58[0] = *(int **)(DAT_001aa8a0 + 0x1aa4c0);
            if (1 < *local_58[0] + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar21 = (bool)hasExclusiveAccess(local_58[0]);
              } while (!bVar21);
              *local_58[0] = *local_58[0] + 1;
              DataMemoryBarrier(0xf);
            }
            local_50 = (int *)QString::fromAscii_helper(DAT_001aa8a4 + 0x1aa5d8,0xf);
            LOG::LOG(&local_68,local_58,&local_50);
            local_38 = (int *)QString::fromAscii_helper(DAT_001aa8a8 + 0x1aa52c,0xf);
            uVar4 = CONCAT22(uVar22,0x20);
            QString::arg(auStack_a0,&local_38,&iStack_120,0,uVar4);
            LOG::debug(&local_68,auStack_a0);
            QString::~QString(auStack_a0);
            QString::~QString(&local_38);
            QString::~QString(auStack_64);
            QString::~QString(&local_68);
            QString::~QString(&local_50);
            QString::~QString(local_58);
            QFile::QFile(local_60,&iStack_120);
            QFile::remove(local_60);
            QFile::~QFile(local_60);
          }
          QFile::QFile(local_58,&local_11c);
          QFile::remove(local_58);
          QFile::~QFile(local_58);
        }
      }
      QJsonObject::~QJsonObject(&local_40);
    }
    QJsonDocument::~QJsonDocument(&local_70);
    if (*local_78 == 0) {
LAB_001aa364:
      QArrayData::deallocate(local_78,1,4);
    }
    else if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_78;
        bVar21 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar21);
      *local_78 = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_001aa364;
    }
  }
  QString::~QString(&local_b8);
  if (*local_c4 == 0) {
LAB_001aa15c:
    QArrayData::deallocate(local_c4,2,4);
  }
  else if (*local_c4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_c4;
      bVar21 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar21);
    *local_c4 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa15c;
  }
  QString::~QString(&local_d0);
  if (*local_f8 == 0) {
LAB_001aa14c:
    QArrayData::deallocate(local_f8,2,4);
  }
  else if (*local_f8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_f8;
      bVar21 = (bool)hasExclusiveAccess(local_f8);
    } while (!bVar21);
    *local_f8 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa14c;
  }
  puVar2 = local_104;
  if (*local_104 == 0) {
LAB_001aa120:
    if (local_104[3] != 0) {
      QMapNode<QString, QString>::destroySubTree();
      QMapDataBase::freeTree(puVar2,puVar2[3],4);
    }
    QMapDataBase::freeData(puVar2);
  }
  else if (*local_104 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar17 = *local_104;
      bVar21 = (bool)hasExclusiveAccess(local_104);
    } while (!bVar21);
    *local_104 = uVar17 - 1;
    DataMemoryBarrier(0xf);
    if (uVar17 - 1 == 0) goto LAB_001aa120;
  }
  QString::~QString(&local_108);
  if (*local_10c == 0) {
LAB_001aa110:
    QArrayData::deallocate(local_10c,2,4);
  }
  else if (*local_10c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_10c;
      bVar21 = (bool)hasExclusiveAccess(local_10c);
    } while (!bVar21);
    *local_10c = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa110;
  }
  if (*local_110 == 0) {
LAB_001aa0e0:
    QArrayData::deallocate(local_110,2,4);
  }
  else if (*local_110 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_110;
      bVar21 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar21);
    *local_110 = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 == 0) goto LAB_001aa0e0;
  }
  QProcess::~QProcess(auStack_80);
  if (*local_11c != 0) {
    if (*local_11c == -1) goto LAB_001a9dd0;
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_11c;
      bVar21 = (bool)hasExclusiveAccess(local_11c);
    } while (!bVar21);
    *local_11c = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 != 0) goto LAB_001a9dd0;
  }
  QArrayData::deallocate(local_11c,2,4);
LAB_001a9dd0:
  local_1a0 = local_1a0 + 1;
  QString::~QString(&iStack_120);
  if (*(int *)(local_124 + 0xc) - *(int *)(local_124 + 8) <= local_1a0) goto LAB_001a9e00;
  goto LAB_001a83f8;
}

// 0x001aab78  DeveloperRunner::spaceProtect()
void DeveloperRunner::spaceProtect(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  char *__s;
  int *piVar7;
  int *piVar8;
  float fVar9;
  undefined2 uVar10;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  undefined1 auStack_58 [8];
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined1 auStack_44 [4];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar6 = DAT_001abb44 + 0x1aab94;
  local_80 = (int *)QString::fromAscii_helper(DAT_001abb40 + 0x1aab9c,7);
  piVar7 = *(int **)(iVar6 + DAT_001abb48);
  piVar8 = *(int **)(iVar6 + DAT_001abb4c);
  local_7c = piVar7;
  local_78 = piVar8;
  local_74 = piVar7;
  local_38 = (int *)QString::fromAscii_helper(DAT_001abb50 + 0x1aabcc,2);
  QList<QString>::append(&local_7c,&local_38);
  if (*local_38 == 0) {
LAB_001ab468:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001ab468;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001abb54 + 0x1aac3c,0x11);
  QList<QString>::append(&local_7c,&local_38);
  if (*local_38 == 0) {
LAB_001ab478:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001ab478;
  }
  QProcess::QProcess(auStack_58,0);
  QProcess::start
            (auStack_58,&local_80,&local_7c,3);
  iVar6 = QProcess::waitForFinished(auStack_58,2000);
  if (iVar6 == 0) {
    local_50 = *(int **)(DAT_001abb70 + 0x1ab1dc);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_001abb74 + 0x1ab300,0xc);
    LOG::LOG(&local_38,&local_50,&local_48);
    local_40 = (int *)QString::fromAscii_helper(DAT_001abb78 + 0x1ab248,0x1c);
    LOG::error(&local_38,&local_40);
    if (*local_40 == 0) {
LAB_001ab498:
      QArrayData::deallocate(local_40,2,4);
      iVar6 = *local_34;
      if (iVar6 != 0) goto LAB_001ab2ac;
LAB_001ab4b4:
      QArrayData::deallocate(local_34,2,4);
      iVar6 = *local_38;
      if (iVar6 == 0) goto LAB_001ab4d0;
LAB_001ab2ec:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab4d0;
      }
      iVar6 = *local_48;
      if (iVar6 != 0) goto LAB_001ab32c;
LAB_001ab4ec:
      QArrayData::deallocate(local_48,2,4);
    }
    else {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab498;
      }
      iVar6 = *local_34;
      if (iVar6 == 0) goto LAB_001ab4b4;
LAB_001ab2ac:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab4b4;
      }
      iVar6 = *local_38;
      if (iVar6 != 0) goto LAB_001ab2ec;
LAB_001ab4d0:
      QArrayData::deallocate(local_38,2,4);
      iVar6 = *local_48;
      if (iVar6 == 0) goto LAB_001ab4ec;
LAB_001ab32c:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab4ec;
      }
    }
    if (*local_50 != 0) {
      if (*local_50 == -1) goto LAB_001ab39c;
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_50 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar6;
LAB_001ab38c:
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_001ab39c;
    }
LAB_001ab488:
    QArrayData::deallocate(local_50,2,4);
  }
  else {
    QProcess::readAllStandardOutput(&local_70,auStack_58);
    iVar6 = QByteArray::isNull(&local_70);
    if (iVar6 == 0) {
      __s = (char *)((int)local_70 + local_70[3]);
      if (__s == (char *)0x0) {
        sVar4 = 0;
      }
      else {
        sVar4 = 0;
        if ((local_70[1] != 0) && (sVar4 = 0, *(char *)((int)local_70 + local_70[3]) != '\0')) {
          pcVar5 = __s;
          do {
            pcVar5 = pcVar5 + 1;
            sVar4 = (int)pcVar5 - (int)__s;
            if (pcVar5 == __s + local_70[1]) break;
          } while (*pcVar5 != '\0');
          if (sVar4 == 0xffffffff) {
            sVar4 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_5c,__s,sVar4);
      piVar8 = local_5c;
    }
    piVar2 = local_78;
    local_5c = local_78;
    if (*local_78 == 0) {
LAB_001ab4fc:
      local_78 = piVar8;
      QArrayData::deallocate(piVar2,2,4);
      iVar6 = *local_70;
      if (iVar6 != 0) goto LAB_001aadac;
LAB_001ab51c:
      QArrayData::deallocate(local_70,1,4);
    }
    else {
      if (*local_78 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_78;
          bVar1 = (bool)hasExclusiveAccess(local_78);
        } while (!bVar1);
        *local_78 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab4fc;
      }
      iVar6 = *local_70;
      local_78 = piVar8;
      if (iVar6 == 0) goto LAB_001ab51c;
LAB_001aadac:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab51c;
      }
    }
    QString::simplified_helper(&local_6c,&local_78);
    piVar2 = local_6c;
    piVar8 = local_78;
    local_6c = local_78;
    local_78 = piVar2;
    if (*piVar8 == 0) {
LAB_001ab588:
      QArrayData::deallocate(piVar8,2,4);
    }
    else if (*piVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001ab588;
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001abb58 + 0x1aae44,1);
    local_38 = (int *)QString::fromAscii_helper(DAT_001abb5c + 0x1aae58,0);
    uVar3 = QString::replace(&local_78,&local_40,&local_38,1);
    QString::operator=(&local_78,uVar3);
    if (*local_38 == 0) {
LAB_001ab55c:
      QArrayData::deallocate(local_38,2,4);
      iVar6 = *local_40;
      if (iVar6 != 0) goto LAB_001aaed0;
LAB_001ab578:
      QArrayData::deallocate(local_40,2,4);
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab55c;
      }
      iVar6 = *local_40;
      if (iVar6 == 0) goto LAB_001ab578;
LAB_001aaed0:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab578;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001abb60 + 0x1aaf10,1);
    uVar10 = 0;
    QString::split
              (&local_68,&local_78,&local_40,0,1);
    local_38 = local_74;
    local_74 = local_68;
    local_68 = piVar7;
    QList<QString>::~QList(&local_38);
    QList<QString>::~QList(&local_68);
    if (*local_40 == 0) {
LAB_001ab54c:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001ab54c;
    }
    if (local_74[3] - local_74[2] == 6) {
      iVar6 = local_74[local_74[2] + 9];
      uVar10 = 0;
      iVar6 = QString::compare_helper
                        (iVar6 + *(int *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 4),
                         DAT_001abb7c + 0x1ab5f8,0xffffffff,1);
      if (iVar6 != 0) goto LAB_001aafb0;
      fVar9 = (float)QString::toFloat(local_74 + local_74[2] + 7);
      local_48 = *(int **)(DAT_001abb80 + 0x1ab634);
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_001abb84 + 0x1ab75c,0xc);
      LOG::LOG(&local_50,&local_48,&local_40);
      local_38 = (int *)QString::fromAscii_helper(DAT_001abb88 + 0x1ab6a4,0x1c);
      QString::arg(SUB84((double)fVar9,0),&local_64,&local_38,0,0x67,0xffffffff,0x20)
      ;
      LOG::debug(&local_50,&local_64);
      if (*local_64 == 0) {
LAB_001ab9b0:
        QArrayData::deallocate(local_64,2,4);
      }
      else if (*local_64 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab9b0;
      }
      if (*local_38 == 0) {
LAB_001ab9a0:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab9a0;
      }
      if (*local_4c == 0) {
LAB_001ab990:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab990;
      }
      if (*local_50 == 0) {
LAB_001ab980:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab980;
      }
      if (*local_40 == 0) {
LAB_001ab970:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab970;
      }
      if (*local_48 == 0) {
LAB_001ab960:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab960;
      }
      if (fVar9 < 10.0) {
        system((char *)(DAT_001abb8c + 0x1ab884));
        system((char *)(DAT_001abb90 + 0x1ab890));
        system((char *)(DAT_001abb94 + 0x1ab89c));
        system((char *)(DAT_001abb98 + 0x1ab8a8));
        system((char *)(DAT_001abb9c + 0x1ab8b4));
        local_50 = *(int **)(DAT_001abba0 + 0x1ab8c0);
        if (1 < *local_50 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = *local_50 + 1;
          DataMemoryBarrier(0xf);
        }
        local_40 = (int *)QString::fromAscii_helper(&UNK_001ab9e4 + DAT_001abba4,0xc);
        LOG::LOG(&local_48,&local_50,&local_40);
        local_38 = (int *)QString::fromAscii_helper(DAT_001abba8 + 0x1ab924,0x12);
        LOG::debug(&local_48,&local_38);
        QString::~QString(&local_38);
        QString::~QString(auStack_44);
        QString::~QString(&local_48);
        QString::~QString(&local_40);
        QString::~QString(&local_50);
      }
    }
    else {
LAB_001aafb0:
      local_50 = *(int **)(DAT_001abb64 + 0x1aafbc);
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = (int *)QString::fromAscii_helper(DAT_001abb68 + 0x1ab0e0,0xc);
      LOG::LOG(&local_40,&local_50,&local_48);
      local_38 = (int *)QString::fromAscii_helper(DAT_001abb6c + 0x1ab028,0x11);
      QString::arg(&local_60,&local_38,&local_78,0,CONCAT22(uVar10,0x20));
      LOG::debug(&local_40,&local_60);
      if (*local_60 == 0) {
LAB_001ab52c:
        QArrayData::deallocate(local_60,2,4);
      }
      else if (*local_60 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab52c;
      }
      if (*local_38 == 0) {
LAB_001ab59c:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab59c;
      }
      if (*local_3c == 0) {
LAB_001ab5bc:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab5bc;
      }
      if (*local_40 == 0) {
LAB_001ab5ac:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab5ac;
      }
      if (*local_48 == 0) {
LAB_001ab5cc:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001ab5cc;
      }
      if (*local_50 == 0) goto LAB_001ab488;
      if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar6;
        goto LAB_001ab38c;
      }
    }
  }
LAB_001ab39c:
  QProcess::~QProcess(auStack_58);
  QList<QString>::~QList(&local_74);
  if (*local_78 == 0) {
LAB_001ab458:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001ab458;
  }
  QList<QString>::~QList(&local_7c);
  if (*local_80 == 0) {
LAB_001ab440:
    QArrayData::deallocate(local_80,2,4);
    return;
  }
  if (*local_80 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001ab440;
  }
  return;
}

// 0x001abbac  DeveloperRunner::clearLog()
void DeveloperRunner::clearLog(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined1 auStack_58 [4];
  int *local_54;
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

  iVar7 = DAT_001ac508 + 0x1abbcc;
  QDateTime::currentDateTime(auStack_60);
  local_5c = *(undefined4 *)(iVar7 + DAT_001ac50c);
  local_30 = (int *)QString::fromAscii_helper(DAT_001ac510 + 0x1abbe4,5);
  QList<QString>::append(&local_5c,&local_30);
  QString::~QString(&local_30);
  piVar5 = *(int **)(iVar7 + DAT_001ac514);
  local_30 = piVar5;
  QDir::QDir(auStack_58,&local_30);
  QString::~QString(&local_30);
  local_30 = (int *)QString::fromAscii_helper(DAT_001ac518 + 0x1abc50,0xd);
  QDir::setCurrent(&local_30);
  QString::~QString(&local_30);
  QDir::setNameFilters(auStack_58,&local_5c);
  uVar12 = 0xffffffff;
  QDir::entryInfoList
            (&local_54,auStack_58,&local_5c,0xffffffff,0xffffffff);
  iVar7 = local_54[2];
  if (0 < local_54[3] - iVar7) {
    iVar10 = 0;
    iVar1 = DAT_001ac520 + 0x1abcc4;
    iVar3 = DAT_001ac51c + 0x1abdb8;
    puVar2 = (undefined4 *)(DAT_001ac524 + 0x1abcdc);
    iVar4 = DAT_001ac528 + 0x1abce0;
LAB_001abce4:
    iVar8 = 0;
    iVar9 = 0;
    do {
      QFileInfo::fileName(&local_50,local_54 + iVar10 + iVar7 + 4);
      QDateTime::addDays(auStack_4c,auStack_60,iVar8,iVar9);
      local_30 = (int *)QString::fromAscii_helper(iVar1,10);
      QDateTime::toString(&local_48,auStack_4c,&local_30);
      iVar7 = QString::indexOf(&local_50,&local_48,0,1);
      if (*local_48 == 0) {
LAB_001abef4:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_48;
          bVar11 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar11);
        *local_48 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001abef4;
      }
      if (*local_30 == 0) {
LAB_001abee4:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_30;
          bVar11 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar11);
        *local_30 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001abee4;
      }
      QDateTime::~QDateTime(auStack_4c);
      if (*local_50 == 0) {
LAB_001abe4c:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50;
          bVar11 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar11);
        *local_50 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001abe4c;
      }
      uVar13 = (undefined2)((uint)uVar12 >> 0x10);
      if (iVar7 != -1) goto LAB_001abe60;
      bVar11 = iVar8 == 0;
      iVar8 = iVar8 + -1;
      iVar9 = iVar9 - (uint)bVar11;
      if (iVar9 == -1 && iVar8 == -3) goto LAB_001abf04;
      iVar7 = local_54[2];
    } while( true );
  }
LAB_001abe7c:
  DeveloperRunner::spaceProtect(param_1);
  if (*local_54 != 0) {
    if (*local_54 == -1) goto LAB_001abec4;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_54;
      bVar11 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar11);
    *local_54 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001abec4;
  }
  iVar7 = local_54[2];
  piVar5 = local_54 + local_54[3] + 4;
  while (local_54 + iVar7 + 4 != piVar5) {
    piVar5 = piVar5 + -1;
    QFileInfo::~QFileInfo(piVar5);
  }
  QListData::dispose(local_54);
LAB_001abec4:
  QDir::~QDir(auStack_58);
  QList<QString>::~QList(&local_5c);
  QDateTime::~QDateTime(auStack_60);
  return;
LAB_001abf04:
  local_3c = (int *)*puVar2;
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar11 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar11);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(iVar3,8);
  LOG::LOG(&local_30,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(iVar4,0x19);
  QFileInfo::filePath(&local_44,local_54 + iVar10 + local_54[2] + 4);
  uVar12 = CONCAT22(uVar13,0x20);
  QString::arg(&local_40,&local_34,&local_44,0,uVar12);
  uVar13 = (undefined2)((uint)uVar12 >> 0x10);
  LOG::debug(&local_30,&local_40);
  if (*local_40 == 0) {
LAB_001ac3a8:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_40;
      bVar11 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar11);
    *local_40 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac3a8;
  }
  if (*local_44 == 0) {
LAB_001ac398:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_44;
      bVar11 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar11);
    *local_44 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac398;
  }
  if (*local_34 == 0) {
LAB_001ac388:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_34;
      bVar11 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar11);
    *local_34 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac388;
  }
  if (*local_2c == 0) {
LAB_001ac378:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_2c;
      bVar11 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar11);
    *local_2c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac378;
  }
  if (*local_30 == 0) {
LAB_001ac368:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_30;
      bVar11 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar11);
    *local_30 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac368;
  }
  if (*local_38 == 0) {
LAB_001ac358:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_38;
      bVar11 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar11);
    *local_38 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac358;
  }
  if (*local_3c == 0) {
LAB_001ac348:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_3c;
      bVar11 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar11);
    *local_3c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac348;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001ac52c + 0x1ac198,5);
  QFileInfo::filePath(&local_3c,local_54 + iVar10 + local_54[2] + 4);
  uVar12 = CONCAT22(uVar13,0x20);
  QString::arg(&local_38,&local_30,&local_3c,0,uVar12);
  if (local_38 == piVar5) {
    iVar7 = 0;
  }
  else {
    iVar7 = (int)local_38 + local_38[3];
  }
  QString::toLocal8Bit_helper(&local_34,iVar7,local_38[1]);
  system((char *)((int)local_34 + local_34[3]));
  if (*local_34 == 0) {
LAB_001ac338:
    QArrayData::deallocate(local_34,1,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_34;
      bVar11 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar11);
    *local_34 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac338;
  }
  if (*local_38 == 0) {
LAB_001ac328:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_38;
      bVar11 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar11);
    *local_38 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac328;
  }
  if (*local_3c == 0) {
LAB_001ac318:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_3c;
      bVar11 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar11);
    *local_3c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001ac318;
  }
  if (*local_30 != 0) {
    if (*local_30 == -1) goto LAB_001abe60;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_30;
      bVar11 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar11);
    *local_30 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001abe60;
  }
  QArrayData::deallocate(local_30,2,4);
LAB_001abe60:
  iVar10 = iVar10 + 1;
  iVar7 = local_54[2];
  if (local_54[3] - iVar7 <= iVar10) goto LAB_001abe7c;
  goto LAB_001abce4;
}

// 0x001ac530  DeveloperRunner::run()
void DeveloperRunner::run(int param_1)

{
  DeveloperRunner::enableAdbdDebugging(*(undefined1 *)(param_1 + 8));
  DeveloperRunner::enableSerialDebugging(*(undefined1 *)(param_1 + 9));
  QTimer::start(*(undefined4 *)(param_1 + 0xc));
  DeveloperRunner::clearLog(param_1);
  QThread::exec(param_1);
  return;
}

// 0x00285ce0  DeveloperRunner::metaObject() const
undefined4 DeveloperRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00285d08 + 0x285cf4 + DAT_00285d0c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00285d10  DeveloperRunner::rebootDevice()
void DeveloperRunner::rebootDevice(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00285d2c + 0x285d28 + DAT_00285d30),0,0);
  return;
}

// 0x00285d34  DeveloperRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void DeveloperRunner::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int *apiStack_c [2];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      DeveloperRunner::rebootDevice();
      break;
    case 1:
      DeveloperRunner::onAdbdDebuggingUpdated(param_1,*(undefined1 *)param_4[1]);
      break;
    case 2:
      DeveloperRunner::onSerialDebuggingUpdated(param_1,*(undefined1 *)param_4[1]);
      break;
    case 3:
      DeveloperRunner::onUploadAllLogs();
      break;
    case 4:
      DeveloperRunner::onClearUselessFiles();
      break;
    case 5:
      DeveloperRunner::onEnterTestMode();
      break;
    case 6:
      DeveloperRunner::onRestoreTemperatureCompensation();
      break;
    case 7:
      DeveloperRunner::onRebootLoader();
      break;
    case 8:
      apiStack_c[0] = *(int **)param_4[1];
      if (1 < *apiStack_c[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(apiStack_c[0]);
        } while (!bVar1);
        *apiStack_c[0] = *apiStack_c[0] + 1;
        DataMemoryBarrier(0xf);
      }
      DeveloperRunner::onRunCommand(param_1,apiStack_c);
      if (*apiStack_c[0] != 0) {
        if (*apiStack_c[0] == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *apiStack_c[0];
          bVar1 = (bool)hasExclusiveAccess(apiStack_c[0]);
        } while (!bVar1);
        *apiStack_c[0] = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(apiStack_c[0],2,4);
      break;
    case 9:
      DeveloperRunner::clearLog();
    }
  }
  else if (param_2 == 10) {
    if ((*(int *)param_4[1] == *(int *)(DAT_00285ef4 + 0x285d4c + DAT_00285ef8)) &&
       (((int *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  return;
}

// 0x00285efc  DeveloperRunner::qt_metacast(char const*)
undefined4
DeveloperRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00285f48 + 0x286000));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00285f4c  DeveloperRunner::qt_metacall(QMetaObject::Call, int, void**)
int DeveloperRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 10) {
        DeveloperRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -10;
  }
  return iVar1;
}

// 0x00285fb8  DeveloperRunner::~DeveloperRunner()
int * DeveloperRunner::~DeveloperRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_00286060 + 0x285fd0 + DAT_00286064) + 8;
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

// 0x00286068  DeveloperRunner::~DeveloperRunner()
int * DeveloperRunner::~DeveloperRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_00286108 + 0x286080 + DAT_0028610c) + 8;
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
