// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002232e0  QList<cacheDataInfo>::clear()
void QList<cacheDataInfo>::clear(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  piVar4 = *(int **)(DAT_002233e4 + 0x2232f4 + DAT_002233e8);
  *param_1 = piVar4;
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_00223334;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00223334;
  }
  iVar2 = piVar5[2];
  piVar3 = piVar5 + piVar5[3] + 4;
  while (piVar5 + iVar2 + 4 != piVar3) {
    piVar3 = piVar3 + -1;
    operator delete(*piVar3);
  }
  QListData::dispose(piVar5);
LAB_00223334:
  if (*piVar4 != 0) {
    if (*piVar4 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  iVar2 = piVar4[2];
  piVar5 = piVar4 + piVar4[3] + 4;
  while (piVar4 + iVar2 + 4 != piVar5) {
    piVar5 = piVar5 + -1;
    operator delete(*piVar5);
  }
  QListData::dispose(piVar4);
  return;
}

// 0x002233ec  QList<cacheDataInfo>::detach_helper_grow(int, int)
int QList<cacheDataInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_2c [2];

  iVar9 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar4 = *param_1;
  iVar5 = local_2c[0] * 4;
  puVar11 = (undefined4 *)(iVar4 + (*(int *)(iVar4 + 8) + 4) * 4);
  puVar10 = puVar11 + local_2c[0];
  if (puVar10 != puVar11) {
    puVar8 = (undefined4 *)(iVar9 + -4);
    do {
      pvVar3 = (void *)operator new(0x4c);
      puVar8 = puVar8 + 1;
      pvVar3 = memcpy(pvVar3,(void *)*puVar8,0x4c);
      puVar6 = puVar11 + 1;
      *puVar11 = pvVar3;
      puVar11 = puVar6;
    } while (puVar10 != puVar6);
    iVar4 = *param_1;
    iVar5 = local_2c[0] << 2;
    puVar10 = (undefined4 *)(iVar4 + (*(int *)(iVar4 + 8) + 4) * 4);
  }
  puVar11 = (undefined4 *)(iVar4 + (*(int *)(iVar4 + 0xc) + 4) * 4);
  if (puVar10 + local_2c[0] + param_3 != puVar11) {
    puVar8 = (undefined4 *)(iVar9 + iVar5 + -4);
    puVar10 = puVar10 + local_2c[0] + param_3;
    do {
      pvVar3 = (void *)operator new(0x4c);
      puVar8 = puVar8 + 1;
      pvVar3 = memcpy(pvVar3,(void *)*puVar8,0x4c);
      puVar6 = puVar10 + 1;
      *puVar10 = pvVar3;
      puVar10 = puVar6;
    } while (puVar11 != puVar6);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00223504;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00223504;
  }
  iVar5 = piVar2[2];
  piVar7 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar5 + 4 != piVar7) {
    piVar7 = piVar7 + -1;
    operator delete(*piVar7);
  }
  QListData::dispose(piVar2);
LAB_00223504:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x00223620  QList<cacheDataInfo>::append(cacheDataInfo const&)
void QList<cacheDataInfo>::append(undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
    pvVar2 = (void *)operator new(0x4c);
  }
  else {
    puVar1 = (undefined4 *)QList<cacheDataInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    pvVar2 = (void *)operator new(0x4c);
  }
  pvVar2 = memcpy(pvVar2,param_2,0x4c);
  *puVar1 = pvVar2;
  return;
}

// 0x0022674c  QSharedPointer<GoogleRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<GoogleRunner>::deref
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

// 0x002267c0  QSharedPointer<QUdpSocket>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QUdpSocket>::deref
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

// 0x00226bdc  _ZN9QtPrivate11QSlotObjectIM12GoogleRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM12GoogleRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00226c4c. Too many branches */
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
      goto LAB_00226c1c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00226c1c;
    }
  }
  bVar3 = 0;
LAB_00226c1c:
  *param_5 = bVar3;
  return;
}

// 0x00227aac  QSharedPointer<RunnerBaseClass>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<RunnerBaseClass>::deref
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

// 0x00229234  _ZN9QtPrivate11QSlotObjectIM12HttpDownloadFvP13QNetworkReplyENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM12HttpDownloadFvP13QNetworkReplyENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x002292a4. Too many branches */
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
      goto LAB_00229274;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00229274;
    }
  }
  bVar3 = 0;
LAB_00229274:
  *param_5 = bVar3;
  return;
}

// 0x002292d4  _ZN9QtPrivate11QSlotObjectIM12HttpDownloadFvP13QNetworkReplyRK5QListI9QSslErrorEENS_4ListIIS3_S8_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM12HttpDownloadFvP13QNetworkReplyRK5QListI9QSslErrorEENS_4ListIIS3_S8_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00229340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1],param_4[2]);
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
      goto LAB_00229314;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00229314;
    }
  }
  bVar3 = 0;
LAB_00229314:
  *param_5 = bVar3;
  return;
}

// 0x00229564  QList<HttpDownload::RequestData>::~QList()
undefined4 * QList<HttpDownload::RequestData>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_002295b4:
    iVar4 = piVar7[2];
    piVar6 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar6) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar6 = piVar6 + -1;
        piVar5 = (int *)*piVar6;
      } while (piVar5 == (int *)0x0);
      piVar2 = (int *)piVar5[3];
      if (*piVar2 == 0) {
LAB_0022967c:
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
          piVar2 = (int *)piVar5[3];
          goto LAB_0022967c;
        }
      }
      QUrl::~QUrl(piVar5 + 2);
      piVar2 = (int *)*piVar5;
      if (piVar2 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if ((iVar3 + -1 == 0) && (*piVar5 != 0)) {
          operator delete();
        }
      }
      operator delete(piVar5);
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
      goto LAB_002295b4;
    }
  }
  return param_1;
}

// 0x0022969c  QSharedPointer<QNetworkAccessManager>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QNetworkAccessManager>::deref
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

// 0x00229710  QList<HttpDownload::RequestData>::detach_helper_grow(int, int)
int QList<HttpDownload::RequestData>::detach_helper_grow
              (int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int local_2c [2];

  iVar5 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar6 = *param_1;
  iVar8 = local_2c[0] * 4;
  piVar12 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
  piVar11 = piVar12 + local_2c[0];
  if (piVar11 != piVar12) {
    puVar10 = (undefined4 *)(iVar5 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0x10);
      puVar10 = puVar10 + 1;
      puVar9 = (undefined4 *)*puVar10;
      piVar7 = (int *)*puVar9;
      uVar4 = puVar9[1];
      *puVar3 = piVar7;
      puVar3[1] = uVar4;
      if (piVar7 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      QUrl::QUrl(puVar3 + 2,puVar9 + 2);
      piVar7 = (int *)puVar9[3];
      puVar3[3] = piVar7;
      if (1 < *piVar7 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar7 = piVar12 + 1;
      *piVar12 = (int)puVar3;
      piVar12 = piVar7;
    } while (piVar11 != piVar7);
    iVar6 = *param_1;
    iVar8 = local_2c[0] << 2;
    piVar11 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
  }
  piVar12 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
  if (piVar11 + local_2c[0] + param_3 != piVar12) {
    puVar10 = (undefined4 *)(iVar5 + iVar8 + -4);
    piVar11 = piVar11 + local_2c[0] + param_3;
    do {
      puVar3 = (undefined4 *)operator new(0x10);
      puVar10 = puVar10 + 1;
      puVar9 = (undefined4 *)*puVar10;
      piVar7 = (int *)*puVar9;
      uVar4 = puVar9[1];
      *puVar3 = piVar7;
      puVar3[1] = uVar4;
      if (piVar7 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      QUrl::QUrl(puVar3 + 2,puVar9 + 2);
      piVar7 = (int *)puVar9[3];
      puVar3[3] = piVar7;
      if (1 < *piVar7 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar7 = piVar11 + 1;
      *piVar11 = (int)puVar3;
      piVar11 = piVar7;
    } while (piVar12 != piVar7);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00229918;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_00229918;
  }
  iVar8 = piVar2[2];
  piVar12 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar8 + 4 != piVar12) {
    piVar12 = piVar12 + -1;
    piVar11 = (int *)*piVar12;
    if (piVar11 != (int *)0x0) {
      piVar7 = (int *)piVar11[3];
      if (*piVar7 == 0) {
LAB_00229a00:
        QArrayData::deallocate(piVar7,2,4);
      }
      else if (*piVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          piVar7 = (int *)piVar11[3];
          goto LAB_00229a00;
        }
      }
      QUrl::~QUrl(piVar11 + 2);
      piVar7 = (int *)*piVar11;
      if (piVar7 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if ((iVar5 + -1 == 0) && (*piVar11 != 0)) {
          operator delete();
        }
      }
      operator delete(piVar11);
    }
  }
  QListData::dispose(piVar2);
LAB_00229918:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x00229bd8  QList<HttpDownload::RequestData>::append(HttpDownload::RequestData const&)
void QList<HttpDownload::RequestData>::append
               (undefined4 *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined8 *puVar3;
  int *piVar4;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined8 *)operator new(0x10);
    piVar4 = *(int **)param_2;
    *puVar3 = *param_2;
    if (piVar4 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    QUrl::QUrl(puVar3 + 1,param_2 + 1);
    piVar4 = *(int **)((int)param_2 + 0xc);
    *(int **)((int)puVar3 + 0xc) = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_00229c80;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    piVar2 = (int *)QList<HttpDownload::RequestData>::detach_helper_grow
                              (param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
    puVar3 = (undefined8 *)operator new(0x10);
    piVar4 = *(int **)param_2;
    *puVar3 = *param_2;
    if (piVar4 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    QUrl::QUrl(puVar3 + 1,param_2 + 1);
    piVar4 = *(int **)((int)param_2 + 0xc);
    *(int **)((int)puVar3 + 0xc) = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_00229c80;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_00229c80:
  *piVar2 = (int)puVar3;
  return;
}

// 0x00229d84  QList<QSslError>::QList(QList<QSslError> const&)
int * QList<QSslError>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = (int *)*param_2;
  *param_1 = (int)piVar3;
  if (*piVar3 == 0) {
    QListData::detach(param_1,piVar3[1]);
    iVar2 = *param_1;
    iVar5 = iVar2 + (*(int *)(iVar2 + 8) + 4) * 4;
    iVar2 = iVar2 + (*(int *)(iVar2 + 0xc) + 4) * 4;
    iVar4 = *param_2 + (*(int *)(*param_2 + 8) + 4) * 4;
    if (iVar5 != iVar2) {
      do {
        if (iVar5 != 0) {
          QSslError::QSslError(iVar5,iVar4);
        }
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + 4;
      } while (iVar2 != iVar5);
      return param_1;
    }
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x00229ed4  QList<HttpDownload::RequestData>::detach_helper(int)
void QList<HttpDownload::RequestData>::detach_helper(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;

  iVar9 = *param_1;
  iVar5 = *(int *)(iVar9 + 8);
  piVar2 = (int *)QListData::detach();
  iVar6 = *param_1;
  piVar12 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
  piVar11 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
  if (piVar12 != piVar11) {
    puVar10 = (undefined4 *)(iVar9 + (iVar5 + 4) * 4 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0x10);
      puVar10 = puVar10 + 1;
      puVar8 = (undefined4 *)*puVar10;
      piVar7 = (int *)*puVar8;
      uVar4 = puVar8[1];
      *puVar3 = piVar7;
      puVar3[1] = uVar4;
      if (piVar7 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      QUrl::QUrl(puVar3 + 2,puVar8 + 2);
      piVar7 = (int *)puVar8[3];
      puVar3[3] = piVar7;
      if (1 < *piVar7 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar7 = piVar12 + 1;
      *piVar12 = (int)puVar3;
      piVar12 = piVar7;
    } while (piVar11 != piVar7);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  iVar5 = piVar2[2];
  piVar12 = piVar2 + piVar2[3] + 4;
  do {
    do {
      if (piVar2 + iVar5 + 4 == piVar12) {
        QListData::dispose(piVar2);
        return;
      }
      piVar12 = piVar12 + -1;
      piVar11 = (int *)*piVar12;
    } while (piVar11 == (int *)0x0);
    piVar7 = (int *)piVar11[3];
    if (*piVar7 == 0) {
LAB_0022a0b0:
      QArrayData::deallocate(piVar7,2,4);
    }
    else if (*piVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar7 = (int *)piVar11[3];
        goto LAB_0022a0b0;
      }
    }
    QUrl::~QUrl(piVar11 + 2);
    piVar7 = (int *)*piVar11;
    if (piVar7 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar6 + -1 == 0) && (*piVar11 != 0)) {
        operator delete();
      }
    }
    operator delete(piVar11);
  } while( true );
}

// 0x0022c238  _ZN9QtPrivate11QSlotObjectIM15RunnerBaseClassFv7QString8QVariantENS_4ListIIS2_S3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM15RunnerBaseClassFv7QString8QVariantENS_4ListIIS2_S3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  int *local_2c;
  undefined1 auStack_28 [20];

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
    local_2c = *(int **)param_4[1];
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar5);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    QVariant::QVariant(auStack_28,param_4[2]);
    (*pcVar4)(uVar3,&local_2c,auStack_28);
    QVariant::~QVariant(auStack_28);
    if (*local_2c != 0) {
      if (*local_2c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar5 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar5);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_2c,2,4);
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
      bVar1 = 1;
      goto LAB_0022c28c;
    }
    if (*param_4 == 0) {
      bVar1 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0022c28c;
    }
  }
  bVar1 = 0;
LAB_0022c28c:
  *param_5 = bVar1;
  return;
}
