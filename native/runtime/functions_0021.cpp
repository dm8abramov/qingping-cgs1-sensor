// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00210344  QList<cacheDataInfo>::~QList()
undefined4 * QList<cacheDataInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  if (*piVar4 == 0) {
LAB_00210394:
    iVar2 = piVar4[2];
    piVar3 = piVar4 + piVar4[3] + 4;
    while (piVar4 + iVar2 + 4 != piVar3) {
      piVar3 = piVar3 + -1;
      operator delete(*piVar3);
    }
    QListData::dispose(piVar4);
    return param_1;
  }
  if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)*param_1;
      goto LAB_00210394;
    }
  }
  return param_1;
}

// 0x002103d4  QList<airHistoryHourlyInfo>::operator+=(QList<airHistoryHourlyInfo> const&)
int * QList<airHistoryHourlyInfo>::operator+=(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  int local_1c;

  puVar11 = (uint *)*param_2;
  if (puVar11[3] != puVar11[2]) {
    puVar9 = (uint *)*param_1;
    if (puVar9 == *(uint **)(DAT_0021056c + 0x210400 + DAT_00210570)) {
      if (puVar11 != puVar9) {
        QList<airHistoryHourlyInfo>::QList(&local_1c);
        iVar7 = *param_1;
        *param_1 = local_1c;
        local_1c = iVar7;
        QList<airHistoryHourlyInfo>::~QList(&local_1c);
      }
    }
    else {
      if (*puVar9 < 2) {
        piVar2 = (int *)QListData::append();
      }
      else {
        piVar2 = (int *)QList<airHistoryHourlyInfo>::detach_helper_grow
                                  (param_1,0x7fffffff,puVar11[3] - puVar11[2]);
      }
      piVar10 = (int *)(*param_1 + (*(int *)(*param_1 + 0xc) + 4) * 4);
      if (piVar2 != piVar10) {
        piVar8 = (int *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
        do {
          puVar3 = (undefined4 *)operator new(0xc);
          piVar8 = piVar8 + 1;
          puVar6 = (undefined4 *)*piVar8;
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
          piVar5 = piVar2 + 1;
          *piVar2 = (int)puVar3;
          piVar2 = piVar5;
        } while (piVar10 != piVar5);
      }
    }
  }
  return param_1;
}

// 0x00210574  QList<airHistoryDailyInfo>::operator+=(QList<airHistoryDailyInfo> const&)
int * QList<airHistoryDailyInfo>::operator+=(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  int local_1c;

  puVar11 = (uint *)*param_2;
  if (puVar11[3] != puVar11[2]) {
    puVar9 = (uint *)*param_1;
    if (puVar9 == *(uint **)(DAT_00210714 + 0x2105a0 + DAT_00210718)) {
      if (puVar11 != puVar9) {
        QList<airHistoryDailyInfo>::QList(&local_1c);
        iVar7 = *param_1;
        *param_1 = local_1c;
        local_1c = iVar7;
        QList<airHistoryDailyInfo>::~QList(&local_1c);
      }
    }
    else {
      if (*puVar9 < 2) {
        piVar2 = (int *)QListData::append();
      }
      else {
        piVar2 = (int *)QList<airHistoryDailyInfo>::detach_helper_grow
                                  (param_1,0x7fffffff,puVar11[3] - puVar11[2]);
      }
      piVar10 = (int *)(*param_1 + (*(int *)(*param_1 + 0xc) + 4) * 4);
      if (piVar2 != piVar10) {
        piVar8 = (int *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
        do {
          puVar3 = (undefined4 *)operator new(0x10);
          piVar8 = piVar8 + 1;
          puVar6 = (undefined4 *)*piVar8;
          uVar12 = puVar6[1];
          uVar4 = puVar6[2];
          piVar5 = (int *)puVar6[3];
          *puVar3 = *puVar6;
          puVar3[1] = uVar12;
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
          piVar5 = piVar2 + 1;
          *piVar2 = (int)puVar3;
          piVar2 = piVar5;
        } while (piVar10 != piVar5);
      }
    }
  }
  return param_1;
}

// 0x0021071c  QSharedPointer<TableAirData>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<TableAirData>::deref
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

// 0x00210790  QSharedPointer<TableCacheData>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<TableCacheData>::deref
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

// 0x00210804  QSharedPointer<TableConfig>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<TableConfig>::deref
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

// 0x0021b878  QList<airHistoryDailyInfo>::clear()
void QList<airHistoryDailyInfo>::clear(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  piVar8 = (int *)*param_1;
  piVar7 = *(int **)(DAT_0021ba3c + 0x21b888 + DAT_0021ba40);
  *param_1 = piVar7;
  if (*piVar8 != 0) {
    if (*piVar8 == -1) goto LAB_0021b8cc;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0021b8cc;
  }
  iVar4 = piVar8[2];
  piVar2 = piVar8 + piVar8[3] + 4;
  while (piVar8 + iVar4 + 4 != piVar2) {
    piVar2 = piVar2 + -1;
    iVar6 = *piVar2;
    if (iVar6 != 0) {
      piVar3 = *(int **)(iVar6 + 0xc);
      if (*piVar3 == 0) {
LAB_0021ba14:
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
        if (iVar5 + -1 == 0) {
          piVar3 = *(int **)(iVar6 + 0xc);
          goto LAB_0021ba14;
        }
      }
      operator delete(iVar6);
    }
  }
  QListData::dispose(piVar8);
LAB_0021b8cc:
  if (*piVar7 != 0) {
    if (*piVar7 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  iVar4 = piVar7[2];
  piVar8 = piVar7 + piVar7[3] + 4;
  do {
    do {
      if (piVar7 + iVar4 + 4 == piVar8) {
        QListData::dispose(piVar7);
        return;
      }
      piVar8 = piVar8 + -1;
      iVar6 = *piVar8;
    } while (iVar6 == 0);
    piVar2 = *(int **)(iVar6 + 0xc);
    if (*piVar2 == 0) {
LAB_0021b984:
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
      if (iVar5 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0xc);
        goto LAB_0021b984;
      }
    }
    operator delete(iVar6);
  } while( true );
}

// 0x0021ba44  QList<airHistoryHourlyInfo>::clear()
void QList<airHistoryHourlyInfo>::clear(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  piVar8 = (int *)*param_1;
  piVar7 = *(int **)(DAT_0021bc08 + 0x21ba54 + DAT_0021bc0c);
  *param_1 = piVar7;
  if (*piVar8 != 0) {
    if (*piVar8 == -1) goto LAB_0021ba98;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0021ba98;
  }
  iVar4 = piVar8[2];
  piVar2 = piVar8 + piVar8[3] + 4;
  while (piVar8 + iVar4 + 4 != piVar2) {
    piVar2 = piVar2 + -1;
    iVar6 = *piVar2;
    if (iVar6 != 0) {
      piVar3 = *(int **)(iVar6 + 8);
      if (*piVar3 == 0) {
LAB_0021bbe0:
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
        if (iVar5 + -1 == 0) {
          piVar3 = *(int **)(iVar6 + 8);
          goto LAB_0021bbe0;
        }
      }
      operator delete(iVar6);
    }
  }
  QListData::dispose(piVar8);
LAB_0021ba98:
  if (*piVar7 != 0) {
    if (*piVar7 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  iVar4 = piVar7[2];
  piVar8 = piVar7 + piVar7[3] + 4;
  do {
    do {
      if (piVar7 + iVar4 + 4 == piVar8) {
        QListData::dispose(piVar7);
        return;
      }
      piVar8 = piVar8 + -1;
      iVar6 = *piVar8;
    } while (iVar6 == 0);
    piVar2 = *(int **)(iVar6 + 8);
    if (*piVar2 == 0) {
LAB_0021bb50:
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
      if (iVar5 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 8);
        goto LAB_0021bb50;
      }
    }
    operator delete(iVar6);
  } while( true );
}
