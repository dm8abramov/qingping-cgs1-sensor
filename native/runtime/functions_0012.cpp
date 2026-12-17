// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00121a50  QFutureInterface<void>::~QFutureInterface()
int * QFutureInterface<void>::~QFutureInterface(int *param_1)

{
  *param_1 = *(int *)(DAT_00121a7c + 0x121a60 + DAT_00121a80) + 8;
  QFutureInterfaceBase::~QFutureInterfaceBase();
  return param_1;
}

// 0x00121a84  QFutureInterface<void>::~QFutureInterface()
int * QFutureInterface<void>::~QFutureInterface(int *param_1)

{
  *param_1 = *(int *)(DAT_00121ab8 + 0x121a94 + DAT_00121abc) + 8;
  QFutureInterfaceBase::~QFutureInterfaceBase();
  operator delete(param_1);
  return param_1;
}

// 0x00121afc  _ZN9QtPrivate11QSlotObjectIM10QEventLoopFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10QEventLoopFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00121b60. Too many branches */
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
      goto LAB_00121b3c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00121b3c;
    }
  }
  bVar3 = 0;
LAB_00121b3c:
  *param_5 = bVar3;
  return;
}

// 0x00121e08  QList<QObject*>::~QList()
undefined4 * QList<QObject*>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*param_1;
  if (*piVar2 == 0) {
LAB_00121e58:
    QListData::dispose(piVar2);
    return param_1;
  }
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)*param_1;
      goto LAB_00121e58;
    }
  }
  return param_1;
}

// 0x00121e64  QMap<int, float>::~QMap()
undefined4 *
QMap<int, float>::~QMap(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (*piVar3 == 0) {
LAB_00121eb4:
    if (piVar3[3] != 0) {
      QMapDataBase::freeTree(piVar3,piVar3[3],4,0,param_4);
    }
    QMapDataBase::freeData(piVar3);
    return param_1;
  }
  if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar3 = (int *)*param_1;
      goto LAB_00121eb4;
    }
  }
  return param_1;
}

// 0x00121edc  QList<int>::append(int const&)
void QList<int>::append(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  size_t __n;
  size_t __n_00;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int local_1c [2];

  puVar3 = (uint *)*param_1;
  if (*puVar3 < 2) {
    local_1c[0] = *param_2;
    piVar2 = (int *)QListData::append(param_1);
    *piVar2 = local_1c[0];
    return;
  }
  local_1c[0] = 0x7fffffff;
  puVar3 = puVar3 + puVar3[2] + 4;
  piVar2 = (int *)QListData::detach_grow(param_1,local_1c,1);
  iVar5 = *param_1;
  __n = local_1c[0] * 4;
  puVar4 = (uint *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  if ((puVar3 != puVar4) && (3 < (int)__n)) {
    memcpy(puVar4,puVar3,__n);
    iVar5 = *param_1;
    __n = local_1c[0] << 2;
    puVar4 = (uint *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  }
  puVar4 = puVar4 + local_1c[0] + 1;
  if ((puVar4 == (uint *)((int)puVar3 + __n)) ||
     (__n_00 = (iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4) - (int)puVar4, (int)__n_00 < 4)) {
    iVar5 = *piVar2;
  }
  else {
    memcpy(puVar4,(uint *)((int)puVar3 + __n),__n_00);
    iVar5 = *piVar2;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_00121fac;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00121fac;
  }
  QListData::dispose(piVar2);
LAB_00121fac:
  *(int *)(*param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_1c[0] * 4) = *param_2;
  return;
}

// 0x00122048  QList<QObject*>::clear()
void QList<QObject*>::clear(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)*param_1;
  piVar4 = *(int **)(DAT_001220ec + 0x122058 + DAT_001220f0);
  *param_1 = piVar4;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0012209c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0012209c;
  }
  QListData::dispose(piVar2);
LAB_0012209c:
  if (*piVar4 != 0) {
    if (*piVar4 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return;
    }
  }
  QListData::dispose(piVar4);
  return;
}

// 0x001220f4  QList<QObject*>::append(QObject* const&)
void QList<QObject*>::append(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  size_t __n;
  size_t __n_00;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int local_1c [2];

  puVar3 = (uint *)*param_1;
  if (*puVar3 < 2) {
    local_1c[0] = *param_2;
    piVar2 = (int *)QListData::append(param_1);
    *piVar2 = local_1c[0];
    return;
  }
  local_1c[0] = 0x7fffffff;
  puVar3 = puVar3 + puVar3[2] + 4;
  piVar2 = (int *)QListData::detach_grow(param_1,local_1c,1);
  iVar5 = *param_1;
  __n = local_1c[0] * 4;
  puVar4 = (uint *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  if ((puVar3 != puVar4) && (3 < (int)__n)) {
    memcpy(puVar4,puVar3,__n);
    iVar5 = *param_1;
    __n = local_1c[0] << 2;
    puVar4 = (uint *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  }
  puVar4 = puVar4 + local_1c[0] + 1;
  if ((puVar4 == (uint *)((int)puVar3 + __n)) ||
     (__n_00 = (iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4) - (int)puVar4, (int)__n_00 < 4)) {
    iVar5 = *piVar2;
  }
  else {
    memcpy(puVar4,(uint *)((int)puVar3 + __n),__n_00);
    iVar5 = *piVar2;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_001221c4;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001221c4;
  }
  QListData::dispose(piVar2);
LAB_001221c4:
  *(int *)(*param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_1c[0] * 4) = *param_2;
  return;
}

// 0x00122260  QMapData<QString, QVariant>::findNode(QString const&) const
int QMapData<QString, QVariant>::findNode(int param_1,undefined4 param_2)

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

// 0x001222d0  QMapNode<QString, QVariant>::destroySubTree()
void QMapNode<QString, QVariant>::destroySubTree(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  while( true ) {
    QString::~QString(param_1 + 0xc);
    QVariant::~QVariant(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      QString::~QString(iVar1 + 0xc);
      QVariant::~QVariant(iVar1 + 0x10);
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 != 0) {
        QString::~QString(iVar2 + 0xc);
        QVariant::~QVariant(iVar2 + 0x10);
        iVar3 = *(int *)(iVar2 + 4);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          QVariant::~QVariant(iVar3 + 0x10);
          iVar4 = *(int *)(iVar3 + 4);
          if (iVar4 != 0) {
            QString::~QString(iVar4 + 0xc);
            QVariant::~QVariant(iVar4 + 0x10);
            if (*(int *)(iVar4 + 4) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
            if (*(int *)(iVar4 + 8) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            QVariant::~QVariant(iVar3 + 0x10);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
          }
        }
        iVar2 = *(int *)(iVar2 + 8);
        if (iVar2 != 0) {
          QString::~QString(iVar2 + 0xc);
          QVariant::~QVariant(iVar2 + 0x10);
          iVar3 = *(int *)(iVar2 + 4);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            QVariant::~QVariant(iVar3 + 0x10);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
          }
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar2 != 0) {
            QString::~QString(iVar2 + 0xc);
            QVariant::~QVariant(iVar2 + 0x10);
            if (*(int *)(iVar2 + 4) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
            if (*(int *)(iVar2 + 8) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
          }
        }
      }
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar1 != 0) {
        QString::~QString(iVar1 + 0xc);
        QVariant::~QVariant(iVar1 + 0x10);
        iVar2 = *(int *)(iVar1 + 4);
        if (iVar2 != 0) {
          QString::~QString(iVar2 + 0xc);
          QVariant::~QVariant(iVar2 + 0x10);
          iVar3 = *(int *)(iVar2 + 4);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            QVariant::~QVariant(iVar3 + 0x10);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
          }
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar2 != 0) {
            QString::~QString(iVar2 + 0xc);
            QVariant::~QVariant(iVar2 + 0x10);
            if (*(int *)(iVar2 + 4) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
            if (*(int *)(iVar2 + 8) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
          }
        }
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 != 0) {
          QString::~QString(iVar1 + 0xc);
          QVariant::~QVariant(iVar1 + 0x10);
          iVar2 = *(int *)(iVar1 + 4);
          if (iVar2 != 0) {
            QString::~QString(iVar2 + 0xc);
            QVariant::~QVariant(iVar2 + 0x10);
            if (*(int *)(iVar2 + 4) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
            if (*(int *)(iVar2 + 8) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
          }
          iVar1 = *(int *)(iVar1 + 8);
          if (iVar1 != 0) {
            QString::~QString(iVar1 + 0xc);
            QVariant::~QVariant(iVar1 + 0x10);
            if (*(int *)(iVar1 + 4) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
            if (*(int *)(iVar1 + 8) != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
            }
          }
        }
      }
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      return;
    }
    QString::~QString(iVar1 + 0xc);
    QVariant::~QVariant(iVar1 + 0x10);
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != 0) {
      QString::~QString(iVar2 + 0xc);
      QVariant::~QVariant(iVar2 + 0x10);
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0xc);
        QVariant::~QVariant(iVar3 + 0x10);
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar4 != 0) {
          QString::~QString(iVar4 + 0xc);
          QVariant::~QVariant(iVar4 + 0x10);
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, QVariant>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, QVariant>::destroySubTree();
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          QVariant::~QVariant(iVar3 + 0x10);
          if (*(int *)(iVar3 + 4) != 0) {
            QMapNode<QString, QVariant>::destroySubTree();
          }
          if (*(int *)(iVar3 + 8) != 0) {
            QMapNode<QString, QVariant>::destroySubTree();
          }
        }
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        QString::~QString(iVar2 + 0xc);
        QVariant::~QVariant(iVar2 + 0x10);
        iVar3 = *(int *)(iVar2 + 4);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          QVariant::~QVariant(iVar3 + 0x10);
          if (*(int *)(iVar3 + 4) != 0) {
            QMapNode<QString, QVariant>::destroySubTree();
          }
          if (*(int *)(iVar3 + 8) != 0) {
            QMapNode<QString, QVariant>::destroySubTree();
          }
        }
        iVar2 = *(int *)(iVar2 + 8);
        if (iVar2 != 0) {
          QString::~QString(iVar2 + 0xc);
          QVariant::~QVariant(iVar2 + 0x10);
          if (*(int *)(iVar2 + 4) != 0) {
            QMapNode<QString, QVariant>::destroySubTree();
          }
          if (*(int *)(iVar2 + 8) != 0) {
            QMapNode<QString, QVariant>::destroySubTree();
          }
        }
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) break;
    QString::~QString(iVar1 + 0xc);
    QVariant::~QVariant(iVar1 + 0x10);
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != 0) {
      QString::~QString(iVar2 + 0xc);
      QVariant::~QVariant(iVar2 + 0x10);
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0xc);
        QVariant::~QVariant(iVar3 + 0x10);
        if (*(int *)(iVar3 + 4) != 0) {
          QMapNode<QString, QVariant>::destroySubTree();
        }
        if (*(int *)(iVar3 + 8) != 0) {
          QMapNode<QString, QVariant>::destroySubTree();
        }
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        QString::~QString(iVar2 + 0xc);
        QVariant::~QVariant(iVar2 + 0x10);
        if (*(int *)(iVar2 + 4) != 0) {
          QMapNode<QString, QVariant>::destroySubTree();
        }
        if (*(int *)(iVar2 + 8) != 0) {
          QMapNode<QString, QVariant>::destroySubTree();
        }
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) {
      return;
    }
    QString::~QString(iVar1 + 0xc);
    QVariant::~QVariant(iVar1 + 0x10);
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != 0) {
      QString::~QString(iVar2 + 0xc);
      QVariant::~QVariant(iVar2 + 0x10);
      if (*(int *)(iVar2 + 4) != 0) {
        QMapNode<QString, QVariant>::destroySubTree();
      }
      if (*(int *)(iVar2 + 8) != 0) {
        QMapNode<QString, QVariant>::destroySubTree();
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) {
      return;
    }
    QString::~QString(iVar1 + 0xc);
    QVariant::~QVariant(iVar1 + 0x10);
    if (*(int *)(iVar1 + 4) != 0) {
      QMapNode<QString, QVariant>::destroySubTree();
    }
    param_1 = *(int *)(iVar1 + 8);
    if (param_1 == 0) {
      return;
    }
  }
  return;
}

// 0x00122830  QMap<QString, QVariant>::~QMap()
undefined4 * QMap<QString, QVariant>::~QMap(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (*piVar3 == 0) {
LAB_00122880:
    if (piVar3[3] != 0) {
      QMapNode<QString, QVariant>::destroySubTree();
      QMapDataBase::freeTree(piVar3,piVar3[3],8);
    }
    QMapDataBase::freeData(piVar3);
    return param_1;
  }
  if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar3 = (int *)*param_1;
      goto LAB_00122880;
    }
  }
  return param_1;
}

// 0x001228b0  QSharedPointer<QTranslator>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QTranslator>::deref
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

// 0x00122924  QMapNode<QString, QVariant>::copy(QMapData<QString, QVariant>*) const
uint * QMapNode<QString, QVariant>::copy(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;

  puVar2 = (uint *)QMapDataBase::createNode(param_2,0x20,8,0,0);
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
  if (puVar2 + 4 != (uint *)0x0) {
    QVariant::QVariant(puVar2 + 4,param_1 + 4);
  }
  if ((*param_1 & 1) == 0) {
    uVar6 = *puVar2 & 0xfffffffe;
  }
  else {
    uVar6 = *puVar2 | 1;
  }
  uVar3 = param_1[1];
  *puVar2 = uVar6;
  if (uVar3 == 0) {
    puVar2[1] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, QVariant>::copy(uVar3,param_2);
    uVar6 = *puVar4;
    puVar2[1] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar6 & 3;
  }
  if (param_1[2] == 0) {
    puVar2[2] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, QVariant>::copy(param_1[2],param_2);
    uVar6 = *puVar4;
    puVar2[2] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar6 & 3;
  }
  return puVar2;
}

// 0x00122a5c  QMapNode<int, float>::copy(QMapData<int, float>*) const
uint * QMapNode<int, float>::copy(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;

  puVar1 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
  puVar8 = (uint *)param_1[1];
  if (puVar1 != (uint *)0xfffffff4) {
    puVar1[3] = param_1[3];
  }
  if (puVar1 != (uint *)0xfffffff0) {
    puVar1[4] = param_1[4];
  }
  if ((*param_1 & 1) == 0) {
    uVar6 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar6 = *puVar1 | 1;
  }
  *puVar1 = uVar6;
  if (puVar8 == (uint *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
    puVar9 = (uint *)puVar8[1];
    if (puVar2 != (uint *)0xfffffff4) {
      puVar2[3] = puVar8[3];
    }
    if (puVar2 != (uint *)0xfffffff0) {
      puVar2[4] = puVar8[4];
    }
    if ((*puVar8 & 1) == 0) {
      uVar6 = *puVar2 & 0xfffffffe;
    }
    else {
      uVar6 = *puVar2 | 1;
    }
    *puVar2 = uVar6;
    if (puVar9 == (uint *)0x0) {
      puVar2[1] = 0;
    }
    else {
      puVar3 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
      puVar10 = (uint *)puVar9[1];
      if (puVar3 != (uint *)0xfffffff4) {
        puVar3[3] = puVar9[3];
      }
      if (puVar3 != (uint *)0xfffffff0) {
        puVar3[4] = puVar9[4];
      }
      if ((*puVar9 & 1) == 0) {
        uVar6 = *puVar3 & 0xfffffffe;
      }
      else {
        uVar6 = *puVar3 | 1;
      }
      *puVar3 = uVar6;
      if (puVar10 == (uint *)0x0) {
        puVar3[1] = 0;
      }
      else {
        puVar4 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
        if (puVar4 != (uint *)0xfffffff4) {
          puVar4[3] = puVar10[3];
        }
        if (puVar4 != (uint *)0xfffffff0) {
          puVar4[4] = puVar10[4];
        }
        uVar6 = puVar10[1];
        if ((*puVar10 & 1) == 0) {
          uVar7 = *puVar4 & 0xfffffffe;
        }
        else {
          uVar7 = *puVar4 | 1;
        }
        *puVar4 = uVar7;
        if (uVar6 == 0) {
          puVar4[1] = 0;
        }
        else {
          puVar5 = (uint *)QMapNode<int, float>::copy(uVar6,param_2);
          uVar6 = *puVar5;
          puVar4[1] = (uint)puVar5;
          *puVar5 = (uint)puVar4 | uVar6 & 3;
        }
        if (puVar10[2] == 0) {
          puVar4[2] = 0;
        }
        else {
          puVar10 = (uint *)QMapNode<int, float>::copy(puVar10[2],param_2);
          uVar6 = *puVar10;
          puVar4[2] = (uint)puVar10;
          *puVar10 = (uint)puVar4 | uVar6 & 3;
        }
        uVar6 = *puVar4;
        puVar3[1] = (uint)puVar4;
        *puVar4 = (uint)puVar3 | uVar6 & 3;
      }
      puVar9 = (uint *)puVar9[2];
      if (puVar9 == (uint *)0x0) {
        puVar3[2] = 0;
      }
      else {
        puVar10 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
        if (puVar10 != (uint *)0xfffffff4) {
          puVar10[3] = puVar9[3];
        }
        if (puVar10 != (uint *)0xfffffff0) {
          puVar10[4] = puVar9[4];
        }
        uVar6 = puVar9[1];
        if ((*puVar9 & 1) == 0) {
          uVar7 = *puVar10 & 0xfffffffe;
        }
        else {
          uVar7 = *puVar10 | 1;
        }
        *puVar10 = uVar7;
        if (uVar6 == 0) {
          puVar10[1] = 0;
        }
        else {
          puVar4 = (uint *)QMapNode<int, float>::copy(uVar6,param_2);
          uVar6 = *puVar4;
          puVar10[1] = (uint)puVar4;
          *puVar4 = (uint)puVar10 | uVar6 & 3;
        }
        if (puVar9[2] == 0) {
          puVar10[2] = 0;
        }
        else {
          puVar9 = (uint *)QMapNode<int, float>::copy(puVar9[2],param_2);
          uVar6 = *puVar9;
          puVar10[2] = (uint)puVar9;
          *puVar9 = (uint)puVar10 | uVar6 & 3;
        }
        uVar6 = *puVar10;
        puVar3[2] = (uint)puVar10;
        *puVar10 = (uint)puVar3 | uVar6 & 3;
      }
      uVar6 = *puVar3;
      puVar2[1] = (uint)puVar3;
      *puVar3 = (uint)puVar2 | uVar6 & 3;
    }
    puVar8 = (uint *)puVar8[2];
    if (puVar8 == (uint *)0x0) {
      puVar2[2] = 0;
    }
    else {
      puVar9 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
      if (puVar9 != (uint *)0xfffffff4) {
        puVar9[3] = puVar8[3];
      }
      if (puVar9 != (uint *)0xfffffff0) {
        puVar9[4] = puVar8[4];
      }
      uVar6 = puVar8[1];
      if ((*puVar8 & 1) == 0) {
        uVar7 = *puVar9 & 0xfffffffe;
      }
      else {
        uVar7 = *puVar9 | 1;
      }
      *puVar9 = uVar7;
      if (uVar6 == 0) {
        puVar9[1] = 0;
      }
      else {
        puVar3 = (uint *)QMapNode<int, float>::copy(uVar6,param_2);
        uVar6 = *puVar3;
        puVar9[1] = (uint)puVar3;
        *puVar3 = (uint)puVar9 | uVar6 & 3;
      }
      if (puVar8[2] == 0) {
        puVar9[2] = 0;
      }
      else {
        puVar8 = (uint *)QMapNode<int, float>::copy(puVar8[2],param_2);
        uVar6 = *puVar8;
        puVar9[2] = (uint)puVar8;
        *puVar8 = (uint)puVar9 | uVar6 & 3;
      }
      uVar6 = *puVar9;
      puVar2[2] = (uint)puVar9;
      *puVar9 = (uint)puVar2 | uVar6 & 3;
    }
    uVar6 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = (uint)puVar1 | uVar6 & 3;
  }
  puVar8 = (uint *)param_1[2];
  if (puVar8 == (uint *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
    puVar9 = (uint *)puVar8[1];
    if (puVar2 != (uint *)0xfffffff4) {
      puVar2[3] = puVar8[3];
    }
    if (puVar2 != (uint *)0xfffffff0) {
      puVar2[4] = puVar8[4];
    }
    if ((*puVar8 & 1) == 0) {
      uVar6 = *puVar2 & 0xfffffffe;
    }
    else {
      uVar6 = *puVar2 | 1;
    }
    *puVar2 = uVar6;
    if (puVar9 == (uint *)0x0) {
      puVar2[1] = 0;
    }
    else {
      puVar3 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
      if (puVar3 != (uint *)0xfffffff4) {
        puVar3[3] = puVar9[3];
      }
      if (puVar3 != (uint *)0xfffffff0) {
        puVar3[4] = puVar9[4];
      }
      uVar6 = puVar9[1];
      if ((*puVar9 & 1) == 0) {
        uVar7 = *puVar3 & 0xfffffffe;
      }
      else {
        uVar7 = *puVar3 | 1;
      }
      *puVar3 = uVar7;
      if (uVar6 == 0) {
        puVar3[1] = 0;
      }
      else {
        puVar10 = (uint *)QMapNode<int, float>::copy(uVar6,param_2);
        uVar6 = *puVar10;
        puVar3[1] = (uint)puVar10;
        *puVar10 = (uint)puVar3 | uVar6 & 3;
      }
      if (puVar9[2] == 0) {
        puVar3[2] = 0;
      }
      else {
        puVar9 = (uint *)QMapNode<int, float>::copy(puVar9[2],param_2);
        uVar6 = *puVar9;
        puVar3[2] = (uint)puVar9;
        *puVar9 = (uint)puVar3 | uVar6 & 3;
      }
      uVar6 = *puVar3;
      puVar2[1] = (uint)puVar3;
      *puVar3 = (uint)puVar2 | uVar6 & 3;
    }
    puVar8 = (uint *)puVar8[2];
    if (puVar8 == (uint *)0x0) {
      puVar2[2] = 0;
    }
    else {
      puVar9 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
      if (puVar9 != (uint *)0xfffffff4) {
        puVar9[3] = puVar8[3];
      }
      if (puVar9 != (uint *)0xfffffff0) {
        puVar9[4] = puVar8[4];
      }
      uVar6 = puVar8[1];
      if ((*puVar8 & 1) == 0) {
        uVar7 = *puVar9 & 0xfffffffe;
      }
      else {
        uVar7 = *puVar9 | 1;
      }
      *puVar9 = uVar7;
      if (uVar6 == 0) {
        puVar9[1] = 0;
      }
      else {
        puVar3 = (uint *)QMapNode<int, float>::copy(uVar6,param_2);
        uVar6 = *puVar3;
        puVar9[1] = (uint)puVar3;
        *puVar3 = (uint)puVar9 | uVar6 & 3;
      }
      if (puVar8[2] == 0) {
        puVar9[2] = 0;
      }
      else {
        puVar8 = (uint *)QMapNode<int, float>::copy(puVar8[2],param_2);
        uVar6 = *puVar8;
        puVar9[2] = (uint)puVar8;
        *puVar8 = (uint)puVar9 | uVar6 & 3;
      }
      uVar6 = *puVar9;
      puVar2[2] = (uint)puVar9;
      *puVar9 = (uint)puVar2 | uVar6 & 3;
    }
    uVar6 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = (uint)puVar1 | uVar6 & 3;
  }
  return puVar1;
}

// 0x00123018  QMap<int, float>::insert(int const&, float const&)
uint * QMap<int, float>::insert(int *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;

  puVar6 = (uint *)*param_1;
  if (*puVar6 < 2) goto LAB_001230cc;
  iVar1 = QMapDataBase::createData();
  piVar7 = (int *)*param_1;
  if (piVar7[3] != 0) {
    puVar6 = (uint *)QMapNode<int, float>::copy(piVar7[3],iVar1);
    uVar2 = *puVar6;
    piVar7 = (int *)*param_1;
    *(uint **)(iVar1 + 0xc) = puVar6;
    *puVar6 = uVar2 & 3 | iVar1 + 8U;
  }
  if (*piVar7 == 0) {
LAB_00123168:
    if (piVar7[3] != 0) {
      QMapDataBase::freeTree(piVar7,piVar7[3],4);
    }
    QMapDataBase::freeData(piVar7);
  }
  else if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar7 = (int *)*param_1;
      goto LAB_00123168;
    }
  }
  *param_1 = iVar1;
  QMapDataBase::recalcMostLeftNode(iVar1);
  puVar6 = (uint *)*param_1;
LAB_001230cc:
  if ((uint *)puVar6[3] == (uint *)0x0) {
    puVar4 = puVar6 + 2;
    bVar10 = true;
  }
  else {
    uVar2 = *param_2;
    puVar5 = (uint *)0x0;
    puVar4 = (uint *)puVar6[3];
    while( true ) {
      uVar8 = puVar4[3];
      if ((int)uVar2 <= (int)uVar8) {
        puVar5 = puVar4;
      }
      bVar10 = (int)uVar2 <= (int)uVar8;
      if ((int)uVar8 < (int)uVar2) {
        puVar9 = (uint *)puVar4[2];
      }
      else {
        puVar9 = (uint *)puVar4[1];
      }
      if (puVar9 == (uint *)0x0) break;
      puVar4 = puVar9;
    }
    if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] <= (int)uVar2)) {
      puVar5[4] = *param_3;
      return puVar5;
    }
  }
  puVar6 = (uint *)QMapDataBase::createNode(puVar6,0x14,4,puVar4,bVar10);
  if (puVar6 != (uint *)0xfffffff4) {
    puVar6[3] = *param_2;
  }
  if (puVar6 != (uint *)0xfffffff0) {
    puVar6[4] = *param_3;
  }
  return puVar6;
}

// 0x00123198  QList<cacheDataInfo>::QList(QList<cacheDataInfo> const&)
int * QList<cacheDataInfo>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  piVar4 = (int *)*param_2;
  *param_1 = (int)piVar4;
  if (*piVar4 == 0) {
    QListData::detach(param_1,piVar4[1]);
    iVar3 = *param_1;
    puVar7 = (undefined4 *)(iVar3 + (*(int *)(iVar3 + 8) + 4) * 4);
    puVar8 = (undefined4 *)(iVar3 + (*(int *)(iVar3 + 0xc) + 4) * 4);
    if (puVar7 != puVar8) {
      puVar6 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        pvVar2 = (void *)operator new(0x4c);
        puVar6 = puVar6 + 1;
        pvVar2 = memcpy(pvVar2,(void *)*puVar6,0x4c);
        puVar5 = puVar7 + 1;
        *puVar7 = pvVar2;
        puVar7 = puVar5;
      } while (puVar8 != puVar5);
      return param_1;
    }
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001232e0  QList<QNetworkInterface>::detach_helper(int)
void QList<QNetworkInterface>::detach_helper(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar5 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  piVar2 = (int *)QListData::detach();
  iVar3 = *param_1;
  iVar6 = iVar3 + (*(int *)(iVar3 + 8) + 4) * 4;
  iVar3 = iVar3 + (*(int *)(iVar3 + 0xc) + 4) * 4;
  if (iVar6 != iVar3) {
    do {
      if (iVar6 != 0) {
        QNetworkInterface::QNetworkInterface(iVar6,iVar5);
      }
      iVar6 = iVar6 + 4;
      iVar5 = iVar5 + 4;
    } while (iVar3 != iVar6);
  }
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
  piVar4 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar3 + 4 != piVar4) {
    piVar4 = piVar4 + -1;
    QNetworkInterface::~QNetworkInterface(piVar4);
  }
  QListData::dispose(piVar2);
  return;
}

// 0x00125350  _ZN9QtPrivate11QSlotObjectIM7AirDataFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM7AirDataFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001253b4. Too many branches */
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
      goto LAB_00125390;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00125390;
    }
  }
  bVar3 = 0;
LAB_00125390:
  *param_5 = bVar3;
  return;
}

// 0x001253e4  QList<AirEvalution::evaluationInfo>::~QList()
undefined4 * QList<AirEvalution::evaluationInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_00125434:
    iVar4 = piVar7[2];
    piVar5 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar5) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar5 = piVar5 + -1;
        iVar6 = *piVar5;
      } while (iVar6 == 0);
      piVar2 = *(int **)(iVar6 + 0x10);
      if (*piVar2 == 0) {
LAB_001254b4:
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
          piVar2 = *(int **)(iVar6 + 0x10);
          goto LAB_001254b4;
        }
      }
      operator delete(iVar6);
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
      goto LAB_00125434;
    }
  }
  return param_1;
}

// 0x00128afc  _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFvN6Global7AirTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFvN6Global7AirTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00128b6c. Too many branches */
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
      goto LAB_00128b3c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128b3c;
    }
  }
  bVar3 = 0;
LAB_00128b3c:
  *param_5 = bVar3;
  return;
}

// 0x00128b9c  _ZN9QtPrivate11QSlotObjectIM10PM25RunnerFvbENS_4ListIIbEEEbE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10PM25RunnerFvbENS_4ListIIbEEEbE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00128c0c. Too many branches */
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
      goto LAB_00128bdc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128bdc;
    }
  }
  bVar3 = 0;
LAB_00128bdc:
  *param_5 = bVar3;
  return;
}

// 0x00128ec4  _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFvN6Global7AirTypeEjfENS_4ListIIS3_jfEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFvN6Global7AirTypeEjfENS_4ListIIS3_jfEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00128f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              (*(undefined4 *)param_4[3],uVar2,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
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
      goto LAB_00128f04;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128f04;
    }
  }
  bVar3 = 0;
LAB_00128f04:
  *param_5 = bVar3;
  return;
}

// 0x00129128  QSharedPointer<AirData>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<AirData>::deref(int *param_1)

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

// 0x0012919c  QSharedPointer<CO2Runner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<CO2Runner>::deref(int *param_1)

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

// 0x00129210  QSharedPointer<TRHRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<TRHRunner>::deref(int *param_1)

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

// 0x00129284  QSharedPointer<PM25Runner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<PM25Runner>::deref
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

// 0x001292f8  QSharedPointer<TVOCRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<TVOCRunner>::deref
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

// 0x0012936c  QSharedPointer<DatabaseRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<DatabaseRunner>::deref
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

// 0x001293e0  QList<airHistoryDailyInfo>::~QList()
undefined4 * QList<airHistoryDailyInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_00129430:
    iVar4 = piVar7[2];
    piVar5 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar5) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar5 = piVar5 + -1;
        iVar6 = *piVar5;
      } while (iVar6 == 0);
      piVar2 = *(int **)(iVar6 + 0xc);
      if (*piVar2 == 0) {
LAB_001294b0:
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
          piVar2 = *(int **)(iVar6 + 0xc);
          goto LAB_001294b0;
        }
      }
      operator delete(iVar6);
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
      goto LAB_00129430;
    }
  }
  return param_1;
}

// 0x001294d0  QList<airHistoryDailyInfo>::QList(QList<airHistoryDailyInfo> const&)
int * QList<airHistoryDailyInfo>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;

  piVar5 = (int *)*param_2;
  *param_1 = (int)piVar5;
  if (*piVar5 == 0) {
    QListData::detach(param_1,piVar5[1]);
    iVar6 = *param_1;
    piVar5 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
    piVar9 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
    if (piVar5 != piVar9) {
      piVar8 = (int *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0x10);
        piVar8 = piVar8 + 1;
        puVar7 = (undefined4 *)*piVar8;
        uVar10 = puVar7[1];
        uVar3 = puVar7[2];
        piVar4 = (int *)puVar7[3];
        *puVar2 = *puVar7;
        puVar2[1] = uVar10;
        puVar2[2] = uVar3;
        puVar2[3] = piVar4;
        if (1 < *piVar4 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar4 = piVar5 + 1;
        *piVar5 = (int)puVar2;
        piVar5 = piVar4;
      } while (piVar9 != piVar4);
      return param_1;
    }
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x00129670  QList<airHistoryHourlyInfo>::~QList()
undefined4 * QList<airHistoryHourlyInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_001296c0:
    iVar4 = piVar7[2];
    piVar5 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar5) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar5 = piVar5 + -1;
        iVar6 = *piVar5;
      } while (iVar6 == 0);
      piVar2 = *(int **)(iVar6 + 8);
      if (*piVar2 == 0) {
LAB_00129740:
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
          piVar2 = *(int **)(iVar6 + 8);
          goto LAB_00129740;
        }
      }
      operator delete(iVar6);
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
      goto LAB_001296c0;
    }
  }
  return param_1;
}

// 0x00129760  QList<airHistoryHourlyInfo>::QList(QList<airHistoryHourlyInfo> const&)
int * QList<airHistoryHourlyInfo>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;

  piVar5 = (int *)*param_2;
  *param_1 = (int)piVar5;
  if (*piVar5 == 0) {
    QListData::detach(param_1,piVar5[1]);
    iVar6 = *param_1;
    piVar5 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
    piVar9 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
    if (piVar5 != piVar9) {
      piVar8 = (int *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0xc);
        piVar8 = piVar8 + 1;
        puVar7 = (undefined4 *)*piVar8;
        uVar3 = puVar7[1];
        piVar4 = (int *)puVar7[2];
        *puVar2 = *puVar7;
        puVar2[1] = uVar3;
        puVar2[2] = piVar4;
        if (1 < *piVar4 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar4 = piVar5 + 1;
        *piVar5 = (int)puVar2;
        piVar5 = piVar4;
      } while (piVar9 != piVar4);
      return param_1;
    }
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001298f8  _ZN9QtPrivate11QSlotObjectIM17AirDataControllerFvbN6Global7AirTypeE5QListI20airHistoryHourlyInfoES4_I19airHistoryDailyInfoEENS_4ListIIbS3_S6_S8_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM17AirDataControllerFvbN6Global7AirTypeE5QListI20airHistoryHourlyInfoES4_I19airHistoryDailyInfoEENS_4ListIIbS3_S6_S8_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  undefined1 uVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  bool bVar11;
  int *local_28;
  int *local_24;

  if (param_1 != 1) {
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
        goto LAB_00129950;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_00129950;
      }
    }
    bVar3 = 0;
LAB_00129950:
    *param_5 = bVar3;
    return;
  }
  uVar7 = *(uint *)(param_2 + 0xc);
  pcVar9 = *(code **)(param_2 + 8);
  bVar11 = (uVar7 & 1) == 0;
  if (bVar11) {
    uVar7 = param_3 + ((int)uVar7 >> 1);
  }
  iVar4 = (int)uVar7 >> 1;
  if (!bVar11) {
    uVar7 = param_3 + iVar4;
    pcVar9 = *(code **)(pcVar9 + *(int *)(param_3 + iVar4));
  }
  uVar1 = *(undefined1 *)param_4[1];
  uVar10 = *(undefined4 *)param_4[2];
  QList<airHistoryHourlyInfo>::QList(&local_24,param_4[3]);
  QList<airHistoryDailyInfo>::QList(&local_28,param_4[4]);
  (*pcVar9)(uVar7,uVar1,uVar10,&local_24,&local_28);
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_00129a04;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28;
      bVar11 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar11);
    *local_28 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00129a04;
  }
  iVar4 = local_28[2];
  piVar6 = local_28 + local_28[3] + 4;
  while (local_28 + iVar4 + 4 != piVar6) {
    piVar6 = piVar6 + -1;
    iVar8 = *piVar6;
    if (iVar8 != 0) {
      piVar2 = *(int **)(iVar8 + 0xc);
      if (*piVar2 == 0) {
LAB_00129b54:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar11 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar11);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          piVar2 = *(int **)(iVar8 + 0xc);
          goto LAB_00129b54;
        }
      }
      operator delete(iVar8);
    }
  }
  QListData::dispose(local_28);
LAB_00129a04:
  if (*local_24 != 0) {
    if (*local_24 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_24;
      bVar11 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar11);
    *local_24 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  iVar4 = local_24[2];
  piVar6 = local_24 + local_24[3] + 4;
  do {
    do {
      if (local_24 + iVar4 + 4 == piVar6) {
        QListData::dispose(local_24);
        return;
      }
      piVar6 = piVar6 + -1;
      iVar8 = *piVar6;
    } while (iVar8 == 0);
    piVar2 = *(int **)(iVar8 + 8);
    if (*piVar2 == 0) {
LAB_00129ac4:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2;
        bVar11 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar11);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar2 = *(int **)(iVar8 + 8);
        goto LAB_00129ac4;
      }
    }
    operator delete(iVar8);
  } while( true );
}

// 0x00129fc4  _ZN9QtPrivate11QSlotObjectIM13AirDataRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM13AirDataRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x0012a034. Too many branches */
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
      goto LAB_0012a004;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0012a004;
    }
  }
  bVar3 = 0;
LAB_0012a004:
  *param_5 = bVar3;
  return;
}

// 0x0012a064  _ZN9QtPrivate11QSlotObjectIM13AirDataRunnerFvjENS_4ListIIjEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM13AirDataRunnerFvjENS_4ListIIjEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x0012a0d4. Too many branches */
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
      goto LAB_0012a0a4;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0012a0a4;
    }
  }
  bVar3 = 0;
LAB_0012a0a4:
  *param_5 = bVar3;
  return;
}

// 0x0012e2d4  _ZN9QtPrivate11QSlotObjectIM9AirRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM9AirRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x0012e338. Too many branches */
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
      goto LAB_0012e314;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0012e314;
    }
  }
  bVar3 = 0;
LAB_0012e314:
  *param_5 = bVar3;
  return;
}

// 0x0012e368  QMap<int, int>::~QMap()
undefined4 *
QMap<int, int>::~QMap(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (*piVar3 == 0) {
LAB_0012e3b8:
    if (piVar3[3] != 0) {
      QMapDataBase::freeTree(piVar3,piVar3[3],4,0,param_4);
    }
    QMapDataBase::freeData(piVar3);
    return param_1;
  }
  if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar3 = (int *)*param_1;
      goto LAB_0012e3b8;
    }
  }
  return param_1;
}

// 0x0012e3e0  QMap<int, float>::detach_helper()
void QMap<int, float>::detach_helper(int *param_1)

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
    puVar3 = (uint *)QMapNode<int, float>::copy(piVar6[3],iVar2);
    uVar4 = *puVar3;
    piVar6 = (int *)*param_1;
    *(uint **)(iVar2 + 0xc) = puVar3;
    *puVar3 = uVar4 & 3 | iVar2 + 8U;
  }
  if (*piVar6 == 0) {
LAB_0012e478:
    if (piVar6[3] != 0) {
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
      goto LAB_0012e478;
    }
  }
  *param_1 = iVar2;
  QMapDataBase::recalcMostLeftNode(iVar2);
  return;
}

// 0x0012e4a8  QMapNode<int, int>::copy(QMapData<int, int>*) const
uint * QMapNode<int, int>::copy(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;

  puVar1 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
  puVar8 = (uint *)param_1[1];
  if (puVar1 != (uint *)0xfffffff4) {
    puVar1[3] = param_1[3];
  }
  if (puVar1 != (uint *)0xfffffff0) {
    puVar1[4] = param_1[4];
  }
  if ((*param_1 & 1) == 0) {
    uVar6 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar6 = *puVar1 | 1;
  }
  *puVar1 = uVar6;
  if (puVar8 == (uint *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
    puVar9 = (uint *)puVar8[1];
    if (puVar2 != (uint *)0xfffffff4) {
      puVar2[3] = puVar8[3];
    }
    if (puVar2 != (uint *)0xfffffff0) {
      puVar2[4] = puVar8[4];
    }
    if ((*puVar8 & 1) == 0) {
      uVar6 = *puVar2 & 0xfffffffe;
    }
    else {
      uVar6 = *puVar2 | 1;
    }
    *puVar2 = uVar6;
    if (puVar9 == (uint *)0x0) {
      puVar2[1] = 0;
    }
    else {
      puVar3 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
      puVar10 = (uint *)puVar9[1];
      if (puVar3 != (uint *)0xfffffff4) {
        puVar3[3] = puVar9[3];
      }
      if (puVar3 != (uint *)0xfffffff0) {
        puVar3[4] = puVar9[4];
      }
      if ((*puVar9 & 1) == 0) {
        uVar6 = *puVar3 & 0xfffffffe;
      }
      else {
        uVar6 = *puVar3 | 1;
      }
      *puVar3 = uVar6;
      if (puVar10 == (uint *)0x0) {
        puVar3[1] = 0;
      }
      else {
        puVar4 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
        if (puVar4 != (uint *)0xfffffff4) {
          puVar4[3] = puVar10[3];
        }
        if (puVar4 != (uint *)0xfffffff0) {
          puVar4[4] = puVar10[4];
        }
        uVar6 = puVar10[1];
        if ((*puVar10 & 1) == 0) {
          uVar7 = *puVar4 & 0xfffffffe;
        }
        else {
          uVar7 = *puVar4 | 1;
        }
        *puVar4 = uVar7;
        if (uVar6 == 0) {
          puVar4[1] = 0;
        }
        else {
          puVar5 = (uint *)QMapNode<int, int>::copy(uVar6,param_2);
          uVar6 = *puVar5;
          puVar4[1] = (uint)puVar5;
          *puVar5 = (uint)puVar4 | uVar6 & 3;
        }
        if (puVar10[2] == 0) {
          puVar4[2] = 0;
        }
        else {
          puVar10 = (uint *)QMapNode<int, int>::copy(puVar10[2],param_2);
          uVar6 = *puVar10;
          puVar4[2] = (uint)puVar10;
          *puVar10 = (uint)puVar4 | uVar6 & 3;
        }
        uVar6 = *puVar4;
        puVar3[1] = (uint)puVar4;
        *puVar4 = (uint)puVar3 | uVar6 & 3;
      }
      puVar9 = (uint *)puVar9[2];
      if (puVar9 == (uint *)0x0) {
        puVar3[2] = 0;
      }
      else {
        puVar10 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
        if (puVar10 != (uint *)0xfffffff4) {
          puVar10[3] = puVar9[3];
        }
        if (puVar10 != (uint *)0xfffffff0) {
          puVar10[4] = puVar9[4];
        }
        uVar6 = puVar9[1];
        if ((*puVar9 & 1) == 0) {
          uVar7 = *puVar10 & 0xfffffffe;
        }
        else {
          uVar7 = *puVar10 | 1;
        }
        *puVar10 = uVar7;
        if (uVar6 == 0) {
          puVar10[1] = 0;
        }
        else {
          puVar4 = (uint *)QMapNode<int, int>::copy(uVar6,param_2);
          uVar6 = *puVar4;
          puVar10[1] = (uint)puVar4;
          *puVar4 = (uint)puVar10 | uVar6 & 3;
        }
        if (puVar9[2] == 0) {
          puVar10[2] = 0;
        }
        else {
          puVar9 = (uint *)QMapNode<int, int>::copy(puVar9[2],param_2);
          uVar6 = *puVar9;
          puVar10[2] = (uint)puVar9;
          *puVar9 = (uint)puVar10 | uVar6 & 3;
        }
        uVar6 = *puVar10;
        puVar3[2] = (uint)puVar10;
        *puVar10 = (uint)puVar3 | uVar6 & 3;
      }
      uVar6 = *puVar3;
      puVar2[1] = (uint)puVar3;
      *puVar3 = (uint)puVar2 | uVar6 & 3;
    }
    puVar8 = (uint *)puVar8[2];
    if (puVar8 == (uint *)0x0) {
      puVar2[2] = 0;
    }
    else {
      puVar9 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
      if (puVar9 != (uint *)0xfffffff4) {
        puVar9[3] = puVar8[3];
      }
      if (puVar9 != (uint *)0xfffffff0) {
        puVar9[4] = puVar8[4];
      }
      uVar6 = puVar8[1];
      if ((*puVar8 & 1) == 0) {
        uVar7 = *puVar9 & 0xfffffffe;
      }
      else {
        uVar7 = *puVar9 | 1;
      }
      *puVar9 = uVar7;
      if (uVar6 == 0) {
        puVar9[1] = 0;
      }
      else {
        puVar3 = (uint *)QMapNode<int, int>::copy(uVar6,param_2);
        uVar6 = *puVar3;
        puVar9[1] = (uint)puVar3;
        *puVar3 = (uint)puVar9 | uVar6 & 3;
      }
      if (puVar8[2] == 0) {
        puVar9[2] = 0;
      }
      else {
        puVar8 = (uint *)QMapNode<int, int>::copy(puVar8[2],param_2);
        uVar6 = *puVar8;
        puVar9[2] = (uint)puVar8;
        *puVar8 = (uint)puVar9 | uVar6 & 3;
      }
      uVar6 = *puVar9;
      puVar2[2] = (uint)puVar9;
      *puVar9 = (uint)puVar2 | uVar6 & 3;
    }
    uVar6 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = (uint)puVar1 | uVar6 & 3;
  }
  puVar8 = (uint *)param_1[2];
  if (puVar8 == (uint *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
    puVar9 = (uint *)puVar8[1];
    if (puVar2 != (uint *)0xfffffff4) {
      puVar2[3] = puVar8[3];
    }
    if (puVar2 != (uint *)0xfffffff0) {
      puVar2[4] = puVar8[4];
    }
    if ((*puVar8 & 1) == 0) {
      uVar6 = *puVar2 & 0xfffffffe;
    }
    else {
      uVar6 = *puVar2 | 1;
    }
    *puVar2 = uVar6;
    if (puVar9 == (uint *)0x0) {
      puVar2[1] = 0;
    }
    else {
      puVar3 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
      if (puVar3 != (uint *)0xfffffff4) {
        puVar3[3] = puVar9[3];
      }
      if (puVar3 != (uint *)0xfffffff0) {
        puVar3[4] = puVar9[4];
      }
      uVar6 = puVar9[1];
      if ((*puVar9 & 1) == 0) {
        uVar7 = *puVar3 & 0xfffffffe;
      }
      else {
        uVar7 = *puVar3 | 1;
      }
      *puVar3 = uVar7;
      if (uVar6 == 0) {
        puVar3[1] = 0;
      }
      else {
        puVar10 = (uint *)QMapNode<int, int>::copy(uVar6,param_2);
        uVar6 = *puVar10;
        puVar3[1] = (uint)puVar10;
        *puVar10 = (uint)puVar3 | uVar6 & 3;
      }
      if (puVar9[2] == 0) {
        puVar3[2] = 0;
      }
      else {
        puVar9 = (uint *)QMapNode<int, int>::copy(puVar9[2],param_2);
        uVar6 = *puVar9;
        puVar3[2] = (uint)puVar9;
        *puVar9 = (uint)puVar3 | uVar6 & 3;
      }
      uVar6 = *puVar3;
      puVar2[1] = (uint)puVar3;
      *puVar3 = (uint)puVar2 | uVar6 & 3;
    }
    puVar8 = (uint *)puVar8[2];
    if (puVar8 == (uint *)0x0) {
      puVar2[2] = 0;
    }
    else {
      puVar9 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
      if (puVar9 != (uint *)0xfffffff4) {
        puVar9[3] = puVar8[3];
      }
      if (puVar9 != (uint *)0xfffffff0) {
        puVar9[4] = puVar8[4];
      }
      uVar6 = puVar8[1];
      if ((*puVar8 & 1) == 0) {
        uVar7 = *puVar9 & 0xfffffffe;
      }
      else {
        uVar7 = *puVar9 | 1;
      }
      *puVar9 = uVar7;
      if (uVar6 == 0) {
        puVar9[1] = 0;
      }
      else {
        puVar3 = (uint *)QMapNode<int, int>::copy(uVar6,param_2);
        uVar6 = *puVar3;
        puVar9[1] = (uint)puVar3;
        *puVar3 = (uint)puVar9 | uVar6 & 3;
      }
      if (puVar8[2] == 0) {
        puVar9[2] = 0;
      }
      else {
        puVar8 = (uint *)QMapNode<int, int>::copy(puVar8[2],param_2);
        uVar6 = *puVar8;
        puVar9[2] = (uint)puVar8;
        *puVar8 = (uint)puVar9 | uVar6 & 3;
      }
      uVar6 = *puVar9;
      puVar2[2] = (uint)puVar9;
      *puVar9 = (uint)puVar2 | uVar6 & 3;
    }
    uVar6 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = (uint)puVar1 | uVar6 & 3;
  }
  return puVar1;
}

// 0x0012ea64  QMap<int, int>::detach_helper()
void QMap<int, int>::detach_helper(int *param_1)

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
    puVar3 = (uint *)QMapNode<int, int>::copy(piVar6[3],iVar2);
    uVar4 = *puVar3;
    piVar6 = (int *)*param_1;
    *(uint **)(iVar2 + 0xc) = puVar3;
    *puVar3 = uVar4 & 3 | iVar2 + 8U;
  }
  if (*piVar6 == 0) {
LAB_0012eafc:
    if (piVar6[3] != 0) {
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
      goto LAB_0012eafc;
    }
  }
  *param_1 = iVar2;
  QMapDataBase::recalcMostLeftNode(iVar2);
  return;
}
