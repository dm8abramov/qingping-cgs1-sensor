// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001eae94  SystemRunner::refreshCpuInfo()
void SystemRunner::refreshCpuInfo(int param_1)

{
  bool bVar1;
  float fVar2;
  FILE *__stream;
  char *__filename;
  char *__modes;
  char *param1;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  int *in_stack_fffffed4;
  undefined2 uVar7;
  int local_114;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  char local_c0 [8];
  int *local_b8;
  int *local_b4;
  char acStack_b0 [132];

  fVar2 = DAT_001eb28c;
  __filename = (char *)(DAT_001eb290 + 0x1eaea8);
  local_114 = 2;
  __modes = (char *)(DAT_001eb294 + 0x1eaecc);
  param1 = (char *)(DAT_001eb298 + 0x1eaedc);
  fVar5 = DAT_001eb288;
  while( true ) {
    __stream = fopen(__filename,__modes);
    if (__stream != (FILE *)0x0) {
      fgets(acStack_b0,0x80,__stream);
      in_stack_fffffed4 = &local_e4;
      sscanf(acStack_b0,param1,local_c0,&local_ec,&local_e8,in_stack_fffffed4,&local_e0,&local_dc,
             &local_d8,&local_d4);
      iVar4 = local_e0;
      iVar3 = local_ec + local_e8 + local_e4 + local_e0 + local_dc + local_d8 + local_d4;
      rewind(__stream);
      QThread::sleep(1);
      memset(acStack_b0,0,0x80);
      local_c0[0] = '\0';
      local_d4 = 0;
      local_d8 = 0;
      local_dc = 0;
      local_e0 = 0;
      local_e4 = 0;
      local_e8 = 0;
      local_ec = 0;
      fgets(acStack_b0,0x80,__stream);
      sscanf(acStack_b0,param1,local_c0,&local_ec,&local_e8,in_stack_fffffed4,&local_e0,&local_dc,
             &local_d8,&local_d4);
      iVar3 = (local_ec + local_e8 + local_e4 + local_e0 + local_dc + local_d8 + local_d4) - iVar3;
      fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(iVar3 + (iVar4 - local_e0),(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (fVar6 / fVar5) * fVar2;
      fclose(__stream);
    }
    uVar7 = (undefined2)((uint)in_stack_fffffed4 >> 0x10);
    if (local_114 == 1) break;
    local_114 = 1;
  }
  local_d0 = *(int **)(DAT_001eb29c + 0x1eb098);
  if (1 < *local_d0 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_d0);
    } while (!bVar1);
    *local_d0 = *local_d0 + 1;
    DataMemoryBarrier(0xf);
  }
  local_cc = (int *)QString::fromAscii_helper(DAT_001eb2a0 + 0x1eb0d4,0xe);
  LOG::LOG(&local_b8,&local_d0,&local_cc);
  local_c8 = (int *)QString::fromAscii_helper(DAT_001eb2a4 + 0x1eb104,0xb);
  QString::arg
            (SUB84((double)fVar5,0),&local_c4,&local_c8,0,0x67,0xffffffff,CONCAT22(uVar7,0x20));
  LOG::debug(&local_b8,&local_c4);
  if (*local_c4 == 0) {
LAB_001eb37c:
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
    if (iVar4 + -1 == 0) goto LAB_001eb37c;
  }
  if (*local_c8 == 0) {
LAB_001eb36c:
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
    if (iVar4 + -1 == 0) goto LAB_001eb36c;
  }
  if (*local_b4 == 0) {
LAB_001eb35c:
    QArrayData::deallocate(local_b4,2,4);
  }
  else if (*local_b4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_b4;
      bVar1 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar1);
    *local_b4 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001eb35c;
  }
  if (*local_b8 == 0) {
LAB_001eb34c:
    QArrayData::deallocate(local_b8,2,4);
  }
  else if (*local_b8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001eb34c;
  }
  if (*local_cc == 0) {
LAB_001eb33c:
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
    if (iVar4 + -1 == 0) goto LAB_001eb33c;
  }
  if (*local_d0 != 0) {
    if (*local_d0 == -1) goto LAB_001eb2e8;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_d0;
      bVar1 = (bool)hasExclusiveAccess(local_d0);
    } while (!bVar1);
    *local_d0 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001eb2e8;
  }
  QArrayData::deallocate(local_d0,2,4);
LAB_001eb2e8:
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar4 = QThread::isRunning(param_1);
  if (iVar4 != 0) {
    SystemRunner::cpuInfoUpdated(param_1,*(undefined4 *)(param_1 + 0x28));
  }
  return;
}

// 0x001eb3d4  SystemRunner::refreshMemoryInfo()
void SystemRunner::refreshMemoryInfo(int param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  word *pwVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  char local_8e;
  char local_8d;
  int *local_8c;
  int *local_88;
  int local_84;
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
  int *local_30;
  int *local_2c;

  iVar9 = DAT_001ec388;
  local_8e = '\0';
  local_8d = '\0';
  QProcess::QProcess(auStack_58);
  local_30 = (int *)QString::fromAscii_helper(DAT_001ec38c + 0x1eb410,7);
  local_48 = *(int **)(iVar9 + 0x1eb40c + DAT_001ec390);
  local_40 = (int *)QString::fromAscii_helper(DAT_001ec394 + 0x1eb42c,2);
  QList<QString>::append(&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001ec398 + 0x1eb458,0x12);
  QList<QString>::append(&local_48,&local_38);
  QProcess::start
            (auStack_58,&local_30,&local_48,3);
  if (*local_38 == 0) {
LAB_001ebf58:
    QArrayData::deallocate(local_38,2,4);
    iVar8 = *local_40;
    if (iVar8 != 0) goto LAB_001eb4d8;
LAB_001ebf74:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ebf58;
    }
    iVar8 = *local_40;
    if (iVar8 == 0) goto LAB_001ebf74;
LAB_001eb4d8:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ebf74;
    }
  }
  QList<QString>::~QList(&local_48);
  if (*local_30 == 0) {
LAB_001ebf48:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ebf48;
  }
  QProcess::waitForStarted(auStack_58,30000);
  iVar8 = QProcess::waitForFinished(auStack_58,3000);
  if (iVar8 == 0) goto LAB_001ebd14;
  QProcess::readAllStandardOutput(&local_78,auStack_58);
  pcVar3 = (char *)((int)local_78 + local_78[3]);
  if (pcVar3 == (char *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    if (local_78[1] != 0) {
      if (*(char *)((int)local_78 + local_78[3]) == '\0') {
        iVar8 = 0;
      }
      else {
        pcVar7 = pcVar3;
        do {
          pcVar7 = pcVar7 + 1;
          iVar8 = (int)pcVar7 - (int)pcVar3;
          if (pcVar7 == pcVar3 + local_78[1]) break;
        } while (*pcVar7 != '\0');
      }
    }
  }
  local_8c = (int *)QString::fromAscii_helper(pcVar3,iVar8);
  if (*local_78 == 0) {
LAB_001ec03c:
    QArrayData::deallocate(local_78,1,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ec03c;
  }
  QString::trimmed_helper(&local_88,&local_8c);
  piVar2 = local_88;
  piVar5 = local_8c;
  local_88 = local_8c;
  local_8c = piVar2;
  if (*piVar5 == 0) {
LAB_001ec050:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ec050;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001ec39c + 0x1eb660,1);
  iVar8 = QString::indexOf(&local_8c,&local_30,0,1);
  if (*local_30 == 0) {
LAB_001ec02c:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001ec02c;
  }
  if (iVar8 != -1) {
    local_30 = (int *)QString::fromAscii_helper(DAT_001ec3a0 + 0x1eb6d4,1);
    QString::split
              (&local_84,&local_8c,&local_30,0,1);
    QString::operator=(&local_8c,local_84 + (*(int *)(local_84 + 8) + 5) * 4);
    QList<QString>::~QList(&local_84);
    if (*local_30 == 0) {
LAB_001ec064:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ec064;
    }
  }
  QString::trimmed_helper(&local_80,&local_8c);
  piVar2 = local_80;
  piVar5 = local_8c;
  local_80 = local_8c;
  local_8c = piVar2;
  if (*piVar5 == 0) {
LAB_001ebff4:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ebff4;
  }
  QString::simplified_helper(&local_7c,&local_8c);
  piVar2 = local_7c;
  piVar5 = local_8c;
  local_7c = local_8c;
  local_8c = piVar2;
  if (*piVar5 == 0) {
LAB_001ec018:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ec018;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001ec3a4 + 0x1eb810,1);
  uVar10 = 0;
  QString::split
            (&local_78,&local_8c,&local_30,0,1);
  if (*local_30 == 0) {
LAB_001ec008:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ec008;
  }
  if (6 < local_78[3] - local_78[2]) {
    local_40 = *(int **)(DAT_001ec3a8 + 0x1eb894);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_001ec3ac + 0x1eb8e0,0x11);
    LOG::LOG(&local_50,&local_40,&local_38);
    local_30 = (int *)QString::fromAscii_helper(DAT_001ec3b0 + 0x1eb900,0x1b);
    QString::arg
              (&local_74,&local_30,local_78 + local_78[2] + 6,0,CONCAT22(uVar10,0x20));
    QString::arg(&local_70,&local_74,local_78 + local_78[2] + 7,0,0x20);
    LOG::debug(&local_50,&local_70);
    if (*local_70 == 0) {
LAB_001ebfdc:
      QArrayData::deallocate(local_70,2,4);
    }
    else if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ebfdc;
    }
    if (*local_74 == 0) {
LAB_001ec08c:
      QArrayData::deallocate(local_74,2,4);
    }
    else if (*local_74 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_74;
        bVar1 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar1);
      *local_74 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ec08c;
    }
    if (*local_30 == 0) {
LAB_001ec0ec:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ec0ec;
    }
    if (*local_4c == 0) {
LAB_001ec0dc:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ec0dc;
    }
    if (*local_50 == 0) {
LAB_001ec0cc:
      QArrayData::deallocate(local_50,2,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ec0cc;
    }
    if (*local_38 == 0) {
LAB_001ec0bc:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ec0bc;
    }
    if (*local_40 == 0) {
LAB_001ec0ac:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ec0ac;
    }
    local_30 = (int *)local_78[local_78[2] + 6];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar8 = QString::toLong(&local_30,&local_8e,10);
    if (*local_30 == 0) {
LAB_001ec09c:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001ec09c;
    }
    local_30 = (int *)local_78[local_78[2] + 7];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    pwVar4 = (word *)QString::toLong(&local_30,&local_8d,10);
    if (*local_30 == 0) {
LAB_001ec074:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001ec074;
    }
    if ((((local_8e != '\0') && (local_8d != '\0')) && ((word *)(iVar8 + -1) < &WORD_0003709c)) &&
       (pwVar4 < &WORD_0003709c)) {
      *(int *)(param_1 + 0x20) = iVar8;
      *(word **)(param_1 + 0x24) = pwVar4;
      iVar8 = QThread::isRunning(param_1);
      if (iVar8 != 0) {
        SystemRunner::memoryInfoUpdated
                  (param_1,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      }
      if (*(int *)(param_1 + 0x24) < 0x15f91) {
        local_40 = *(int **)(DAT_001ec3cc + 0x1ec400);
        if (1 < *local_40 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = *local_40 + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_001ec3d0 + 0x1ec450,0x11);
        LOG::LOG(&local_48,&local_40,&local_38);
        local_30 = (int *)QString::fromAscii_helper(DAT_001ec3d4 + 0x1ec468,0x32);
        uVar10 = 0;
        QString::arg
                  (&local_6c,&local_30,*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x24) >> 0x1f,0,
                   10,0x20);
        LOG::debug(&local_48,&local_6c);
        if (*local_6c == 0) {
LAB_001ecac4:
          QArrayData::deallocate(local_6c,2,4);
        }
        else if (*local_6c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_6c;
            bVar1 = (bool)hasExclusiveAccess(local_6c);
          } while (!bVar1);
          *local_6c = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ecac4;
        }
        if (*local_30 == 0) {
LAB_001ecab4:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ecab4;
        }
        if (*local_44 == 0) {
LAB_001ecaa4:
          QArrayData::deallocate(local_44,2,4);
        }
        else if (*local_44 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_44;
            bVar1 = (bool)hasExclusiveAccess(local_44);
          } while (!bVar1);
          *local_44 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ecaa4;
        }
        if (*local_48 == 0) {
LAB_001eca94:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001eca94;
        }
        if (*local_38 == 0) {
LAB_001eca84:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001eca84;
        }
        if (*local_40 == 0) {
LAB_001eca74:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001eca74;
        }
        system((char *)(DAT_001ec3d8 + 0x1ec638));
        local_38 = (int *)QString::fromAscii_helper(DAT_001ec3dc + 0x1ec648,0xb);
        local_30 = (int *)QString::fromAscii_helper(DAT_001ec3e0 + 0x1ec65c,0x18);
        QString::arg(&local_68,&local_38,&local_30,0,CONCAT22(uVar10,0x20));
        if (local_68 == *(int **)(iVar9 + 0x1eb40c + DAT_001ec3e4)) {
          iVar9 = 0;
        }
        else {
          iVar9 = (int)local_68 + local_68[3];
        }
        QString::toLocal8Bit_helper(&local_64,iVar9,local_68[1]);
        system((char *)((int)local_64 + local_64[3]));
        if (*local_64 == 0) {
LAB_001eca64:
          QArrayData::deallocate(local_64,1,4);
        }
        else if (*local_64 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_64;
            bVar1 = (bool)hasExclusiveAccess(local_64);
          } while (!bVar1);
          *local_64 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001eca64;
        }
        if (*local_68 == 0) {
LAB_001eca54:
          QArrayData::deallocate(local_68,2,4);
        }
        else if (*local_68 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_68;
            bVar1 = (bool)hasExclusiveAccess(local_68);
          } while (!bVar1);
          *local_68 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001eca54;
        }
        if (*local_30 == 0) {
LAB_001eca44:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001eca44;
        }
        if (*local_38 == 0) {
LAB_001eca34:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001eca34;
        }
        if (*(int *)(param_1 + 0x24) < 0x6401) {
          if (*(char *)(param_1 + 0x34) != '\0') goto LAB_001ebc8c;
          local_48 = *(int **)(DAT_001ec3e8 + 0x1ec7e4);
          if (1 < *local_48 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = *local_48 + 1;
            DataMemoryBarrier(0xf);
          }
          local_38 = (int *)QString::fromAscii_helper(DAT_001ec3ec + 0x1ec834,0x11);
          LOG::LOG(&local_40,&local_48,&local_38);
          local_30 = (int *)QString::fromAscii_helper(DAT_001ec3f0 + 0x1ec84c,0x32);
          QString::arg
                    (&local_60,&local_30,*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x24) >> 0x1f,0
                     ,10,0x20);
          LOG::debug(&local_40,&local_60);
          if (*local_60 == 0) {
LAB_001ecb84:
            QArrayData::deallocate(local_60,2,4);
          }
          else if (*local_60 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_60;
              bVar1 = (bool)hasExclusiveAccess(local_60);
            } while (!bVar1);
            *local_60 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ecb84;
          }
          if (*local_30 == 0) {
LAB_001ecb74:
            QArrayData::deallocate(local_30,2,4);
          }
          else if (*local_30 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ecb74;
          }
          if (*local_3c == 0) {
LAB_001ecb64:
            QArrayData::deallocate(local_3c,2,4);
          }
          else if (*local_3c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ecb64;
          }
          if (*local_40 == 0) {
LAB_001ecb54:
            QArrayData::deallocate(local_40,2,4);
          }
          else if (*local_40 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ecb54;
          }
          if (*local_38 == 0) {
LAB_001ecb44:
            QArrayData::deallocate(local_38,2,4);
          }
          else if (*local_38 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_38;
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ecb44;
          }
          if (*local_48 == 0) {
LAB_001ecb34:
            QArrayData::deallocate(local_48,2,4);
          }
          else if (*local_48 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_48;
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ecb34;
          }
          *(undefined1 *)(param_1 + 0x34) = 1;
          goto LAB_001ebc8c;
        }
      }
      if (*(char *)(param_1 + 0x34) != '\0') {
        local_48 = *(int **)(DAT_001ec3c0 + 0x1ec14c);
        if (1 < *local_48 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = *local_48 + 1;
          DataMemoryBarrier(0xf);
        }
        local_40 = (int *)QString::fromAscii_helper(DAT_001ec3c4 + 0x1ec19c,0x11);
        LOG::LOG(&local_38,&local_48,&local_40);
        local_30 = (int *)QString::fromAscii_helper(DAT_001ec3c8 + 0x1ec1b4,0x2c);
        QString::arg
                  (&local_5c,&local_30,*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x24) >> 0x1f,0,
                   10,0x20);
        LOG::debug(&local_38,&local_5c);
        if (*local_5c == 0) {
LAB_001ecb14:
          QArrayData::deallocate(local_5c,2,4);
        }
        else if (*local_5c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_5c;
            bVar1 = (bool)hasExclusiveAccess(local_5c);
          } while (!bVar1);
          *local_5c = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ecb14;
        }
        if (*local_30 == 0) {
LAB_001ecb04:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ecb04;
        }
        if (*local_34 == 0) {
LAB_001ecaf4:
          QArrayData::deallocate(local_34,2,4);
        }
        else if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_34;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ecaf4;
        }
        if (*local_38 == 0) {
LAB_001ecae4:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ecae4;
        }
        if (*local_40 == 0) {
LAB_001ecad4:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ecad4;
        }
        if (*local_48 == 0) {
LAB_001ecb24:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ecb24;
        }
        *(undefined1 *)(param_1 + 0x34) = 0;
      }
    }
LAB_001ebc8c:
    QList<QString>::~QList(&local_78);
    piVar5 = local_8c;
    if (*local_8c == 0) goto LAB_001ebcd4;
    if (*local_8c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_8c;
        bVar1 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar1);
      *local_8c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ebcd4;
    }
    goto LAB_001ebed4;
  }
  QList<QString>::~QList(&local_78);
  if (*local_8c == 0) {
LAB_001ebd08:
    QArrayData::deallocate(local_8c,2,4);
  }
  else if (*local_8c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *local_8c;
      bVar1 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar1);
    *local_8c = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 + -1 == 0) goto LAB_001ebd08;
  }
LAB_001ebd14:
  local_48 = *(int **)(DAT_001ec3b4 + 0x1ebd20);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001ec3b8 + 0x1ebd6c,0x11);
  LOG::LOG(&local_30,&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001ec3bc + 0x1ebd84,0xf);
  LOG::error(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_001ebee4:
    QArrayData::deallocate(local_38,2,4);
    iVar9 = *local_2c;
    if (iVar9 != 0) goto LAB_001ebde4;
LAB_001ebf00:
    QArrayData::deallocate(local_2c,2,4);
    iVar9 = *local_30;
    if (iVar9 == 0) goto LAB_001ebf1c;
LAB_001ebe24:
    if (iVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ebf1c;
    }
    iVar9 = *local_40;
    if (iVar9 != 0) goto LAB_001ebe64;
LAB_001ebf38:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ebee4;
    }
    iVar9 = *local_2c;
    if (iVar9 == 0) goto LAB_001ebf00;
LAB_001ebde4:
    if (iVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ebf00;
    }
    iVar9 = *local_30;
    if (iVar9 != 0) goto LAB_001ebe24;
LAB_001ebf1c:
    QArrayData::deallocate(local_30,2,4);
    iVar9 = *local_40;
    if (iVar9 == 0) goto LAB_001ebf38;
LAB_001ebe64:
    if (iVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ebf38;
    }
  }
  piVar5 = local_48;
  if (*local_48 == 0) {
LAB_001ebcd4:
    QArrayData::deallocate(piVar5,2,4);
    QProcess::~QProcess(auStack_58);
    return;
  }
  if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 + -1 == 0) goto LAB_001ebcd4;
  }
LAB_001ebed4:
  QProcess::~QProcess(auStack_58);
  return;
}

// 0x001ecd8c  SystemRunner::refreshCacheInfo()
void SystemRunner::refreshCacheInfo(int param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  word *pwVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  char local_8e;
  char local_8d;
  int *local_8c;
  int *local_88;
  int local_84;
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
  int *local_30;
  int *local_2c;

  iVar9 = DAT_001edd38;
  local_8e = '\0';
  local_8d = '\0';
  QProcess::QProcess(auStack_58);
  local_30 = (int *)QString::fromAscii_helper(DAT_001edd3c + 0x1ecdc8,7);
  local_48 = *(int **)(iVar9 + 0x1ecdc4 + DAT_001edd40);
  local_40 = (int *)QString::fromAscii_helper(DAT_001edd44 + 0x1ecde4,2);
  QList<QString>::append(&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001edd48 + 0x1ece10,0x14);
  QList<QString>::append(&local_48,&local_38);
  QProcess::start
            (auStack_58,&local_30,&local_48,3);
  if (*local_38 == 0) {
LAB_001ed910:
    QArrayData::deallocate(local_38,2,4);
    iVar8 = *local_40;
    if (iVar8 != 0) goto LAB_001ece90;
LAB_001ed92c:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ed910;
    }
    iVar8 = *local_40;
    if (iVar8 == 0) goto LAB_001ed92c;
LAB_001ece90:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ed92c;
    }
  }
  QList<QString>::~QList(&local_48);
  if (*local_30 == 0) {
LAB_001ed900:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ed900;
  }
  QProcess::waitForStarted(auStack_58,30000);
  iVar8 = QProcess::waitForFinished(auStack_58,3000);
  if (iVar8 == 0) goto LAB_001ed6cc;
  QProcess::readAllStandardOutput(&local_78,auStack_58);
  pcVar3 = (char *)((int)local_78 + local_78[3]);
  if (pcVar3 == (char *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    if (local_78[1] != 0) {
      if (*(char *)((int)local_78 + local_78[3]) == '\0') {
        iVar8 = 0;
      }
      else {
        pcVar7 = pcVar3;
        do {
          pcVar7 = pcVar7 + 1;
          iVar8 = (int)pcVar7 - (int)pcVar3;
          if (pcVar7 == pcVar3 + local_78[1]) break;
        } while (*pcVar7 != '\0');
      }
    }
  }
  local_8c = (int *)QString::fromAscii_helper(pcVar3,iVar8);
  if (*local_78 == 0) {
LAB_001ed9f4:
    QArrayData::deallocate(local_78,1,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ed9f4;
  }
  QString::trimmed_helper(&local_88,&local_8c);
  piVar2 = local_88;
  piVar5 = local_8c;
  local_88 = local_8c;
  local_8c = piVar2;
  if (*piVar5 == 0) {
LAB_001eda08:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001eda08;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001edd4c + 0x1ed018,1);
  iVar8 = QString::indexOf(&local_8c,&local_30,0,1);
  if (*local_30 == 0) {
LAB_001ed9e4:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001ed9e4;
  }
  if (iVar8 != -1) {
    local_30 = (int *)QString::fromAscii_helper(DAT_001edd50 + 0x1ed08c,1);
    QString::split
              (&local_84,&local_8c,&local_30,0,1);
    QString::operator=(&local_8c,local_84 + (*(int *)(local_84 + 8) + 5) * 4);
    QList<QString>::~QList(&local_84);
    if (*local_30 == 0) {
LAB_001eda1c:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001eda1c;
    }
  }
  QString::trimmed_helper(&local_80,&local_8c);
  piVar2 = local_80;
  piVar5 = local_8c;
  local_80 = local_8c;
  local_8c = piVar2;
  if (*piVar5 == 0) {
LAB_001ed9ac:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ed9ac;
  }
  QString::simplified_helper(&local_7c,&local_8c);
  piVar2 = local_7c;
  piVar5 = local_8c;
  local_7c = local_8c;
  local_8c = piVar2;
  if (*piVar5 == 0) {
LAB_001ed9d0:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ed9d0;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001edd54 + 0x1ed1c8,1);
  uVar10 = 0;
  QString::split
            (&local_78,&local_8c,&local_30,0,1);
  if (*local_30 == 0) {
LAB_001ed9c0:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001ed9c0;
  }
  if (3 < local_78[3] - local_78[2]) {
    local_40 = *(int **)(DAT_001edd58 + 0x1ed24c);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_001edd5c + 0x1ed2b0,0x10);
    LOG::LOG(&local_50,&local_40,&local_38);
    local_30 = (int *)QString::fromAscii_helper(DAT_001edd60 + 0x1ed2b8,0x1d);
    QString::arg
              (&local_74,&local_30,local_78 + local_78[2] + 6,0,CONCAT22(uVar10,0x20));
    QString::arg(&local_70,&local_74,local_78 + local_78[2] + 7,0,0x20);
    LOG::debug(&local_50,&local_70);
    if (*local_70 == 0) {
LAB_001ed994:
      QArrayData::deallocate(local_70,2,4);
    }
    else if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001ed994;
    }
    if (*local_74 == 0) {
LAB_001eda44:
      QArrayData::deallocate(local_74,2,4);
    }
    else if (*local_74 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_74;
        bVar1 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar1);
      *local_74 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001eda44;
    }
    if (*local_30 == 0) {
LAB_001edaa4:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001edaa4;
    }
    if (*local_4c == 0) {
LAB_001eda94:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001eda94;
    }
    if (*local_50 == 0) {
LAB_001eda84:
      QArrayData::deallocate(local_50,2,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001eda84;
    }
    if (*local_38 == 0) {
LAB_001eda74:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001eda74;
    }
    if (*local_40 == 0) {
LAB_001eda64:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001eda64;
    }
    local_30 = (int *)local_78[local_78[2] + 6];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar8 = QString::toInt(&local_30,&local_8e,10);
    if (*local_30 == 0) {
LAB_001eda54:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001eda54;
    }
    local_30 = (int *)local_78[local_78[2] + 7];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    pwVar4 = (word *)QString::toInt(&local_30,&local_8d,10);
    if (*local_30 == 0) {
LAB_001eda2c:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001eda2c;
    }
    if ((((local_8e != '\0') && (local_8d != '\0')) && ((word *)(iVar8 + -1) < &WORD_0003709c)) &&
       (pwVar4 < &WORD_0003709c)) {
      *(int *)(param_1 + 0x2c) = iVar8;
      *(word **)(param_1 + 0x30) = pwVar4;
      iVar8 = QThread::isRunning(param_1);
      if (iVar8 != 0) {
        SystemRunner::cacheInfoUpdated
                  (param_1,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
      }
      if (*(int *)(param_1 + 0x30) < 0x14001) {
        local_40 = *(int **)(DAT_001edd7c + 0x1eddb0);
        if (1 < *local_40 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = *local_40 + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_001edd80 + 0x1ede18,0x10);
        LOG::LOG(&local_48,&local_40,&local_38);
        local_30 = (int *)QString::fromAscii_helper(DAT_001edd84 + 0x1ede18,0x32);
        uVar10 = 0;
        QString::arg
                  (&local_6c,&local_30,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x30) >> 0x1f,0,
                   10,0x20);
        LOG::debug(&local_48,&local_6c);
        if (*local_6c == 0) {
LAB_001ee474:
          QArrayData::deallocate(local_6c,2,4);
        }
        else if (*local_6c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_6c;
            bVar1 = (bool)hasExclusiveAccess(local_6c);
          } while (!bVar1);
          *local_6c = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ee474;
        }
        if (*local_30 == 0) {
LAB_001ee464:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ee464;
        }
        if (*local_44 == 0) {
LAB_001ee454:
          QArrayData::deallocate(local_44,2,4);
        }
        else if (*local_44 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_44;
            bVar1 = (bool)hasExclusiveAccess(local_44);
          } while (!bVar1);
          *local_44 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ee454;
        }
        if (*local_48 == 0) {
LAB_001ee444:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ee444;
        }
        if (*local_38 == 0) {
LAB_001ee434:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ee434;
        }
        if (*local_40 == 0) {
LAB_001ee424:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001ee424;
        }
        system((char *)(DAT_001edd88 + 0x1edfe8));
        local_38 = (int *)QString::fromAscii_helper(DAT_001edd8c + 0x1edff8,0xb);
        local_30 = (int *)QString::fromAscii_helper(DAT_001edd90 + 0x1ee00c,0x18);
        QString::arg(&local_68,&local_38,&local_30,0,CONCAT22(uVar10,0x20));
        if (local_68 == *(int **)(iVar9 + 0x1ecdc4 + DAT_001edd94)) {
          iVar9 = 0;
        }
        else {
          iVar9 = (int)local_68 + local_68[3];
        }
        QString::toLocal8Bit_helper(&local_64,iVar9,local_68[1]);
        system((char *)((int)local_64 + local_64[3]));
        if (*local_64 == 0) {
LAB_001ee414:
          QArrayData::deallocate(local_64,1,4);
        }
        else if (*local_64 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_64;
            bVar1 = (bool)hasExclusiveAccess(local_64);
          } while (!bVar1);
          *local_64 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee414;
        }
        if (*local_68 == 0) {
LAB_001ee404:
          QArrayData::deallocate(local_68,2,4);
        }
        else if (*local_68 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_68;
            bVar1 = (bool)hasExclusiveAccess(local_68);
          } while (!bVar1);
          *local_68 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee404;
        }
        if (*local_30 == 0) {
LAB_001ee3f4:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee3f4;
        }
        if (*local_38 == 0) {
LAB_001ee3e4:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee3e4;
        }
        if (*(int *)(param_1 + 0x30) < 0x6401) {
          if (*(char *)(param_1 + 0x34) != '\0') goto LAB_001ed644;
          local_48 = *(int **)(DAT_001edd98 + 0x1ee194);
          if (1 < *local_48 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = *local_48 + 1;
            DataMemoryBarrier(0xf);
          }
          local_38 = (int *)QString::fromAscii_helper(DAT_001edd9c + 0x1ee1fc,0x10);
          LOG::LOG(&local_40,&local_48,&local_38);
          local_30 = (int *)QString::fromAscii_helper(DAT_001edda0 + 0x1ee1fc,0x32);
          QString::arg
                    (&local_60,&local_30,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x30) >> 0x1f,0
                     ,10,0x20);
          LOG::debug(&local_40,&local_60);
          if (*local_60 == 0) {
LAB_001ee534:
            QArrayData::deallocate(local_60,2,4);
          }
          else if (*local_60 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_60;
              bVar1 = (bool)hasExclusiveAccess(local_60);
            } while (!bVar1);
            *local_60 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ee534;
          }
          if (*local_30 == 0) {
LAB_001ee524:
            QArrayData::deallocate(local_30,2,4);
          }
          else if (*local_30 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ee524;
          }
          if (*local_3c == 0) {
LAB_001ee514:
            QArrayData::deallocate(local_3c,2,4);
          }
          else if (*local_3c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ee514;
          }
          if (*local_40 == 0) {
LAB_001ee504:
            QArrayData::deallocate(local_40,2,4);
          }
          else if (*local_40 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ee504;
          }
          if (*local_38 == 0) {
LAB_001ee4f4:
            QArrayData::deallocate(local_38,2,4);
          }
          else if (*local_38 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_38;
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ee4f4;
          }
          if (*local_48 == 0) {
LAB_001ee4e4:
            QArrayData::deallocate(local_48,2,4);
          }
          else if (*local_48 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_48;
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) goto LAB_001ee4e4;
          }
          *(undefined1 *)(param_1 + 0x34) = 1;
          goto LAB_001ed644;
        }
      }
      if (*(char *)(param_1 + 0x34) != '\0') {
        local_48 = *(int **)(DAT_001edd70 + 0x1edafc);
        if (1 < *local_48 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = *local_48 + 1;
          DataMemoryBarrier(0xf);
        }
        local_40 = (int *)QString::fromAscii_helper(DAT_001edd74 + 0x1edb64,0x10);
        LOG::LOG(&local_38,&local_48,&local_40);
        local_30 = (int *)QString::fromAscii_helper(DAT_001edd78 + 0x1edb64,0x2c);
        QString::arg
                  (&local_5c,&local_30,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x30) >> 0x1f,0,
                   10,0x20);
        LOG::debug(&local_38,&local_5c);
        if (*local_5c == 0) {
LAB_001ee4c4:
          QArrayData::deallocate(local_5c,2,4);
        }
        else if (*local_5c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_5c;
            bVar1 = (bool)hasExclusiveAccess(local_5c);
          } while (!bVar1);
          *local_5c = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee4c4;
        }
        if (*local_30 == 0) {
LAB_001ee4b4:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee4b4;
        }
        if (*local_34 == 0) {
LAB_001ee4a4:
          QArrayData::deallocate(local_34,2,4);
        }
        else if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_34;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee4a4;
        }
        if (*local_38 == 0) {
LAB_001ee494:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee494;
        }
        if (*local_40 == 0) {
LAB_001ee484:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee484;
        }
        if (*local_48 == 0) {
LAB_001ee4d4:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001ee4d4;
        }
        *(undefined1 *)(param_1 + 0x34) = 0;
      }
    }
LAB_001ed644:
    QList<QString>::~QList(&local_78);
    piVar5 = local_8c;
    if (*local_8c == 0) goto LAB_001ed68c;
    if (*local_8c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_8c;
        bVar1 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar1);
      *local_8c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ed68c;
    }
    goto LAB_001ed88c;
  }
  QList<QString>::~QList(&local_78);
  if (*local_8c == 0) {
LAB_001ed6c0:
    QArrayData::deallocate(local_8c,2,4);
  }
  else if (*local_8c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *local_8c;
      bVar1 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar1);
    *local_8c = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 + -1 == 0) goto LAB_001ed6c0;
  }
LAB_001ed6cc:
  local_48 = *(int **)(DAT_001edd64 + 0x1ed6d8);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001edd68 + 0x1ed73c,0x10);
  LOG::LOG(&local_30,&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001edd6c + 0x1ed73c,0x11);
  LOG::error(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_001ed89c:
    QArrayData::deallocate(local_38,2,4);
    iVar9 = *local_2c;
    if (iVar9 != 0) goto LAB_001ed79c;
LAB_001ed8b8:
    QArrayData::deallocate(local_2c,2,4);
    iVar9 = *local_30;
    if (iVar9 == 0) goto LAB_001ed8d4;
LAB_001ed7dc:
    if (iVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ed8d4;
    }
    iVar9 = *local_40;
    if (iVar9 != 0) goto LAB_001ed81c;
LAB_001ed8f0:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ed89c;
    }
    iVar9 = *local_2c;
    if (iVar9 == 0) goto LAB_001ed8b8;
LAB_001ed79c:
    if (iVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ed8b8;
    }
    iVar9 = *local_30;
    if (iVar9 != 0) goto LAB_001ed7dc;
LAB_001ed8d4:
    QArrayData::deallocate(local_30,2,4);
    iVar9 = *local_40;
    if (iVar9 == 0) goto LAB_001ed8f0;
LAB_001ed81c:
    if (iVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001ed8f0;
    }
  }
  piVar5 = local_48;
  if (*local_48 == 0) {
LAB_001ed68c:
    QArrayData::deallocate(piVar5,2,4);
    QProcess::~QProcess(auStack_58);
    return;
  }
  if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 + -1 == 0) goto LAB_001ed68c;
  }
LAB_001ed88c:
  QProcess::~QProcess(auStack_58);
  return;
}

// 0x001ee73c  SystemRunner::SystemRunner(QObject*)
int * SystemRunner::SystemRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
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

  iVar6 = DAT_001eec20;
  QThread::QThread();
  iVar6 = iVar6 + 0x1ee758;
  iVar4 = *(int *)(iVar6 + DAT_001eec24);
  param_1[9] = (int)&WORD_0003709c;
  param_1[0xc] = (int)&WORD_0003709c;
  *param_1 = iVar4 + 8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001eec28;
  puVar3[3] = iVar2;
  uVar12 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = uVar12;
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
      iVar2 = param_1[2];
    }
    else {
      iVar2 = param_1[2];
    }
  }
  QTimer::setInterval(iVar2,16000);
  uVar9 = *(undefined4 *)(iVar6 + DAT_001eec2c);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar6 + DAT_001eec30);
  iVar10 = param_1[2];
  local_4c = 0;
  local_58 = uVar9;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001eec34;
  *puVar3 = 1;
  iVar2 = DAT_001eec38;
  uVar7 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_50;
  puVar3[3] = local_4c;
  puVar3[1] = uVar7;
  uVar11 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_64,iVar10,&local_58,param_1,&local_50,puVar3,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_64);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar12;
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
      iVar4 = param_1[4];
    }
    else {
      iVar4 = param_1[4];
    }
  }
  QTimer::setInterval(iVar4,60000);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_001eec3c);
  iVar4 = param_1[4];
  local_3c = 0;
  local_48 = uVar9;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_3c;
  puVar3[2] = local_40;
  *puVar3 = 1;
  puVar3[1] = uVar7;
  QObject::connectImpl
            (auStack_60,iVar4,&local_48,param_1,&local_40,puVar3,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_60);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar12;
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
      iVar4 = param_1[6];
    }
    else {
      iVar4 = param_1[6];
    }
  }
  QTimer::setInterval(iVar4,60000);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_001eec40);
  iVar6 = param_1[6];
  local_2c = 0;
  local_38 = uVar9;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_2c;
  puVar3[2] = local_30;
  *puVar3 = 1;
  puVar3[1] = uVar7;
  QObject::connectImpl
            (auStack_5c,iVar6,&local_38,param_1,&local_30,puVar3,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_5c);
  SystemRunner::refreshCpuInfo(param_1);
  SystemRunner::refreshMemoryInfo(param_1);
  SystemRunner::refreshCacheInfo(param_1);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x001eec44  SystemRunner::run()
void SystemRunner::run(int param_1)

{
  QTimer::start(*(undefined4 *)(param_1 + 8));
  QTimer::start(*(undefined4 *)(param_1 + 0x10));
  QTimer::start(*(undefined4 *)(param_1 + 0x18));
  SystemRunner::refreshCpuInfo(param_1);
  SystemRunner::refreshMemoryInfo(param_1);
  SystemRunner::refreshCacheInfo(param_1);
  QThread::exec(param_1);
  return;
}

// 0x0029b97c  SystemRunner::metaObject() const
undefined4 SystemRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029b9a4 + 0x29b990 + DAT_0029b9a8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029b9ac  SystemRunner::cpuInfoUpdated(cpuInfo)
void SystemRunner::cpuInfoUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029b9f0 + 0x29b9c4 + DAT_0029b9f4),0,&local_10);
  return;
}

// 0x0029b9f8  SystemRunner::memoryInfoUpdated(memoryInfo)
void SystemRunner::memoryInfoUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_18;
  local_10 = 0;
  local_18 = param_2;
  uStack_14 = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029ba38 + 0x29ba0c + DAT_0029ba3c),1,&local_10);
  return;
}

// 0x0029ba40  SystemRunner::cacheInfoUpdated(cacheInfo)
void SystemRunner::cacheInfoUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_18;
  local_10 = 0;
  local_18 = param_2;
  uStack_14 = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029ba80 + 0x29ba54 + DAT_0029ba84),2,&local_10);
  return;
}

// 0x0029ba88  SystemRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void SystemRunner::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = DAT_0029bb74 + 0x29ba98;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      SystemRunner::cpuInfoUpdated(param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      SystemRunner::memoryInfoUpdated
                (param_1,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 2:
      SystemRunner::cacheInfoUpdated
                (param_1,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 3:
      SystemRunner::refreshCpuInfo();
      return;
    case 4:
      SystemRunner::refreshMemoryInfo();
      return;
    case 5:
      SystemRunner::refreshCacheInfo();
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    return;
  }
  piVar1 = (int *)param_4[1];
  iVar2 = *piVar1;
  if (iVar2 == *(int *)(iVar4 + DAT_0029bb78)) {
    if (piVar1[1] != 0) {
      return;
    }
    uVar3 = 0;
  }
  else {
    if (iVar2 == *(int *)(iVar4 + DAT_0029bb7c)) {
      if (piVar1[1] == 0) {
        *(undefined4 *)*param_4 = 1;
      }
      return;
    }
    if (iVar2 != *(int *)(iVar4 + DAT_0029bb80)) {
      return;
    }
    if (piVar1[1] != 0) {
      return;
    }
    uVar3 = 2;
  }
  *(undefined4 *)*param_4 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0029bb18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// 0x0029bb84  SystemRunner::qt_metacast(char const*)
undefined4
SystemRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0029bbd0 + 0x29bc68));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029bbd4  SystemRunner::qt_metacall(QMetaObject::Call, int, void**)
int SystemRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 6) {
        SystemRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 6) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -6;
  }
  return iVar1;
}

// 0x0029bc40  SystemRunner::~SystemRunner()
int * SystemRunner::~SystemRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[7];
  *param_1 = *(int *)(DAT_0029bdc8 + 0x29bc58 + DAT_0029bdcc) + 8;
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

// 0x0029bdd0  SystemRunner::~SystemRunner()
int * SystemRunner::~SystemRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[7];
  *param_1 = *(int *)(DAT_0029bf50 + 0x29bde8 + DAT_0029bf54) + 8;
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
