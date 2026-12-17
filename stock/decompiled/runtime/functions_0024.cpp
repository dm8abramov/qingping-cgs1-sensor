// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002406c8  _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x0024072c. Too many branches */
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
      goto LAB_00240708;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00240708;
    }
  }
  bVar3 = 0;
LAB_00240708:
  *param_5 = bVar3;
  return;
}

// 0x0024075c  _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFvN6Global8UnitTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFvN6Global8UnitTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x002407cc. Too many branches */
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
      goto LAB_0024079c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0024079c;
    }
  }
  bVar3 = 0;
LAB_0024079c:
  *param_5 = bVar3;
  return;
}

// 0x0024089c  _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x0024090c. Too many branches */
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
      goto LAB_002408dc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002408dc;
    }
  }
  bVar3 = 0;
LAB_002408dc:
  *param_5 = bVar3;
  return;
}

// 0x0024093c  _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvN6Global8UnitTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvN6Global8UnitTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x002409ac. Too many branches */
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
      goto LAB_0024097c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0024097c;
    }
  }
  bVar3 = 0;
LAB_0024097c:
  *param_5 = bVar3;
  return;
}

// 0x002409dc  _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvN15QAbstractSocket11SocketStateEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvN15QAbstractSocket11SocketStateEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00240a4c. Too many branches */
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
      goto LAB_00240a1c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00240a1c;
    }
  }
  bVar3 = 0;
LAB_00240a1c:
  *param_5 = bVar3;
  return;
}

// 0x00240a7c  _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvN6Global7AirTypeEfENS_4ListIIS3_fEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MiioRunnerFvN6Global7AirTypeEfENS_4ListIIS3_fEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,code *UNRECOVERED_JUMPTABLE,int *param_4,byte *param_5)

{
  int iVar1;
  code *pcVar2;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    pcVar2 = *(code **)(param_2 + 0xc);
    bVar4 = ((uint)pcVar2 & 1) == 0;
    if (bVar4) {
      pcVar2 = UNRECOVERED_JUMPTABLE + ((int)pcVar2 >> 1);
      UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    }
    iVar1 = (int)pcVar2 >> 1;
    if (!bVar4) {
      pcVar2 = UNRECOVERED_JUMPTABLE + iVar1;
      UNRECOVERED_JUMPTABLE =
           *(code **)(*(code **)(param_2 + 8) + *(int *)(UNRECOVERED_JUMPTABLE + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x00240af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)param_4[2],pcVar2,*(undefined4 *)param_4[1]);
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
      goto LAB_00240abc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00240abc;
    }
  }
  bVar3 = 0;
LAB_00240abc:
  *param_5 = bVar3;
  return;
}

// 0x00240c30  QMetaTypeId<QAbstractSocket::SocketState>::qt_metatype_id()
int QMetaTypeId<QAbstractSocket::SocketState>::qt_metatype_id(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_14;

  iVar3 = DAT_00240d24 + 0x240c48;
  piVar4 = *(int **)(iVar3 + DAT_00240d28);
  DataMemoryBarrier(0xf);
  if (*piVar4 != 0) {
    return *piVar4;
  }
  QMetaObject::normalizedType(&local_14,DAT_00240d2c + 0x240c74);
  iVar3 = QMetaType::registerNormalizedType
                    (&local_14,*(undefined4 *)(iVar3 + DAT_00240d30),
                     *(undefined4 *)(iVar3 + DAT_00240d34),4,0x114,
                     *(undefined4 *)(iVar3 + DAT_00240d38));
  if (*local_14 == 0) {
LAB_00240cfc:
    QArrayData::deallocate(local_14,1,4);
    DataMemoryBarrier(0xf);
    *piVar4 = iVar3;
  }
  else {
    if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00240cfc;
    }
    DataMemoryBarrier(0xf);
    *piVar4 = iVar3;
  }
  return iVar3;
}

// 0x002410bc  QSharedPointer<MiioRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<MiioRunner>::deref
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

// 0x00241130  QMapNode<QString, QObject*>::destroySubTree()
void QMapNode<QString, QObject*>::destroySubTree(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  while( true ) {
    QString::~QString(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      QString::~QString(iVar1 + 0xc);
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 != 0) {
        QString::~QString(iVar2 + 0xc);
        iVar3 = *(int *)(iVar2 + 4);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          iVar4 = *(int *)(iVar3 + 4);
          if (iVar4 != 0) {
            QString::~QString(iVar4 + 0xc);
            if (*(int *)(iVar4 + 4) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
            if (*(int *)(iVar4 + 8) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
          }
        }
        iVar2 = *(int *)(iVar2 + 8);
        if (iVar2 != 0) {
          QString::~QString(iVar2 + 0xc);
          iVar3 = *(int *)(iVar2 + 4);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
          }
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar2 != 0) {
            QString::~QString(iVar2 + 0xc);
            if (*(int *)(iVar2 + 4) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
            if (*(int *)(iVar2 + 8) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
          }
        }
      }
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar1 != 0) {
        QString::~QString(iVar1 + 0xc);
        iVar2 = *(int *)(iVar1 + 4);
        if (iVar2 != 0) {
          QString::~QString(iVar2 + 0xc);
          iVar3 = *(int *)(iVar2 + 4);
          if (iVar3 != 0) {
            QString::~QString(iVar3 + 0xc);
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
          }
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar2 != 0) {
            QString::~QString(iVar2 + 0xc);
            if (*(int *)(iVar2 + 4) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
            if (*(int *)(iVar2 + 8) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
          }
        }
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 != 0) {
          QString::~QString(iVar1 + 0xc);
          iVar2 = *(int *)(iVar1 + 4);
          if (iVar2 != 0) {
            QString::~QString(iVar2 + 0xc);
            if (*(int *)(iVar2 + 4) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
            if (*(int *)(iVar2 + 8) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
          }
          iVar1 = *(int *)(iVar1 + 8);
          if (iVar1 != 0) {
            QString::~QString(iVar1 + 0xc);
            if (*(int *)(iVar1 + 4) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
            }
            if (*(int *)(iVar1 + 8) != 0) {
              QMapNode<QString, QObject*>::destroySubTree();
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
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != 0) {
      QString::~QString(iVar2 + 0xc);
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0xc);
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar4 != 0) {
          QString::~QString(iVar4 + 0xc);
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          if (*(int *)(iVar3 + 4) != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
          }
          if (*(int *)(iVar3 + 8) != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
          }
        }
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        QString::~QString(iVar2 + 0xc);
        iVar3 = *(int *)(iVar2 + 4);
        if (iVar3 != 0) {
          QString::~QString(iVar3 + 0xc);
          if (*(int *)(iVar3 + 4) != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
          }
          if (*(int *)(iVar3 + 8) != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
          }
        }
        iVar2 = *(int *)(iVar2 + 8);
        if (iVar2 != 0) {
          QString::~QString(iVar2 + 0xc);
          if (*(int *)(iVar2 + 4) != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
          }
          if (*(int *)(iVar2 + 8) != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
          }
        }
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) break;
    QString::~QString(iVar1 + 0xc);
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != 0) {
      QString::~QString(iVar2 + 0xc);
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 != 0) {
        QString::~QString(iVar3 + 0xc);
        if (*(int *)(iVar3 + 4) != 0) {
          QMapNode<QString, QObject*>::destroySubTree();
        }
        if (*(int *)(iVar3 + 8) != 0) {
          QMapNode<QString, QObject*>::destroySubTree();
        }
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        QString::~QString(iVar2 + 0xc);
        if (*(int *)(iVar2 + 4) != 0) {
          QMapNode<QString, QObject*>::destroySubTree();
        }
        if (*(int *)(iVar2 + 8) != 0) {
          QMapNode<QString, QObject*>::destroySubTree();
        }
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) {
      return;
    }
    QString::~QString(iVar1 + 0xc);
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != 0) {
      QString::~QString(iVar2 + 0xc);
      if (*(int *)(iVar2 + 4) != 0) {
        QMapNode<QString, QObject*>::destroySubTree();
      }
      if (*(int *)(iVar2 + 8) != 0) {
        QMapNode<QString, QObject*>::destroySubTree();
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) {
      return;
    }
    QString::~QString(iVar1 + 0xc);
    if (*(int *)(iVar1 + 4) != 0) {
      QMapNode<QString, QObject*>::destroySubTree();
    }
    param_1 = *(int *)(iVar1 + 8);
    if (param_1 == 0) {
      return;
    }
  }
  return;
}

// 0x00241598  QMap<QString, QObject*>::~QMap()
undefined4 * QMap<QString, QObject*>::~QMap(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar3 = (int *)*param_1;
  if (*piVar3 == 0) {
LAB_002415e8:
    iVar2 = piVar3[3];
    if (iVar2 != 0) {
      QString::~QString(iVar2 + 0xc);
      iVar4 = *(int *)(iVar2 + 4);
      if (iVar4 != 0) {
        QString::~QString(iVar4 + 0xc);
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          QString::~QString(iVar5 + 0xc);
          iVar6 = *(int *)(iVar5 + 4);
          if (iVar6 != 0) {
            QString::~QString(iVar6 + 0xc);
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 != 0) {
              QString::~QString(iVar7 + 0xc);
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 != 0) {
              QString::~QString(iVar6 + 0xc);
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 != 0) {
            QString::~QString(iVar5 + 0xc);
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              QString::~QString(iVar6 + 0xc);
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              QString::~QString(iVar5 + 0xc);
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          QString::~QString(iVar4 + 0xc);
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            QString::~QString(iVar5 + 0xc);
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              QString::~QString(iVar6 + 0xc);
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              QString::~QString(iVar5 + 0xc);
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            QString::~QString(iVar4 + 0xc);
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              QString::~QString(iVar5 + 0xc);
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              QString::~QString(iVar4 + 0xc);
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        QString::~QString(iVar2 + 0xc);
        iVar4 = *(int *)(iVar2 + 4);
        if (iVar4 != 0) {
          QString::~QString(iVar4 + 0xc);
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            QString::~QString(iVar5 + 0xc);
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              QString::~QString(iVar6 + 0xc);
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              QString::~QString(iVar5 + 0xc);
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            QString::~QString(iVar4 + 0xc);
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              QString::~QString(iVar5 + 0xc);
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              QString::~QString(iVar4 + 0xc);
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
        iVar2 = *(int *)(iVar2 + 8);
        if (iVar2 != 0) {
          QString::~QString(iVar2 + 0xc);
          iVar4 = *(int *)(iVar2 + 4);
          if (iVar4 != 0) {
            QString::~QString(iVar4 + 0xc);
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              QString::~QString(iVar5 + 0xc);
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              QString::~QString(iVar4 + 0xc);
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar2 != 0) {
            QString::~QString(iVar2 + 0xc);
            iVar4 = *(int *)(iVar2 + 4);
            if (iVar4 != 0) {
              QString::~QString(iVar4 + 0xc);
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar2 = *(int *)(iVar2 + 8);
            if (iVar2 != 0) {
              QString::~QString(iVar2 + 0xc);
              if (*(int *)(iVar2 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar2 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
      }
      QMapDataBase::freeTree(piVar3,piVar3[3],4);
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
      goto LAB_002415e8;
    }
  }
  return param_1;
}

// 0x00241a74  QSharedPointer<QTcpSocket>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QTcpSocket>::deref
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

// 0x00241ae8  QMapNode<int, QObject*>::copy(QMapData<int, QObject*>*) const
uint * QMapNode<int, QObject*>::copy(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;

  puVar1 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
  if (puVar1 != (uint *)0xfffffff4) {
    puVar1[3] = param_1[3];
  }
  if (puVar1 != (uint *)0xfffffff0) {
    puVar1[4] = param_1[4];
  }
  uVar2 = param_1[1];
  if ((*param_1 & 1) == 0) {
    uVar4 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar4 = *puVar1 | 1;
  }
  *puVar1 = uVar4;
  if (uVar2 == 0) {
    puVar1[1] = 0;
  }
  else {
    puVar3 = (uint *)QMapNode<int, QObject*>::copy(uVar2,param_2);
    uVar2 = *puVar3;
    puVar1[1] = (uint)puVar3;
    *puVar3 = (uint)puVar1 | uVar2 & 3;
  }
  if (param_1[2] == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar3 = (uint *)QMapNode<int, QObject*>::copy(param_1[2],param_2);
    uVar2 = *puVar3;
    puVar1[2] = (uint)puVar3;
    *puVar3 = (uint)puVar1 | uVar2 & 3;
  }
  return puVar1;
}

// 0x00241ba8  QMap<int, QObject*>::remove(int const&)
int QMap<int, QObject*>::remove(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;

  puVar7 = (uint *)*param_1;
  if (*puVar7 < 2) goto LAB_00241c54;
  iVar2 = QMapDataBase::createData();
  piVar8 = (int *)*param_1;
  if (piVar8[3] != 0) {
    puVar7 = (uint *)QMapNode<int, QObject*>::copy(piVar8[3],iVar2);
    uVar3 = *puVar7;
    piVar8 = (int *)*param_1;
    *(uint **)(iVar2 + 0xc) = puVar7;
    *puVar7 = uVar3 & 3 | iVar2 + 8U;
  }
  if (*piVar8 == 0) {
LAB_00241cc8:
    if (piVar8[3] != 0) {
      QMapDataBase::freeTree(piVar8,piVar8[3],4);
    }
    QMapDataBase::freeData(piVar8);
  }
  else if (*piVar8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar8 = (int *)*param_1;
      goto LAB_00241cc8;
    }
  }
  *param_1 = iVar2;
  QMapDataBase::recalcMostLeftNode(iVar2);
  puVar7 = (uint *)*param_1;
LAB_00241c54:
  uVar3 = puVar7[3];
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    while( true ) {
      uVar4 = 0;
      do {
        if (*(int *)(uVar3 + 0xc) < *param_2) {
          uVar6 = *(uint *)(uVar3 + 8);
        }
        else {
          uVar6 = *(uint *)(uVar3 + 4);
          uVar4 = uVar3;
        }
        uVar3 = uVar6;
      } while (uVar6 != 0);
      if ((uVar4 == 0) || (*param_2 < *(int *)(uVar4 + 0xc))) break;
      QMapDataBase::freeNodeAndRebalance(puVar7);
      puVar7 = (uint *)*param_1;
      iVar2 = iVar2 + 1;
      uVar3 = puVar7[3];
      if (uVar3 == 0) {
        return iVar2;
      }
    }
  }
  return iVar2;
}

// 0x00241cf4  QMapNode<QString, QObject*>::copy(QMapData<QString, QObject*>*) const
uint * QMapNode<QString, QObject*>::copy(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;

  puVar2 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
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
    puVar2[4] = param_1[4];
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
    puVar4 = (uint *)QMapNode<QString, QObject*>::copy(uVar3,param_2);
    uVar3 = *puVar4;
    puVar2[1] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar3 & 3;
  }
  if (param_1[2] == 0) {
    puVar2[2] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, QObject*>::copy(param_1[2],param_2);
    uVar3 = *puVar4;
    puVar2[2] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar3 & 3;
  }
  return puVar2;
}

// 0x00241de4  QMap<QString, QObject*>::remove(QString const&)
int QMap<QString, QObject*>::remove(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;

  puVar5 = (uint *)*param_1;
  if (*puVar5 < 2) goto LAB_00241e90;
  iVar2 = QMapDataBase::createData();
  piVar6 = (int *)*param_1;
  if (piVar6[3] != 0) {
    puVar5 = (uint *)QMapNode<QString, QObject*>::copy(piVar6[3],iVar2);
    uVar3 = *puVar5;
    piVar6 = (int *)*param_1;
    *(uint **)(iVar2 + 0xc) = puVar5;
    *puVar5 = uVar3 & 3 | iVar2 + 8U;
  }
  if (*piVar6 == 0) {
LAB_00241f28:
    if (piVar6[3] != 0) {
      QMapNode<QString, QObject*>::destroySubTree();
      QMapDataBase::freeTree(piVar6,piVar6[3],4);
    }
    QMapDataBase::freeData(piVar6);
  }
  else if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar6 = (int *)*param_1;
      goto LAB_00241f28;
    }
  }
  *param_1 = iVar2;
  QMapDataBase::recalcMostLeftNode(iVar2);
  puVar5 = (uint *)*param_1;
LAB_00241e90:
  uVar3 = puVar5[3];
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    while( true ) {
      uVar8 = 0;
      do {
        iVar4 = operator<(uVar3 + 0xc,param_2);
        if (iVar4 == 0) {
          uVar7 = *(uint *)(uVar3 + 4);
          uVar8 = uVar3;
        }
        else {
          uVar7 = *(uint *)(uVar3 + 8);
        }
        uVar3 = uVar7;
      } while (uVar7 != 0);
      if (uVar8 == 0) break;
      iVar4 = operator<(param_2,uVar8 + 0xc);
      if (iVar4 != 0) {
        return iVar2;
      }
      iVar4 = *param_1;
      QString::~QString(uVar8 + 0xc);
      QMapDataBase::freeNodeAndRebalance(iVar4,uVar8);
      iVar2 = iVar2 + 1;
      uVar3 = *(uint *)(*param_1 + 0xc);
      if (uVar3 == 0) {
        return iVar2;
      }
    }
  }
  return iVar2;
}
