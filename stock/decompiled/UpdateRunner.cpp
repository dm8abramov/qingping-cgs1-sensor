// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c9920  UpdateRunner::progressChanged(int)
void UpdateRunner::progressChanged(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_38 = *(int **)(DAT_001c9c28 + 0x1c9934);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001c9c2c + 0x1c997c,0xf);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001c9c30 + 0x1c99ac,0x10);
  QString::arg(&local_2c,&local_30,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001c9bd0:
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
    if (iVar2 + -1 == 0) goto LAB_001c9bd0;
  }
  if (*local_30 == 0) {
LAB_001c9bc0:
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
    if (iVar2 + -1 == 0) goto LAB_001c9bc0;
  }
  if (*local_24 == 0) {
LAB_001c9bb0:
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
    if (iVar2 + -1 == 0) goto LAB_001c9bb0;
  }
  if (*local_28 == 0) {
LAB_001c9ba0:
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
    if (iVar2 + -1 == 0) goto LAB_001c9ba0;
  }
  if (*local_34 == 0) {
LAB_001c9b90:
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
    if (iVar2 + -1 == 0) goto LAB_001c9b90;
  }
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_001c9b6c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001c9b6c;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001c9b6c:
  UpdateRunner::downloadProgress(param_1,param_2);
  return;
}

// 0x001c9c34  UpdateRunner::run()
void UpdateRunner::run(void)

{
  (*(code *)PTR__ZN7QThread4execEv_003f58b0)();
  return;
}

// 0x001c9c38  UpdateRunner::onConnectedUpdated(bool)
void UpdateRunner::onConnectedUpdated(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = DAT_001c9ccc + 0x1c9c54;
  if (*(byte *)(param_1 + 0x104) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x104) = (char)param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x10));
  if (*(char *)(param_1 + 0x104) == '\0') {
    QTimer::stop(*(undefined4 *)(param_1 + 8));
    return;
  }
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_001c9cd4;
  iVar1 = DAT_001c9cd0;
  *puVar3 = 1;
  puVar3[1] = *(undefined4 *)(iVar4 + iVar1);
  uVar5 = *(undefined4 *)(iVar4 + iVar2);
  puVar3[3] = 0;
  puVar3[2] = uVar5;
  QTimer::singleShotImpl
            (5000,1,param_1,puVar3);
  QTimer::start(*(undefined4 *)(param_1 + 8));
  return;
}

// 0x001c9cd8  UpdateRunner::prepareSystemFirmware()
int UpdateRunner::prepareSystemFirmware(int param_1)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char *__s;
  uint param4;
  undefined2 uVar7;
  int *local_14c;
  int *local_148;
  int *local_144;
  uint *local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;

  local_14c = *(int **)(DAT_001ca6c8 + 0x1c9cf0);
  if (1 < *local_14c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14c);
    } while (!bVar1);
    *local_14c = *local_14c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::toLatin1_helper(&local_140,&local_14c);
  if ((*local_140 < 2) && (local_140[3] == 0x10)) {
    uVar6 = 0x10;
  }
  else {
    QByteArray::reallocData
              (&local_140,local_140[1] + 1,(uint)(int)*(char *)((int)local_140 + 0xb) >> 0x1f);
    uVar6 = local_140[3];
  }
  __s = (char *)((int)local_140 + uVar6);
  if (*local_140 == 0) {
LAB_001ca4cc:
    QArrayData::deallocate(local_140,1,4);
  }
  else if (*local_140 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar6 = *local_140;
      bVar1 = (bool)hasExclusiveAccess(local_140);
    } while (!bVar1);
    *local_140 = uVar6 - 1;
    DataMemoryBarrier(0xf);
    if (uVar6 - 1 == 0) goto LAB_001ca4cc;
  }
  iVar2 = UpdateAPI::checkFlag(__s);
  if (iVar2 == 0) {
    local_13c = *(int **)(DAT_001ca6dc + 0x1ca110);
    if (1 < *local_13c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_13c);
      } while (!bVar1);
      *local_13c = *local_13c + 1;
      DataMemoryBarrier(0xf);
    }
    local_138 = (int *)QString::fromAscii_helper(DAT_001ca6e0 + 0x1ca15c,0x15);
    LOG::LOG(&local_128,&local_13c,&local_138);
    local_130 = (int *)QString::fromAscii_helper(DAT_001ca6e4 + 0x1ca180,0x24);
    LOG::debug(&local_128,&local_130);
    if (*local_130 == 0) {
LAB_001ca4f4:
      QArrayData::deallocate(local_130,2,4);
      iVar2 = *local_124;
      if (iVar2 != 0) goto LAB_001ca1e4;
LAB_001ca510:
      QArrayData::deallocate(local_124,2,4);
      iVar2 = *local_128;
      if (iVar2 == 0) goto LAB_001ca52c;
LAB_001ca224:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_128;
          bVar1 = (bool)hasExclusiveAccess(local_128);
        } while (!bVar1);
        *local_128 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001ca52c;
      }
      iVar2 = *local_138;
      if (iVar2 != 0) goto LAB_001ca264;
LAB_001ca548:
      QArrayData::deallocate(local_138,2,4);
    }
    else {
      if (*local_130 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_130;
          bVar1 = (bool)hasExclusiveAccess(local_130);
        } while (!bVar1);
        *local_130 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001ca4f4;
      }
      iVar2 = *local_124;
      if (iVar2 == 0) goto LAB_001ca510;
LAB_001ca1e4:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_124;
          bVar1 = (bool)hasExclusiveAccess(local_124);
        } while (!bVar1);
        *local_124 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001ca510;
      }
      iVar2 = *local_128;
      if (iVar2 != 0) goto LAB_001ca224;
LAB_001ca52c:
      QArrayData::deallocate(local_128,2,4);
      iVar2 = *local_138;
      if (iVar2 == 0) goto LAB_001ca548;
LAB_001ca264:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_138;
          bVar1 = (bool)hasExclusiveAccess(local_138);
        } while (!bVar1);
        *local_138 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001ca548;
      }
    }
    iVar2 = 0;
    piVar4 = local_13c;
    if (*local_13c != 0) {
      if (*local_13c == -1) goto LAB_001ca0b8;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_13c + -1;
        bVar1 = (bool)hasExclusiveAccess(local_13c);
      } while (!bVar1);
      *local_13c = iVar5;
      goto LAB_001ca2c4;
    }
LAB_001ca2d4:
    QArrayData::deallocate(piVar4,2,4);
    iVar5 = *local_14c;
  }
  else {
    *(undefined2 *)(param_1 + 0x100) = 0xf000;
    sVar3 = strlen(__s);
    memcpy((void *)(param_1 + 0x38),__s,sVar3);
    iVar2 = UpdateAPI::vendorStorageWrite(0xd0,param_1 + 0x34,0xe);
    if (iVar2 == 0) {
      local_13c = *(int **)(DAT_001ca6e8 + 0x1ca314);
      if (1 < *local_13c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_13c);
        } while (!bVar1);
        *local_13c = *local_13c + 1;
        DataMemoryBarrier(0xf);
      }
      local_138 = (int *)QString::fromAscii_helper(DAT_001ca6ec + 0x1ca360,0x15);
      LOG::LOG(&local_130,&local_13c,&local_138);
      local_128 = (int *)QString::fromAscii_helper(DAT_001ca6f0 + 0x1ca384,0x1a);
      LOG::debug(&local_130,&local_128);
      if (*local_128 == 0) {
LAB_001ca568:
        QArrayData::deallocate(local_128,2,4);
      }
      else if (*local_128 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_128;
          bVar1 = (bool)hasExclusiveAccess(local_128);
        } while (!bVar1);
        *local_128 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca568;
      }
      if (*local_12c == 0) {
LAB_001ca5a8:
        QArrayData::deallocate(local_12c,2,4);
      }
      else if (*local_12c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_12c;
          bVar1 = (bool)hasExclusiveAccess(local_12c);
        } while (!bVar1);
        *local_12c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca5a8;
      }
      if (*local_130 == 0) {
LAB_001ca598:
        QArrayData::deallocate(local_130,2,4);
      }
      else if (*local_130 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_130;
          bVar1 = (bool)hasExclusiveAccess(local_130);
        } while (!bVar1);
        *local_130 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca598;
      }
      if (*local_138 == 0) {
LAB_001ca5d8:
        QArrayData::deallocate(local_138,2,4);
      }
      else if (*local_138 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_138;
          bVar1 = (bool)hasExclusiveAccess(local_138);
        } while (!bVar1);
        *local_138 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca5d8;
      }
      piVar4 = local_13c;
      if (*local_13c == 0) goto LAB_001ca2d4;
      if (*local_13c == -1) goto LAB_001ca0b8;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_13c + -1;
        bVar1 = (bool)hasExclusiveAccess(local_13c);
      } while (!bVar1);
      *local_13c = iVar5;
LAB_001ca2c4:
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) {
        piVar4 = local_13c;
        goto LAB_001ca2d4;
      }
    }
    else {
      memset(&local_128,0,0xff);
      uVar6 = *(uint *)(param_1 + 0x34);
      param4 = uVar6 & 0xff;
      sprintf((char *)&local_128,(char *)(DAT_001ca6cc + 0x1c9e24),uVar6 >> 0x18,
              (uVar6 & 0xffffff) >> 0x10,param4);
      uVar7 = (undefined2)(param4 >> 0x10);
      local_148 = *(int **)(DAT_001ca6d0 + 0x1c9e38);
      if (1 < *local_148 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_148);
        } while (!bVar1);
        *local_148 = *local_148 + 1;
        DataMemoryBarrier(0xf);
      }
      local_144 = (int *)QString::fromAscii_helper(DAT_001ca6d4 + 0x1c9e84,0x15);
      LOG::LOG(&local_138,&local_148,&local_144);
      local_140 = (uint *)QString::fromAscii_helper(DAT_001ca6d8 + 0x1c9eac,0x26);
      sVar3 = strlen((char *)&local_128);
      local_130 = (int *)QString::fromAscii_helper(&local_128,sVar3);
      QString::arg(&local_13c,&local_140,&local_130,0,CONCAT22(uVar7,0x20));
      LOG::debug(&local_138,&local_13c);
      if (*local_13c == 0) {
LAB_001ca558:
        QArrayData::deallocate(local_13c,2,4);
      }
      else if (*local_13c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_13c;
          bVar1 = (bool)hasExclusiveAccess(local_13c);
        } while (!bVar1);
        *local_13c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca558;
      }
      if (*local_130 == 0) {
LAB_001ca588:
        QArrayData::deallocate(local_130,2,4);
      }
      else if (*local_130 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_130;
          bVar1 = (bool)hasExclusiveAccess(local_130);
        } while (!bVar1);
        *local_130 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca588;
      }
      if (*local_140 == 0) {
LAB_001ca578:
        QArrayData::deallocate(local_140,2,4);
      }
      else if (*local_140 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar6 = *local_140;
          bVar1 = (bool)hasExclusiveAccess(local_140);
        } while (!bVar1);
        *local_140 = uVar6 - 1;
        DataMemoryBarrier(0xf);
        if (uVar6 - 1 == 0) goto LAB_001ca578;
      }
      if (*local_134 == 0) {
LAB_001ca5c8:
        QArrayData::deallocate(local_134,2,4);
      }
      else if (*local_134 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_134;
          bVar1 = (bool)hasExclusiveAccess(local_134);
        } while (!bVar1);
        *local_134 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca5c8;
      }
      if (*local_138 == 0) {
LAB_001ca5b8:
        QArrayData::deallocate(local_138,2,4);
      }
      else if (*local_138 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_138;
          bVar1 = (bool)hasExclusiveAccess(local_138);
        } while (!bVar1);
        *local_138 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca5b8;
      }
      if (*local_144 == 0) {
LAB_001ca5e8:
        QArrayData::deallocate(local_144,2,4);
      }
      else if (*local_144 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_144;
          bVar1 = (bool)hasExclusiveAccess(local_144);
        } while (!bVar1);
        *local_144 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca5e8;
      }
      piVar4 = local_148;
      if (*local_148 == 0) goto LAB_001ca2d4;
      if (*local_148 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_148;
          bVar1 = (bool)hasExclusiveAccess(local_148);
        } while (!bVar1);
        *local_148 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001ca2d4;
      }
    }
LAB_001ca0b8:
    iVar5 = *local_14c;
  }
  if (iVar5 == 0) {
LAB_001ca2f0:
    QArrayData::deallocate(local_14c,2,4);
    return iVar2;
  }
  if (iVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_14c;
      bVar1 = (bool)hasExclusiveAccess(local_14c);
    } while (!bVar1);
    *local_14c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001ca2f0;
  }
  return iVar2;
}

// 0x001ca6f4  UpdateRunner::prepareNormalFirmware()
undefined4 UpdateRunner::prepareNormalFirmware(void)

{
  return 1;
}

// 0x001ca6fc  UpdateRunner::runOtaShell()
undefined4 UpdateRunner::runOtaShell(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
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

  iVar3 = DAT_001cb2a8 + 0x1ca718;
  QThread::msleep(0x4b0);
  local_58 = (int *)QString::fromAscii_helper(DAT_001cb2ac + 0x1ca728,0x40);
  local_44 = *(int **)(DAT_001cb2b0 + 0x1ca738);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001cb2b4 + 0x1ca7a0,0xb);
  LOG::LOG(&local_40,&local_44,&local_38);
  local_30 = (int *)QString::fromAscii_helper(DAT_001cb2b8 + 0x1ca7ac,0x1b);
  QString::arg(&local_54,&local_30,&local_58,0,0x20);
  LOG::debug(&local_40,&local_54);
  if (*local_54 == 0) {
LAB_001cb0c8:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001cb0c8;
  }
  if (*local_30 == 0) {
LAB_001cb0b8:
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
    if (iVar2 + -1 == 0) goto LAB_001cb0b8;
  }
  if (*local_3c == 0) {
LAB_001cb0a8:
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
    if (iVar2 + -1 == 0) goto LAB_001cb0a8;
  }
  if (*local_40 == 0) {
LAB_001cb060:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001ca8f4;
LAB_001cb07c:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001cb098;
LAB_001ca934:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001cb098;
    }
  }
  else {
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001cb060;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001cb07c;
LAB_001ca8f4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001cb07c;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001ca934;
LAB_001cb098:
    QArrayData::deallocate(local_44,2,4);
  }
  iVar2 = 3;
  piVar4 = *(int **)(iVar3 + DAT_001cb2bc);
  do {
    local_30 = local_58;
    if (1 < *local_58 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    if (local_58 == piVar4) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)local_58 + local_58[3];
    }
    QString::toLocal8Bit_helper(&local_50,iVar3,local_58[1]);
    system((char *)((int)local_50 + local_50[3]));
    if (*local_50 == 0) {
LAB_001cafe4:
      QArrayData::deallocate(local_50,1,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001cafe4;
    }
    if (*local_30 == 0) {
LAB_001cafd4:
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
      if (iVar3 + -1 == 0) goto LAB_001cafd4;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_4c = (int *)QString::fromAscii_helper(DAT_001cb2c0 + 0x1caa70,0x10);
  local_44 = *(int **)(DAT_001cb2c4 + 0x1caa80);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001cb2c8 + 0x1caae8,0xb);
  LOG::LOG(&local_38,&local_44,&local_40);
  local_30 = (int *)QString::fromAscii_helper(DAT_001cb2cc + 0x1caae8,0x15);
  QString::arg(&local_48,&local_30,&local_4c,0,0x20);
  LOG::debug(&local_38,&local_48);
  if (*local_48 == 0) {
LAB_001cb034:
    QArrayData::deallocate(local_48,2,4);
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_001cab6c;
LAB_001cb050:
    QArrayData::deallocate(local_30,2,4);
  }
  else {
    if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001cb034;
    }
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_001cb050;
LAB_001cab6c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001cb050;
    }
  }
  if (*local_34 == 0) {
LAB_001cb024:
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
    if (iVar3 + -1 == 0) goto LAB_001cb024;
  }
  if (*local_38 == 0) {
LAB_001cb014:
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
    if (iVar3 + -1 == 0) goto LAB_001cb014;
  }
  if (*local_40 == 0) {
LAB_001cb004:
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
    if (iVar3 + -1 == 0) goto LAB_001cb004;
  }
  if (*local_44 == 0) {
LAB_001caff4:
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
    if (iVar3 + -1 == 0) goto LAB_001caff4;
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
  if (local_4c == piVar4) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_4c + local_4c[3];
  }
  QString::toLocal8Bit_helper(&local_44,iVar3,local_4c[1]);
  system((char *)((int)local_44 + local_44[3]));
  if (*local_44 == 0) {
LAB_001cb184:
    QArrayData::deallocate(local_44,1,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001cb184;
  }
  if (*local_30 == 0) {
LAB_001cb174:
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
    if (iVar3 + -1 == 0) goto LAB_001cb174;
  }
  local_44 = *(int **)(DAT_001cb2d0 + 0x1cad8c);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001cb2d4 + 0x1cadf0,0xb);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001cb2d8 + 0x1cadf0,0x1b);
  LOG::debug(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_001cb110:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_2c;
    if (iVar3 != 0) goto LAB_001cae50;
LAB_001cb12c:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_001cb148;
LAB_001cae90:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001cb148;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_001caed0;
LAB_001cb164:
    QArrayData::deallocate(local_40,2,4);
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
      if (iVar3 + -1 == 0) goto LAB_001cb110;
    }
    iVar3 = *local_2c;
    if (iVar3 == 0) goto LAB_001cb12c;
LAB_001cae50:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001cb12c;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_001cae90;
LAB_001cb148:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_001cb164;
LAB_001caed0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001cb164;
    }
  }
  if (*local_44 == 0) {
LAB_001cb100:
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
    if (iVar3 + -1 == 0) goto LAB_001cb100;
  }
  UpdateRunner::rebootDevice(param_1);
  if (*local_4c == 0) {
LAB_001cb0f0:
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
    if (iVar3 + -1 == 0) goto LAB_001cb0f0;
  }
  if (*local_58 == 0) {
LAB_001cb0d8:
    QArrayData::deallocate(local_58,2,4);
    return 0;
  }
  if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001cb0d8;
  }
  return 0;
}

// 0x001cb2dc  UpdateRunner::memoryProtect(float)
undefined4 UpdateRunner::memoryProtect(void)

{
  return 1;
}

// 0x001cb2e4  UpdateRunner::checkUpdate()
int UpdateRunner::checkUpdate(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int *local_168;
  int *local_164;
  int *local_160;
  int *local_15c;
  int *local_158;
  int *local_154;
  int *local_150;
  int *local_14c;
  int *local_148;
  int *local_144;
  int *local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  int *local_100;
  int *local_fc;
  int *local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [8];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [8];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  int *local_68 [4];
  int *local_58 [4];
  int *local_48 [4];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_68[0] = *(int **)(DAT_001cc238 + 0x1cb2f8);
  if (1 < *local_68[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_68[0]);
    } while (!bVar1);
    *local_68[0] = *local_68[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_58[0] = (int *)QString::fromAscii_helper(DAT_001cc23c + 0x1cb374,0xb);
  LOG::LOG(&local_38,local_68,local_58);
  local_48[0] = (int *)QString::fromAscii_helper(DAT_001cc240 + 0x1cb374,0xc);
  LOG::debug(&local_38,local_48);
  if (*local_48[0] == 0) {
LAB_001cc168:
    QArrayData::deallocate(local_48[0],2,4);
    iVar4 = *local_34;
    if (iVar4 != 0) goto LAB_001cb3d8;
LAB_001cc184:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_001cc1a0;
LAB_001cb418:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001cc1a0;
    }
    iVar4 = *local_58[0];
    if (iVar4 != 0) goto LAB_001cb458;
LAB_001cc1bc:
    QArrayData::deallocate(local_58[0],2,4);
    iVar4 = *local_68[0];
    if (iVar4 == 0) goto LAB_001cc1d8;
LAB_001cb498:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_68[0];
        bVar1 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar1);
      *local_68[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001cc1d8;
    }
  }
  else {
    if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48[0];
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001cc168;
    }
    iVar4 = *local_34;
    if (iVar4 == 0) goto LAB_001cc184;
LAB_001cb3d8:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001cc184;
    }
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_001cb418;
LAB_001cc1a0:
    QArrayData::deallocate(local_38,2,4);
    iVar4 = *local_58[0];
    if (iVar4 == 0) goto LAB_001cc1bc;
LAB_001cb458:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58[0];
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001cc1bc;
    }
    iVar4 = *local_68[0];
    if (iVar4 != 0) goto LAB_001cb498;
LAB_001cc1d8:
    QArrayData::deallocate(local_68[0],2,4);
  }
  QJsonObject::QJsonObject(auStack_130);
  local_38 = (int *)QString::fromAscii_helper(DAT_001cc244 + 0x1cb4e4,7);
  QJsonValue::QJsonValue(auStack_d8,param_1 + 0x1c);
  QJsonObject::insert(auStack_128,auStack_130,&local_38,auStack_d8);
  QJsonValue::~QJsonValue(auStack_d8);
  if (*local_38 == 0) {
LAB_001cc228:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001cc228;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001cc248 + 0x1cb564,0xc);
  local_c0 = 0;
  local_bc = 3;
  QString::fromUtf8_helper(&local_138,DAT_001cc24c + 0x1cb584,7);
  QJsonValue::stringDataFromQStringHelper(auStack_c8,&local_138);
  if (*local_138 == 0) {
LAB_001cc218:
    QArrayData::deallocate(local_138,2,4);
  }
  else if (*local_138 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_138;
      bVar1 = (bool)hasExclusiveAccess(local_138);
    } while (!bVar1);
    *local_138 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001cc218;
  }
  QJsonObject::insert(auStack_120,auStack_130,&local_38,auStack_c8);
  QJsonValue::~QJsonValue(auStack_c8);
  if (*local_38 == 0) {
LAB_001cc208:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001cc208;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001cc250 + 0x1cb64c,5);
  local_b0 = 0;
  local_ac = 3;
  QString::fromUtf8_helper(&local_134,DAT_001cc254 + 0x1cb66c,4);
  QJsonValue::stringDataFromQStringHelper(auStack_b8,&local_134);
  if (*local_134 == 0) {
LAB_001cc1f8:
    QArrayData::deallocate(local_134,2,4);
  }
  else if (*local_134 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_134;
      bVar1 = (bool)hasExclusiveAccess(local_134);
    } while (!bVar1);
    *local_134 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001cc1f8;
  }
  QJsonObject::insert(auStack_118,auStack_130,&local_38,auStack_b8);
  QJsonValue::~QJsonValue(auStack_b8);
  if (*local_38 == 0) {
LAB_001cc1e8:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001cc1e8;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001cc258 + 0x1cb734,3);
  piVar2 = (int *)GlobalController::getInstance();
  local_68[0] = *(int **)(*piVar2 + 0x14);
  if (1 < *local_68[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_68[0]);
    } while (!bVar1);
    *local_68[0] = *local_68[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_58[0] = (int *)QString::fromAscii_helper(DAT_001cc25c + 0x1cb784,1);
  local_48[0] = (int *)QString::fromAscii_helper(DAT_001cc260 + 0x1cb798,0);
  uVar3 = QString::replace(local_68,local_58,local_48,1);
  QJsonValue::QJsonValue(auStack_a8,uVar3);
  QJsonObject::insert(auStack_110,auStack_130,&local_38,auStack_a8);
  QJsonValue::~QJsonValue(auStack_a8);
  if (*local_48[0] == 0) {
LAB_001cc090:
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
    if (iVar4 + -1 == 0) goto LAB_001cc090;
  }
  if (*local_58[0] == 0) {
LAB_001cc080:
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
    if (iVar4 + -1 == 0) goto LAB_001cc080;
  }
  if (*local_68[0] == 0) {
LAB_001cc054:
    QArrayData::deallocate(local_68[0],2,4);
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_001cb8ac;
LAB_001cc070:
    QArrayData::deallocate(local_38,2,4);
  }
  else {
    if (*local_68[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_68[0];
        bVar1 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar1);
      *local_68[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001cc054;
    }
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_001cc070;
LAB_001cb8ac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001cc070;
    }
  }
  QJsonObject::QJsonObject(auStack_108,auStack_130);
  HttpHandler::jsonToString(&local_164,auStack_108);
  local_168 = *(int **)(DAT_001cc264 + 0x1cb910);
  if (1 < *local_168 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_168);
    } while (!bVar1);
    *local_168 = *local_168 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_168,&local_164);
  if (*local_164 == 0) {
LAB_001cc0b0:
    QArrayData::deallocate(local_164,2,4);
  }
  else if (*local_164 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_164;
      bVar1 = (bool)hasExclusiveAccess(local_164);
    } while (!bVar1);
    *local_164 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001cc0b0;
  }
  QJsonObject::~QJsonObject(auStack_108);
  piVar2 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar2,0);
  local_100 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_fc = piVar2;
  if ((local_100 == (int *)0x0) || (local_100[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(0,0x1cc4e8);
    (*pcVar7)();
  }
  pcVar7 = *(code **)(*piVar2 + 0x38);
  local_38 = local_168;
  if (1 < *local_168 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_168);
    } while (!bVar1);
    *local_168 = *local_168 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_98,DAT_001cc268 + 0x1cba1c);
  (*pcVar7)(piVar2,&local_38,auStack_98);
  QVariant::~QVariant(auStack_98);
  if (*local_38 == 0) {
LAB_001cc0a0:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001cc0a0;
  }
  if ((local_100 == (int *)0x0) || (local_100[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_fc;
  }
  iVar4 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar4 == 0) {
LAB_001cc0c4:
    iVar4 = 0;
  }
  else {
    local_48[0] = *(int **)(DAT_001cc26c + 0x1cbaac);
    if (1 < *local_48[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = *local_48[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_001cc270 + 0x1cbb20,0xb);
    LOG::LOG(&local_f8,local_48,&local_38);
    if ((local_100 == (int *)0x0) || (local_100[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_fc;
    }
    (**(code **)(*piVar2 + 0x34))(&local_160);
    LOG::debug(&local_f8,&local_160);
    if (*local_160 == 0) {
LAB_001cbfcc:
      QArrayData::deallocate(local_160,2,4);
      iVar4 = *local_f4;
      if (iVar4 != 0) goto LAB_001cbb90;
LAB_001cbfe8:
      QArrayData::deallocate(local_f4,2,4);
      iVar4 = *local_f8;
      if (iVar4 == 0) goto LAB_001cc004;
LAB_001cbbd0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_f8;
          bVar1 = (bool)hasExclusiveAccess(local_f8);
        } while (!bVar1);
        *local_f8 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cc004;
      }
      iVar4 = *local_38;
      if (iVar4 != 0) goto LAB_001cbc10;
LAB_001cc020:
      QArrayData::deallocate(local_38,2,4);
      iVar4 = *local_48[0];
      if (iVar4 == 0) goto LAB_001cc03c;
LAB_001cbc50:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cc03c;
      }
    }
    else {
      if (*local_160 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_160;
          bVar1 = (bool)hasExclusiveAccess(local_160);
        } while (!bVar1);
        *local_160 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cbfcc;
      }
      iVar4 = *local_f4;
      if (iVar4 == 0) goto LAB_001cbfe8;
LAB_001cbb90:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_f4;
          bVar1 = (bool)hasExclusiveAccess(local_f4);
        } while (!bVar1);
        *local_f4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cbfe8;
      }
      iVar4 = *local_f8;
      if (iVar4 != 0) goto LAB_001cbbd0;
LAB_001cc004:
      QArrayData::deallocate(local_f8,2,4);
      iVar4 = *local_38;
      if (iVar4 == 0) goto LAB_001cc020;
LAB_001cbc10:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cc020;
      }
      iVar4 = *local_48[0];
      if (iVar4 != 0) goto LAB_001cbc50;
LAB_001cc03c:
      QArrayData::deallocate(local_48[0],2,4);
    }
    if (local_100 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x1cc528);
      (*pcVar7)();
    }
    if (local_100[1] == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x1cc050);
      (*pcVar7)();
    }
    if ((char)local_fc[0xd] == '\0') {
      if (local_100[1] == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)software_udf(0,0x1cc4ac);
        (*pcVar7)();
      }
      if (local_fc[0x1e] != -0x1b8) goto LAB_001cc0c4;
      local_58[0] = *(int **)(DAT_001cc288 + 0x1cc2e4);
      if (1 < *local_58[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = *local_58[0] + 1;
        DataMemoryBarrier(0xf);
      }
      local_48[0] = (int *)QString::fromAscii_helper(DAT_001cc28c + 0x1cc358,0xb);
      LOG::LOG(&local_e0,local_58,local_48);
      local_38 = (int *)QString::fromAscii_helper(DAT_001cc290 + 0x1cc34c,0x15);
      LOG::debug(&local_e0,&local_38);
      if (*local_38 == 0) {
LAB_001cc514:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cc514;
      }
      if (*local_dc == 0) {
LAB_001ccdcc:
        QArrayData::deallocate(local_dc,2,4);
      }
      else if (*local_dc != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_dc;
          bVar1 = (bool)hasExclusiveAccess(local_dc);
        } while (!bVar1);
        *local_dc = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001ccdcc;
      }
      if (*local_e0 == 0) {
LAB_001ccdfc:
        QArrayData::deallocate(local_e0,2,4);
      }
      else if (*local_e0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_e0;
          bVar1 = (bool)hasExclusiveAccess(local_e0);
        } while (!bVar1);
        *local_e0 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001ccdfc;
      }
      if (*local_48[0] == 0) {
LAB_001ccdec:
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
        if (iVar4 + -1 == 0) goto LAB_001ccdec;
      }
      if (*local_58[0] == 0) {
LAB_001ccddc:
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
        if (iVar4 + -1 == 0) goto LAB_001ccddc;
      }
      iVar4 = 1;
    }
    else {
      piVar2 = local_fc;
      if (local_100[1] == 0) {
        piVar2 = (int *)0x0;
      }
      QVariant::QVariant(auStack_88,piVar2 + 0x16);
      QVariant::toJsonObject(auStack_98,auStack_88);
      QVariant::~QVariant(auStack_88);
      local_38 = (int *)QString::fromAscii_helper(DAT_001cc274 + 0x1cbce8,0xc);
      iVar4 = QJsonObject::contains(auStack_98,&local_38);
      if (*local_38 == 0) {
LAB_001cc4b0:
        QArrayData::deallocate(local_38,2,4);
        if (iVar4 != 0) goto LAB_001cbd44;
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
          if (iVar5 + -1 == 0) goto LAB_001cc4b0;
        }
        if (iVar4 != 0) {
LAB_001cbd44:
          local_38 = (int *)QString::fromAscii_helper(DAT_001cc278 + 0x1cbd54,0xc);
          QJsonObject::value(auStack_78,auStack_98,&local_38);
          iVar5 = QJsonValue::toInt(auStack_78,0);
          QJsonValue::~QJsonValue(auStack_78);
          if (*local_38 == 0) {
LAB_001cc504:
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
            if (iVar6 + -1 == 0) goto LAB_001cc504;
          }
          if (iVar5 == 1) {
            local_15c = (int *)QString::fromAscii_helper(DAT_001cc294 + 0x1cc53c,7);
            iVar6 = QJsonObject::contains(auStack_98);
            iVar5 = 0;
            if (iVar6 != 0) {
              local_158 = (int *)QString::fromAscii_helper(DAT_001cc2b4 + 0x1cce1c,8);
              iVar4 = QJsonObject::contains(auStack_98);
              if (iVar4 == 0) {
                if (iVar6 == 0) goto LAB_001cbdd0;
                iVar5 = 0;
                iVar4 = iVar6;
              }
              else {
                local_154 = (int *)QString::fromAscii_helper(DAT_001cc2b8 + 0x1ccea4,7);
                iVar5 = QJsonObject::contains(auStack_98,&local_154);
                if (iVar5 == 0) {
                  iVar5 = 0;
                }
                else {
                  QString::QString(&local_150,DAT_001cc2bc + 0x1ccf30);
                  iVar5 = QJsonObject::contains(auStack_98,&local_150);
                  if (*local_150 == 0) {
LAB_001ccf7c:
                    QArrayData::deallocate(local_150,2,4);
                  }
                  else if (*local_150 != -1) {
                    DataMemoryBarrier(0xf);
                    do {
                      iVar6 = *local_150;
                      bVar1 = (bool)hasExclusiveAccess(local_150);
                    } while (!bVar1);
                    *local_150 = iVar6 + -1;
                    DataMemoryBarrier(0xf);
                    if (iVar6 + -1 == 0) goto LAB_001ccf7c;
                  }
                }
                if (*local_154 == 0) {
LAB_001ccf0c:
                  QArrayData::deallocate(local_154,2,4);
                }
                else if (*local_154 != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar6 = *local_154;
                    bVar1 = (bool)hasExclusiveAccess(local_154);
                  } while (!bVar1);
                  *local_154 = iVar6 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar6 + -1 == 0) goto LAB_001ccf0c;
                }
              }
              if (*local_158 == 0) {
LAB_001cce84:
                QArrayData::deallocate(local_158,2,4);
              }
              else if (*local_158 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_158;
                  bVar1 = (bool)hasExclusiveAccess(local_158);
                } while (!bVar1);
                *local_158 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001cce84;
              }
            }
            if (iVar4 != 0) {
              if (*local_15c == 0) {
LAB_001ccc9c:
                QArrayData::deallocate(local_15c,2,4);
              }
              else if (*local_15c != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *local_15c;
                  bVar1 = (bool)hasExclusiveAccess(local_15c);
                } while (!bVar1);
                *local_15c = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) goto LAB_001ccc9c;
              }
            }
            if (iVar5 == 0) goto LAB_001cbdd0;
            local_38 = (int *)QString::fromAscii_helper(DAT_001cc298 + 0x1cc574,7);
            QJsonObject::value(local_68,auStack_98,&local_38);
            QJsonValue::toString(&local_14c,local_68);
            piVar2 = *(int **)(param_1 + 0x20);
            *(int **)(param_1 + 0x20) = local_14c;
            local_14c = piVar2;
            if (*piVar2 == 0) {
LAB_001ccd70:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccd70;
            }
            QJsonValue::~QJsonValue(local_68);
            if (*local_38 == 0) {
LAB_001ccd60:
              QArrayData::deallocate(local_38,2,4);
            }
            else if (*local_38 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_38;
                bVar1 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar1);
              *local_38 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccd60;
            }
            local_38 = (int *)QString::fromAscii_helper(DAT_001cc29c + 0x1cc638,8);
            QJsonObject::value(local_58,auStack_98,&local_38);
            QJsonValue::toString(&local_148,local_58);
            piVar2 = *(int **)(param_1 + 0x24);
            *(int **)(param_1 + 0x24) = local_148;
            local_148 = piVar2;
            if (*piVar2 == 0) {
LAB_001ccdb8:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccdb8;
            }
            QJsonValue::~QJsonValue(local_58);
            if (*local_38 == 0) {
LAB_001ccda8:
              QArrayData::deallocate(local_38,2,4);
            }
            else if (*local_38 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_38;
                bVar1 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar1);
              *local_38 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccda8;
            }
            local_38 = (int *)QString::fromAscii_helper(DAT_001cc2a0 + 0x1cc6f8,7);
            QJsonObject::value(local_48,auStack_98,&local_38);
            QJsonValue::toString(&local_144,local_48);
            piVar2 = *(int **)(param_1 + 0x28);
            *(int **)(param_1 + 0x28) = local_144;
            local_144 = piVar2;
            if (*piVar2 == 0) {
LAB_001ccd94:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccd94;
            }
            QJsonValue::~QJsonValue(local_48);
            if (*local_38 == 0) {
LAB_001ccd84:
              QArrayData::deallocate(local_38,2,4);
            }
            else if (*local_38 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_38;
                bVar1 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar1);
              *local_38 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccd84;
            }
            local_48[0] = (int *)QString::fromAscii_helper(DAT_001cc2a4 + 0x1cc7b8,4);
            QJsonObject::value(&local_38,auStack_98,local_48);
            QJsonValue::toString(&local_140,&local_38);
            piVar2 = *(int **)(param_1 + 0x2c);
            *(int **)(param_1 + 0x2c) = local_140;
            local_140 = piVar2;
            if (*piVar2 == 0) {
LAB_001ccd3c:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccd3c;
            }
            QJsonValue::~QJsonValue(&local_38);
            if (*local_48[0] == 0) {
LAB_001ccd2c:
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
              if (iVar4 + -1 == 0) goto LAB_001ccd2c;
            }
            local_38 = *(int **)(param_1 + 0x20);
            if (1 < *local_38 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar1);
              *local_38 = *local_38 + 1;
              DataMemoryBarrier(0xf);
            }
            local_34 = *(int **)(param_1 + 0x24);
            if (1 < *local_34 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_34);
              } while (!bVar1);
              *local_34 = *local_34 + 1;
              DataMemoryBarrier(0xf);
            }
            local_30 = *(int **)(param_1 + 0x28);
            if (1 < *local_30 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_30);
              } while (!bVar1);
              *local_30 = *local_30 + 1;
              DataMemoryBarrier(0xf);
            }
            local_2c = *(int **)(param_1 + 0x2c);
            if (1 < *local_2c + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_2c);
              } while (!bVar1);
              *local_2c = *local_2c + 1;
              DataMemoryBarrier(0xf);
            }
            UpdateRunner::updateNewFirmware(param_1,&local_38);
            if (*local_2c == 0) {
LAB_001ccd1c:
              QArrayData::deallocate(local_2c,2,4);
            }
            else if (*local_2c != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_2c;
                bVar1 = (bool)hasExclusiveAccess(local_2c);
              } while (!bVar1);
              *local_2c = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccd1c;
            }
            if (*local_30 == 0) {
LAB_001ccd0c:
              QArrayData::deallocate(local_30,2,4);
            }
            else if (*local_30 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_30;
                bVar1 = (bool)hasExclusiveAccess(local_30);
              } while (!bVar1);
              *local_30 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccd0c;
            }
            if (*local_34 == 0) {
LAB_001cccfc:
              QArrayData::deallocate(local_34,2,4);
            }
            else if (*local_34 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_34;
                bVar1 = (bool)hasExclusiveAccess(local_34);
              } while (!bVar1);
              *local_34 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001cccfc;
            }
            if (*local_38 == 0) {
LAB_001cccec:
              QArrayData::deallocate(local_38,2,4);
            }
            else if (*local_38 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_38;
                bVar1 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar1);
              *local_38 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001cccec;
            }
            local_58[0] = *(int **)(DAT_001cc2a8 + 0x1cca50);
            if (1 < *local_58[0] + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_58[0]);
              } while (!bVar1);
              *local_58[0] = *local_58[0] + 1;
              DataMemoryBarrier(0xf);
            }
            local_48[0] = (int *)QString::fromAscii_helper(DAT_001cc2ac + 0x1ccac4,0xb);
            LOG::LOG(&local_f0,local_58,local_48);
            local_38 = (int *)QString::fromAscii_helper(DAT_001cc2b0 + 0x1ccab8,0x1b);
            QString::arg(&local_13c,&local_38,param_1 + 0x28,0,0x20);
            LOG::debug(&local_f0,&local_13c);
            if (*local_13c == 0) {
LAB_001cccdc:
              QArrayData::deallocate(local_13c,2,4);
            }
            else if (*local_13c != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_13c;
                bVar1 = (bool)hasExclusiveAccess(local_13c);
              } while (!bVar1);
              *local_13c = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001cccdc;
            }
            if (*local_38 == 0) {
LAB_001ccccc:
              QArrayData::deallocate(local_38,2,4);
            }
            else if (*local_38 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_38;
                bVar1 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar1);
              *local_38 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001ccccc;
            }
            if (*local_ec == 0) {
LAB_001cccbc:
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
              if (iVar4 + -1 == 0) goto LAB_001cccbc;
            }
            if (*local_f0 == 0) {
LAB_001cccac:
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
              if (iVar4 + -1 == 0) goto LAB_001cccac;
            }
            if (*local_48[0] == 0) {
LAB_001ccd50:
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
              if (iVar4 + -1 == 0) goto LAB_001ccd50;
            }
            if (*local_58[0] != 0) {
              if (*local_58[0] != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *local_58[0] + -1;
                  bVar1 = (bool)hasExclusiveAccess(local_58[0]);
                } while (!bVar1);
                *local_58[0] = iVar4;
                goto LAB_001cbfb4;
              }
              goto LAB_001cbfc4;
            }
LAB_001cc4f4:
            QArrayData::deallocate(local_58[0],2,4);
          }
          else {
LAB_001cbdd0:
            local_58[0] = *(int **)(DAT_001cc27c + 0x1cbddc);
            if (1 < *local_58[0] + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_58[0]);
              } while (!bVar1);
              *local_58[0] = *local_58[0] + 1;
              DataMemoryBarrier(0xf);
            }
            local_48[0] = (int *)QString::fromAscii_helper(DAT_001cc280 + 0x1cbe50,0xb);
            LOG::LOG(&local_e8,local_58,local_48);
            local_38 = (int *)QString::fromAscii_helper(DAT_001cc284 + 0x1cbe44,0x15);
            LOG::debug(&local_e8,&local_38);
            if (*local_38 == 0) {
LAB_001cbe94:
              QArrayData::deallocate(local_38,2,4);
            }
            else if (*local_38 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_38;
                bVar1 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar1);
              *local_38 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001cbe94;
            }
            if (*local_e4 == 0) {
LAB_001cbee0:
              QArrayData::deallocate(local_e4,2,4);
            }
            else if (*local_e4 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_e4;
                bVar1 = (bool)hasExclusiveAccess(local_e4);
              } while (!bVar1);
              *local_e4 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001cbee0;
            }
            if (*local_e8 == 0) {
LAB_001cbf2c:
              QArrayData::deallocate(local_e8,2,4);
            }
            else if (*local_e8 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_e8;
                bVar1 = (bool)hasExclusiveAccess(local_e8);
              } while (!bVar1);
              *local_e8 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001cbf2c;
            }
            if (*local_48[0] == 0) {
LAB_001cbf78:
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
              if (iVar4 + -1 == 0) goto LAB_001cbf78;
            }
            if (*local_58[0] == 0) goto LAB_001cc4f4;
            if (*local_58[0] != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_58[0] + -1;
                bVar1 = (bool)hasExclusiveAccess(local_58[0]);
              } while (!bVar1);
              *local_58[0] = iVar4;
LAB_001cbfb4:
              DataMemoryBarrier(0xf);
              if (iVar4 == 0) goto LAB_001cc4f4;
            }
          }
LAB_001cbfc4:
          iVar4 = 1;
        }
      }
      QJsonObject::~QJsonObject(auStack_98);
    }
  }
  if (local_100 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_100;
      bVar1 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar1);
    *local_100 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar5 + -1 == 0) && (local_100 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_168 != 0) {
    if (*local_168 == -1) goto LAB_001cc144;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_168;
      bVar1 = (bool)hasExclusiveAccess(local_168);
    } while (!bVar1);
    *local_168 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001cc144;
  }
  QArrayData::deallocate(local_168,2,4);
LAB_001cc144:
  QJsonObject::~QJsonObject(auStack_130);
  return iVar4;
}

// 0x001cd288  UpdateRunner::checkUpdateAuto()
void UpdateRunner::checkUpdateAuto(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (*(char *)(param_1 + 0x104) == '\0') {
    return;
  }
  local_38 = *(int **)(DAT_001cdab0 + 0x1cd2a8);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001cdab4 + 0x1cd330,0xf);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001cdab8 + 0x1cd31c,0x24);
  QString::arg(&local_2c,&local_30,param_1 + 0x1c,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001cd8a4:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001cd3a0;
LAB_001cd8c0:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_001cd8dc;
LAB_001cd3e0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001cd8dc;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001cd420;
LAB_001cd8f8:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001cd914;
LAB_001cd460:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001cd914;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001cd4a0;
LAB_001cd930:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = UpdateRunner::checkUpdate(param_1);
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
      if (iVar2 + -1 == 0) goto LAB_001cd8a4;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001cd8c0;
LAB_001cd3a0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001cd8c0;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_001cd3e0;
LAB_001cd8dc:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001cd8f8;
LAB_001cd420:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001cd8f8;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001cd460;
LAB_001cd914:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001cd930;
LAB_001cd4a0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001cd930;
    }
    iVar2 = UpdateRunner::checkUpdate(param_1);
  }
  if (iVar2 != 0) {
    local_34 = *(int **)(DAT_001cdac8 + 0x1cd6d8);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001cdacc + 0x1cd75c,0xf);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001cdad0 + 0x1cd73c,0x18);
    LOG::info(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_001cd980:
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
      if (iVar2 + -1 == 0) goto LAB_001cd980;
    }
    if (*local_24 == 0) {
LAB_001cd970:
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
      if (iVar2 + -1 == 0) goto LAB_001cd970;
    }
    if (*local_28 == 0) {
LAB_001cd960:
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
      if (iVar2 + -1 == 0) goto LAB_001cd960;
    }
    if (*local_30 == 0) {
LAB_001cd950:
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
      if (iVar2 + -1 == 0) goto LAB_001cd950;
    }
    if (*local_34 != 0) {
      if (*local_34 == -1) goto LAB_001cd88c;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_001cd88c;
    }
    QArrayData::deallocate(local_34,2,4);
LAB_001cd88c:
    *(undefined4 *)(param_1 + 0x18) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  local_34 = *(int **)(DAT_001cdabc + 0x1cd4ec);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001cdac0 + 0x1cd570,0xf);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001cdac4 + 0x1cd550,0x18);
  LOG::error(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001cd9a0:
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
    if (iVar2 + -1 == 0) goto LAB_001cd9a0;
  }
  if (*local_24 == 0) {
LAB_001cd9e8:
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
    if (iVar2 + -1 == 0) goto LAB_001cd9e8;
  }
  if (*local_28 == 0) {
LAB_001cd9d8:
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
    if (iVar2 + -1 == 0) goto LAB_001cd9d8;
  }
  if (*local_30 == 0) {
LAB_001cd9c8:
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
    if (iVar2 + -1 == 0) goto LAB_001cd9c8;
  }
  if (*local_34 != 0) {
    if (*local_34 == -1) goto LAB_001cd6a0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001cd6a0;
  }
  QArrayData::deallocate(local_34,2,4);
LAB_001cd6a0:
  iVar2 = *(int *)(param_1 + 0x18) + 1;
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 < 4) {
    QTimer::start(*(undefined4 *)(param_1 + 0x10));
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    QTimer::stop();
  }
  return;
}

// 0x001cdad4  UpdateRunner::checkUpdateManual()
void UpdateRunner::checkUpdateManual(int param_1)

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

  local_38 = *(int **)(DAT_001ce2a8 + 0x1cdae8);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001ce2ac + 0x1cdb84,0x11);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001ce2b0 + 0x1cdb60,0x24);
  QString::arg(&local_2c,&local_30,param_1 + 0x1c,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001ce140:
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
    if (iVar2 + -1 == 0) goto LAB_001ce140;
  }
  if (*local_30 == 0) {
LAB_001ce0c0:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_001cdc24;
LAB_001ce0dc:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001ce0f8;
LAB_001cdc64:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001ce0f8;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001cdca4;
LAB_001ce114:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001ce130;
LAB_001cdce4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001ce130;
    }
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001ce0c0;
    }
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_001ce0dc;
LAB_001cdc24:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001ce0dc;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001cdc64;
LAB_001ce0f8:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001ce114;
LAB_001cdca4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001ce114;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001cdce4;
LAB_001ce130:
    QArrayData::deallocate(local_38,2,4);
  }
  iVar2 = UpdateRunner::checkUpdate(param_1);
  if (iVar2 == 0) {
    local_34 = *(int **)(DAT_001ce2c0 + 0x1cdf08);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001ce2c4 + 0x1cdf9c,0x11);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001ce2c8 + 0x1cdf6c,0x18);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_001ce1b4:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_24;
      if (iVar3 != 0) goto LAB_001cdfcc;
LAB_001ce1d0:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_001ce1ec;
LAB_001ce00c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001ce1ec;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_001ce04c;
LAB_001ce208:
      QArrayData::deallocate(local_30,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_001ce1b4;
      }
      iVar3 = *local_24;
      if (iVar3 == 0) goto LAB_001ce1d0;
LAB_001cdfcc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001ce1d0;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_001ce00c;
LAB_001ce1ec:
      QArrayData::deallocate(local_28,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_001ce208;
LAB_001ce04c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001ce208;
      }
    }
    if (*local_34 != 0) {
      if (*local_34 == -1) goto LAB_001cdee4;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3;
      goto LAB_001cded4;
    }
  }
  else {
    local_34 = *(int **)(DAT_001ce2b4 + 0x1cdd30);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001ce2b8 + 0x1cddc4,0x11);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001ce2bc + 0x1cdd94,0x18);
    LOG::info(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_001ce150:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_24;
      if (iVar3 != 0) goto LAB_001cddf4;
LAB_001ce16c:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_001ce188;
LAB_001cde34:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001ce188;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_001cde74;
LAB_001ce1a4:
      QArrayData::deallocate(local_30,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_001ce150;
      }
      iVar3 = *local_24;
      if (iVar3 == 0) goto LAB_001ce16c;
LAB_001cddf4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001ce16c;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_001cde34;
LAB_001ce188:
      QArrayData::deallocate(local_28,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_001ce1a4;
LAB_001cde74:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001ce1a4;
      }
    }
    if (*local_34 != 0) {
      if (*local_34 == -1) goto LAB_001cdee4;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3;
LAB_001cded4:
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) goto LAB_001cdee4;
    }
  }
  QArrayData::deallocate(local_34,2,4);
LAB_001cdee4:
  UpdateRunner::checkUpdateResult(param_1,iVar2,99);
  return;
}

// 0x001ce2cc  UpdateRunner::UpdateRunner(QString, QObject*)
int * UpdateRunner::UpdateRunner(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar8 = DAT_001ce674 + 0x1ce2ec;
  QThread::QThread(param_1,param_3);
  iVar2 = DAT_001ce680;
  iVar6 = DAT_001ce67c;
  iVar4 = *(int *)(iVar8 + DAT_001ce678);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar4 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar6 = *(int *)(iVar8 + iVar6);
  param_1[7] = iVar6;
  param_1[8] = iVar6;
  param_1[9] = iVar6;
  param_1[10] = iVar6;
  param_1[0xb] = iVar6;
  system((char *)(iVar2 + 0x1ce328));
  *(undefined1 *)(param_1 + 0x41) = 0;
  QString::operator=(param_1 + 7,param_2);
  param_1[6] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001ce684;
  puVar3[3] = iVar2;
  uVar13 = *(undefined4 *)(iVar8 + iVar6);
  puVar3[2] = uVar13;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar10 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar7 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar10);
      iVar2 = param_1[2];
    }
    else {
      iVar2 = param_1[2];
    }
  }
  QTimer::setInterval(iVar2,43200000);
  uVar12 = *(undefined4 *)(iVar8 + DAT_001ce688);
  local_44 = 0;
  uVar11 = *(undefined4 *)(iVar8 + DAT_001ce68c);
  iVar2 = param_1[2];
  local_3c = 0;
  local_48 = uVar12;
  local_40 = uVar11;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001ce690;
  *puVar3 = 1;
  uVar5 = *(undefined4 *)(iVar8 + iVar6);
  puVar3[3] = local_3c;
  puVar3[2] = local_40;
  puVar3[1] = uVar5;
  uVar9 = *(undefined4 *)(iVar8 + DAT_001ce694);
  QObject::connectImpl
            (auStack_50,iVar2,&local_48,param_1,&local_40,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_50);
  iVar6 = operator new(0x18);
  QTimer::QTimer(iVar6,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar6;
  puVar3[2] = uVar13;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar6,1);
  piVar10 = (int *)param_1[5];
  param_1[4] = iVar6;
  param_1[5] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar7 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar6 = param_1[4];
  }
  *(byte *)(iVar6 + 0x14) = *(byte *)(iVar6 + 0x14) | 1;
  QTimer::setInterval(param_1[4],5000);
  local_34 = 0;
  local_2c = 0;
  iVar6 = param_1[4];
  local_38 = uVar12;
  local_30 = uVar11;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_2c;
  puVar3[2] = local_30;
  *puVar3 = 1;
  puVar3[1] = uVar5;
  QObject::connectImpl
            (auStack_4c,iVar6,&local_38,param_1,&local_30,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_4c);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x001ce698  UpdateRunner::spaceProtect()
undefined4 UpdateRunner::spaceProtect(void)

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
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar6 = DAT_001cf65c + 0x1ce6bc;
  local_80 = (int *)QString::fromAscii_helper(DAT_001cf658 + 0x1ce6b4,7);
  piVar7 = *(int **)(iVar6 + DAT_001cf660);
  piVar8 = *(int **)(iVar6 + DAT_001cf664);
  local_7c = piVar7;
  local_78 = piVar8;
  local_74 = piVar7;
  QProcess::QProcess(auStack_58,0,DAT_001cf664,iVar6);
  local_38 = (int *)QString::fromAscii_helper(DAT_001cf668 + 0x1ce708,2);
  QList<QString>::append(&local_7c,&local_38);
  if (*local_38 == 0) {
LAB_001cefc8:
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
    if (iVar6 + -1 == 0) goto LAB_001cefc8;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001cf66c + 0x1ce77c,0x18);
  QList<QString>::append(&local_7c,&local_38);
  if (*local_38 == 0) {
LAB_001cefd8:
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
    if (iVar6 + -1 == 0) goto LAB_001cefd8;
  }
  QProcess::start
            (auStack_58,&local_80,&local_7c,3);
  iVar6 = QProcess::waitForFinished(auStack_58,5000);
  if (iVar6 == 0) {
    local_50 = *(int **)(DAT_001cf68c + 0x1ced28);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_001cf690 + 0x1cedd4,0xc);
    LOG::LOG(&local_38,&local_50,&local_48);
    local_40 = (int *)QString::fromAscii_helper(DAT_001cf694 + 0x1ced94,0x1c);
    LOG::debug(&local_38,&local_40);
    if (*local_40 == 0) {
LAB_001cefe8:
      QArrayData::deallocate(local_40,2,4);
      iVar6 = *local_34;
      if (iVar6 != 0) goto LAB_001cedf8;
LAB_001cf004:
      QArrayData::deallocate(local_34,2,4);
      iVar6 = *local_38;
      if (iVar6 == 0) goto LAB_001cf020;
LAB_001cee38:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001cf020;
      }
      iVar6 = *local_48;
      if (iVar6 != 0) goto LAB_001cee78;
LAB_001cf03c:
      QArrayData::deallocate(local_48,2,4);
      iVar6 = *local_50;
      if (iVar6 == 0) goto LAB_001cf058;
LAB_001ceeb8:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001cf058;
      }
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
        if (iVar6 + -1 == 0) goto LAB_001cefe8;
      }
      iVar6 = *local_34;
      if (iVar6 == 0) goto LAB_001cf004;
LAB_001cedf8:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001cf004;
      }
      iVar6 = *local_38;
      if (iVar6 != 0) goto LAB_001cee38;
LAB_001cf020:
      QArrayData::deallocate(local_38,2,4);
      iVar6 = *local_48;
      if (iVar6 == 0) goto LAB_001cf03c;
LAB_001cee78:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001cf03c;
      }
      iVar6 = *local_50;
      if (iVar6 != 0) goto LAB_001ceeb8;
LAB_001cf058:
      QArrayData::deallocate(local_50,2,4);
    }
    QProcess::close(auStack_58);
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
LAB_001cf068:
      local_78 = piVar8;
      QArrayData::deallocate(piVar2,2,4);
      iVar6 = *local_70;
      if (iVar6 != 0) goto LAB_001ce8dc;
LAB_001cf088:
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
        if (iVar6 + -1 == 0) goto LAB_001cf068;
      }
      iVar6 = *local_70;
      local_78 = piVar8;
      if (iVar6 == 0) goto LAB_001cf088;
LAB_001ce8dc:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001cf088;
      }
    }
    QString::simplified_helper(&local_6c,&local_78);
    piVar2 = local_6c;
    piVar8 = local_78;
    local_6c = local_78;
    local_78 = piVar2;
    if (*piVar8 == 0) {
LAB_001cf0e8:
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
      if (iVar6 + -1 == 0) goto LAB_001cf0e8;
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001cf674 + 0x1ce974,1);
    local_38 = (int *)QString::fromAscii_helper(DAT_001cf678 + 0x1ce988,0);
    uVar3 = QString::replace(&local_78,&local_40,&local_38,1);
    QString::operator=(&local_78,uVar3);
    if (*local_38 == 0) {
LAB_001cf0d8:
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
      if (iVar6 + -1 == 0) goto LAB_001cf0d8;
    }
    if (*local_40 == 0) {
LAB_001cf0c8:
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
      if (iVar6 + -1 == 0) goto LAB_001cf0c8;
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001cf67c + 0x1cea40,1);
    uVar10 = 0;
    QString::split
              (&local_68,&local_78,&local_40,0,1);
    local_38 = local_74;
    local_74 = local_68;
    local_68 = piVar7;
    QList<QString>::~QList(&local_38);
    QList<QString>::~QList(&local_68);
    if (*local_40 == 0) {
LAB_001cf0b8:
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
      if (iVar6 + -1 == 0) goto LAB_001cf0b8;
    }
    if (local_74[3] - local_74[2] < 6) {
LAB_001ceae0:
      local_50 = *(int **)(DAT_001cf680 + 0x1ceaec);
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = (int *)QString::fromAscii_helper(DAT_001cf684 + 0x1ceb98,0xc);
      LOG::LOG(&local_40,&local_50,&local_48);
      local_38 = (int *)QString::fromAscii_helper(DAT_001cf688 + 0x1ceb58,0xf);
      QString::arg(&local_60,&local_38,&local_78,0,CONCAT22(uVar10,0x20));
      LOG::debug(&local_40,&local_60);
      if (*local_60 == 0) {
LAB_001cf098:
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
        if (iVar6 + -1 == 0) goto LAB_001cf098;
      }
      if (*local_38 == 0) {
LAB_001cf628:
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
        if (iVar6 + -1 == 0) goto LAB_001cf628;
      }
      if (*local_3c == 0) {
LAB_001cf618:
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
        if (iVar6 + -1 == 0) goto LAB_001cf618;
      }
      if (*local_40 == 0) {
LAB_001cf608:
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
        if (iVar6 + -1 == 0) goto LAB_001cf608;
      }
      if (*local_48 == 0) {
LAB_001cf5f8:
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
        if (iVar6 + -1 == 0) goto LAB_001cf5f8;
      }
      if (*local_50 != 0) {
        if (*local_50 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_50 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = iVar6;
          goto LAB_001cecfc;
        }
        goto LAB_001ceef4;
      }
    }
    else {
      iVar6 = local_74[local_74[2] + 9];
      uVar10 = 0;
      iVar6 = QString::compare_helper
                        (iVar6 + *(int *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 4),
                         DAT_001cf698 + 0x1cf118,0xffffffff,1);
      if (iVar6 != 0) goto LAB_001ceae0;
      fVar9 = (float)QString::toFloat(local_74 + local_74[2] + 7);
      local_48 = *(int **)(DAT_001cf69c + 0x1cf154);
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_001cf6a0 + 0x1cf204,0xc);
      LOG::LOG(&local_50,&local_48,&local_40);
      local_38 = (int *)QString::fromAscii_helper(DAT_001cf6a4 + 0x1cf1c4,0x1c);
      QString::arg(SUB84((double)fVar9,0),&local_64,&local_38,0,0x67,0xffffffff,0x20)
      ;
      LOG::debug(&local_50,&local_64);
      if (*local_64 == 0) {
LAB_001cf648:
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
        if (iVar6 + -1 == 0) goto LAB_001cf648;
      }
      if (*local_38 == 0) {
LAB_001cf638:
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
        if (iVar6 + -1 == 0) goto LAB_001cf638;
      }
      if (*local_4c == 0) {
LAB_001cf5e8:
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
        if (iVar6 + -1 == 0) goto LAB_001cf5e8;
      }
      if (*local_50 == 0) {
LAB_001cf5d8:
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
        if (iVar6 + -1 == 0) goto LAB_001cf5d8;
      }
      if (*local_40 == 0) {
LAB_001cf5c8:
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
        if (iVar6 + -1 == 0) goto LAB_001cf5c8;
      }
      if (*local_48 == 0) {
LAB_001cf5b8:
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
        if (iVar6 + -1 == 0) goto LAB_001cf5b8;
      }
      if (DAT_001cf670 <= fVar9) goto LAB_001ceef4;
      system((char *)(DAT_001cf6a8 + 0x1cf3a4));
      system((char *)(DAT_001cf6ac + 0x1cf3b0));
      system((char *)(DAT_001cf6b0 + 0x1cf3bc));
      system((char *)(DAT_001cf6b4 + 0x1cf3c8));
      system((char *)(DAT_001cf6b8 + 0x1cf3d4));
      local_50 = *(int **)(DAT_001cf6bc + 0x1cf3e0);
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_001cf6c0 + 0x1cf48c,0xc);
      LOG::LOG(&local_48,&local_50,&local_40);
      local_38 = (int *)QString::fromAscii_helper(DAT_001cf6c4 + 0x1cf444,0x12);
      LOG::debug(&local_48,&local_38);
      if (*local_38 == 0) {
LAB_001cf494:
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
        if (iVar6 + -1 == 0) goto LAB_001cf494;
      }
      if (*local_44 == 0) {
LAB_001cf4e0:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001cf4e0;
      }
      if (*local_48 == 0) {
LAB_001cf52c:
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
        if (iVar6 + -1 == 0) goto LAB_001cf52c;
      }
      if (*local_40 == 0) {
LAB_001cf578:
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
        if (iVar6 + -1 == 0) goto LAB_001cf578;
      }
      if (*local_50 != 0) {
        if (*local_50 == -1) goto LAB_001ceef4;
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar6;
LAB_001cecfc:
        DataMemoryBarrier(0xf);
        if (iVar6 != 0) goto LAB_001ceef4;
      }
    }
    QArrayData::deallocate(local_50,2,4);
  }
LAB_001ceef4:
  QProcess::~QProcess(auStack_58);
  QList<QString>::~QList(&local_74);
  if (*local_78 == 0) {
LAB_001cefb8:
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
    if (iVar6 + -1 == 0) goto LAB_001cefb8;
  }
  QList<QString>::~QList(&local_7c);
  if (*local_80 == 0) {
LAB_001cef9c:
    QArrayData::deallocate(local_80,2,4);
    return 1;
  }
  if (*local_80 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001cef9c;
  }
  return 1;
}

// 0x001cf84c  UpdateRunner::checkMD5(QString)
int UpdateRunner::checkMD5(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar13;
  undefined4 uVar12;
  int local_78;
  int *local_64;
  int local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  undefined1 auStack_38 [8];
  int *local_30;
  int *local_2c;

  QFile::QFile(auStack_38);
  iVar4 = QFile::exists(auStack_38);
  if ((iVar4 == 0) ||
     (local_78 = QFile::open(auStack_38,1), local_78 == 0)) {
    local_78 = 0;
    goto LAB_001cf880;
  }
  QIODevice::readAll(&local_50,auStack_38);
  QByteArray::trimmed_helper(&local_4c,&local_50);
  pcVar5 = (char *)((int)local_4c + local_4c[3]);
  if (pcVar5 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if (local_4c[1] != 0) {
      if (*(char *)((int)local_4c + local_4c[3]) == '\0') {
        iVar4 = 0;
      }
      else {
        pcVar9 = pcVar5;
        do {
          pcVar9 = pcVar9 + 1;
          iVar4 = (int)pcVar9 - (int)pcVar5;
          if (pcVar9 == pcVar5 + local_4c[1]) break;
        } while (*pcVar9 != '\0');
      }
    }
  }
  local_64 = (int *)QString::fromAscii_helper(pcVar5,iVar4);
  if (*local_4c == 0) {
LAB_001d02b0:
    QArrayData::deallocate(local_4c,1,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d02b0;
  }
  if (*local_50 == 0) {
LAB_001d02a0:
    QArrayData::deallocate(local_50,1,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d02a0;
  }
  QFileDevice::close(auStack_38);
  local_30 = (int *)QString::fromAscii_helper(DAT_001d0518 + 0x1cf9a4,1);
  QString::split
            (&local_60,&local_64,&local_30,0,1);
  if (*local_30 == 0) {
LAB_001d0290:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d0290;
  }
  iVar4 = *(int *)(local_60 + 8);
  if (0 < *(int *)(local_60 + 0xc) - iVar4) {
    iVar11 = 0;
    iVar6 = DAT_001d051c + 0x1cfa48;
    iVar7 = DAT_001d0524 + 0x1cfa5c;
    iVar8 = DAT_001d0520 + 0x1cfcb0;
    do {
      QString::trimmed_helper(&local_5c,local_60 + (iVar11 + iVar4 + 4) * 4);
      QString::simplified_helper(&local_48,&local_5c);
      piVar3 = local_48;
      piVar2 = local_5c;
      local_48 = local_5c;
      local_5c = piVar3;
      if (*piVar2 == 0) {
LAB_001cfe50:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cfe50;
      }
      local_30 = (int *)QString::fromAscii_helper(iVar6,1);
      uVar13 = 0;
      QString::split
                (&local_58,&local_5c,&local_30,0,1);
      if (*local_30 == 0) {
LAB_001cfe64:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cfe64;
      }
      if (*(int *)(local_58 + 0xc) - *(int *)(local_58 + 8) < 2) goto LAB_001cfdb0;
      local_54 = *(int **)(local_58 + (*(int *)(local_58 + 8) + 4) * 4);
      if (1 < *local_54 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = (int *)QString::fromAscii_helper(iVar7,4);
      uVar12 = CONCAT22(uVar13,0x20);
      QString::arg(&local_44,&local_30,iVar8,0,uVar12);
      uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),0x20);
      QString::arg
                (&local_50,&local_44,local_58 + (*(int *)(local_58 + 8) + 5) * 4,0,uVar12);
      uVar13 = (undefined2)((uint)uVar12 >> 0x10);
      if (*local_44 == 0) {
LAB_001d0260:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001d0260;
      }
      if (*local_30 == 0) {
LAB_001d0250:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001d0250;
      }
      local_3c = local_50;
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = local_54;
      if (1 < *local_54 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar4 = AppUtils::checkMd5(&local_3c,&local_30);
      if (*local_30 == 0) {
LAB_001d0240:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_001d0240;
      }
      if (*local_3c != 0) {
        if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar10 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = iVar10 + -1;
          DataMemoryBarrier(0xf);
          if (iVar10 + -1 == 0) goto LAB_001cfe84;
        }
        if (iVar4 != 0) goto LAB_001cfd30;
LAB_001cfe98:
        local_4c = *(int **)(DAT_001d0528 + 0x1cfea4);
        if (1 < *local_4c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar1);
          *local_4c = *local_4c + 1;
          DataMemoryBarrier(0xf);
        }
        local_48 = (int *)QString::fromAscii_helper(DAT_001d052c + 0x1cff60,8);
        LOG::LOG(&local_30,&local_4c,&local_48);
        local_44 = (int *)QString::fromAscii_helper(DAT_001d0530 + 0x1cff08,0x17);
        QString::arg(&local_40,&local_44,&local_50,0,CONCAT22(uVar13,0x20));
        QString::arg(&local_3c,&local_40,&local_54,0,0x20);
        LOG::debug(&local_30,&local_3c);
        if (*local_3c == 0) {
LAB_001d02e8:
          QArrayData::deallocate(local_3c,2,4);
          iVar4 = *local_40;
          if (iVar4 != 0) goto LAB_001cffa8;
LAB_001d0304:
          QArrayData::deallocate(local_40,2,4);
          iVar4 = *local_44;
          if (iVar4 == 0) goto LAB_001d0320;
LAB_001cffe8:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_44;
              bVar1 = (bool)hasExclusiveAccess(local_44);
            } while (!bVar1);
            *local_44 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d0320;
          }
          iVar4 = *local_2c;
          if (iVar4 != 0) goto LAB_001d0028;
LAB_001d033c:
          QArrayData::deallocate(local_2c,2,4);
          iVar4 = *local_30;
          if (iVar4 == 0) goto LAB_001d0358;
LAB_001d0068:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d0358;
          }
          iVar4 = *local_48;
          if (iVar4 != 0) goto LAB_001d00a8;
LAB_001d0374:
          QArrayData::deallocate(local_48,2,4);
          iVar4 = *local_4c;
          if (iVar4 == 0) goto LAB_001d0390;
LAB_001d00e8:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_4c;
              bVar1 = (bool)hasExclusiveAccess(local_4c);
            } while (!bVar1);
            *local_4c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d0390;
          }
          iVar4 = *local_50;
          if (iVar4 != 0) goto LAB_001d0128;
LAB_001d03ac:
          QArrayData::deallocate(local_50,2,4);
          iVar4 = *local_54;
          if (iVar4 == 0) goto LAB_001d03c8;
LAB_001d0168:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_54;
              bVar1 = (bool)hasExclusiveAccess(local_54);
            } while (!bVar1);
            *local_54 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d03c8;
          }
        }
        else {
          if (*local_3c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d02e8;
          }
          iVar4 = *local_40;
          if (iVar4 == 0) goto LAB_001d0304;
LAB_001cffa8:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d0304;
          }
          iVar4 = *local_44;
          if (iVar4 != 0) goto LAB_001cffe8;
LAB_001d0320:
          QArrayData::deallocate(local_44,2,4);
          iVar4 = *local_2c;
          if (iVar4 == 0) goto LAB_001d033c;
LAB_001d0028:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_2c;
              bVar1 = (bool)hasExclusiveAccess(local_2c);
            } while (!bVar1);
            *local_2c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d033c;
          }
          iVar4 = *local_30;
          if (iVar4 != 0) goto LAB_001d0068;
LAB_001d0358:
          QArrayData::deallocate(local_30,2,4);
          iVar4 = *local_48;
          if (iVar4 == 0) goto LAB_001d0374;
LAB_001d00a8:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_48;
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d0374;
          }
          iVar4 = *local_4c;
          if (iVar4 != 0) goto LAB_001d00e8;
LAB_001d0390:
          QArrayData::deallocate(local_4c,2,4);
          iVar4 = *local_50;
          if (iVar4 == 0) goto LAB_001d03ac;
LAB_001d0128:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_50;
              bVar1 = (bool)hasExclusiveAccess(local_50);
            } while (!bVar1);
            *local_50 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001d03ac;
          }
          iVar4 = *local_54;
          if (iVar4 != 0) goto LAB_001d0168;
LAB_001d03c8:
          QArrayData::deallocate(local_54,2,4);
        }
        QList<QString>::~QList(&local_58);
        if (*local_5c == 0) {
LAB_001d03d8:
          QArrayData::deallocate(local_5c,2,4);
        }
        else if (*local_5c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_5c;
            bVar1 = (bool)hasExclusiveAccess(local_5c);
          } while (!bVar1);
          *local_5c = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_001d03d8;
        }
        local_78 = 0;
        break;
      }
LAB_001cfe84:
      QArrayData::deallocate(local_3c,2,4);
      if (iVar4 == 0) goto LAB_001cfe98;
LAB_001cfd30:
      if (*local_50 == 0) {
LAB_001d0280:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001d0280;
      }
      if (*local_54 == 0) {
LAB_001d0270:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001d0270;
      }
LAB_001cfdb0:
      QList<QString>::~QList(&local_58);
      if (*local_5c == 0) {
LAB_001cfe74:
        QArrayData::deallocate(local_5c,2,4);
      }
      else if (*local_5c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_5c;
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001cfe74;
      }
      iVar11 = iVar11 + 1;
      iVar4 = *(int *)(local_60 + 8);
    } while (iVar11 < *(int *)(local_60 + 0xc) - iVar4);
  }
  QList<QString>::~QList(&local_60);
  if (*local_64 != 0) {
    if (*local_64 == -1) goto LAB_001cf880;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001cf880;
  }
  QArrayData::deallocate(local_64,2,4);
LAB_001cf880:
  QFile::~QFile(auStack_38);
  return local_78;
}

// 0x001d0534  UpdateRunner::unzipPackage()
int UpdateRunner::unzipPackage(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  undefined4 in_stack_ffffff78;
  undefined2 uVar7;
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
  undefined1 auStack_50 [8];
  int *local_48;
  int *local_44;
  int *local_40 [2];
  int *local_38 [2];
  int *local_30;
  int *local_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffff78 >> 0x10);
  local_48 = *(int **)(DAT_001d0bc0 + 0x1d0548);
  iVar4 = DAT_001d0bc4 + 0x1d0560;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40[0] = (int *)QString::fromAscii_helper(DAT_001d0bc8 + 0x1d0624,0xc);
  LOG::LOG(&local_30,&local_48,local_40);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_001d0bcc + 0x1d05c8,0x15);
  LOG::debug(&local_30,local_38);
  if (*local_38[0] == 0) {
LAB_001d0fe4:
    QArrayData::deallocate(local_38[0],2,4);
  }
  else if (*local_38[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38[0];
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d0fe4;
  }
  if (*local_2c == 0) {
LAB_001d0f80:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_001d066c;
LAB_001d0f9c:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_40[0];
    if (iVar3 == 0) goto LAB_001d0fb8;
LAB_001d06ac:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40[0];
        bVar1 = (bool)hasExclusiveAccess(local_40[0]);
      } while (!bVar1);
      *local_40[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d0fb8;
    }
    iVar3 = *local_48;
    if (iVar3 != 0) goto LAB_001d06ec;
LAB_001d0fd4:
    QArrayData::deallocate(local_48,2,4);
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
      if (iVar3 + -1 == 0) goto LAB_001d0f80;
    }
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_001d0f9c;
LAB_001d066c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d0f9c;
    }
    iVar3 = *local_40[0];
    if (iVar3 != 0) goto LAB_001d06ac;
LAB_001d0fb8:
    QArrayData::deallocate(local_40[0],2,4);
    iVar3 = *local_48;
    if (iVar3 == 0) goto LAB_001d0fd4;
LAB_001d06ec:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d0fd4;
    }
  }
  QFile::QFile(auStack_50,DAT_001d0bd0 + 0x1d0984);
  iVar3 = QFile::exists(auStack_50);
  if (iVar3 != 0) {
    local_40[0] = *(int **)(DAT_001d0bd4 + 0x1d0750);
    if (1 < *local_40[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40[0]);
      } while (!bVar1);
      *local_40[0] = *local_40[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_38[0] = (int *)QString::fromAscii_helper(DAT_001d0bd8 + 0x1d081c,0xc);
    LOG::LOG(&local_48,local_40,local_38);
    local_30 = (int *)QString::fromAscii_helper(DAT_001d0bdc + 0x1d07b4,0x2c);
    QFile::size(auStack_50);
    dVar6 = (double)__aeabi_l2d();
    uVar7 = 0xffff;
    QString::arg
              (SUB84(dVar6 * DAT_001d0bb8,0),&local_78,&local_30,0,0x67,0xffffffff,0x20);
    LOG::debug(&local_48,&local_78);
    if (*local_78 == 0) {
LAB_001d1118:
      QArrayData::deallocate(local_78,2,4);
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_001d0854;
LAB_001d1134:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_44;
      if (iVar3 == 0) goto LAB_001d1150;
LAB_001d0894:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001d1150;
      }
      iVar3 = *local_48;
      if (iVar3 != 0) goto LAB_001d08d4;
LAB_001d116c:
      QArrayData::deallocate(local_48,2,4);
      iVar3 = *local_38[0];
      if (iVar3 == 0) goto LAB_001d1188;
LAB_001d0914:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001d1188;
      }
      iVar3 = *local_40[0];
      if (iVar3 != 0) goto LAB_001d0954;
LAB_001d11a4:
      QArrayData::deallocate(local_40[0],2,4);
    }
    else {
      if (*local_78 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_78;
          bVar1 = (bool)hasExclusiveAccess(local_78);
        } while (!bVar1);
        *local_78 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001d1118;
      }
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_001d1134;
LAB_001d0854:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001d1134;
      }
      iVar3 = *local_44;
      if (iVar3 != 0) goto LAB_001d0894;
LAB_001d1150:
      QArrayData::deallocate(local_44,2,4);
      iVar3 = *local_48;
      if (iVar3 == 0) goto LAB_001d116c;
LAB_001d08d4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001d116c;
      }
      iVar3 = *local_38[0];
      if (iVar3 != 0) goto LAB_001d0914;
LAB_001d1188:
      QArrayData::deallocate(local_38[0],2,4);
      iVar3 = *local_40[0];
      if (iVar3 == 0) goto LAB_001d11a4;
LAB_001d0954:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40[0];
          bVar1 = (bool)hasExclusiveAccess(local_40[0]);
        } while (!bVar1);
        *local_40[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001d11a4;
      }
    }
    QFile::size(auStack_50);
    uVar2 = __aeabi_l2f();
    UpdateRunner::memoryProtect(uVar2,param_1);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001d0be0 + 0x1d09b0,6);
  uVar2 = CONCAT22(uVar7,0x20);
  QString::arg(&local_74,&local_30,DAT_001d0be4 + 0x1d0c20,0,uVar2);
  uVar7 = (undefined2)((uint)uVar2 >> 0x10);
  piVar5 = *(int **)(iVar4 + DAT_001d0be8);
  if (local_74 == piVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_74 + local_74[3];
  }
  QString::toLocal8Bit_helper(&local_70,iVar4,local_74[1]);
  system((char *)((int)local_70 + local_70[3]));
  if (*local_70 == 0) {
LAB_001d1014:
    QArrayData::deallocate(local_70,1,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d1014;
  }
  if (*local_74 == 0) {
LAB_001d1004:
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
    if (iVar4 + -1 == 0) goto LAB_001d1004;
  }
  if (*local_30 == 0) {
LAB_001d0ff4:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d0ff4;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001d0bec + 0x1d0ae8,0x11);
  uVar2 = CONCAT22(uVar7,0x20);
  QString::arg(&local_6c,&local_30,DAT_001d0bf0 + 0x1d0d54,0,uVar2);
  uVar2 = CONCAT22((short)((uint)uVar2 >> 0x10),0x20);
  QString::arg(&local_68,&local_6c,DAT_001d0bf4 + 0x1d0d88,0,uVar2);
  uVar7 = (undefined2)((uint)uVar2 >> 0x10);
  if (local_68 == piVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_68 + local_68[3];
  }
  QString::toLocal8Bit_helper(&local_64,iVar4,local_68[1]);
  system((char *)((int)local_64 + local_64[3]));
  if (*local_64 == 0) {
LAB_001d10bc:
    QArrayData::deallocate(local_64,1,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d10bc;
  }
  if (*local_68 == 0) {
LAB_001d1074:
    QArrayData::deallocate(local_68,2,4);
    iVar4 = *local_6c;
    if (iVar4 != 0) goto LAB_001d0c70;
LAB_001d1090:
    QArrayData::deallocate(local_6c,2,4);
    iVar4 = *local_30;
    if (iVar4 == 0) goto LAB_001d10ac;
LAB_001d0cb0:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d10ac;
    }
  }
  else {
    if (*local_68 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d1074;
    }
    iVar4 = *local_6c;
    if (iVar4 == 0) goto LAB_001d1090;
LAB_001d0c70:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_6c;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d1090;
    }
    iVar4 = *local_30;
    if (iVar4 != 0) goto LAB_001d0cb0;
LAB_001d10ac:
    QArrayData::deallocate(local_30,2,4);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001d0bf8 + 0x1d0cf0,0xd);
  uVar2 = CONCAT22(uVar7,0x20);
  QString::arg(&local_60,&local_30,DAT_001d0bfc + 0x1d0f60,0,uVar2);
  uVar7 = (undefined2)((uint)uVar2 >> 0x10);
  if (local_60 == piVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_60 + local_60[3];
  }
  QString::toLocal8Bit_helper(&local_5c,iVar4,local_60[1]);
  system((char *)((int)local_5c + local_5c[3]));
  if (*local_5c == 0) {
LAB_001d1064:
    QArrayData::deallocate(local_5c,1,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d1064;
  }
  if (*local_60 == 0) {
LAB_001d1034:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d1034;
  }
  if (*local_30 == 0) {
LAB_001d1024:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d1024;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001d0c00 + 0x1d0e20,5);
  QString::arg(&local_58,&local_30,DAT_001d0c04 + 0x1d108c,0,CONCAT22(uVar7,0x20));
  if (local_58 == piVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_58 + local_58[3];
  }
  QString::toLocal8Bit_helper(&local_54,iVar4,local_58[1]);
  system((char *)((int)local_54 + local_54[3]));
  if (*local_54 == 0) {
LAB_001d10cc:
    QArrayData::deallocate(local_54,1,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d10cc;
  }
  if (*local_58 == 0) {
LAB_001d1054:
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
    if (iVar4 + -1 == 0) goto LAB_001d1054;
  }
  if (*local_30 == 0) {
LAB_001d1044:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d1044;
  }
  QFile::QFile(local_40,DAT_001d0c08 + 0x1d11b0);
  iVar4 = QFile::exists(local_40);
  if (iVar4 == 0) {
    QFile::~QFile(local_40);
    iVar4 = 0;
    goto LAB_001d0f6c;
  }
  QFile::QFile(local_38,DAT_001d0c0c + 0x1d1348);
  iVar4 = QFile::exists(local_38);
  if (iVar4 == 0) {
    QFile::~QFile(local_38);
    QFile::~QFile(local_40);
    iVar4 = 0;
    goto LAB_001d0f6c;
  }
  local_30 = *(int **)(DAT_001d0c10 + 0x1d1420);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar4 = UpdateRunner::checkMD5(param_1,&local_30);
  if (*local_30 == 0) {
LAB_001d1468:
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
    if (iVar3 + -1 == 0) goto LAB_001d1468;
  }
  QFile::~QFile(local_38);
  QFile::~QFile(local_40);
  if (iVar4 == 0) goto LAB_001d0f6c;
  local_48 = *(int **)(DAT_001d0c14 + 0x1d1260);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40[0] = (int *)QString::fromAscii_helper(DAT_001d0c18 + 0x1d132c,0xc);
  LOG::LOG(&local_30,&local_48,local_40);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_001d0c1c + 0x1d12c4,0x1e);
  LOG::debug(&local_30,local_38);
  if (*local_38[0] == 0) {
LAB_001d1454:
    QArrayData::deallocate(local_38[0],2,4);
  }
  else if (*local_38[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38[0];
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d1454;
  }
  if (*local_2c == 0) {
LAB_001d1444:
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
    if (iVar3 + -1 == 0) goto LAB_001d1444;
  }
  if (*local_30 == 0) {
LAB_001d1434:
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
    if (iVar3 + -1 == 0) goto LAB_001d1434;
  }
  if (*local_40[0] == 0) {
LAB_001d1424:
    QArrayData::deallocate(local_40[0],2,4);
  }
  else if (*local_40[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_40[0];
      bVar1 = (bool)hasExclusiveAccess(local_40[0]);
    } while (!bVar1);
    *local_40[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d1424;
  }
  if (*local_48 != 0) {
    if (*local_48 == -1) goto LAB_001d0f6c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001d0f6c;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_001d0f6c:
  QFile::~QFile(auStack_50);
  return iVar4;
}

// 0x001d15e4  UpdateRunner::startUpgrade()
void UpdateRunner::startUpgrade(int param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_78 [4];
  int *local_74;
  int *local_70;
  int local_6c;
  int *local_68;
  int *local_64;
  undefined1 auStack_60 [8];
  int *local_58;
  int *local_54;
  int *local_50 [2];
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;

  local_48 = *(int **)(DAT_001d25cc + 0x1d15f8);
  iVar6 = DAT_001d25d0 + 0x1d1608;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar2);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001d25d4 + 0x1d16e4,0xc);
  LOG::LOG(&local_30,&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001d25d8 + 0x1d1678,0xc);
  LOG::info(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_001d1a90:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d1a90;
  }
  if (*local_2c == 0) {
LAB_001d1a2c:
    QArrayData::deallocate(local_2c,2,4);
    iVar5 = *local_30;
    if (iVar5 != 0) goto LAB_001d171c;
LAB_001d1a48:
    QArrayData::deallocate(local_30,2,4);
    iVar5 = *local_40;
    if (iVar5 == 0) goto LAB_001d1a64;
LAB_001d175c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001d1a64;
    }
    iVar5 = *local_48;
    if (iVar5 != 0) goto LAB_001d179c;
LAB_001d1a80:
    QArrayData::deallocate(local_48,2,4);
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001d1a2c;
    }
    iVar5 = *local_30;
    if (iVar5 == 0) goto LAB_001d1a48;
LAB_001d171c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001d1a48;
    }
    iVar5 = *local_40;
    if (iVar5 != 0) goto LAB_001d175c;
LAB_001d1a64:
    QArrayData::deallocate(local_40,2,4);
    iVar5 = *local_48;
    if (iVar5 == 0) goto LAB_001d1a80;
LAB_001d179c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001d1a80;
    }
  }
  iVar5 = operator new(0x88);
  HttpHandler::HttpHandler(iVar5,0);
  local_70 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(iVar5);
  if ((local_70 == (int *)0x0) || (iVar7 = iVar5, local_70[1] == 0)) {
    iVar7 = 0;
  }
  local_38 = *(int **)(iVar6 + DAT_001d25dc);
  local_34 = 0;
  local_30 = *(int **)(iVar6 + DAT_001d25e0);
  local_2c = (int *)0x0;
  local_6c = iVar5;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001d25e4;
  *puVar4 = 1;
  iVar3 = DAT_001d25e8;
  puVar4[1] = *(undefined4 *)(iVar6 + iVar5);
  puVar4[2] = local_30;
  puVar4[3] = local_2c;
  QObject::connectImpl
            (auStack_78,iVar7,&local_38,param_1,&local_30,puVar4,0,0,*(undefined4 *)(iVar6 + iVar3))
  ;
  QMetaObject::Connection::~Connection(auStack_78);
  if ((local_70 == (int *)0x0) || (local_70[1] == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = local_6c;
  }
  local_48 = *(int **)(param_1 + 0x20);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar2);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = *(int **)(DAT_001d25ec + 0x1d1b40);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  HttpHandler::startDownload(iVar6,&local_48,&local_40);
  if (*local_40 == 0) {
LAB_001d1ab0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001d1ab0;
  }
  if (*local_48 == 0) {
LAB_001d1aa0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_48;
      bVar2 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar2);
    *local_48 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001d1aa0;
  }
  if ((local_70 == (int *)0x0) || (local_70[1] == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = local_6c;
  }
  iVar6 = HandlerBaseClass::waitForFinished(iVar6,60000);
  if (iVar6 != 0) {
    if ((local_70 == (int *)0x0) || (local_70[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x1d231c);
      (*pcVar1)();
    }
    if (*(char *)(local_6c + 0x34) != '\0') {
      local_50[0] = *(int **)(DAT_001d25f0 + 0x1d1af4);
      if (1 < *local_50[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar2);
        *local_50[0] = *local_50[0] + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = (int *)QString::fromAscii_helper(DAT_001d25f4 + 0x1d1bd4,0xc);
      LOG::LOG(&local_68,local_50,&local_48);
      local_40 = (int *)QString::fromAscii_helper(DAT_001d25f8 + 0x1d1b64,0xc);
      LOG::debug(&local_68,&local_40);
      if (*local_40 == 0) {
LAB_001d1cf8:
        QArrayData::deallocate(local_40,2,4);
        iVar6 = *local_64;
        if (iVar6 != 0) goto LAB_001d1bc4;
LAB_001d1d14:
        QArrayData::deallocate(local_64,2,4);
        iVar6 = *local_68;
        if (iVar6 == 0) goto LAB_001d1d30;
LAB_001d1c04:
        if (iVar6 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_68;
            bVar2 = (bool)hasExclusiveAccess(local_68);
          } while (!bVar2);
          *local_68 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_001d1d30;
        }
        iVar6 = *local_48;
        if (iVar6 != 0) goto LAB_001d1c44;
LAB_001d1d4c:
        QArrayData::deallocate(local_48,2,4);
      }
      else {
        if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_40;
            bVar2 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar2);
          *local_40 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_001d1cf8;
        }
        iVar6 = *local_64;
        if (iVar6 == 0) goto LAB_001d1d14;
LAB_001d1bc4:
        if (iVar6 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_64;
            bVar2 = (bool)hasExclusiveAccess(local_64);
          } while (!bVar2);
          *local_64 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_001d1d14;
        }
        iVar6 = *local_68;
        if (iVar6 != 0) goto LAB_001d1c04;
LAB_001d1d30:
        QArrayData::deallocate(local_68,2,4);
        iVar6 = *local_48;
        if (iVar6 == 0) goto LAB_001d1d4c;
LAB_001d1c44:
        if (iVar6 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_48;
            bVar2 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar2);
          *local_48 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_001d1d4c;
        }
      }
      if (*local_50[0] == 0) {
LAB_001d1ce8:
        QArrayData::deallocate(local_50[0],2,4);
      }
      else if (*local_50[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50[0];
          bVar2 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar2);
        *local_50[0] = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001d1ce8;
      }
      QFile::QFile(auStack_60,DAT_001d25fc + 0x1d1f1c);
      iVar6 = QFile::exists(auStack_60);
      if (iVar6 == 0) {
        QFile::~QFile(auStack_60);
      }
      else {
        local_74 = *(int **)(DAT_001d2600 + 0x1d1fbc);
        if (1 < *local_74 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(local_74);
          } while (!bVar2);
          *local_74 = *local_74 + 1;
          DataMemoryBarrier(0xf);
        }
        local_40 = *(int **)(param_1 + 0x24);
        if (1 < *local_40 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar2);
          *local_40 = *local_40 + 1;
          DataMemoryBarrier(0xf);
        }
        iVar6 = AppUtils::checkMd5(&local_74,&local_40);
        if (*local_40 == 0) {
LAB_001d2304:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_40;
            bVar2 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar2);
          *local_40 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_001d2304;
        }
        if (*local_74 == 0) {
LAB_001d22f0:
          QArrayData::deallocate(local_74,2,4);
        }
        else if (*local_74 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_74;
            bVar2 = (bool)hasExclusiveAccess(local_74);
          } while (!bVar2);
          *local_74 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_001d22f0;
        }
        QFile::~QFile(auStack_60);
        if (iVar6 != 0) {
          local_50[0] = *(int **)(DAT_001d2604 + 0x1d1e78);
          if (1 < *local_50[0] + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = *local_50[0] + 1;
            DataMemoryBarrier(0xf);
          }
          local_48 = (int *)QString::fromAscii_helper(DAT_001d2608 + 0x1d1f54,0xc);
          LOG::LOG(&local_58,local_50,&local_48);
          local_40 = (int *)QString::fromAscii_helper(DAT_001d260c + 0x1d1ee0,0xf);
          LOG::debug(&local_58,&local_40);
          if (*local_40 == 0) {
LAB_001d22e0:
            QArrayData::deallocate(local_40,2,4);
          }
          else if (*local_40 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_40;
              bVar2 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar2);
            *local_40 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_001d22e0;
          }
          if (*local_54 == 0) {
LAB_001d22d0:
            QArrayData::deallocate(local_54,2,4);
          }
          else if (*local_54 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_54;
              bVar2 = (bool)hasExclusiveAccess(local_54);
            } while (!bVar2);
            *local_54 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_001d22d0;
          }
          if (*local_58 == 0) {
LAB_001d22c0:
            QArrayData::deallocate(local_58,2,4);
          }
          else if (*local_58 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_58;
              bVar2 = (bool)hasExclusiveAccess(local_58);
            } while (!bVar2);
            *local_58 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_001d22c0;
          }
          if (*local_48 == 0) {
LAB_001d22b0:
            QArrayData::deallocate(local_48,2,4);
          }
          else if (*local_48 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_48;
              bVar2 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar2);
            *local_48 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_001d22b0;
          }
          if (*local_50[0] == 0) {
LAB_001d22a0:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_001d22a0;
          }
          UpdateRunner::downloadFinished(param_1);
          UpdateRunner::spaceProtect(param_1);
          iVar6 = UpdateRunner::unzipPackage(param_1);
          if (iVar6 != 0) {
            QFile::QFile(local_50,DAT_001d2610 + 0x1d2068);
            iVar6 = QFile::exists(local_50);
            QFile::~QFile(local_50);
            if (iVar6 == 0) {
              local_58 = *(int **)(DAT_001d2620 + 0x1d232c);
              if (1 < *local_58 + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar2 = (bool)hasExclusiveAccess(local_58);
                } while (!bVar2);
                *local_58 = *local_58 + 1;
                DataMemoryBarrier(0xf);
              }
              local_50[0] = (int *)QString::fromAscii_helper(DAT_001d2624 + 0x1d2408,0xc);
              LOG::LOG(&local_40,&local_58,local_50);
              local_48 = (int *)QString::fromAscii_helper(DAT_001d2628 + 0x1d2390,0x1b);
              LOG::debug(&local_40,&local_48);
              if (*local_48 == 0) {
LAB_001d252c:
                QArrayData::deallocate(local_48,2,4);
              }
              else if (*local_48 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_48;
                  bVar2 = (bool)hasExclusiveAccess(local_48);
                } while (!bVar2);
                *local_48 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d252c;
              }
              if (*local_3c == 0) {
LAB_001d251c:
                QArrayData::deallocate(local_3c,2,4);
              }
              else if (*local_3c != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_3c;
                  bVar2 = (bool)hasExclusiveAccess(local_3c);
                } while (!bVar2);
                *local_3c = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d251c;
              }
              if (*local_40 == 0) {
LAB_001d250c:
                QArrayData::deallocate(local_40,2,4);
              }
              else if (*local_40 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_40;
                  bVar2 = (bool)hasExclusiveAccess(local_40);
                } while (!bVar2);
                *local_40 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d250c;
              }
              if (*local_50[0] == 0) {
LAB_001d24fc:
                QArrayData::deallocate(local_50[0],2,4);
              }
              else if (*local_50[0] != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_50[0];
                  bVar2 = (bool)hasExclusiveAccess(local_50[0]);
                } while (!bVar2);
                *local_50[0] = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d24fc;
              }
              if (*local_58 == 0) {
LAB_001d24ec:
                QArrayData::deallocate(local_58,2,4);
              }
              else if (*local_58 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_58;
                  bVar2 = (bool)hasExclusiveAccess(local_58);
                } while (!bVar2);
                *local_58 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d24ec;
              }
              iVar6 = UpdateRunner::prepareNormalFirmware(param_1);
            }
            else {
              local_58 = *(int **)(DAT_001d2614 + 0x1d2090);
              if (1 < *local_58 + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar2 = (bool)hasExclusiveAccess(local_58);
                } while (!bVar2);
                *local_58 = *local_58 + 1;
                DataMemoryBarrier(0xf);
              }
              local_50[0] = (int *)QString::fromAscii_helper(DAT_001d2618 + 0x1d216c,0xc);
              LOG::LOG(&local_48,&local_58,local_50);
              local_40 = (int *)QString::fromAscii_helper(DAT_001d261c + 0x1d20f4,0x36);
              LOG::debug(&local_48,&local_40);
              if (*local_40 == 0) {
LAB_001d254c:
                QArrayData::deallocate(local_40,2,4);
              }
              else if (*local_40 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_40;
                  bVar2 = (bool)hasExclusiveAccess(local_40);
                } while (!bVar2);
                *local_40 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d254c;
              }
              if (*local_44 == 0) {
LAB_001d253c:
                QArrayData::deallocate(local_44,2,4);
              }
              else if (*local_44 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_44;
                  bVar2 = (bool)hasExclusiveAccess(local_44);
                } while (!bVar2);
                *local_44 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d253c;
              }
              if (*local_48 == 0) {
LAB_001d256c:
                QArrayData::deallocate(local_48,2,4);
              }
              else if (*local_48 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_48;
                  bVar2 = (bool)hasExclusiveAccess(local_48);
                } while (!bVar2);
                *local_48 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d256c;
              }
              if (*local_50[0] == 0) {
LAB_001d255c:
                QArrayData::deallocate(local_50[0],2,4);
              }
              else if (*local_50[0] != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_50[0];
                  bVar2 = (bool)hasExclusiveAccess(local_50[0]);
                } while (!bVar2);
                *local_50[0] = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d255c;
              }
              if (*local_58 == 0) {
LAB_001d257c:
                QArrayData::deallocate(local_58,2,4);
              }
              else if (*local_58 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *local_58;
                  bVar2 = (bool)hasExclusiveAccess(local_58);
                } while (!bVar2);
                *local_58 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) goto LAB_001d257c;
              }
              iVar6 = UpdateRunner::prepareSystemFirmware(param_1);
            }
            if (iVar6 != 0) {
              UpdateRunner::runOtaShell(param_1);
              if (local_70 == (int *)0x0) {
                return;
              }
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *local_70 + -1;
                bVar2 = (bool)hasExclusiveAccess(local_70);
              } while (!bVar2);
              *local_70 = iVar6;
              goto LAB_001d1a08;
            }
          }
        }
      }
    }
  }
  UpdateRunner::startUpgradeResult(param_1,0);
  if (local_70 == (int *)0x0) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar6 = *local_70 + -1;
    bVar2 = (bool)hasExclusiveAccess(local_70);
  } while (!bVar2);
  *local_70 = iVar6;
LAB_001d1a08:
  DataMemoryBarrier(0xf);
  if ((iVar6 == 0) && (local_70 != (int *)0x0)) {
    operator delete();
  }
  return;
}

// 0x001d2758  UpdateRunner::appStartUpgrade(FirmwareInfo)
void UpdateRunner::appStartUpgrade(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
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

  QString::operator=(param_1 + 0x20);
  QString::operator=(param_1 + 0x24,param_2 + 4);
  QString::operator=(param_1 + 0x28,param_2 + 8);
  QString::operator=(param_1 + 0x2c,param_2 + 0xc);
  local_54 = *(int **)(DAT_001d2eb4 + 0x1d27b0);
  if (1 < *local_54 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0xf);
  }
  local_50 = (int *)QString::fromAscii_helper(DAT_001d2eb8 + 0x1d289c,0xf);
  LOG::LOG(&local_38,&local_54,&local_50);
  local_4c = (int *)QString::fromAscii_helper(DAT_001d2ebc + 0x1d2824,0x24);
  QString::arg(&local_48,&local_4c,param_1 + 0x28,0,0x20);
  QString::arg(&local_44,&local_48,param_1 + 0x20,0,0x20);
  QString::arg(&local_40,&local_44,param_1 + 0x24,0,0x20);
  QString::arg(&local_3c,&local_40,param_1 + 0x2c,0,0x20);
  LOG::debug(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001d2ce8:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001d290c;
LAB_001d2d04:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001d2d20;
LAB_001d294c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2d20;
    }
    iVar2 = *local_48;
    if (iVar2 != 0) goto LAB_001d298c;
LAB_001d2d3c:
    QArrayData::deallocate(local_48,2,4);
    iVar2 = *local_4c;
    if (iVar2 == 0) goto LAB_001d2d58;
LAB_001d29cc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2d58;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001d2a0c;
LAB_001d2d74:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001d2d90;
LAB_001d2a4c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2d90;
    }
    iVar2 = *local_50;
    if (iVar2 != 0) goto LAB_001d2a8c;
LAB_001d2dac:
    QArrayData::deallocate(local_50,2,4);
    iVar2 = *local_54;
    if (iVar2 == 0) goto LAB_001d2dc8;
LAB_001d2acc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2dc8;
    }
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2ce8;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001d2d04;
LAB_001d290c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2d04;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001d294c;
LAB_001d2d20:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
    if (iVar2 == 0) goto LAB_001d2d3c;
LAB_001d298c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2d3c;
    }
    iVar2 = *local_4c;
    if (iVar2 != 0) goto LAB_001d29cc;
LAB_001d2d58:
    QArrayData::deallocate(local_4c,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001d2d74;
LAB_001d2a0c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2d74;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001d2a4c;
LAB_001d2d90:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_50;
    if (iVar2 == 0) goto LAB_001d2dac;
LAB_001d2a8c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2dac;
    }
    iVar2 = *local_54;
    if (iVar2 != 0) goto LAB_001d2acc;
LAB_001d2dc8:
    QArrayData::deallocate(local_54,2,4);
  }
  local_38 = *(int **)(param_1 + 0x20);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = *(int **)(param_1 + 0x24);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = *(int **)(param_1 + 0x28);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = *(int **)(param_1 + 0x2c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  UpdateRunner::updateNewFirmware(param_1,&local_38);
  if (*local_2c == 0) {
LAB_001d2e2c:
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
    if (iVar2 + -1 == 0) goto LAB_001d2e2c;
  }
  if (*local_30 == 0) {
LAB_001d2dd8:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001d2c68;
LAB_001d2df4:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2dd8;
    }
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001d2df4;
LAB_001d2c68:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d2df4;
    }
    iVar2 = *local_38;
  }
  if (iVar2 == 0) {
LAB_001d2e10:
    QArrayData::deallocate(local_38,2,4);
    UpdateRunner::startUpgrade(param_1);
    return;
  }
  if (iVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d2e10;
  }
  UpdateRunner::startUpgrade(param_1);
  return;
}

// 0x00290850  UpdateRunner::metaObject() const
undefined4 UpdateRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00290878 + 0x290864 + DAT_0029087c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00290880  UpdateRunner::rebootDevice()
void UpdateRunner::rebootDevice(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029089c + 0x290898 + DAT_002908a0),0,0);
  return;
}

// 0x002908a4  UpdateRunner::updateNewFirmware(FirmwareInfo)
void UpdateRunner::updateNewFirmware(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002908e0 + 0x2908bc + DAT_002908e4),1,&local_10);
  return;
}

// 0x002908e8  UpdateRunner::updateState(UpdateState::State)
void UpdateRunner::updateState(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029092c + 0x290900 + DAT_00290930),2,&local_10);
  return;
}

// 0x00290934  UpdateRunner::downloadProgress(int)
void UpdateRunner::downloadProgress(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00290978 + 0x29094c + DAT_0029097c),3,&local_10);
  return;
}

// 0x00290980  UpdateRunner::downloadFinished()
void UpdateRunner::downloadFinished(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029099c + 0x290998 + DAT_002909a0),4,0);
  return;
}

// 0x002909a4  UpdateRunner::checkUpdateResult(bool, UpdateError::Error)
void UpdateRunner::checkUpdateResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined1 local_19 [5];
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_20;
  local_10 = local_19;
  local_14 = 0;
  local_20 = param_3;
  local_19[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002909f0 + 0x2909c4 + DAT_002909f4),5,&local_14);
  return;
}

// 0x002909f8  UpdateRunner::startUpgradeResult(bool, UpdateError::Error)
void UpdateRunner::startUpgradeResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined1 local_19 [5];
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_20;
  local_10 = local_19;
  local_14 = 0;
  local_20 = param_3;
  local_19[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00290a44 + 0x290a18 + DAT_00290a48),6,&local_14);
  return;
}

// 0x00290a4c  UpdateRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void UpdateRunner::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;

  iVar6 = DAT_0029107c + 0x290a64;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar2 = (int *)param_4[1];
    iVar3 = *piVar2;
    param_4 = (undefined4 *)*param_4;
    if (iVar3 == *(int *)(iVar6 + DAT_00291080)) {
      uVar5 = 0;
      if (piVar2[1] != 0) {
        return;
      }
    }
    else {
      if (iVar3 == *(int *)(iVar6 + DAT_00291084)) {
        if (piVar2[1] == 0) {
          *param_4 = 1;
          return;
        }
        return;
      }
      if (iVar3 == *(int *)(iVar6 + DAT_00291088)) {
        if (piVar2[1] == 0) {
          *param_4 = 2;
          return;
        }
        return;
      }
      if (iVar3 == *(int *)(iVar6 + DAT_0029108c)) {
        if (piVar2[1] == 0) {
          *param_4 = 3;
          return;
        }
        return;
      }
      if (iVar3 == *(int *)(iVar6 + DAT_00291090)) {
        if (piVar2[1] == 0) {
          *param_4 = 4;
          return;
        }
        return;
      }
      if (iVar3 != *(int *)(iVar6 + DAT_00291094)) {
        if (iVar3 != *(int *)(iVar6 + DAT_00291098)) {
          return;
        }
        if (piVar2[1] == 0) {
          *param_4 = 6;
          return;
        }
        return;
      }
      if (piVar2[1] != 0) {
        return;
      }
      uVar5 = 5;
    }
    *param_4 = uVar5;
    return;
  }
  switch(param_3) {
  case 0:
    UpdateRunner::rebootDevice();
    break;
  case 1:
    puVar4 = (undefined4 *)param_4[1];
    local_18 = (int *)*puVar4;
    if (1 < *local_18 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = *local_18 + 1;
      DataMemoryBarrier(0xf);
    }
    local_14 = (int *)puVar4[1];
    if (1 < *local_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = *local_14 + 1;
      DataMemoryBarrier(0xf);
    }
    local_10 = (int *)puVar4[2];
    if (1 < *local_10 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_10);
      } while (!bVar1);
      *local_10 = *local_10 + 1;
      DataMemoryBarrier(0xf);
    }
    local_c = (int *)puVar4[3];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    UpdateRunner::updateNewFirmware(param_1,&local_18);
    if (*local_c == 0) {
LAB_0029101c:
      QArrayData::deallocate(local_c,2,4);
    }
    else if (*local_c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_c;
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *local_c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0029101c;
    }
    if (*local_10 == 0) {
LAB_0029100c:
      QArrayData::deallocate(local_10,2,4);
    }
    else if (*local_10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_10;
        bVar1 = (bool)hasExclusiveAccess(local_10);
      } while (!bVar1);
      *local_10 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0029100c;
    }
    if (*local_14 == 0) {
LAB_0029102c:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0029102c;
    }
    if (*local_18 != 0) {
      if (*local_18 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_18 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = iVar6;
LAB_00290c74:
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) {
        return;
      }
    }
    goto LAB_00290c84;
  case 2:
    UpdateRunner::updateState(param_1,*(undefined4 *)param_4[1]);
    break;
  case 3:
    UpdateRunner::downloadProgress(param_1,*(undefined4 *)param_4[1]);
    break;
  case 4:
    UpdateRunner::downloadFinished();
    break;
  case 5:
    UpdateRunner::checkUpdateResult
              (param_1,*(undefined1 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 6:
    UpdateRunner::startUpgradeResult
              (param_1,*(undefined1 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 7:
    UpdateRunner::checkUpdateManual();
    break;
  case 8:
    UpdateRunner::checkUpdateAuto();
    break;
  case 9:
    UpdateRunner::startUpgrade();
    break;
  case 10:
    puVar4 = (undefined4 *)param_4[1];
    local_18 = (int *)*puVar4;
    if (1 < *local_18 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = *local_18 + 1;
      DataMemoryBarrier(0xf);
    }
    local_14 = (int *)puVar4[1];
    if (1 < *local_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = *local_14 + 1;
      DataMemoryBarrier(0xf);
    }
    local_10 = (int *)puVar4[2];
    if (1 < *local_10 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_10);
      } while (!bVar1);
      *local_10 = *local_10 + 1;
      DataMemoryBarrier(0xf);
    }
    local_c = (int *)puVar4[3];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    UpdateRunner::appStartUpgrade(param_1,&local_18);
    if (*local_c == 0) {
LAB_0029105c:
      QArrayData::deallocate(local_c,2,4);
    }
    else if (*local_c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_c;
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *local_c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0029105c;
    }
    if (*local_10 == 0) {
LAB_0029104c:
      QArrayData::deallocate(local_10,2,4);
    }
    else if (*local_10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_10;
        bVar1 = (bool)hasExclusiveAccess(local_10);
      } while (!bVar1);
      *local_10 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0029104c;
    }
    if (*local_14 == 0) {
LAB_0029103c:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0029103c;
    }
    if (*local_18 != 0) {
      if (*local_18 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_18 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = iVar6;
      goto LAB_00290c74;
    }
LAB_00290c84:
    QArrayData::deallocate(local_18,2,4);
    break;
  case 0xb:
    UpdateRunner::progressChanged(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xc:
    UpdateRunner::onConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
  }
  return;
}

// 0x0029109c  UpdateRunner::qt_metacast(char const*)
undefined4
UpdateRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002910e8 + 0x291240));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002910ec  UpdateRunner::qt_metacall(QMetaObject::Call, int, void**)
int UpdateRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xd) {
        UpdateRunner::qt_static_metacall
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

// 0x00291158  UpdateRunner::~UpdateRunner()
int * UpdateRunner::~UpdateRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_00291428 + 0x291170 + DAT_0029142c) + 8;
  if (*piVar2 == 0) {
LAB_00291388:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[10];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002911c8;
LAB_002913a4:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[9];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002913c0;
LAB_00291208:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[9];
        goto LAB_002913c0;
      }
    }
    piVar2 = (int *)param_1[8];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00291248;
LAB_002913dc:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[7];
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
        piVar2 = (int *)param_1[0xb];
        goto LAB_00291388;
      }
    }
    piVar2 = (int *)param_1[10];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002913a4;
LAB_002911c8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[10];
        goto LAB_002913a4;
      }
    }
    piVar2 = (int *)param_1[9];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00291208;
LAB_002913c0:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[8];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002913dc;
LAB_00291248:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[8];
        goto LAB_002913dc;
      }
    }
    piVar2 = (int *)param_1[7];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_002912b8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002912b8;
    piVar2 = (int *)param_1[7];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_002912b8:
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  QThread::~QThread(param_1);
  return param_1;
}

// 0x00291430  UpdateRunner::~UpdateRunner()
int * UpdateRunner::~UpdateRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_00291708 + 0x291448 + DAT_0029170c) + 8;
  if (*piVar2 == 0) {
LAB_00291668:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[10];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002914a0;
LAB_00291684:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[9];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002916a0;
LAB_002914e0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[9];
        goto LAB_002916a0;
      }
    }
    piVar2 = (int *)param_1[8];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00291520;
LAB_002916bc:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[7];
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
        piVar2 = (int *)param_1[0xb];
        goto LAB_00291668;
      }
    }
    piVar2 = (int *)param_1[10];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00291684;
LAB_002914a0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[10];
        goto LAB_00291684;
      }
    }
    piVar2 = (int *)param_1[9];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002914e0;
LAB_002916a0:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[8];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002916bc;
LAB_00291520:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[8];
        goto LAB_002916bc;
      }
    }
    piVar2 = (int *)param_1[7];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00291590;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00291590;
    piVar2 = (int *)param_1[7];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_00291590:
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
