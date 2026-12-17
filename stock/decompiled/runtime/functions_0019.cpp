// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00191ac4  _ZN9QtPrivate11QSlotObjectIM13MiioAppRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM13MiioAppRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00191b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_00191b04;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00191b04;
    }
  }
  bVar3 = 0;
LAB_00191b04:
  *param_5 = bVar3;
  return;
}

// 0x00191b58  _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFviENS_4ListIIiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFviENS_4ListIIiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00191bc8. Too many branches */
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
      goto LAB_00191b98;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00191b98;
    }
  }
  bVar3 = 0;
LAB_00191b98:
  *param_5 = bVar3;
  return;
}

// 0x00191bf8  _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFv5QListI20airHistoryHourlyInfoES2_I19airHistoryDailyInfoEENS_4ListIIS4_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFv5QListI20airHistoryHourlyInfoES2_I19airHistoryDailyInfoEENS_4ListIIS4_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  if (param_1 == 1) {
    uVar3 = *(uint *)(param_2 + 0xc);
    pcVar4 = *(code **)(param_2 + 8);
    bVar5 = (uVar3 & 1) == 0;
    if (bVar5) {
      uVar3 = param_3 + ((int)uVar3 >> 1);
    }
    iVar1 = (int)uVar3 >> 1;
    if (!bVar5) {
      uVar3 = param_3 + iVar1;
      pcVar4 = *(code **)(pcVar4 + *(int *)(param_3 + iVar1));
    }
    QList<airHistoryHourlyInfo>::QList(auStack_1c,param_4[1]);
    QList<airHistoryDailyInfo>::QList(auStack_20,param_4[2]);
    (*pcVar4)(uVar3,auStack_1c,auStack_20);
    QList<airHistoryDailyInfo>::~QList(auStack_20);
    QList<airHistoryHourlyInfo>::~QList(auStack_1c);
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
      goto LAB_00191c50;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00191c50;
    }
  }
  bVar2 = 0;
LAB_00191c50:
  *param_5 = bVar2;
  return;
}

// 0x00191d08  _ZN9QtPrivate11QSlotObjectIM13MiioAppRunnerFvb5QListI20airHistoryHourlyInfoES2_I19airHistoryDailyInfoEENS_4ListIIbS4_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM13MiioAppRunnerFvb5QListI20airHistoryHourlyInfoES2_I19airHistoryDailyInfoEENS_4ListIIbS4_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  if (param_1 == 1) {
    uVar4 = *(uint *)(param_2 + 0xc);
    pcVar5 = *(code **)(param_2 + 8);
    bVar6 = (uVar4 & 1) == 0;
    if (bVar6) {
      uVar4 = param_3 + ((int)uVar4 >> 1);
    }
    iVar1 = (int)uVar4 >> 1;
    if (!bVar6) {
      uVar4 = param_3 + iVar1;
      pcVar5 = *(code **)(pcVar5 + *(int *)(param_3 + iVar1));
    }
    uVar2 = *(undefined1 *)param_4[1];
    QList<airHistoryHourlyInfo>::QList(auStack_24,param_4[2]);
    QList<airHistoryDailyInfo>::QList(auStack_28,param_4[3]);
    (*pcVar5)(uVar4,uVar2,auStack_24,auStack_28);
    QList<airHistoryDailyInfo>::~QList(auStack_28);
    QList<airHistoryHourlyInfo>::~QList(auStack_24);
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
      bVar3 = 1;
      goto LAB_00191d60;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00191d60;
    }
  }
  bVar3 = 0;
LAB_00191d60:
  *param_5 = bVar3;
  return;
}

// 0x00191e24  QList<QString>::removeAll(QString const&)
int QList<QString>::removeAll(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int *local_1c;

  iVar7 = *param_1;
  iVar10 = *(int *)(iVar7 + 0xc);
  if (iVar10 - *(int *)(iVar7 + 8) < 1) {
    return 0;
  }
  iVar9 = iVar7 + (*(int *)(iVar7 + 8) + 3) * 4;
  do {
    iVar9 = iVar9 + 4;
    if (iVar7 + (iVar10 + 4) * 4 == iVar9) {
      return 0;
    }
    iVar3 = operator==(iVar9,param_2);
  } while (iVar3 == 0);
  iVar7 = iVar9 - (*param_1 + (*(int *)(*param_1 + 8) + 4) * 4) >> 2;
  if (iVar7 == -1) {
    return 0;
  }
  local_1c = (int *)*param_2;
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  puVar8 = (uint *)*param_1;
  if (1 < *puVar8) {
    puVar11 = puVar8 + puVar8[2] + 4;
    piVar4 = (int *)QListData::detach(param_1,puVar8[1]);
    iVar9 = *param_1;
    iVar10 = *(int *)(iVar9 + 0xc);
    for (puVar8 = (uint *)(iVar9 + (*(int *)(iVar9 + 8) + 4) * 4);
        puVar8 != (uint *)(iVar9 + (iVar10 + 4) * 4); puVar8 = puVar8 + 1) {
      if (puVar8 != (uint *)0x0) {
        piVar6 = (int *)*puVar11;
        *puVar8 = (uint)piVar6;
        if (1 < *piVar6 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          DataMemoryBarrier(0xf);
        }
      }
      puVar11 = puVar11 + 1;
    }
    if (*piVar4 == 0) {
LAB_00192128:
      iVar10 = piVar4[2];
      piVar6 = piVar4 + piVar4[3] + 4;
joined_r0x00192144:
      if (piVar4 + iVar10 + 4 != piVar6) {
        do {
          piVar6 = piVar6 + -1;
          piVar5 = (int *)*piVar6;
          if (*piVar5 != 0) {
            if (*piVar5 == -1) goto joined_r0x00192144;
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 != 0) goto joined_r0x00192144;
            piVar5 = (int *)*piVar6;
          }
          QArrayData::deallocate(piVar5,2,4);
          if (piVar4 + iVar10 + 4 == piVar6) break;
        } while( true );
      }
      QListData::dispose(piVar4);
    }
    else if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00192128;
    }
  }
  iVar10 = *param_1;
  iVar9 = *(int *)(iVar10 + 0xc);
  iVar7 = iVar7 + *(int *)(iVar10 + 8) + 4;
  piVar4 = *(int **)(iVar10 + iVar7 * 4);
  puVar12 = (undefined4 *)(iVar10 + iVar7 * 4);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00192014;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00192014;
    piVar4 = *(int **)(iVar10 + iVar7 * 4);
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_00192014:
  puVar2 = puVar12;
joined_r0x00192024:
  while( true ) {
    puVar2 = puVar2 + 1;
    if (puVar2 == (undefined4 *)(iVar10 + (iVar9 + 4) * 4)) {
      iVar7 = (int)puVar2 - (int)puVar12 >> 2;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - iVar7;
      if (*local_1c != 0) {
        if (*local_1c == -1) {
          return iVar7;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 != 0) {
          return iVar7;
        }
      }
      QArrayData::deallocate(local_1c,2,4);
      return iVar7;
    }
    iVar7 = operator==(puVar2,&local_1c);
    if (iVar7 != 0) break;
    *puVar12 = *puVar2;
    puVar12 = puVar12 + 1;
  }
  piVar4 = (int *)*puVar2;
  if (*piVar4 != 0) goto code_r0x001920c8;
  goto LAB_001920f8;
code_r0x001920c8:
  if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      piVar4 = (int *)*puVar2;
LAB_001920f8:
      QArrayData::deallocate(piVar4,2,4);
    }
  }
  goto joined_r0x00192024;
}

// 0x001921c0  QList<airHistoryDailyInfo>::detach_helper_grow(int, int)
int QList<airHistoryDailyInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int local_2c [2];

  iVar12 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar8 = *param_1;
  iVar7 = local_2c[0] * 4;
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  piVar10 = piVar11 + local_2c[0];
  if (piVar10 != piVar11) {
    piVar9 = (int *)(iVar12 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0x10);
      piVar9 = piVar9 + 1;
      puVar6 = (undefined4 *)*piVar9;
      uVar13 = puVar6[1];
      uVar4 = puVar6[2];
      piVar5 = (int *)puVar6[3];
      *puVar3 = *puVar6;
      puVar3[1] = uVar13;
      puVar3[2] = uVar4;
      puVar3[3] = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar5 = piVar11 + 1;
      *piVar11 = (int)puVar3;
      piVar11 = piVar5;
    } while (piVar10 != piVar5);
    iVar8 = *param_1;
    iVar7 = local_2c[0] << 2;
    piVar10 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  }
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
  if (piVar10 + local_2c[0] + param_3 != piVar11) {
    piVar9 = (int *)(iVar12 + iVar7 + -4);
    piVar10 = piVar10 + local_2c[0] + param_3;
    do {
      puVar3 = (undefined4 *)operator new(0x10);
      piVar9 = piVar9 + 1;
      puVar6 = (undefined4 *)*piVar9;
      uVar13 = puVar6[1];
      uVar4 = puVar6[2];
      piVar5 = (int *)puVar6[3];
      *puVar3 = *puVar6;
      puVar3[1] = uVar13;
      puVar3[2] = uVar4;
      puVar3[3] = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar5 = piVar10 + 1;
      *piVar10 = (int)puVar3;
      piVar10 = piVar5;
    } while (piVar11 != piVar5);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00192360;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_00192360;
  }
  iVar7 = piVar2[2];
  piVar11 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar7 + 4 != piVar11) {
    piVar11 = piVar11 + -1;
    iVar8 = *piVar11;
    if (iVar8 != 0) {
      piVar10 = *(int **)(iVar8 + 0xc);
      if (*piVar10 == 0) {
LAB_00192400:
        QArrayData::deallocate(piVar10,2,4);
      }
      else if (*piVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar12 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0xf);
        if (iVar12 + -1 == 0) {
          piVar10 = *(int **)(iVar8 + 0xc);
          goto LAB_00192400;
        }
      }
      operator delete(iVar8);
    }
  }
  QListData::dispose(piVar2);
LAB_00192360:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x00192560  QList<airHistoryDailyInfo>::append(airHistoryDailyInfo const&)
void QList<airHistoryDailyInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined4 *)operator new(0x10);
    uVar6 = param_2[1];
    uVar5 = param_2[2];
    piVar4 = (int *)param_2[3];
    *puVar3 = *param_2;
    puVar3[1] = uVar6;
    puVar3[2] = uVar5;
    puVar3[3] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001925e0;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    piVar2 = (int *)QList<airHistoryDailyInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0x10);
    uVar6 = param_2[1];
    uVar5 = param_2[2];
    piVar4 = (int *)param_2[3];
    *puVar3 = *param_2;
    puVar3[1] = uVar6;
    puVar3[2] = uVar5;
    puVar3[3] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001925e0;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_001925e0:
  *piVar2 = (int)puVar3;
  return;
}

// 0x00192684  QList<airHistoryHourlyInfo>::detach_helper_grow(int, int)
int QList<airHistoryHourlyInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int local_2c [2];

  iVar12 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar8 = *param_1;
  iVar7 = local_2c[0] * 4;
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  piVar10 = piVar11 + local_2c[0];
  if (piVar10 != piVar11) {
    piVar9 = (int *)(iVar12 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      piVar9 = piVar9 + 1;
      puVar6 = (undefined4 *)*piVar9;
      uVar4 = puVar6[1];
      piVar5 = (int *)puVar6[2];
      *puVar3 = *puVar6;
      puVar3[1] = uVar4;
      puVar3[2] = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar5 = piVar11 + 1;
      *piVar11 = (int)puVar3;
      piVar11 = piVar5;
    } while (piVar10 != piVar5);
    iVar8 = *param_1;
    iVar7 = local_2c[0] << 2;
    piVar10 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  }
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
  if (piVar10 + local_2c[0] + param_3 != piVar11) {
    piVar9 = (int *)(iVar12 + iVar7 + -4);
    piVar10 = piVar10 + local_2c[0] + param_3;
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      piVar9 = piVar9 + 1;
      puVar6 = (undefined4 *)*piVar9;
      uVar4 = puVar6[1];
      piVar5 = (int *)puVar6[2];
      *puVar3 = *puVar6;
      puVar3[1] = uVar4;
      puVar3[2] = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar5 = piVar10 + 1;
      *piVar10 = (int)puVar3;
      piVar10 = piVar5;
    } while (piVar11 != piVar5);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00192814;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_00192814;
  }
  iVar7 = piVar2[2];
  piVar11 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar7 + 4 != piVar11) {
    piVar11 = piVar11 + -1;
    iVar8 = *piVar11;
    if (iVar8 != 0) {
      piVar10 = *(int **)(iVar8 + 8);
      if (*piVar10 == 0) {
LAB_001928b4:
        QArrayData::deallocate(piVar10,2,4);
      }
      else if (*piVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar12 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0xf);
        if (iVar12 + -1 == 0) {
          piVar10 = *(int **)(iVar8 + 8);
          goto LAB_001928b4;
        }
      }
      operator delete(iVar8);
    }
  }
  QListData::dispose(piVar2);
LAB_00192814:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x00192a14  QList<airHistoryHourlyInfo>::append(airHistoryHourlyInfo const&)
void QList<airHistoryHourlyInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined4 *)operator new(0xc);
    uVar5 = param_2[1];
    piVar4 = (int *)param_2[2];
    *puVar3 = *param_2;
    puVar3[1] = uVar5;
    puVar3[2] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_00192a8c;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    piVar2 = (int *)QList<airHistoryHourlyInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0xc);
    uVar5 = param_2[1];
    piVar4 = (int *)param_2[2];
    *puVar3 = *param_2;
    puVar3[1] = uVar5;
    puVar3[2] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_00192a8c;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_00192a8c:
  *piVar2 = (int)puVar3;
  return;
}

// 0x00192b28  QList<airHistoryDailyInfo>::detach_helper(int)
void QList<airHistoryDailyInfo>::detach_helper(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;

  iVar9 = *param_1;
  iVar6 = *(int *)(iVar9 + 8);
  piVar2 = (int *)QListData::detach();
  iVar7 = *param_1;
  piVar12 = (int *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
  piVar11 = (int *)(iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4);
  if (piVar12 != piVar11) {
    piVar10 = (int *)(iVar9 + (iVar6 + 4) * 4 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0x10);
      piVar10 = piVar10 + 1;
      puVar8 = (undefined4 *)*piVar10;
      uVar13 = puVar8[1];
      uVar4 = puVar8[2];
      piVar5 = (int *)puVar8[3];
      *puVar3 = *puVar8;
      puVar3[1] = uVar13;
      puVar3[2] = uVar4;
      puVar3[3] = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar5 = piVar12 + 1;
      *piVar12 = (int)puVar3;
      piVar12 = piVar5;
    } while (piVar11 != piVar5);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) {
      return;
    }
  }
  iVar6 = piVar2[2];
  piVar12 = piVar2 + piVar2[3] + 4;
  do {
    do {
      if (piVar2 + iVar6 + 4 == piVar12) {
        QListData::dispose(piVar2);
        return;
      }
      piVar12 = piVar12 + -1;
      iVar7 = *piVar12;
    } while (iVar7 == 0);
    piVar11 = *(int **)(iVar7 + 0xc);
    if (*piVar11 == 0) {
LAB_00192c90:
      QArrayData::deallocate(piVar11,2,4);
    }
    else if (*piVar11 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) {
        piVar11 = *(int **)(iVar7 + 0xc);
        goto LAB_00192c90;
      }
    }
    operator delete(iVar7);
  } while( true );
}

// 0x00192d04  QList<airHistoryHourlyInfo>::detach_helper(int)
void QList<airHistoryHourlyInfo>::detach_helper(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;

  iVar9 = *param_1;
  iVar6 = *(int *)(iVar9 + 8);
  piVar2 = (int *)QListData::detach();
  iVar7 = *param_1;
  piVar12 = (int *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
  piVar11 = (int *)(iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4);
  if (piVar12 != piVar11) {
    piVar10 = (int *)(iVar9 + (iVar6 + 4) * 4 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      piVar10 = piVar10 + 1;
      puVar8 = (undefined4 *)*piVar10;
      uVar4 = puVar8[1];
      piVar5 = (int *)puVar8[2];
      *puVar3 = *puVar8;
      puVar3[1] = uVar4;
      puVar3[2] = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar5 = piVar12 + 1;
      *piVar12 = (int)puVar3;
      piVar12 = piVar5;
    } while (piVar11 != piVar5);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) {
      return;
    }
  }
  iVar6 = piVar2[2];
  piVar12 = piVar2 + piVar2[3] + 4;
  do {
    do {
      if (piVar2 + iVar6 + 4 == piVar12) {
        QListData::dispose(piVar2);
        return;
      }
      piVar12 = piVar12 + -1;
      iVar7 = *piVar12;
    } while (iVar7 == 0);
    piVar11 = *(int **)(iVar7 + 8);
    if (*piVar11 == 0) {
LAB_00192e64:
      QArrayData::deallocate(piVar11,2,4);
    }
    else if (*piVar11 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) {
        piVar11 = *(int **)(iVar7 + 8);
        goto LAB_00192e64;
      }
    }
    operator delete(iVar7);
  } while( true );
}

// 0x00195a94  _ZN9QtPrivate11QSlotObjectIM11QingpingAppFvibENS_4ListIIibEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM11QingpingAppFvibENS_4ListIIibEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar3;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar3 = (uVar1 & 1) == 0;
    if (bVar3) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      param_2 = *(int *)(param_3 + ((int)uVar1 >> 1));
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + param_2);
    }
                    /* WARNING: Could not recover jumptable at 0x00195b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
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
      bVar2 = 1;
      goto LAB_00195ad4;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00195ad4;
    }
  }
  bVar2 = 0;
LAB_00195ad4:
  *param_5 = bVar2;
  return;
}

// 0x0019a264  QList<QString>::QList(QList<QString> const&)
int * QList<QString>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  piVar2 = (int *)*param_2;
  *param_1 = (int)piVar2;
  if (*piVar2 == 0) {
    QListData::detach(param_1,piVar2[1]);
    iVar4 = *param_1;
    puVar3 = (undefined4 *)(iVar4 + (*(int *)(iVar4 + 8) + 4) * 4);
    puVar6 = (undefined4 *)(iVar4 + (*(int *)(iVar4 + 0xc) + 4) * 4);
    puVar5 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4);
    if (puVar3 != puVar6) {
      do {
        if (puVar3 != (undefined4 *)0x0) {
          piVar2 = (int *)*puVar5;
          *puVar3 = piVar2;
          if (1 < *piVar2 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = *piVar2 + 1;
            DataMemoryBarrier(0xf);
          }
        }
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      } while (puVar6 != puVar3);
      return param_1;
    }
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x0019dc70  _ZN9QtPrivate11QSlotObjectIM14ThirdAppRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14ThirdAppRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0019dcd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0019dcb0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0019dcb0;
    }
  }
  bVar3 = 0;
LAB_0019dcb0:
  *param_5 = bVar3;
  return;
}
