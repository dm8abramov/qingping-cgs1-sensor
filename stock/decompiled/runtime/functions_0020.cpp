// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00201b9c  _ZN9QtPrivate11QSlotObjectIM10WiFiRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10WiFiRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00201c00. Too many branches */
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
      goto LAB_00201bdc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00201bdc;
    }
  }
  bVar3 = 0;
LAB_00201bdc:
  *param_5 = bVar3;
  return;
}

// 0x00201fb4  _ZN9QtPrivate11QSlotObjectIM11WiFiManagerFv7QStringbN9WiFiError5ErrorEENS_4ListIIS2_bS4_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM11WiFiManagerFv7QStringbN9WiFiError5ErrorEENS_4ListIIS2_bS4_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  int *local_c;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    pcVar4 = *(code **)(param_2 + 8);
    bVar5 = (uVar1 & 1) == 0;
    if (bVar5) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar5) {
      param_2 = *(int *)(param_3 + ((int)uVar1 >> 1));
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar5) {
      pcVar4 = *(code **)(pcVar4 + param_2);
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
    (*pcVar4)(uVar1,&local_c,*(undefined1 *)param_4[2],*(undefined4 *)param_4[3]);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_c;
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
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
      bVar2 = 1;
      goto LAB_00202008;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00202008;
    }
  }
  bVar2 = 0;
LAB_00202008:
  *param_5 = bVar2;
  return;
}

// 0x00202924  QSharedPointer<WiFiData>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<WiFiData>::deref(int *param_1)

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

// 0x00202998  QSharedPointer<WiFiRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<WiFiRunner>::deref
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

// 0x00202a0c  QList<wifiInfo>::~QList()
undefined4 * QList<wifiInfo>::~QList(undefined4 *param_1)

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
LAB_00202a5c:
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
      piVar2 = (int *)puVar5[1];
      if (*piVar2 == 0) {
LAB_00202b1c:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)*puVar5;
        iVar3 = *piVar2;
        if (iVar3 == 0) goto LAB_00202b38;
LAB_00202ac0:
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
            goto LAB_00202b38;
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
            piVar2 = (int *)puVar5[1];
            goto LAB_00202b1c;
          }
        }
        piVar2 = (int *)*puVar5;
        iVar3 = *piVar2;
        if (iVar3 != 0) goto LAB_00202ac0;
LAB_00202b38:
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
      goto LAB_00202a5c;
    }
  }
  return param_1;
}

// 0x00202b58  QList<wifiInfo>::QList(QList<wifiInfo> const&)
int * QList<wifiInfo>::QList(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;

  piVar6 = (int *)*param_2;
  *param_1 = (int)piVar6;
  if (*piVar6 == 0) {
    QListData::detach(param_1,piVar6[1]);
    iVar7 = *param_1;
    piVar6 = (int *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
    piVar10 = (int *)(iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4);
    if (piVar6 != piVar10) {
      puVar9 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar4 = (undefined4 *)operator new(0x10);
        puVar9 = puVar9 + 1;
        puVar8 = (undefined4 *)*puVar9;
        piVar5 = (int *)*puVar8;
        *puVar4 = piVar5;
        if (1 < *piVar5 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar3 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar3);
          *piVar5 = *piVar5 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar5 = (int *)puVar8[1];
        puVar4[1] = piVar5;
        if (1 < *piVar5 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar3 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar3);
          *piVar5 = *piVar5 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar1 = *(undefined1 *)(puVar8 + 3);
        uVar2 = *(undefined1 *)((int)puVar8 + 0xd);
        puVar4[2] = puVar8[2];
        *(undefined1 *)(puVar4 + 3) = uVar1;
        *(undefined1 *)((int)puVar4 + 0xd) = uVar2;
        piVar5 = piVar6 + 1;
        *piVar6 = (int)puVar4;
        piVar6 = piVar5;
      } while (piVar10 != piVar5);
      return param_1;
    }
  }
  else if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x00202d34  _ZN9QtPrivate11QSlotObjectIM11WiFiManagerFv5QListI8wifiInfoEENS_4ListIIS4_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM11WiFiManagerFv5QListI8wifiInfoEENS_4ListIIS4_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int *piVar8;
  bool bVar9;
  int *local_1c [2];

  if (param_1 == 1) {
    uVar5 = *(uint *)(param_2 + 0xc);
    pcVar7 = *(code **)(param_2 + 8);
    bVar9 = (uVar5 & 1) == 0;
    if (bVar9) {
      uVar5 = param_3 + ((int)uVar5 >> 1);
    }
    iVar3 = (int)uVar5 >> 1;
    if (!bVar9) {
      uVar5 = param_3 + iVar3;
      pcVar7 = *(code **)(pcVar7 + *(int *)(param_3 + iVar3));
    }
    QList<wifiInfo>::QList(local_1c,param_4[1]);
    (*pcVar7)(uVar5,local_1c);
    if (*local_1c[0] != 0) {
      if (*local_1c[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_1c[0];
        bVar9 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar9);
      *local_1c[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    iVar3 = local_1c[0][2];
    piVar8 = local_1c[0] + local_1c[0][3] + 4;
    do {
      do {
        if (local_1c[0] + iVar3 + 4 == piVar8) {
          QListData::dispose(local_1c[0]);
          return;
        }
        piVar8 = piVar8 + -1;
        puVar6 = (undefined4 *)*piVar8;
      } while (puVar6 == (undefined4 *)0x0);
      piVar1 = (int *)puVar6[1];
      if (*piVar1 == 0) {
LAB_00202ed0:
        QArrayData::deallocate(piVar1,2,4);
        piVar1 = (int *)*puVar6;
        iVar4 = *piVar1;
        if (iVar4 == 0) goto LAB_00202eec;
LAB_00202e74:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar1;
            bVar9 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar9);
          *piVar1 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar1 = (int *)*puVar6;
            goto LAB_00202eec;
          }
        }
      }
      else {
        if (*piVar1 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar1;
            bVar9 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar9);
          *piVar1 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar1 = (int *)puVar6[1];
            goto LAB_00202ed0;
          }
        }
        piVar1 = (int *)*puVar6;
        iVar4 = *piVar1;
        if (iVar4 != 0) goto LAB_00202e74;
LAB_00202eec:
        QArrayData::deallocate(piVar1,2,4);
      }
      operator delete(puVar6);
    } while( true );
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
      goto LAB_00202d88;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00202d88;
    }
  }
  bVar2 = 0;
LAB_00202d88:
  *param_5 = bVar2;
  return;
}

// 0x0020b48c  QMap<QString, apInfo>::keys() const
int * QMap<QString, apInfo>::keys(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;

  puVar4 = *(uint **)(DAT_0020b630 + 0x20b49c + DAT_0020b634);
  *param_1 = (int)puVar4;
  iVar5 = *param_2;
  if (*(int *)(iVar5 + 4) <= (int)puVar4[1]) goto LAB_0020b4c0;
  if (*puVar4 < 2) {
    QListData::realloc();
  }
  else {
    puVar4 = puVar4 + puVar4[2] + 4;
    piVar2 = (int *)QListData::detach();
    iVar7 = *param_1;
    iVar5 = *(int *)(iVar7 + 0xc);
    for (puVar6 = (undefined4 *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
        puVar6 != (undefined4 *)(iVar7 + (iVar5 + 4) * 4); puVar6 = puVar6 + 1) {
      if (puVar6 != (undefined4 *)0x0) {
        piVar3 = (int *)*puVar4;
        *puVar6 = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
      }
      puVar4 = puVar4 + 1;
    }
    if (*piVar2 == 0) {
LAB_0020b5dc:
      iVar5 = piVar2[2];
      piVar3 = piVar2 + piVar2[3] + 4;
      while (piVar2 + iVar5 + 4 != piVar3) {
        piVar3 = piVar3 + -1;
        QString::~QString(piVar3);
      }
      QListData::dispose(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0020b5dc;
    }
  }
  iVar5 = *param_2;
LAB_0020b4c0:
  if (*(int *)(iVar5 + 0xc) == 0) {
    iVar7 = iVar5 + 8;
  }
  else {
    iVar7 = *(int *)(iVar5 + 0x14);
  }
  while (iVar7 != iVar5 + 8) {
    QList<QString>::append(param_1,iVar7 + 0xc);
    iVar7 = QMapNodeBase::nextNode(iVar7);
    iVar5 = *param_2;
  }
  return param_1;
}

// 0x0020b638  QList<apInfo>::~QList()
undefined4 * QList<apInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  if (*piVar5 == 0) {
LAB_0020b688:
    iVar2 = piVar5[2];
    piVar4 = piVar5 + piVar5[3] + 4;
    while (piVar5 + iVar2 + 4 != piVar4) {
      piVar4 = piVar4 + -1;
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0x10);
        QString::~QString(iVar3 + 8);
        QString::~QString(iVar3 + 4);
        QString::~QString(iVar3);
        operator delete(iVar3);
      }
    }
    QListData::dispose(piVar5);
    return param_1;
  }
  if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar5 = (int *)*param_1;
      goto LAB_0020b688;
    }
  }
  return param_1;
}

// 0x0020b6f4  QMapData<QString, apInfo>::findNode(QString const&) const
int QMapData<QString, apInfo>::findNode(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  do {
    iVar1 = operator<(iVar2 + 0xc,param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    }
    else {
      iVar1 = *(int *)(iVar2 + 8);
    }
    iVar2 = iVar1;
  } while (iVar1 != 0);
  if ((iVar3 == 0) || (iVar2 = operator<(param_2,iVar3 + 0xc), iVar2 != 0)) {
    return 0;
  }
  return iVar3;
}

// 0x0020b764  QMapData<QString, netInfo>::findNode(QString const&) const
int QMapData<QString, netInfo>::findNode(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  do {
    iVar1 = operator<(iVar2 + 0xc,param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    }
    else {
      iVar1 = *(int *)(iVar2 + 8);
    }
    iVar2 = iVar1;
  } while (iVar1 != 0);
  if ((iVar3 == 0) || (iVar2 = operator<(param_2,iVar3 + 0xc), iVar2 != 0)) {
    return 0;
  }
  return iVar3;
}

// 0x0020b7d4  QList<wifiInfo>::node_copy(QList<wifiInfo>::Node*, QList<wifiInfo>::Node*, QList<wifiInfo>::Node*)
void QList<wifiInfo>::node_copy
               (undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  if (param_2 == param_3) {
    return;
  }
  puVar7 = (undefined4 *)(param_4 + -4);
  do {
    puVar4 = (undefined4 *)operator new(0x10);
    puVar7 = puVar7 + 1;
    puVar6 = (undefined4 *)*puVar7;
    piVar5 = (int *)*puVar6;
    *puVar4 = piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar5 = (int *)puVar6[1];
    puVar4[1] = piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar1 = *(undefined1 *)(puVar6 + 3);
    uVar2 = *(undefined1 *)((int)puVar6 + 0xd);
    puVar4[2] = puVar6[2];
    *(undefined1 *)(puVar4 + 3) = uVar1;
    *(undefined1 *)((int)puVar4 + 0xd) = uVar2;
    piVar5 = param_2 + 1;
    *param_2 = (int)puVar4;
    param_2 = piVar5;
  } while (param_3 != piVar5);
  return;
}

// 0x0020b8cc  QList<wifiInfo>::detach_helper_grow(int, int)
int QList<wifiInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int local_2c [2];

  iVar12 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar4 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar13 = *param_1;
  iVar9 = local_2c[0] * 4;
  piVar11 = (int *)(iVar13 + (*(int *)(iVar13 + 8) + 4) * 4);
  piVar7 = piVar11 + local_2c[0];
  if (piVar7 != piVar11) {
    puVar10 = (undefined4 *)(iVar12 + -4);
    do {
      puVar5 = (undefined4 *)operator new(0x10);
      puVar10 = puVar10 + 1;
      puVar8 = (undefined4 *)*puVar10;
      piVar6 = (int *)*puVar8;
      *puVar5 = piVar6;
      if (1 < *piVar6 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar3 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar3);
        *piVar6 = *piVar6 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar6 = (int *)puVar8[1];
      puVar5[1] = piVar6;
      if (1 < *piVar6 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar3 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar3);
        *piVar6 = *piVar6 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar1 = *(undefined1 *)(puVar8 + 3);
      uVar2 = *(undefined1 *)((int)puVar8 + 0xd);
      puVar5[2] = puVar8[2];
      *(undefined1 *)(puVar5 + 3) = uVar1;
      *(undefined1 *)((int)puVar5 + 0xd) = uVar2;
      piVar6 = piVar11 + 1;
      *piVar11 = (int)puVar5;
      piVar11 = piVar6;
    } while (piVar7 != piVar6);
    iVar13 = *param_1;
    iVar9 = local_2c[0] << 2;
    piVar7 = (int *)(iVar13 + (*(int *)(iVar13 + 8) + 4) * 4);
  }
  QList<wifiInfo>::node_copy
            (param_1,piVar7 + local_2c[0] + param_3,iVar13 + (*(int *)(iVar13 + 0xc) + 4) * 4,
             iVar12 + iVar9);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_0020ba34;
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *piVar4;
      bVar3 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar3);
    *piVar4 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 + -1 != 0) goto LAB_0020ba34;
  }
  iVar9 = piVar4[2];
  piVar11 = piVar4 + piVar4[3] + 4;
  while (piVar4 + iVar9 + 4 != piVar11) {
    piVar11 = piVar11 + -1;
    iVar12 = *piVar11;
    if (iVar12 != 0) {
      QString::~QString(iVar12 + 4);
      QString::~QString(iVar12);
      operator delete(iVar12);
    }
  }
  QListData::dispose(piVar4);
LAB_0020ba34:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x0020bb7c  QList<wifiInfo>::append(wifiInfo const&)
void QList<wifiInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;

  if (*(uint *)*param_1 < 2) {
    piVar4 = (int *)QListData::append();
    puVar5 = (undefined4 *)operator new(0x10);
    piVar6 = (int *)*param_2;
    *puVar5 = piVar6;
    if (1 < *piVar6 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar3);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar6 = (int *)param_2[1];
    puVar5[1] = piVar6;
    if (*piVar6 + 1U < 2) goto LAB_0020bc18;
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = *piVar6 + 1;
  }
  else {
    piVar4 = (int *)QList<wifiInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar5 = (undefined4 *)operator new(0x10);
    piVar6 = (int *)*param_2;
    *puVar5 = piVar6;
    if (1 < *piVar6 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar3);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar6 = (int *)param_2[1];
    puVar5[1] = piVar6;
    if (*piVar6 + 1U < 2) goto LAB_0020bc18;
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = *piVar6 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_0020bc18:
  uVar1 = *(undefined1 *)(param_2 + 3);
  uVar2 = *(undefined1 *)((int)param_2 + 0xd);
  puVar5[2] = param_2[2];
  *(undefined1 *)(puVar5 + 3) = uVar1;
  *(undefined1 *)((int)puVar5 + 0xd) = uVar2;
  *piVar4 = (int)puVar5;
  return;
}

// 0x0020bcf0  QList<apInfo>::node_copy(QList<apInfo>::Node*, QList<apInfo>::Node*, QList<apInfo>::Node*)
void QList<apInfo>::node_copy
               (undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (param_2 == param_3) {
    return;
  }
  puVar5 = (undefined4 *)(param_4 + -4);
  do {
    puVar2 = (undefined4 *)operator new(0x14);
    puVar5 = puVar5 + 1;
    puVar4 = (undefined4 *)*puVar5;
    piVar3 = (int *)*puVar4;
    *puVar2 = piVar3;
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)puVar4[1];
    puVar2[1] = piVar3;
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)puVar4[2];
    puVar2[2] = piVar3;
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)puVar4[4];
    puVar2[3] = puVar4[3];
    puVar2[4] = piVar3;
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = param_2 + 1;
    *param_2 = (int)puVar2;
    param_2 = piVar3;
  } while (param_3 != piVar3);
  return;
}

// 0x0020be38  QList<apInfo>::detach_helper(int)
void QList<apInfo>::detach_helper(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + 8);
  piVar2 = (int *)QListData::detach();
  iVar6 = *param_1;
  QList<apInfo>::node_copy
            (param_1,iVar6 + (*(int *)(iVar6 + 8) + 4) * 4,iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4,
             iVar3 + (iVar4 + 4) * 4);
  if (*piVar2 != 0) {
    if (*piVar2 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return;
    }
  }
  iVar3 = piVar2[2];
  piVar5 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar3 + 4 != piVar5) {
    piVar5 = piVar5 + -1;
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      QString::~QString(iVar4 + 0x10);
      QString::~QString(iVar4 + 8);
      QString::~QString(iVar4 + 4);
      QString::~QString(iVar4);
      operator delete(iVar4);
    }
  }
  QListData::dispose(piVar2);
  return;
}

// 0x0020bf3c  QList<apInfo>::detach_helper_grow(int, int)
int QList<apInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_1c;

  iVar4 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_1c = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,&local_1c);
  iVar3 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  QList<apInfo>::node_copy(param_1,iVar3,iVar3 + local_1c * 4,iVar4);
  iVar3 = *param_1;
  QList<apInfo>::node_copy
            (param_1,iVar3 + (*(int *)(iVar3 + 8) + 4) * 4 + (param_3 + local_1c) * 4,
             iVar3 + (*(int *)(iVar3 + 0xc) + 4) * 4,iVar4 + local_1c * 4);
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0020c000;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0020c000;
  }
  iVar3 = piVar2[2];
  piVar5 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar3 + 4 != piVar5) {
    piVar5 = piVar5 + -1;
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      QString::~QString(iVar4 + 0x10);
      QString::~QString(iVar4 + 8);
      QString::~QString(iVar4 + 4);
      QString::~QString(iVar4);
      operator delete(iVar4);
    }
  }
  QListData::dispose(piVar2);
LAB_0020c000:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_1c * 4;
}

// 0x0020c118  QList<apInfo>::append(apInfo const&)
void QList<apInfo>::append
               (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined4 *)operator new(0x14);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[1];
    puVar3[1] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    puVar3[2] = param_2[2];
    QtPrivate::RefCount::ref();
    piVar4 = (int *)param_2[4];
    puVar3[3] = param_2[3];
    puVar3[4] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    *piVar2 = (int)puVar3;
    return;
  }
  piVar2 = (int *)QList<apInfo>::detach_helper_grow
                            (param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
  puVar3 = (undefined4 *)operator new(0x14);
  piVar4 = (int *)*param_2;
  *puVar3 = piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_2[1];
  puVar3[1] = piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_2[2];
  puVar3[2] = piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_2[4];
  puVar3[3] = param_2[3];
  puVar3[4] = piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  *piVar2 = (int)puVar3;
  return;
}
