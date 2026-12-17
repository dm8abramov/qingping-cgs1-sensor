// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001f2184  _ZN9QtPrivate18QFunctorSlotObjectIZN7WiFiAPI19syncCheckWifiStatusE7QStringEUlvE_Li0ENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate18QFunctorSlotObjectIZN7WiFiAPI19syncCheckWifiStatusE7QStringEUlvE_Li0ENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (param_1 == 0) {
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (param_1 != 1) {
    return;
  }
  puVar4 = *(undefined4 **)(param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  **(int **)(param_2 + 8) = **(int **)(param_2 + 8) + 1;
  uVar2 = WiFiAPI::getConnectionState(uVar2);
  iVar3 = DAT_001f2500;
  *puVar4 = uVar2;
  local_2c = *(int **)(iVar3 + 0x1f21cc);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001f2504 + 0x1f223c,10);
  LOG::LOG(&local_28,&local_2c,&local_30);
  local_38 = (int *)QString::fromAscii_helper(DAT_001f2508 + 0x1f2240,0x1b);
  QString::arg
            (&local_34,&local_38,**(int **)(param_2 + 0xc),**(int **)(param_2 + 0xc) >> 0x1f,0,10,
             0x20);
  LOG::debug(&local_28,&local_34);
  if (*local_34 == 0) {
LAB_001f24a8:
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
    if (iVar3 + -1 == 0) goto LAB_001f24a8;
  }
  if (*local_38 == 0) {
LAB_001f2498:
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
    if (iVar3 + -1 == 0) goto LAB_001f2498;
  }
  if (*local_24 == 0) {
LAB_001f2488:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001f2488;
  }
  if (*local_28 == 0) {
LAB_001f2478:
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
    if (iVar3 + -1 == 0) goto LAB_001f2478;
  }
  if (*local_30 == 0) {
LAB_001f2468:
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
    if (iVar3 + -1 == 0) goto LAB_001f2468;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001f2408;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001f2408;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001f2408:
  if ((**(int **)(param_2 + 0xc) == 4) || (0xf < **(int **)(param_2 + 8))) {
    QTimer::stop(*(undefined4 *)(param_2 + 0x14));
    QEventLoop::quit(*(undefined4 *)(param_2 + 0x18));
  }
  return;
}

// 0x001f942c  QList<QString>::detach_helper(int)
void QList<QString>::detach_helper(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;

  puVar7 = (undefined4 *)(*param_1 + (*(int *)(*param_1 + 8) + 4) * 4);
  piVar2 = (int *)QListData::detach();
  iVar5 = *param_1;
  iVar8 = *(int *)(iVar5 + 0xc);
  for (puVar6 = (undefined4 *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
      puVar6 != (undefined4 *)(iVar5 + (iVar8 + 4) * 4); puVar6 = puVar6 + 1) {
    if (puVar6 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar7;
      *puVar6 = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
    }
    puVar7 = puVar7 + 1;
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
  piVar4 = piVar2 + piVar2[3] + 4;
joined_r0x001f9510:
  if (piVar2 + iVar5 + 4 == piVar4) {
    QListData::dispose(piVar2);
    return;
  }
  piVar4 = piVar4 + -1;
  piVar3 = (int *)*piVar4;
  if (*piVar3 != 0) goto LAB_001f9518;
  goto LAB_001f9560;
LAB_001f9518:
  if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      piVar3 = (int *)*piVar4;
LAB_001f9560:
      QArrayData::deallocate(piVar3,2,4);
    }
  }
  goto joined_r0x001f9510;
}

// 0x001f9580  QSharedPointer<WiFiAPI>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<WiFiAPI>::deref(int *param_1)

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

// 0x001f95f4  QMapNode<QString, netInfo>::destroySubTree()
void QMapNode<QString, netInfo>::destroySubTree(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  do {
    piVar2 = *(int **)(param_1 + 0xc);
    if (*piVar2 == 0) {
LAB_001fa018:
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
        piVar2 = *(int **)(param_1 + 0xc);
        goto LAB_001fa018;
      }
    }
    piVar2 = *(int **)(param_1 + 0x20);
    if (*piVar2 == 0) {
LAB_001fa008:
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
        piVar2 = *(int **)(param_1 + 0x20);
        goto LAB_001fa008;
      }
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if (*piVar2 == 0) {
LAB_001f9ff8:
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
        piVar2 = *(int **)(param_1 + 0x1c);
        goto LAB_001f9ff8;
      }
    }
    piVar2 = *(int **)(param_1 + 0x18);
    if (*piVar2 == 0) {
LAB_001f9fe8:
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
        piVar2 = *(int **)(param_1 + 0x18);
        goto LAB_001f9fe8;
      }
    }
    piVar2 = *(int **)(param_1 + 0x14);
    if (*piVar2 == 0) {
LAB_001f9fd8:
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
        piVar2 = *(int **)(param_1 + 0x14);
        goto LAB_001f9fd8;
      }
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 0) {
LAB_001f9fc8:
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
        piVar2 = *(int **)(param_1 + 0x10);
        goto LAB_001f9fc8;
      }
    }
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 != 0) {
      QString::~QString(iVar3 + 0xc);
      QString::~QString(iVar3 + 0x20);
      QString::~QString(iVar3 + 0x1c);
      QString::~QString(iVar3 + 0x18);
      QString::~QString(iVar3 + 0x14);
      QString::~QString(iVar3 + 0x10);
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        QString::~QString(iVar4 + 0xc);
        QString::~QString(iVar4 + 0x20);
        QString::~QString(iVar4 + 0x1c);
        QString::~QString(iVar4 + 0x18);
        QString::~QString(iVar4 + 0x14);
        QString::~QString(iVar4 + 0x10);
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          QString::~QString(iVar5 + 0xc);
          QString::~QString(iVar5 + 0x20);
          QString::~QString(iVar5 + 0x1c);
          QString::~QString(iVar5 + 0x18);
          QString::~QString(iVar5 + 0x14);
          QString::~QString(iVar5 + 0x10);
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          QString::~QString(iVar4 + 0xc);
          QString::~QString(iVar4 + 0x20);
          QString::~QString(iVar4 + 0x1c);
          QString::~QString(iVar4 + 0x18);
          QString::~QString(iVar4 + 0x14);
          QString::~QString(iVar4 + 0x10);
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
        }
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0xc);
        QString::~QString(iVar3 + 0x20);
        QString::~QString(iVar3 + 0x1c);
        QString::~QString(iVar3 + 0x18);
        QString::~QString(iVar3 + 0x14);
        QString::~QString(iVar3 + 0x10);
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar4 != 0) {
          QString::~QString(iVar4 + 0xc);
          QString::~QString(iVar4 + 0x20);
          QString::~QString(iVar4 + 0x1c);
          QString::~QString(iVar4 + 0x18);
          QString::~QString(iVar4 + 0x14);
          QString::~QString(iVar4 + 0x10);
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          QString::~QString(iVar3 + 0x20);
          QString::~QString(iVar3 + 0x1c);
          QString::~QString(iVar3 + 0x18);
          QString::~QString(iVar3 + 0x14);
          QString::~QString(iVar3 + 0x10);
          iVar4 = *(int *)(iVar3 + 4);
          if (iVar4 != 0) {
            QString::~QString(iVar4 + 0xc);
            QString::~QString(iVar4 + 0x20);
            QString::~QString(iVar4 + 0x1c);
            QString::~QString(iVar4 + 0x18);
            QString::~QString(iVar4 + 0x14);
            QString::~QString(iVar4 + 0x10);
            if (*(int *)(iVar4 + 4) != 0) {
              QMapNode<QString, netInfo>::destroySubTree();
            }
            if (*(int *)(iVar4 + 8) != 0) {
              QMapNode<QString, netInfo>::destroySubTree();
            }
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            QString::~QString(iVar3 + 0x20);
            QString::~QString(iVar3 + 0x1c);
            QString::~QString(iVar3 + 0x18);
            QString::~QString(iVar3 + 0x14);
            QString::~QString(iVar3 + 0x10);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, netInfo>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, netInfo>::destroySubTree();
            }
          }
        }
      }
    }
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      return;
    }
    piVar2 = *(int **)(iVar3 + 0xc);
    if (*piVar2 == 0) {
LAB_001fa084:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        goto LAB_001fa084;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x20);
    if (*piVar2 == 0) {
LAB_001fa074:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0x20);
        goto LAB_001fa074;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x1c);
    if (*piVar2 == 0) {
LAB_001fa064:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0x1c);
        goto LAB_001fa064;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x18);
    if (*piVar2 == 0) {
LAB_001fa054:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0x18);
        goto LAB_001fa054;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x14);
    if (*piVar2 == 0) {
LAB_001fa028:
      QArrayData::deallocate(piVar2,2,4);
      piVar2 = *(int **)(iVar3 + 0x10);
      iVar4 = *piVar2;
      if (iVar4 != 0) goto LAB_001f9bb8;
LAB_001fa044:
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
          piVar2 = *(int **)(iVar3 + 0x14);
          goto LAB_001fa028;
        }
      }
      piVar2 = *(int **)(iVar3 + 0x10);
      iVar4 = *piVar2;
      if (iVar4 == 0) goto LAB_001fa044;
LAB_001f9bb8:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) {
          piVar2 = *(int **)(iVar3 + 0x10);
          goto LAB_001fa044;
        }
      }
    }
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      QString::~QString(iVar4 + 0xc);
      QString::~QString(iVar4 + 0x20);
      QString::~QString(iVar4 + 0x1c);
      QString::~QString(iVar4 + 0x18);
      QString::~QString(iVar4 + 0x14);
      QString::~QString(iVar4 + 0x10);
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 != 0) {
        QString::~QString(iVar5 + 0xc);
        QString::~QString(iVar5 + 0x20);
        QString::~QString(iVar5 + 0x1c);
        QString::~QString(iVar5 + 0x18);
        QString::~QString(iVar5 + 0x14);
        QString::~QString(iVar5 + 0x10);
        if (*(int *)(iVar5 + 4) != 0) {
          QMapNode<QString, netInfo>::destroySubTree();
        }
        if (*(int *)(iVar5 + 8) != 0) {
          QMapNode<QString, netInfo>::destroySubTree();
        }
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        QString::~QString(iVar4 + 0xc);
        QString::~QString(iVar4 + 0x20);
        QString::~QString(iVar4 + 0x1c);
        QString::~QString(iVar4 + 0x18);
        QString::~QString(iVar4 + 0x14);
        QString::~QString(iVar4 + 0x10);
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          QString::~QString(iVar5 + 0xc);
          QString::~QString(iVar5 + 0x20);
          QString::~QString(iVar5 + 0x1c);
          QString::~QString(iVar5 + 0x18);
          QString::~QString(iVar5 + 0x14);
          QString::~QString(iVar5 + 0x10);
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          QString::~QString(iVar4 + 0xc);
          QString::~QString(iVar4 + 0x20);
          QString::~QString(iVar4 + 0x1c);
          QString::~QString(iVar4 + 0x18);
          QString::~QString(iVar4 + 0x14);
          QString::~QString(iVar4 + 0x10);
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, netInfo>::destroySubTree();
          }
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      return;
    }
    QString::~QString(iVar3 + 0xc);
    QString::~QString(iVar3 + 0x20);
    QString::~QString(iVar3 + 0x1c);
    QString::~QString(iVar3 + 0x18);
    QString::~QString(iVar3 + 0x14);
    QString::~QString(iVar3 + 0x10);
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      QString::~QString(iVar4 + 0xc);
      QString::~QString(iVar4 + 0x20);
      QString::~QString(iVar4 + 0x1c);
      QString::~QString(iVar4 + 0x18);
      QString::~QString(iVar4 + 0x14);
      QString::~QString(iVar4 + 0x10);
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 != 0) {
        QString::~QString(iVar5 + 0xc);
        QString::~QString(iVar5 + 0x20);
        QString::~QString(iVar5 + 0x1c);
        QString::~QString(iVar5 + 0x18);
        QString::~QString(iVar5 + 0x14);
        QString::~QString(iVar5 + 0x10);
        if (*(int *)(iVar5 + 4) != 0) {
          QMapNode<QString, netInfo>::destroySubTree();
        }
        if (*(int *)(iVar5 + 8) != 0) {
          QMapNode<QString, netInfo>::destroySubTree();
        }
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        QString::~QString(iVar4 + 0xc);
        QString::~QString(iVar4 + 0x20);
        QString::~QString(iVar4 + 0x1c);
        QString::~QString(iVar4 + 0x18);
        QString::~QString(iVar4 + 0x14);
        QString::~QString(iVar4 + 0x10);
        if (*(int *)(iVar4 + 4) != 0) {
          QMapNode<QString, netInfo>::destroySubTree();
        }
        if (*(int *)(iVar4 + 8) != 0) {
          QMapNode<QString, netInfo>::destroySubTree();
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      return;
    }
    QString::~QString(iVar3 + 0xc);
    QString::~QString(iVar3 + 0x20);
    QString::~QString(iVar3 + 0x1c);
    QString::~QString(iVar3 + 0x18);
    QString::~QString(iVar3 + 0x14);
    QString::~QString(iVar3 + 0x10);
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      QString::~QString(iVar4 + 0xc);
      QString::~QString(iVar4 + 0x20);
      QString::~QString(iVar4 + 0x1c);
      QString::~QString(iVar4 + 0x18);
      QString::~QString(iVar4 + 0x14);
      QString::~QString(iVar4 + 0x10);
      if (*(int *)(iVar4 + 4) != 0) {
        QMapNode<QString, netInfo>::destroySubTree();
      }
      if (*(int *)(iVar4 + 8) != 0) {
        QMapNode<QString, netInfo>::destroySubTree();
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      return;
    }
    QString::~QString(iVar3 + 0xc);
    QString::~QString(iVar3 + 0x20);
    QString::~QString(iVar3 + 0x1c);
    QString::~QString(iVar3 + 0x18);
    QString::~QString(iVar3 + 0x14);
    QString::~QString(iVar3 + 0x10);
    if (*(int *)(iVar3 + 4) != 0) {
      QMapNode<QString, netInfo>::destroySubTree();
    }
    param_1 = *(int *)(iVar3 + 8);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

// 0x001fa094  QMapNode<QString, netInfo>::copy(QMapData<QString, netInfo>*) const
uint * QMapNode<QString, netInfo>::copy(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;

  puVar2 = (uint *)QMapDataBase::createNode(param_2,0x24,4,0,0);
  if (puVar2 != (uint *)0xfffffff4) {
    piVar5 = (int *)param_1[3];
    puVar2[3] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  if (puVar2 != (uint *)0xfffffff0) {
    piVar5 = (int *)param_1[4];
    puVar2[4] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar5 = (int *)param_1[5];
    puVar2[5] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar5 = (int *)param_1[6];
    puVar2[6] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar5 = (int *)param_1[7];
    puVar2[7] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar5 = (int *)param_1[8];
    puVar2[8] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  uVar3 = param_1[1];
  if ((*param_1 & 1) == 0) {
    uVar6 = *puVar2 & 0xfffffffe;
  }
  else {
    uVar6 = *puVar2 | 1;
  }
  *puVar2 = uVar6;
  if (uVar3 == 0) {
    puVar2[1] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, netInfo>::copy(uVar3,param_2);
    uVar3 = *puVar4;
    puVar2[1] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar3 & 3;
  }
  if (param_1[2] == 0) {
    puVar2[2] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, netInfo>::copy(param_1[2],param_2);
    uVar3 = *puVar4;
    puVar2[2] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar3 & 3;
  }
  return puVar2;
}

// 0x001fa284  QMapNode<QString, apInfo>::destroySubTree()
void QMapNode<QString, apInfo>::destroySubTree(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  do {
    piVar2 = *(int **)(param_1 + 0xc);
    if (*piVar2 == 0) {
LAB_001fac80:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(param_1 + 0xc);
        goto LAB_001fac80;
      }
    }
    piVar2 = *(int **)(param_1 + 0x20);
    if (*piVar2 == 0) {
LAB_001fac70:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(param_1 + 0x20);
        goto LAB_001fac70;
      }
    }
    piVar2 = *(int **)(param_1 + 0x18);
    if (*piVar2 == 0) {
LAB_001fac60:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(param_1 + 0x18);
        goto LAB_001fac60;
      }
    }
    piVar2 = *(int **)(param_1 + 0x14);
    if (*piVar2 == 0) {
LAB_001fac50:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(param_1 + 0x14);
        goto LAB_001fac50;
      }
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 0) {
LAB_001fac40:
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
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(param_1 + 0x10);
        goto LAB_001fac40;
      }
    }
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 != 0) {
      QString::~QString(iVar4 + 0xc);
      QString::~QString(iVar4 + 0x20);
      QString::~QString(iVar4 + 0x18);
      piVar2 = *(int **)(iVar4 + 0x14);
      if (*piVar2 == 0) {
LAB_001fad04:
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
          piVar2 = *(int **)(iVar4 + 0x14);
          goto LAB_001fad04;
        }
      }
      QString::~QString(iVar4 + 0x10);
      iVar3 = *(int *)(iVar4 + 4);
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0xc);
        QString::~QString(iVar3 + 0x20);
        QString::~QString(iVar3 + 0x18);
        QString::~QString(iVar3 + 0x14);
        QString::~QString(iVar3 + 0x10);
        iVar5 = *(int *)(iVar3 + 4);
        if (iVar5 != 0) {
          QString::~QString(iVar5 + 0xc);
          QString::~QString(iVar5 + 0x20);
          QString::~QString(iVar5 + 0x18);
          QString::~QString(iVar5 + 0x14);
          QString::~QString(iVar5 + 0x10);
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          QString::~QString(iVar3 + 0x20);
          QString::~QString(iVar3 + 0x18);
          QString::~QString(iVar3 + 0x14);
          QString::~QString(iVar3 + 0x10);
          if (*(int *)(iVar3 + 4) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            QString::~QString(iVar3 + 0x20);
            QString::~QString(iVar3 + 0x18);
            QString::~QString(iVar3 + 0x14);
            QString::~QString(iVar3 + 0x10);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, apInfo>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, apInfo>::destroySubTree();
            }
          }
        }
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        QString::~QString(iVar4 + 0xc);
        QString::~QString(iVar4 + 0x20);
        QString::~QString(iVar4 + 0x18);
        QString::~QString(iVar4 + 0x14);
        QString::~QString(iVar4 + 0x10);
        iVar3 = *(int *)(iVar4 + 4);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          QString::~QString(iVar3 + 0x20);
          QString::~QString(iVar3 + 0x18);
          QString::~QString(iVar3 + 0x14);
          QString::~QString(iVar3 + 0x10);
          if (*(int *)(iVar3 + 4) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            QString::~QString(iVar3 + 0x20);
            QString::~QString(iVar3 + 0x18);
            QString::~QString(iVar3 + 0x14);
            QString::~QString(iVar3 + 0x10);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, apInfo>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, apInfo>::destroySubTree();
            }
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          QString::~QString(iVar4 + 0xc);
          QString::~QString(iVar4 + 0x20);
          QString::~QString(iVar4 + 0x18);
          QString::~QString(iVar4 + 0x14);
          QString::~QString(iVar4 + 0x10);
          iVar3 = *(int *)(iVar4 + 4);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            QString::~QString(iVar3 + 0x20);
            QString::~QString(iVar3 + 0x18);
            QString::~QString(iVar3 + 0x14);
            QString::~QString(iVar3 + 0x10);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, apInfo>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, apInfo>::destroySubTree();
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            QString::~QString(iVar4 + 0xc);
            QString::~QString(iVar4 + 0x20);
            QString::~QString(iVar4 + 0x18);
            QString::~QString(iVar4 + 0x14);
            QString::~QString(iVar4 + 0x10);
            if (*(int *)(iVar4 + 4) != 0) {
              QMapNode<QString, apInfo>::destroySubTree();
            }
            if (*(int *)(iVar4 + 8) != 0) {
              QMapNode<QString, apInfo>::destroySubTree();
            }
          }
        }
      }
    }
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      return;
    }
    piVar2 = *(int **)(iVar4 + 0xc);
    if (*piVar2 == 0) {
LAB_001facf4:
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
        piVar2 = *(int **)(iVar4 + 0xc);
        goto LAB_001facf4;
      }
    }
    piVar2 = *(int **)(iVar4 + 0x20);
    if (*piVar2 == 0) {
LAB_001fac90:
      QArrayData::deallocate(piVar2,2,4);
      piVar2 = *(int **)(iVar4 + 0x18);
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_001fa7c8;
LAB_001facac:
      QArrayData::deallocate(piVar2,2,4);
      piVar2 = *(int **)(iVar4 + 0x14);
      iVar3 = *piVar2;
      if (iVar3 == 0) goto LAB_001facc8;
LAB_001fa808:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) {
          piVar2 = *(int **)(iVar4 + 0x14);
          goto LAB_001facc8;
        }
      }
      piVar2 = *(int **)(iVar4 + 0x10);
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_001fa848;
LAB_001face4:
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
          piVar2 = *(int **)(iVar4 + 0x20);
          goto LAB_001fac90;
        }
      }
      piVar2 = *(int **)(iVar4 + 0x18);
      iVar3 = *piVar2;
      if (iVar3 == 0) goto LAB_001facac;
LAB_001fa7c8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) {
          piVar2 = *(int **)(iVar4 + 0x18);
          goto LAB_001facac;
        }
      }
      piVar2 = *(int **)(iVar4 + 0x14);
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_001fa808;
LAB_001facc8:
      QArrayData::deallocate(piVar2,2,4);
      piVar2 = *(int **)(iVar4 + 0x10);
      iVar3 = *piVar2;
      if (iVar3 == 0) goto LAB_001face4;
LAB_001fa848:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) {
          piVar2 = *(int **)(iVar4 + 0x10);
          goto LAB_001face4;
        }
      }
    }
    iVar3 = *(int *)(iVar4 + 4);
    if (iVar3 != 0) {
      QString::~QString(iVar3 + 0xc);
      QString::~QString(iVar3 + 0x20);
      QString::~QString(iVar3 + 0x18);
      QString::~QString(iVar3 + 0x14);
      QString::~QString(iVar3 + 0x10);
      iVar5 = *(int *)(iVar3 + 4);
      if (iVar5 != 0) {
        QString::~QString(iVar5 + 0xc);
        QString::~QString(iVar5 + 0x20);
        QString::~QString(iVar5 + 0x18);
        QString::~QString(iVar5 + 0x14);
        QString::~QString(iVar5 + 0x10);
        if (*(int *)(iVar5 + 4) != 0) {
          QMapNode<QString, apInfo>::destroySubTree();
        }
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 != 0) {
          QString::~QString(iVar5 + 0xc);
          QString::~QString(iVar5 + 0x20);
          QString::~QString(iVar5 + 0x18);
          QString::~QString(iVar5 + 0x14);
          QString::~QString(iVar5 + 0x10);
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
        }
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0xc);
        QString::~QString(iVar3 + 0x20);
        QString::~QString(iVar3 + 0x18);
        QString::~QString(iVar3 + 0x14);
        QString::~QString(iVar3 + 0x10);
        iVar5 = *(int *)(iVar3 + 4);
        if (iVar5 != 0) {
          QString::~QString(iVar5 + 0xc);
          QString::~QString(iVar5 + 0x20);
          QString::~QString(iVar5 + 0x18);
          QString::~QString(iVar5 + 0x14);
          QString::~QString(iVar5 + 0x10);
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          QString::~QString(iVar3 + 0x20);
          QString::~QString(iVar3 + 0x18);
          QString::~QString(iVar3 + 0x14);
          QString::~QString(iVar3 + 0x10);
          if (*(int *)(iVar3 + 4) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
          if (*(int *)(iVar3 + 8) != 0) {
            QMapNode<QString, apInfo>::destroySubTree();
          }
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      return;
    }
    QString::~QString(iVar4 + 0xc);
    QString::~QString(iVar4 + 0x20);
    QString::~QString(iVar4 + 0x18);
    QString::~QString(iVar4 + 0x14);
    QString::~QString(iVar4 + 0x10);
    iVar3 = *(int *)(iVar4 + 4);
    if (iVar3 != 0) {
      QString::~QString(iVar3 + 0xc);
      QString::~QString(iVar3 + 0x20);
      QString::~QString(iVar3 + 0x18);
      QString::~QString(iVar3 + 0x14);
      QString::~QString(iVar3 + 0x10);
      iVar5 = *(int *)(iVar3 + 4);
      if (iVar5 != 0) {
        QString::~QString(iVar5 + 0xc);
        QString::~QString(iVar5 + 0x20);
        QString::~QString(iVar5 + 0x18);
        QString::~QString(iVar5 + 0x14);
        QString::~QString(iVar5 + 0x10);
        if (*(int *)(iVar5 + 4) != 0) {
          QMapNode<QString, apInfo>::destroySubTree();
        }
        if (*(int *)(iVar5 + 8) != 0) {
          QMapNode<QString, apInfo>::destroySubTree();
        }
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0xc);
        QString::~QString(iVar3 + 0x20);
        QString::~QString(iVar3 + 0x18);
        QString::~QString(iVar3 + 0x14);
        QString::~QString(iVar3 + 0x10);
        if (*(int *)(iVar3 + 4) != 0) {
          QMapNode<QString, apInfo>::destroySubTree();
        }
        if (*(int *)(iVar3 + 8) != 0) {
          QMapNode<QString, apInfo>::destroySubTree();
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      return;
    }
    QString::~QString(iVar4 + 0xc);
    QString::~QString(iVar4 + 0x20);
    QString::~QString(iVar4 + 0x18);
    QString::~QString(iVar4 + 0x14);
    QString::~QString(iVar4 + 0x10);
    iVar3 = *(int *)(iVar4 + 4);
    if (iVar3 != 0) {
      QString::~QString(iVar3 + 0xc);
      QString::~QString(iVar3 + 0x20);
      QString::~QString(iVar3 + 0x18);
      QString::~QString(iVar3 + 0x14);
      QString::~QString(iVar3 + 0x10);
      if (*(int *)(iVar3 + 4) != 0) {
        QMapNode<QString, apInfo>::destroySubTree();
      }
      if (*(int *)(iVar3 + 8) != 0) {
        QMapNode<QString, apInfo>::destroySubTree();
      }
    }
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      return;
    }
    QString::~QString(iVar4 + 0xc);
    QString::~QString(iVar4 + 0x20);
    QString::~QString(iVar4 + 0x18);
    QString::~QString(iVar4 + 0x14);
    QString::~QString(iVar4 + 0x10);
    if (*(int *)(iVar4 + 4) != 0) {
      QMapNode<QString, apInfo>::destroySubTree();
    }
    param_1 = *(int *)(iVar4 + 8);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

// 0x001fad14  QMapNode<QString, apInfo>::copy(QMapData<QString, apInfo>*) const
uint * QMapNode<QString, apInfo>::copy(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;

  puVar2 = (uint *)QMapDataBase::createNode(param_2,0x24,4,0,0);
  if (puVar2 != (uint *)0xfffffff4) {
    piVar5 = (int *)param_1[3];
    puVar2[3] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  if (puVar2 != (uint *)0xfffffff0) {
    piVar5 = (int *)param_1[4];
    puVar2[4] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar5 = (int *)param_1[5];
    puVar2[5] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar5 = (int *)param_1[6];
    puVar2[6] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar5 = (int *)param_1[8];
    puVar2[7] = param_1[7];
    puVar2[8] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  uVar3 = param_1[1];
  if ((*param_1 & 1) == 0) {
    uVar6 = *puVar2 & 0xfffffffe;
  }
  else {
    uVar6 = *puVar2 | 1;
  }
  *puVar2 = uVar6;
  if (uVar3 == 0) {
    puVar2[1] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, apInfo>::copy(uVar3,param_2);
    uVar3 = *puVar4;
    puVar2[1] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar3 & 3;
  }
  if (param_1[2] == 0) {
    puVar2[2] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, apInfo>::copy(param_1[2],param_2);
    uVar3 = *puVar4;
    puVar2[2] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar3 & 3;
  }
  return puVar2;
}

// 0x001faed8  QMap<QString, apInfo>::detach_helper()
void QMap<QString, apInfo>::detach_helper(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  iVar2 = QMapDataBase::createData();
  piVar6 = (int *)*param_1;
  if (piVar6[3] != 0) {
    puVar3 = (uint *)QMapNode<QString, apInfo>::copy(piVar6[3],iVar2);
    uVar4 = *puVar3;
    piVar6 = (int *)*param_1;
    *(uint **)(iVar2 + 0xc) = puVar3;
    *puVar3 = uVar4 & 3 | iVar2 + 8U;
  }
  if (*piVar6 == 0) {
LAB_001faf70:
    if (piVar6[3] != 0) {
      QMapNode<QString, apInfo>::destroySubTree();
      QMapDataBase::freeTree(piVar6,piVar6[3],4);
    }
    QMapDataBase::freeData(piVar6);
    *param_1 = iVar2;
    QMapDataBase::recalcMostLeftNode(iVar2);
    return;
  }
  if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar6 = (int *)*param_1;
      goto LAB_001faf70;
    }
  }
  *param_1 = iVar2;
  QMapDataBase::recalcMostLeftNode(iVar2);
  return;
}
