// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001db844  DatetimeRunner::~DatetimeRunner()
int * DatetimeRunner::~DatetimeRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[9];
  *param_1 = *(int *)(DAT_001dba1c + 0x1db85c + DAT_001dba20) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001db8a4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001db8a4;
    piVar2 = (int *)param_1[9];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_001db8a4:
  piVar2 = (int *)param_1[7];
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

// 0x001dc49c  DatetimeRunner::~DatetimeRunner()
int * DatetimeRunner::~DatetimeRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[9];
  *param_1 = *(int *)(DAT_001dc66c + 0x1dc4b4 + DAT_001dc670) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001dc4fc;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001dc4fc;
    piVar2 = (int *)param_1[9];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_001dc4fc:
  piVar2 = (int *)param_1[7];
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

// 0x001dce2c  DatetimeRunner::refreshDatetime()
void DatetimeRunner::refreshDatetime(int param_1)

{
  int iVar2;
  int iVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int **local_60;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_4c = QTime::currentTime();
  iVar3 = QTime::hour(&local_4c);
  iVar4 = QTime::minute(&local_4c);
  iVar5 = QTime::second(&local_4c);
  iVar9 = iVar4 >> 0x1f;
  if (*(char *)(param_1 + 0x30) == '\0') goto LAB_001dcecc;
  if (local_4c == -1) {
    iVar10 = 0;
  }
  else {
    iVar10 = local_4c / 60000;
  }
  iVar7 = *(int *)(param_1 + 0x34);
  iVar8 = *(int *)(param_1 + 0x38);
  iVar1 = iVar3 >> 0x1f;
  iVar2 = iVar10 >> 0x1f;
  if (iVar8 < iVar7) {
    if (iVar7 <= iVar10 || iVar10 < iVar8) {
      if (*(char *)(param_1 + 0x2c) != '\0') goto LAB_001dcecc;
      local_48 = *(int **)(DAT_001ddcc8 + 0x1ddd0c);
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar11 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar11);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      local_44 = (int *)QString::fromAscii_helper(DAT_001ddccc + 0x1ddd48,0xf);
      LOG::LOG(&local_30,&local_48);
      local_40 = (int *)QString::fromAscii_helper(DAT_001ddcd0 + 0x1ddd7c,0x26);
      QString::arg(&local_3c,&local_40,iVar3,iVar1,0,10,0x20);
      QString::arg(&local_38,&local_3c,iVar4,iVar9,0,10,0x20);
      QString::arg(&local_34,&local_38,iVar10,iVar2,0,10,0x20);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001de254:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_34;
          bVar11 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar11);
        *local_34 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de254;
      }
      if (*local_38 == 0) {
LAB_001de800:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_38;
          bVar11 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar11);
        *local_38 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de800;
      }
      if (*local_3c == 0) {
LAB_001de7f0:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_3c;
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de7f0;
      }
      if (*local_40 == 0) {
LAB_001de7e0:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_40;
          bVar11 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar11);
        *local_40 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de7e0;
      }
      if (*local_2c == 0) {
LAB_001de7d0:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_2c;
          bVar11 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar11);
        *local_2c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de7d0;
      }
      if (*local_30 == 0) {
LAB_001de7c0:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_30;
          bVar11 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar11);
        *local_30 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de7c0;
      }
      if (*local_44 == 0) {
LAB_001de7b0:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_44;
          bVar11 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar11);
        *local_44 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de7b0;
      }
      if (*local_48 == 0) {
LAB_001de7a0:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_48;
          bVar11 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar11);
        *local_48 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de7a0;
      }
      local_3c = *(int **)(DAT_001ddcd4 + 0x1de028);
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_001ddcd8 + 0x1de064,0xf);
      LOG::LOG(&local_30,&local_3c,&local_38);
      local_34 = (int *)QString::fromAscii_helper(DAT_001ddcdc + 0x1de088,0x12);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001de790:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_34;
          bVar11 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar11);
        *local_34 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de790;
      }
      if (*local_2c == 0) {
LAB_001de780:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_2c;
          bVar11 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar11);
        *local_2c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de780;
      }
      if (*local_30 == 0) {
LAB_001de770:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_30;
          bVar11 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar11);
        *local_30 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de770;
      }
      if (*local_38 == 0) {
LAB_001de760:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_38;
          bVar11 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar11);
        *local_38 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de760;
      }
      if (*local_3c == 0) {
LAB_001de750:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_3c + -1;
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = iVar9;
LAB_001de1c8:
        DataMemoryBarrier(0xf);
        if (iVar9 == 0) goto LAB_001de750;
      }
LAB_001de1d8:
      *(undefined1 *)(param_1 + 0x2c) = 1;
      DatetimeRunner::nightUpdated(param_1);
      goto LAB_001dcecc;
    }
    if (*(char *)(param_1 + 0x2c) == '\0') goto LAB_001dcecc;
    local_48 = *(int **)(DAT_001ddce0 + 0x1de280);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar11 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar11);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = (int *)QString::fromAscii_helper(DAT_001ddce4 + 0x1de2bc,0xf);
    LOG::LOG(&local_30,&local_48);
    local_40 = (int *)QString::fromAscii_helper(DAT_001ddce8 + 0x1de2f0,0x26);
    QString::arg(&local_3c,&local_40,iVar3,iVar1,0,10,0x20);
    QString::arg(&local_38,&local_3c,iVar4,iVar9,0,10,0x20);
    QString::arg(&local_34,&local_38,iVar10,iVar2,0,10,0x20);
    LOG::info(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_001dea10:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_34;
        bVar11 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar11);
      *local_34 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001dea10;
    }
    if (*local_38 == 0) {
LAB_001de9d0:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_38;
        bVar11 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar11);
      *local_38 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de9d0;
    }
    if (*local_3c == 0) {
LAB_001de9c0:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_3c;
        bVar11 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar11);
      *local_3c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de9c0;
    }
    if (*local_40 == 0) {
LAB_001de9b0:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_40;
        bVar11 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar11);
      *local_40 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de9b0;
    }
    if (*local_2c == 0) {
LAB_001de9a0:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_2c;
        bVar11 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar11);
      *local_2c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de9a0;
    }
    if (*local_30 == 0) {
LAB_001de990:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar11 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar11);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de990;
    }
    if (*local_44 == 0) {
LAB_001de980:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_44;
        bVar11 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar11);
      *local_44 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de980;
    }
    if (*local_48 == 0) {
LAB_001de970:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_48;
        bVar11 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar11);
      *local_48 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de970;
    }
    local_60 = &local_38;
    local_3c = *(int **)(DAT_001ddcec + 0x1de59c);
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar11 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar11);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_001ddcf0 + 0x1de5d8,0xf);
    LOG::LOG(&local_30,&local_3c,local_60);
    local_34 = (int *)QString::fromAscii_helper(DAT_001ddcf4 + 0x1de5fc,0x12);
    LOG::info(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_001dea00:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_34;
        bVar11 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar11);
      *local_34 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001dea00;
    }
    if (*local_2c == 0) {
LAB_001de9f0:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_2c;
        bVar11 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar11);
      *local_2c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de9f0;
    }
    if (*local_30 == 0) {
LAB_001de9e0:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar11 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar11);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de9e0;
    }
    if (*local_38 == 0) {
LAB_001de960:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_38;
        bVar11 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar11);
      *local_38 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001de960;
    }
    if (*local_3c == 0) goto LAB_001de740;
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_3c + -1;
        bVar11 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar11);
      *local_3c = iVar9;
LAB_001dd77c:
      DataMemoryBarrier(0xf);
      if (iVar9 == 0) goto LAB_001de740;
    }
  }
  else {
    if (iVar7 < iVar8) {
      if (iVar10 < iVar8 && iVar7 <= iVar10) {
        if (*(char *)(param_1 + 0x2c) != '\0') goto LAB_001dcecc;
        local_48 = *(int **)(DAT_001ddc80 + 0x1dcf34);
        if (1 < *local_48 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar11 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar11);
          *local_48 = *local_48 + 1;
          DataMemoryBarrier(0xf);
        }
        local_44 = (int *)QString::fromAscii_helper(DAT_001ddc84 + 0x1dcf70,0xf);
        LOG::LOG(&local_30,&local_48);
        local_40 = (int *)QString::fromAscii_helper(DAT_001ddc88 + 0x1dcfa4,0x26);
        QString::arg(&local_3c,&local_40,iVar3,iVar1,0,10,0x20);
        QString::arg(&local_38,&local_3c,iVar4,iVar9,0,10,0x20);
        QString::arg(&local_34,&local_38,iVar10,iVar2,0,10,0x20);
        LOG::info(&local_30,&local_34);
        if (*local_34 == 0) {
LAB_001dead0:
          QArrayData::deallocate(local_34,2,4);
        }
        else if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_34;
            bVar11 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar11);
          *local_34 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dead0;
        }
        if (*local_38 == 0) {
LAB_001deac0:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_38;
            bVar11 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar11);
          *local_38 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001deac0;
        }
        if (*local_3c == 0) {
LAB_001deab0:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_3c;
            bVar11 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar11);
          *local_3c = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001deab0;
        }
        if (*local_40 == 0) {
LAB_001deaa0:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_40;
            bVar11 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar11);
          *local_40 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001deaa0;
        }
        if (*local_2c == 0) {
LAB_001dea90:
          QArrayData::deallocate(local_2c,2,4);
        }
        else if (*local_2c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_2c;
            bVar11 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar11);
          *local_2c = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dea90;
        }
        if (*local_30 == 0) {
LAB_001dea80:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_30;
            bVar11 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar11);
          *local_30 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dea80;
        }
        if (*local_44 == 0) {
LAB_001dea70:
          QArrayData::deallocate(local_44,2,4);
        }
        else if (*local_44 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_44;
            bVar11 = (bool)hasExclusiveAccess(local_44);
          } while (!bVar11);
          *local_44 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dea70;
        }
        if (*local_48 == 0) {
LAB_001dea60:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_48;
            bVar11 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar11);
          *local_48 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dea60;
        }
        local_3c = *(int **)(DAT_001ddc8c + 0x1dd250);
        if (1 < *local_3c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar11 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar11);
          *local_3c = *local_3c + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_001ddc90 + 0x1dd28c,0xf);
        LOG::LOG(&local_30,&local_3c,&local_38);
        local_34 = (int *)QString::fromAscii_helper(DAT_001ddc94 + 0x1dd2b0,0x12);
        LOG::info(&local_30,&local_34);
        if (*local_34 == 0) {
LAB_001dea30:
          QArrayData::deallocate(local_34,2,4);
        }
        else if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_34;
            bVar11 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar11);
          *local_34 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dea30;
        }
        if (*local_2c == 0) {
LAB_001dea20:
          QArrayData::deallocate(local_2c,2,4);
        }
        else if (*local_2c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_2c;
            bVar11 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar11);
          *local_2c = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dea20;
        }
        if (*local_30 == 0) {
LAB_001dea50:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_30;
            bVar11 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar11);
          *local_30 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dea50;
        }
        if (*local_38 == 0) {
LAB_001dea40:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_38;
            bVar11 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar11);
          *local_38 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_001dea40;
        }
        if (*local_3c != 0) {
          if (*local_3c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *local_3c + -1;
              bVar11 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar11);
            *local_3c = iVar9;
            goto LAB_001de1c8;
          }
          goto LAB_001de1d8;
        }
        goto LAB_001de750;
      }
      if (*(char *)(param_1 + 0x2c) == '\0') goto LAB_001dcecc;
      local_48 = *(int **)(DAT_001ddcb0 + 0x1dd7b4);
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar11 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar11);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      local_44 = (int *)QString::fromAscii_helper(DAT_001ddcb4 + 0x1dd7f0,0xf);
      LOG::LOG(&local_30,&local_48);
      local_40 = (int *)QString::fromAscii_helper(DAT_001ddcb8 + 0x1dd824,0x26);
      QString::arg(&local_3c,&local_40,iVar3,iVar1,0,10,0x20);
      QString::arg(&local_38,&local_3c,iVar4,iVar9,0,10,0x20);
      QString::arg(&local_34,&local_38,iVar10,iVar2,0,10,0x20);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001de950:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_34;
          bVar11 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar11);
        *local_34 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de950;
      }
      if (*local_38 == 0) {
LAB_001de940:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_38;
          bVar11 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar11);
        *local_38 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de940;
      }
      if (*local_3c == 0) {
LAB_001de930:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_3c;
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de930;
      }
      if (*local_40 == 0) {
LAB_001de920:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_40;
          bVar11 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar11);
        *local_40 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de920;
      }
      if (*local_2c == 0) {
LAB_001de910:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_2c;
          bVar11 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar11);
        *local_2c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de910;
      }
      if (*local_30 == 0) {
LAB_001de900:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_30;
          bVar11 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar11);
        *local_30 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de900;
      }
      if (*local_44 == 0) {
LAB_001de8f0:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_44;
          bVar11 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar11);
        *local_44 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de8f0;
      }
      if (*local_48 == 0) {
LAB_001de8e0:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_48;
          bVar11 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar11);
        *local_48 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de8e0;
      }
      local_60 = &local_38;
      local_3c = *(int **)(DAT_001ddcbc + 0x1ddad0);
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_001ddcc0 + 0x1ddb0c,0xf);
      LOG::LOG(&local_30,&local_3c,local_60);
      local_34 = (int *)QString::fromAscii_helper(DAT_001ddcc4 + 0x1ddb30,0x12);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001de8d0:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_34;
          bVar11 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar11);
        *local_34 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de8d0;
      }
      if (*local_2c == 0) {
LAB_001de8c0:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_2c;
          bVar11 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar11);
        *local_2c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de8c0;
      }
      if (*local_30 == 0) {
LAB_001de8b0:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_30;
          bVar11 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar11);
        *local_30 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de8b0;
      }
      if (*local_38 == 0) {
LAB_001de8a0:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_38;
          bVar11 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar11);
        *local_38 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de8a0;
      }
      if (*local_3c != 0) {
        if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_3c + -1;
            bVar11 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar11);
          *local_3c = iVar9;
          goto LAB_001dd77c;
        }
        goto LAB_001dd78c;
      }
    }
    else {
      if (*(char *)(param_1 + 0x2c) == '\0') goto LAB_001dcecc;
      local_3c = *(int **)(DAT_001ddc98 + 0x1dd40c);
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_001ddc9c + 0x1dd448,0xf);
      LOG::LOG(&local_30,&local_3c,&local_38);
      local_34 = (int *)QString::fromAscii_helper(DAT_001ddca0 + 0x1dd47c,0x2d);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001de880:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_34;
          bVar11 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar11);
        *local_34 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de880;
      }
      if (*local_2c == 0) {
LAB_001de870:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_2c;
          bVar11 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar11);
        *local_2c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de870;
      }
      if (*local_30 == 0) {
LAB_001de860:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_30;
          bVar11 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar11);
        *local_30 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de860;
      }
      if (*local_38 == 0) {
LAB_001de850:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_38;
          bVar11 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar11);
        *local_38 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de850;
      }
      if (*local_3c == 0) {
LAB_001de840:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_3c;
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de840;
      }
      local_3c = *(int **)(DAT_001ddca4 + 0x1dd5dc);
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_001ddca8 + 0x1dd618,0xf);
      LOG::LOG(&local_30,&local_3c,&local_38);
      local_34 = (int *)QString::fromAscii_helper(DAT_001ddcac + 0x1dd63c,0x12);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001de830:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_34;
          bVar11 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar11);
        *local_34 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de830;
      }
      if (*local_2c == 0) {
LAB_001de820:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_2c;
          bVar11 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar11);
        *local_2c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de820;
      }
      if (*local_30 == 0) {
LAB_001de810:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_30;
          bVar11 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar11);
        *local_30 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de810;
      }
      if (*local_38 == 0) {
LAB_001de890:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_38;
          bVar11 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar11);
        *local_38 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001de890;
      }
      if (*local_3c != 0) {
        if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_3c + -1;
            bVar11 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar11);
          *local_3c = iVar9;
          goto LAB_001dd77c;
        }
        goto LAB_001dd78c;
      }
    }
LAB_001de740:
    QArrayData::deallocate(local_3c,2,4);
  }
LAB_001dd78c:
  *(undefined1 *)(param_1 + 0x2c) = 0;
  DatetimeRunner::nightUpdated(param_1);
LAB_001dcecc:
  bVar11 = SBORROW4(iVar5,1);
  iVar9 = iVar5 + -1;
  if (iVar5 < 2) {
    bVar11 = SBORROW4(iVar5,*(int *)(param_1 + 0x28));
    iVar9 = iVar5 - *(int *)(param_1 + 0x28);
  }
  if (iVar9 < 0 != bVar11) {
    DatetimeRunner::updateDatetime(param_1);
    QDateTime::currentDateTime(&local_30);
    uVar6 = QDateTime::toTime_t(&local_30);
    *(undefined4 *)(param_1 + 0x20) = uVar6;
    QDateTime::~QDateTime(&local_30);
    if (iVar4 % 0xf == 0) {
      DatetimeRunner::fifteenMinutesUpdated(param_1,*(undefined4 *)(param_1 + 0x20));
    }
    if (iVar4 == 0 && iVar3 == 0) {
      DatetimeRunner::newDayUpdated(param_1,*(undefined4 *)(param_1 + 0x20));
    }
  }
  *(int *)(param_1 + 0x28) = iVar5;
  if (*(int *)(*(int *)(param_1 + 8) + 8) < 0) {
    QTimer::start();
    return;
  }
  return;
}

// 0x001dec30  DatetimeRunner::syncNetworkTime()
void DatetimeRunner::syncNetworkTime(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_70 [4];
  int *local_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  int *local_58 [2];
  int *local_50 [2];
  int *local_48 [4];
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(char *)(param_1 + 0x3d) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x3e) == '\0') {
    return;
  }
  local_58[0] = *(int **)(DAT_001df130 + 0x1dec5c);
  if (1 < *local_58[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58[0]);
    } while (!bVar1);
    *local_58[0] = *local_58[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_50[0] = (int *)QString::fromAscii_helper(DAT_001df134 + 0x1decac,0xf);
  LOG::LOG(&local_38,local_58,local_50);
  local_48[0] = (int *)QString::fromAscii_helper(DAT_001df138 + 0x1decd0,0x12);
  LOG::info(&local_38,local_48);
  if (*local_48[0] == 0) {
LAB_001df084:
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
    if (iVar4 + -1 == 0) goto LAB_001df084;
  }
  if (*local_34 == 0) {
LAB_001df074:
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
    if (iVar4 + -1 == 0) goto LAB_001df074;
  }
  if (*local_38 == 0) {
LAB_001df064:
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
    if (iVar4 + -1 == 0) goto LAB_001df064;
  }
  if (*local_50[0] == 0) {
LAB_001df054:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001df054;
  }
  if (*local_58[0] == 0) {
LAB_001df044:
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
    if (iVar4 + -1 == 0) goto LAB_001df044;
  }
  QJsonObject::QJsonObject(auStack_68);
  QDateTime::currentDateTime(auStack_70);
  uVar2 = QDateTime::toTime_t(auStack_70);
  QDateTime::~QDateTime(auStack_70);
  local_38 = (int *)QString::fromAscii_helper(DAT_001df13c + 0x1dee60,2);
  QJsonValue::QJsonValue(local_48,uVar2);
  QJsonObject::insert(auStack_60,auStack_68,&local_38,local_48);
  QJsonValue::~QJsonValue(local_48);
  if (*local_38 == 0) {
LAB_001df034:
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
    if (iVar4 + -1 == 0) goto LAB_001df034;
  }
  local_48[0] = (int *)QString::fromAscii_helper(DAT_001df140 + 0x1deedc,4);
  local_30 = 0;
  local_2c = 3;
  QString::fromUtf8_helper(&local_6c,DAT_001df144 + 0x1deefc,2);
  QJsonValue::stringDataFromQStringHelper(&local_38,&local_6c);
  if (*local_6c == 0) {
LAB_001df024:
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
    if (iVar4 + -1 == 0) goto LAB_001df024;
  }
  QJsonObject::insert(local_58,auStack_68,local_48,&local_38);
  QJsonValue::~QJsonValue(&local_38);
  if (*local_48[0] != 0) {
    if (*local_48[0] == -1) goto LAB_001defb0;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001defb0;
  }
  QArrayData::deallocate(local_48[0],2,4);
LAB_001defb0:
  puVar3 = (undefined4 *)GlobalController::getInstance();
  uVar2 = *puVar3;
  QJsonObject::QJsonObject(local_50,auStack_68);
  GlobalController::sendMqttMessage(uVar2,local_50);
  QJsonObject::~QJsonObject(local_50);
  iVar4 = *(int *)(param_1 + 0x40) + 1;
  *(int *)(param_1 + 0x40) = iVar4;
  if (iVar4 < 0x10) {
    QTimer::start();
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x18));
  }
  QJsonObject::~QJsonObject(auStack_68);
  return;
}

// 0x001df148  DatetimeRunner::onIsInitializedChanged(bool)
void DatetimeRunner::onIsInitializedChanged(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x3c) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x3c) = (char)param_2;
  if (param_2 == 0) {
    return;
  }
  DatetimeRunner::updateDatetime();
  DatetimeRunner::refreshDatetime(param_1);
  return;
}

// 0x001df178  DatetimeRunner::onIsAutomaticallyChanged(bool)
void DatetimeRunner::onIsAutomaticallyChanged(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x3d) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x3d) = (char)param_2;
  *(undefined4 *)(param_1 + 0x40) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x18));
  if (*(char *)(param_1 + 0x3d) == '\0') {
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  if (*(char *)(param_1 + 0x3e) == '\0') {
    return;
  }
  DatetimeRunner::syncNetworkTime(param_1);
  QTimer::start(*(undefined4 *)(param_1 + 0x10));
  return;
}

// 0x001df1d8  DatetimeRunner::onConnectedUpdated(bool)
void DatetimeRunner::onConnectedUpdated(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = DAT_001df27c + 0x1df1f4;
  if (*(byte *)(param_1 + 0x3e) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x3e) = (char)param_2;
  *(undefined4 *)(param_1 + 0x40) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x18));
  if (*(char *)(param_1 + 0x3e) == '\0') {
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  if (*(char *)(param_1 + 0x3d) == '\0') {
    return;
  }
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_001df284;
  iVar1 = DAT_001df280;
  *puVar3 = 1;
  puVar3[1] = *(undefined4 *)(iVar4 + iVar1);
  uVar5 = *(undefined4 *)(iVar4 + iVar2);
  puVar3[3] = 0;
  puVar3[2] = uVar5;
  QTimer::singleShotImpl
            (1000,0,param_1,puVar3);
  QTimer::start(*(undefined4 *)(param_1 + 0x10));
  return;
}

// 0x001df288  DatetimeRunner::setNightTimer(Global::timer)
undefined4
DatetimeRunner::setNightTimer
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  *(undefined4 *)(param_1 + 0x38) = param_4;
  if ((*(char *)(param_1 + 0x30) == '\0') && (*(char *)(param_1 + 0x2c) != '\0')) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    DatetimeRunner::nightUpdated(param_1,0,param_4);
    return 1;
  }
  return 1;
}

// 0x001df2e4  DatetimeRunner::setTimezone(QString)
undefined4 DatetimeRunner::setTimezone(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_40 = *(int **)(DAT_001df9b4 + 0x1df2f8);
  iVar4 = DAT_001df9b8 + 0x1df30c;
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001df9bc + 0x1df368,0xb);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_001df9c0 + 0x1df37c,0x10);
  QString::arg(&local_34,&local_38,param_2,0,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001df848:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_001df400;
LAB_001df864:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_2c;
    if (iVar3 == 0) goto LAB_001df880;
LAB_001df440:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001df880;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_001df480;
LAB_001df89c:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_001df8b8;
LAB_001df4c0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001df8b8;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_001df500;
LAB_001df8d4:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001df848;
    }
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_001df864;
LAB_001df400:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001df864;
    }
    iVar3 = *local_2c;
    if (iVar3 != 0) goto LAB_001df440;
LAB_001df880:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_001df89c;
LAB_001df480:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001df89c;
    }
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_001df4c0;
LAB_001df8b8:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_001df8d4;
LAB_001df500:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001df8d4;
    }
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001df9c4 + 0x1df540,1);
  iVar3 = QString::indexOf(param_2,&local_30,0,1);
  if (*local_30 == 0) {
LAB_001df8e4:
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
    if (iVar2 + -1 == 0) goto LAB_001df8e4;
  }
  if (iVar3 == -1) goto LAB_001df7ec;
  local_38 = (int *)QString::fromAscii_helper(DAT_001df9c8 + 0x1df5b4,0x1c);
  QString::arg(&local_34,&local_38,param_2,0,0x20);
  piVar5 = *(int **)(iVar4 + DAT_001df9cc);
  if (local_34 == piVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_34 + local_34[3];
  }
  QString::toLocal8Bit_helper(&local_30,iVar4,local_34[1]);
  system((char *)((int)local_30 + local_30[3]));
  if (*local_30 == 0) {
LAB_001df800:
    QArrayData::deallocate(local_30,1,4);
    iVar4 = *local_34;
    if (iVar4 != 0) goto LAB_001df65c;
LAB_001df81c:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_001df838;
LAB_001df69c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001df838;
    }
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001df800;
    }
    iVar4 = *local_34;
    if (iVar4 == 0) goto LAB_001df81c;
LAB_001df65c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001df81c;
    }
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_001df69c;
LAB_001df838:
    QArrayData::deallocate(local_38,2,4);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001df9d0 + 0x1df6dc,0x2d);
  QString::arg(&local_34,&local_38,param_2,0,0x20);
  if (local_34 == piVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_34 + local_34[3];
  }
  QString::toLocal8Bit_helper(&local_30,iVar4,local_34[1]);
  system((char *)((int)local_30 + local_30[3]));
  if (*local_30 == 0) {
LAB_001df920:
    QArrayData::deallocate(local_30,1,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001df920;
  }
  if (*local_34 == 0) {
LAB_001df8f4:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_38;
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001df8f4;
    }
    iVar4 = *local_38;
  }
  if (iVar4 != 0) {
    if (iVar4 == -1) goto LAB_001df7ec;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001df7ec;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001df7ec:
  DatetimeRunner::updateDatetime(param_1);
  return 1;
}

// 0x001df9d4  DatetimeRunner::run()
void DatetimeRunner::run(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14 [2];

  local_14[0] = *(int **)(param_1 + 0x24);
  if (1 < *local_14[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = *local_14[0] + 1;
    DataMemoryBarrier(0xf);
  }
  DatetimeRunner::setTimezone(param_1,local_14);
  if (*local_14[0] != 0) {
    if (*local_14[0] == -1) goto LAB_001dfa64;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001dfa64;
  }
  QArrayData::deallocate(local_14[0],2,4);
LAB_001dfa64:
  if (*(char *)(param_1 + 0x3c) != '\0') {
    DatetimeRunner::updateDatetime(param_1);
    DatetimeRunner::refreshDatetime(param_1);
  }
  QThread::exec(param_1);
  return;
}

// 0x001dfaac  DatetimeRunner::syncRTC()
undefined4 DatetimeRunner::syncRTC(void)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_001dfd28 + 0x1dfac0);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001dfd2c + 0x1dfb2c,7);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001dfd30 + 0x1dfb30,9);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001dfcdc:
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
    if (iVar2 + -1 == 0) goto LAB_001dfcdc;
  }
  if (*local_1c == 0) {
LAB_001dfccc:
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
    if (iVar2 + -1 == 0) goto LAB_001dfccc;
  }
  if (*local_20 == 0) {
LAB_001dfcbc:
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
    if (iVar2 + -1 == 0) goto LAB_001dfcbc;
  }
  if (*local_28 == 0) {
LAB_001dfcac:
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
    if (iVar2 + -1 == 0) goto LAB_001dfcac;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001dfc84;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001dfc84;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001dfc84:
  system((char *)(DAT_001dfd34 + 0x1dfc90));
  return 1;
}

// 0x001dfd38  DatetimeRunner::writeRTC()
undefined4 DatetimeRunner::writeRTC(void)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_001dffb4 + 0x1dfd4c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001dffb8 + 0x1dfdc0,8);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001dffbc + 0x1dfdbc,9);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001dff68:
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
    if (iVar2 + -1 == 0) goto LAB_001dff68;
  }
  if (*local_1c == 0) {
LAB_001dff58:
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
    if (iVar2 + -1 == 0) goto LAB_001dff58;
  }
  if (*local_20 == 0) {
LAB_001dff48:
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
    if (iVar2 + -1 == 0) goto LAB_001dff48;
  }
  if (*local_28 == 0) {
LAB_001dff38:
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
    if (iVar2 + -1 == 0) goto LAB_001dff38;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001dff10;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001dff10;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001dff10:
  system((char *)(DAT_001dffc0 + 0x1dff1c));
  return 1;
}

// 0x001dffc4  DatetimeRunner::setDate(QString)
undefined4 DatetimeRunner::setDate(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_40 = *(int **)(DAT_001e0468 + 0x1dffd8);
  iVar3 = DAT_001e046c + 0x1dffec;
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001e0470 + 0x1e0070,7);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_001e0474 + 0x1e005c,0x10);
  QString::arg(&local_34,&local_38,param_2,0,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001e03bc:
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
    if (iVar2 + -1 == 0) goto LAB_001e03bc;
  }
  if (*local_38 == 0) {
LAB_001e03ac:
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
    if (iVar2 + -1 == 0) goto LAB_001e03ac;
  }
  if (*local_2c == 0) {
LAB_001e039c:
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
    if (iVar2 + -1 == 0) goto LAB_001e039c;
  }
  if (*local_30 == 0) {
LAB_001e0354:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_001e01a0;
LAB_001e0370:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001e038c;
LAB_001e01e0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e038c;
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
      if (iVar2 + -1 == 0) goto LAB_001e0354;
    }
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_001e0370;
LAB_001e01a0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e0370;
    }
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001e01e0;
LAB_001e038c:
    QArrayData::deallocate(local_40,2,4);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001e0478 + 0x1e0220,0x17);
  QString::arg(&local_34,&local_38,param_2,0,0x20);
  if (local_34 == *(int **)(iVar3 + DAT_001e047c)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_34 + local_34[3];
  }
  QString::toLocal8Bit_helper(&local_30,iVar3,local_34[1]);
  system((char *)((int)local_30 + local_30[3]));
  if (*local_30 == 0) {
LAB_001e03ec:
    QArrayData::deallocate(local_30,1,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e03ec;
  }
  if (*local_34 == 0) {
LAB_001e03dc:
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
    if (iVar3 + -1 == 0) goto LAB_001e03dc;
  }
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_001e0338;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001e0338;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001e0338:
  DatetimeRunner::updateDatetime(param_1);
  DatetimeRunner::writeRTC(param_1);
  return 1;
}

// 0x001e0480  DatetimeRunner::setTime(QString)
undefined4 DatetimeRunner::setTime(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_40 = *(int **)(DAT_001e0924 + 0x1e0494);
  iVar3 = DAT_001e0928 + 0x1e04a8;
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001e092c + 0x1e0534,7);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_001e0930 + 0x1e0518,0x10);
  QString::arg(&local_34,&local_38,param_2,0,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001e0878:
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
    if (iVar2 + -1 == 0) goto LAB_001e0878;
  }
  if (*local_38 == 0) {
LAB_001e0868:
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
    if (iVar2 + -1 == 0) goto LAB_001e0868;
  }
  if (*local_2c == 0) {
LAB_001e0858:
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
    if (iVar2 + -1 == 0) goto LAB_001e0858;
  }
  if (*local_30 == 0) {
LAB_001e0810:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_001e065c;
LAB_001e082c:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001e0848;
LAB_001e069c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e0848;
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
      if (iVar2 + -1 == 0) goto LAB_001e0810;
    }
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_001e082c;
LAB_001e065c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e082c;
    }
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001e069c;
LAB_001e0848:
    QArrayData::deallocate(local_40,2,4);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001e0934 + 0x1e06dc,0xc);
  QString::arg(&local_34,&local_38,param_2,0,0x20);
  if (local_34 == *(int **)(iVar3 + DAT_001e0938)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_34 + local_34[3];
  }
  QString::toLocal8Bit_helper(&local_30,iVar3,local_34[1]);
  system((char *)((int)local_30 + local_30[3]));
  if (*local_30 == 0) {
LAB_001e08a8:
    QArrayData::deallocate(local_30,1,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e08a8;
  }
  if (*local_34 == 0) {
LAB_001e0898:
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
    if (iVar3 + -1 == 0) goto LAB_001e0898;
  }
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_001e07f4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001e07f4;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001e07f4:
  DatetimeRunner::updateDatetime(param_1);
  DatetimeRunner::writeRTC(param_1);
  return 1;
}

// 0x001e093c  DatetimeRunner::syncTimestamp(int)
void DatetimeRunner::syncTimestamp(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (*(char *)(param_1 + 0x3d) == '\0') {
    return;
  }
  QDateTime::fromTime_t(&local_2c);
  local_28 = (int *)QString::fromAscii_helper(DAT_001e0e64 + 0x1e0970,0x13);
  QDateTime::toString(&local_3c,&local_2c,&local_28);
  if (*local_28 == 0) {
LAB_001e0ce8:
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
    if (iVar3 + -1 == 0) goto LAB_001e0ce8;
  }
  QDateTime::~QDateTime(&local_2c);
  local_38 = *(int **)(DAT_001e0e68 + 0x1e09e0);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001e0e6c + 0x1e0a74,0xd);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001e0e70 + 0x1e0a4c,0x16);
  QString::arg(&local_2c,&local_30,&local_3c,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001e0cf8:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_001e0acc;
LAB_001e0d14:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_001e0d30;
LAB_001e0b0c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e0d30;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_001e0b4c;
LAB_001e0d4c:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_001e0d68;
LAB_001e0b8c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e0d68;
    }
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_001e0bcc;
LAB_001e0d84:
    QArrayData::deallocate(local_38,2,4);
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
      if (iVar3 + -1 == 0) goto LAB_001e0cf8;
    }
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_001e0d14;
LAB_001e0acc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e0d14;
    }
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_001e0b0c;
LAB_001e0d30:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_001e0d4c;
LAB_001e0b4c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e0d4c;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_001e0b8c;
LAB_001e0d68:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_001e0d84;
LAB_001e0bcc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e0d84;
    }
  }
  local_28 = local_3c;
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  iVar3 = DatetimeRunner::setTime(param_1,&local_28);
  if (*local_28 == 0) {
LAB_001e0ddc:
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
    if (iVar2 + -1 == 0) goto LAB_001e0ddc;
  }
  if (iVar3 == 0) {
    if (*local_3c == 0) goto LAB_001e0d94;
    if (*local_3c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3;
  }
  else {
    DatetimeRunner::syncNetworkTimeSuccess(param_1);
    *(undefined4 *)(param_1 + 0x40) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x18));
    if (*local_3c == 0) goto LAB_001e0d94;
    if (*local_3c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3;
  }
  DataMemoryBarrier(0xf);
  if (iVar3 != 0) {
    return;
  }
LAB_001e0d94:
  QArrayData::deallocate(local_3c,2,4);
  return;
}

// 0x001e0e74  DatetimeRunner::DatetimeRunner(bool, bool, Global::timer, QString, QObject*)
int * DatetimeRunner::DatetimeRunner
                (int *param_1,undefined1 param_2,undefined1 param_3,int param_4,int param_5,
                int param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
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

  iVar6 = DAT_001e13a8 + 0x1e0e98;
  QThread::QThread(param_1,param_8);
  iVar13 = DAT_001e13b0;
  *param_1 = *(int *)(iVar6 + DAT_001e13ac) + 8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  iVar13 = *(int *)(iVar6 + iVar13);
  *(undefined1 *)(param_1 + 0xf) = param_2;
  param_1[9] = iVar13;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[8] = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = param_3;
  param_1[10] = 0x3b;
  param_1[0xc] = param_4;
  param_1[0xd] = param_5;
  param_1[0xe] = param_6;
  QString::operator=(param_1 + 9,param_7);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar13 = DAT_001e13b4;
  puVar3[3] = iVar2;
  uVar12 = *(undefined4 *)(iVar6 + iVar13);
  puVar3[2] = uVar12;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar9 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
      iVar2 = param_1[2];
    }
    else {
      iVar2 = param_1[2];
    }
  }
  QTimer::setInterval(iVar2,1000);
  uVar4 = *(undefined4 *)(iVar6 + DAT_001e13b8);
  local_5c = 0;
  local_58 = *(undefined4 *)(iVar6 + DAT_001e13bc);
  iVar7 = param_1[2];
  local_54 = 0;
  local_60 = uVar4;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar13 = DAT_001e13c0;
  *puVar3 = 1;
  iVar2 = DAT_001e13c4;
  uVar11 = *(undefined4 *)(iVar6 + iVar13);
  puVar3[2] = local_58;
  puVar3[3] = local_54;
  puVar3[1] = uVar11;
  uVar10 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_6c,iVar7,&local_60,param_1,&local_58,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_6c);
  iVar13 = operator new(0x18);
  QTimer::QTimer(iVar13,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar13;
  puVar3[2] = uVar12;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar13,1);
  piVar9 = (int *)param_1[5];
  param_1[4] = iVar13;
  param_1[5] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
      iVar13 = param_1[4];
    }
    else {
      iVar13 = param_1[4];
    }
  }
  QTimer::setInterval(iVar13,1800000);
  local_4c = 0;
  uVar8 = *(undefined4 *)(iVar6 + DAT_001e13c8);
  iVar13 = param_1[4];
  local_44 = 0;
  local_50 = uVar4;
  local_48 = uVar8;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_44;
  puVar3[2] = local_48;
  *puVar3 = 1;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (auStack_68,iVar13,&local_50,param_1,&local_48,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_68);
  iVar13 = operator new(0x18);
  QTimer::QTimer(iVar13,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar13;
  puVar3[2] = uVar12;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar13,1);
  piVar9 = (int *)param_1[7];
  param_1[6] = iVar13;
  param_1[7] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar13 = param_1[6];
  }
  *(byte *)(iVar13 + 0x14) = *(byte *)(iVar13 + 0x14) | 1;
  QTimer::setInterval(param_1[6],10000);
  local_3c = 0;
  local_34 = 0;
  iVar13 = param_1[6];
  local_40 = uVar4;
  local_38 = uVar8;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_34;
  puVar3[2] = local_38;
  *puVar3 = 1;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (auStack_64,iVar13,&local_40,param_1,&local_38,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_64);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00297954  DatetimeRunner::metaObject() const
undefined4 DatetimeRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029797c + 0x297968 + DAT_00297980);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00297984  DatetimeRunner::fifteenMinutesUpdated(unsigned int)
void DatetimeRunner::fifteenMinutesUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002979c8 + 0x29799c + DAT_002979cc),0,&local_10);
  return;
}

// 0x002979d0  DatetimeRunner::newDayUpdated(unsigned int)
void DatetimeRunner::newDayUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00297a14 + 0x2979e8 + DAT_00297a18),1,&local_10);
  return;
}

// 0x00297a1c  DatetimeRunner::nightUpdated(bool)
void DatetimeRunner::nightUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00297a60 + 0x297a34 + DAT_00297a64),2,&local_10);
  return;
}

// 0x00297a68  DatetimeRunner::syncNetworkTimeSuccess()
void DatetimeRunner::syncNetworkTimeSuccess(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00297a84 + 0x297a80 + DAT_00297a88),3,0);
  return;
}

// 0x00297a8c  DatetimeRunner::updateDatetime()
void DatetimeRunner::updateDatetime(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00297aa8 + 0x297aa4 + DAT_00297aac),4,0);
  return;
}

// 0x00297ab0  DatetimeRunner::getTimezoneListResult(bool, QList<timezoneInfo>)
void DatetimeRunner::getTimezoneListResult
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
            (param_1,*(undefined4 *)(DAT_00297af8 + 0x297ac4 + DAT_00297afc),5,&local_14);
  return;
}

// 0x00297b00  DatetimeRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void DatetimeRunner::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *local_1c [2];

  iVar7 = DAT_00298118 + 0x297b18;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar3 = (int *)param_4[1];
    iVar5 = *piVar3;
    puVar8 = (undefined4 *)*param_4;
    if (iVar5 == *(int *)(iVar7 + DAT_0029811c)) {
      uVar6 = 0;
      if (piVar3[1] != 0) {
        return;
      }
    }
    else {
      if (iVar5 == *(int *)(iVar7 + DAT_00298120)) {
        if (piVar3[1] == 0) {
          *puVar8 = 1;
          return;
        }
        return;
      }
      if (iVar5 == *(int *)(iVar7 + DAT_00298124)) {
        if (piVar3[1] == 0) {
          *puVar8 = 2;
          return;
        }
        return;
      }
      if (iVar5 == *(int *)(iVar7 + DAT_00298128)) {
        if (piVar3[1] == 0) {
          *puVar8 = 3;
          return;
        }
        return;
      }
      if (iVar5 != *(int *)(iVar7 + DAT_0029812c)) {
        if (iVar5 != *(int *)(iVar7 + DAT_00298130)) {
          return;
        }
        if (piVar3[1] == 0) {
          *puVar8 = 5;
          return;
        }
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar6 = 4;
    }
    *puVar8 = uVar6;
    return;
  }
  switch(param_3) {
  case 0:
    DatetimeRunner::fifteenMinutesUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 1:
    DatetimeRunner::newDayUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 2:
    DatetimeRunner::nightUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 3:
    DatetimeRunner::syncNetworkTimeSuccess();
    break;
  case 4:
    DatetimeRunner::updateDatetime();
    break;
  case 5:
    uVar2 = *(undefined1 *)param_4[1];
    QList<timezoneInfo>::QList(local_1c,param_4[2]);
    DatetimeRunner::getTimezoneListResult(param_1,uVar2,local_1c);
    if (*local_1c[0] != 0) {
      if (*local_1c[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c[0];
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    iVar7 = local_1c[0][2];
    piVar3 = local_1c[0] + local_1c[0][3] + 4;
    while (local_1c[0] + iVar7 + 4 != piVar3) {
      piVar3 = piVar3 + -1;
      puVar8 = (undefined4 *)*piVar3;
      if (puVar8 != (undefined4 *)0x0) {
        piVar4 = (int *)puVar8[4];
        if (*piVar4 == 0) {
LAB_00298018:
          QArrayData::deallocate(piVar4,2,4);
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
            piVar4 = (int *)puVar8[4];
            goto LAB_00298018;
          }
        }
        piVar4 = (int *)puVar8[3];
        if (*piVar4 == 0) {
LAB_00298058:
          QArrayData::deallocate(piVar4,2,4);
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
            piVar4 = (int *)puVar8[3];
            goto LAB_00298058;
          }
        }
        piVar4 = (int *)puVar8[2];
        if (*piVar4 == 0) {
LAB_00298078:
          QArrayData::deallocate(piVar4,2,4);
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
            piVar4 = (int *)puVar8[2];
            goto LAB_00298078;
          }
        }
        piVar4 = (int *)puVar8[1];
        if (*piVar4 == 0) {
LAB_00298068:
          QArrayData::deallocate(piVar4,2,4);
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
            piVar4 = (int *)puVar8[1];
            goto LAB_00298068;
          }
        }
        piVar4 = (int *)*puVar8;
        if (*piVar4 == 0) {
LAB_00298048:
          QArrayData::deallocate(piVar4,2,4);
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
            piVar4 = (int *)*puVar8;
            goto LAB_00298048;
          }
        }
        operator delete(puVar8);
      }
    }
    QListData::dispose(local_1c[0]);
    break;
  case 6:
    DatetimeRunner::onConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 7:
    DatetimeRunner::onIsInitializedChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 8:
    DatetimeRunner::onIsAutomaticallyChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 9:
    puVar8 = (undefined4 *)param_4[1];
    uVar2 = DatetimeRunner::setNightTimer(param_1,*puVar8,puVar8[1],puVar8[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar2;
    }
    break;
  case 10:
    local_1c[0] = *(int **)param_4[1];
    if (1 < *local_1c[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = *local_1c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = DatetimeRunner::setTime(param_1,local_1c);
    if (*local_1c[0] == 0) {
LAB_00298038:
      QArrayData::deallocate(local_1c[0],2,4);
    }
    else if (*local_1c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar7;
LAB_00297be8:
      DataMemoryBarrier(0xf);
      if (iVar7 == 0) goto LAB_00298038;
    }
    goto LAB_00297bf8;
  case 0xb:
    local_1c[0] = *(int **)param_4[1];
    if (1 < *local_1c[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = *local_1c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = DatetimeRunner::setDate(param_1,local_1c);
    if (*local_1c[0] == 0) goto LAB_00298038;
    if (*local_1c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar7;
      goto LAB_00297be8;
    }
    goto LAB_00297bf8;
  case 0xc:
    local_1c[0] = *(int **)param_4[1];
    if (1 < *local_1c[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = *local_1c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = DatetimeRunner::setTimezone(param_1,local_1c);
    if (*local_1c[0] == 0) goto LAB_00298038;
    if (*local_1c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar7;
      goto LAB_00297be8;
    }
LAB_00297bf8:
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar2;
    }
    break;
  case 0xd:
    DatetimeRunner::syncTimestamp(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xe:
    DatetimeRunner::refreshDatetime();
    break;
  case 0xf:
    DatetimeRunner::syncNetworkTime();
  }
  return;
}

// 0x00298134  DatetimeRunner::qt_metacast(char const*)
undefined4
DatetimeRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00298180 + 0x298348));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00298184  DatetimeRunner::qt_metacall(QMetaObject::Call, int, void**)
int DatetimeRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0x10) {
        DatetimeRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0x10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0x10;
  }
  return iVar1;
}
