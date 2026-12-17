// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00230174  QList<HttpRequest::RequestData>::~QList()
undefined4 * QList<HttpRequest::RequestData>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_002301c4:
    iVar3 = piVar7[2];
    piVar6 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar3 + 4 == piVar6) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar6 = piVar6 + -1;
        iVar5 = *piVar6;
      } while (iVar5 == 0);
      piVar4 = *(int **)(iVar5 + 8);
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if ((iVar2 + -1 == 0) && (*(int *)(iVar5 + 8) != 0)) {
          operator delete();
        }
      }
      piVar4 = *(int **)(iVar5 + 4);
      if (*piVar4 == 0) {
LAB_0023028c:
        QArrayData::deallocate(piVar4,1,4);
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
          piVar4 = *(int **)(iVar5 + 4);
          goto LAB_0023028c;
        }
      }
      QUrl::~QUrl(iVar5);
      operator delete(iVar5);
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
      goto LAB_002301c4;
    }
  }
  return param_1;
}

// 0x002302ac  QList<HttpRequest::RequestData>::detach_helper_grow(int, int)
int QList<HttpRequest::RequestData>::detach_helper_grow
              (int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int local_2c [2];

  iVar5 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar6 = *param_1;
  iVar3 = local_2c[0] * 4;
  piVar9 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
  piVar8 = piVar9 + local_2c[0];
  if (piVar8 != piVar9) {
    piVar7 = (int *)(iVar5 + -4);
    do {
      iVar3 = operator new(0x10);
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
      QUrl::QUrl(iVar3,iVar6);
      piVar4 = *(int **)(iVar6 + 4);
      *(int **)(iVar3 + 4) = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = *(int **)(iVar6 + 8);
      *(undefined8 *)(iVar3 + 8) = *(undefined8 *)(iVar6 + 8);
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = piVar9 + 1;
      *piVar9 = iVar3;
      piVar9 = piVar4;
    } while (piVar8 != piVar4);
    iVar6 = *param_1;
    iVar3 = local_2c[0] << 2;
    piVar8 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
  }
  piVar9 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
  if (piVar8 + local_2c[0] + param_3 != piVar9) {
    piVar7 = (int *)(iVar5 + iVar3 + -4);
    piVar8 = piVar8 + local_2c[0] + param_3;
    do {
      iVar3 = operator new(0x10);
      piVar7 = piVar7 + 1;
      iVar5 = *piVar7;
      QUrl::QUrl(iVar3,iVar5);
      piVar4 = *(int **)(iVar5 + 4);
      *(int **)(iVar3 + 4) = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = *(int **)(iVar5 + 8);
      *(undefined8 *)(iVar3 + 8) = *(undefined8 *)(iVar5 + 8);
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = piVar8 + 1;
      *piVar8 = iVar3;
      piVar8 = piVar4;
    } while (piVar9 != piVar4);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002304b4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002304b4;
  }
  iVar3 = piVar2[2];
  piVar9 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar3 + 4 != piVar9) {
    piVar9 = piVar9 + -1;
    iVar5 = *piVar9;
    if (iVar5 != 0) {
      piVar8 = *(int **)(iVar5 + 8);
      if (piVar8 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if ((iVar6 + -1 == 0) && (*(int *)(iVar5 + 8) != 0)) {
          operator delete();
        }
      }
      piVar8 = *(int **)(iVar5 + 4);
      if (*piVar8 == 0) {
LAB_0023059c:
        QArrayData::deallocate(piVar8,1,4);
      }
      else if (*piVar8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) {
          piVar8 = *(int **)(iVar5 + 4);
          goto LAB_0023059c;
        }
      }
      QUrl::~QUrl(iVar5);
      operator delete(iVar5);
    }
  }
  QListData::dispose(piVar2);
LAB_002304b4:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x00230764  QList<HttpRequest::RequestData>::append(HttpRequest::RequestData const&)
void QList<HttpRequest::RequestData>::append
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    iVar3 = operator new(0x10);
    QUrl::QUrl(iVar3,param_2);
    piVar4 = *(int **)(param_2 + 4);
    *(int **)(iVar3 + 4) = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = *(int **)(param_2 + 8);
    *(undefined8 *)(iVar3 + 8) = *(undefined8 *)(param_2 + 8);
    if (piVar4 == (int *)0x0) goto LAB_00230810;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    piVar2 = (int *)QList<HttpRequest::RequestData>::detach_helper_grow
                              (param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
    iVar3 = operator new(0x10);
    QUrl::QUrl(iVar3,param_2);
    piVar4 = *(int **)(param_2 + 4);
    *(int **)(iVar3 + 4) = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = *(int **)(param_2 + 8);
    *(undefined8 *)(iVar3 + 8) = *(undefined8 *)(param_2 + 8);
    if (piVar4 == (int *)0x0) goto LAB_00230810;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_00230810:
  *piVar2 = iVar3;
  return;
}

// 0x00232260  QSharedPointer<HttpRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<HttpRunner>::deref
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

// 0x002322d4  QSharedPointer<HttpRequest>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<HttpRequest>::deref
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

// 0x00232348  QSharedPointer<HttpDownload>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<HttpDownload>::deref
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
