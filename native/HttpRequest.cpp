// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0022c3b4  HttpRequest::state() const
undefined4 HttpRequest::state(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}

// 0x0022c3bc  HttpRequest::setState(HttpRequest::State)
void HttpRequest::setState(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

// 0x0022c3cc  HttpRequest::sslErrors(QNetworkReply*, QList<QSslError> const&)
void HttpRequest::sslErrors
               (undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  iVar2 = *param_3;
  iVar4 = iVar2 + (*(int *)(iVar2 + 8) + 4) * 4;
  if (iVar4 != iVar2 + (*(int *)(iVar2 + 0xc) + 4) * 4) {
    iVar2 = DAT_0022c628 + 0x22c418;
    iVar5 = DAT_0022c62c + 0x22c420;
    do {
      QSslError::errorString(&local_4c,iVar4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = iVar2;
      QMessageLogger::debug(&local_48,&local_3c);
      local_44 = (int *)QString::fromAscii_helper(iVar5,0xe);
      QString::arg(&local_40,&local_44,&local_4c,0,0x20);
      QDebug::putString(&local_48,(int)local_40 + local_40[3],local_40[1]);
      if (*(char *)(local_48 + 0x14) != '\0') {
        QTextStream::operator<<(local_48,0x20);
      }
      if (*local_40 == 0) {
LAB_0022c598:
        QArrayData::deallocate(local_40,2,4);
        iVar3 = *local_44;
        if (iVar3 == 0) goto LAB_0022c5b4;
LAB_0022c464:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_44;
            bVar1 = (bool)hasExclusiveAccess(local_44);
          } while (!bVar1);
          *local_44 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_0022c5b4;
        }
      }
      else {
        if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_0022c598;
        }
        iVar3 = *local_44;
        if (iVar3 != 0) goto LAB_0022c464;
LAB_0022c5b4:
        QArrayData::deallocate(local_44,2,4);
      }
      iVar4 = iVar4 + 4;
      QDebug::~QDebug(&local_48);
      if (*local_4c == 0) {
LAB_0022c5c4:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022c5c4;
      }
    } while (iVar4 != *param_3 + (*(int *)(*param_3 + 0xc) + 4) * 4);
  }
  (**(code **)(*param_2 + 0x78))();
  return;
}

// 0x0022c630  HttpRequest::HttpRequest(QObject*)
int * HttpRequest::HttpRequest(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  iVar6 = DAT_0022c7d0;
  QObject::QObject();
  iVar6 = iVar6 + 0x22c650;
  iVar4 = *(int *)(iVar6 + DAT_0022c7d4);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar4 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  QMetaObject::Connection::Connection(param_1 + 6);
  QMetaObject::Connection::Connection(param_1 + 7);
  QUrl::QUrl(param_1 + 9);
  iVar4 = DAT_0022c7dc;
  iVar3 = *(int *)(iVar6 + DAT_0022c7d8);
  param_1[0xb] = 0;
  param_1[10] = iVar3;
  param_1[0xc] = 0;
  iVar4 = *(int *)(iVar6 + iVar4);
  param_1[8] = 0;
  param_1[0xd] = iVar4;
  iVar3 = operator new(8);
  QNetworkAccessManager::QNetworkAccessManager(iVar3,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0022c7e0;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar7 = (int *)param_1[3];
  param_1[2] = iVar3;
  param_1[3] = (int)puVar2;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar7);
    }
  }
  return param_1;
}

// 0x0022c7e4  HttpRequest::send()
void HttpRequest::send(int param_1)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  size_t sVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  undefined4 in_stack_fffffe40;
  undefined2 uVar20;
  int **local_1a8;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [4];
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [4];
  int *local_148;
  int *local_144;
  undefined1 auStack_140 [4];
  int *local_13c;
  undefined1 auStack_138 [4];
  int local_134;
  int *local_130;
  int *local_12c;
  undefined1 auStack_128 [4];
  int *local_124;
  undefined1 auStack_120 [4];
  int *local_11c;
  int *local_118;
  int *local_114;
  undefined1 auStack_110 [4];
  int *local_10c;
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [4];
  uint *local_100;
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  uint *local_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  uint *local_e8;
  undefined1 auStack_e4 [4];
  int *local_e0;
  uint *local_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  int *local_d0;
  uint *local_cc;
  int *local_c8;
  int *local_c4;
  undefined1 auStack_c0 [4];
  int *local_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int *local_78;
  int *local_74;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined1 auStack_64 [4];
  undefined4 local_60;
  undefined1 auStack_5c [4];
  int *local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  int *local_44;
  undefined8 local_40;
  int *local_38 [5];

  iVar10 = DAT_0022d7e4 + 0x22c7f8;
  if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) == *(int *)(*(int *)(param_1 + 0x34) + 8)) {
    HttpRequest::setState(param_1,0);
    return;
  }
  piVar3 = (int *)operator new(0x18);
  QTimer::QTimer(piVar3,param_1);
  local_78 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
  if ((local_78 == (int *)0x0) || (local_78[1] == 0)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar3;
  }
  local_74 = piVar3;
  QTimer::setInterval(piVar4,10000);
  if ((local_78 == (int *)0x0) || (local_78[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = local_74;
  }
  *(byte *)(piVar3 + 5) = *(byte *)(piVar3 + 5) | 1;
  QEventLoop::QEventLoop(auStack_70,0);
  QUrl::QUrl(auStack_154);
  QNetworkRequest::QNetworkRequest(auStack_158,auStack_154);
  QUrl::~QUrl(auStack_154);
  HttpRequest::setState(param_1,1);
  puVar11 = *(uint **)(param_1 + 0x34);
  if (1 < *puVar11) {
    uVar16 = puVar11[2];
    piVar4 = (int *)QListData::detach(param_1 + 0x34,puVar11[1]);
    iVar12 = *(int *)(param_1 + 0x34);
    piVar3 = (int *)(iVar12 + (*(int *)(iVar12 + 8) + 4) * 4);
    piVar18 = (int *)(iVar12 + (*(int *)(iVar12 + 0xc) + 4) * 4);
    if (piVar3 != piVar18) {
      puVar11 = puVar11 + uVar16 + 3;
      do {
        iVar12 = operator new(0x10);
        puVar11 = puVar11 + 1;
        uVar16 = *puVar11;
        QUrl::QUrl(iVar12,uVar16);
        piVar8 = *(int **)(uVar16 + 4);
        *(int **)(iVar12 + 4) = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar8 = *(int **)(uVar16 + 8);
        *(undefined8 *)(iVar12 + 8) = *(undefined8 *)(uVar16 + 8);
        if (piVar8 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar8 = piVar3 + 1;
        *piVar3 = iVar12;
        piVar3 = piVar8;
      } while (piVar18 != piVar8);
    }
    if (*piVar4 == 0) {
LAB_0022e65c:
      iVar12 = piVar4[2];
      piVar3 = piVar4 + piVar4[3] + 4;
      while (piVar4 + iVar12 + 4 != piVar3) {
        piVar3 = piVar3 + -1;
        iVar19 = *piVar3;
        if (iVar19 != 0) {
          piVar18 = *(int **)(iVar19 + 8);
          if (piVar18 != (int *)0x0) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if ((iVar13 + -1 == 0) && (*(int *)(iVar19 + 8) != 0)) {
              operator delete();
            }
          }
          piVar18 = *(int **)(iVar19 + 4);
          if (*piVar18 == 0) {
LAB_0022e724:
            QArrayData::deallocate(piVar18,1,4);
          }
          else if (*piVar18 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar18 = *(int **)(iVar19 + 4);
              goto LAB_0022e724;
            }
          }
          QUrl::~QUrl(iVar19);
          operator delete(iVar19);
        }
      }
      QListData::dispose(piVar4);
    }
    else if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_0022e65c;
    }
  }
  iVar12 = *(int *)(*(int *)(param_1 + 0x34) + (*(int *)(*(int *)(param_1 + 0x34) + 8) + 4) * 4);
  QUrl::QUrl(&local_48,iVar12);
  local_44 = *(int **)(iVar12 + 4);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar2);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar3 = *(int **)(iVar12 + 8);
  local_40 = *(undefined8 *)(iVar12 + 8);
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  puVar11 = *(uint **)(param_1 + 0x34);
  if (1 < *puVar11) {
    uVar16 = puVar11[2];
    piVar4 = (int *)QListData::detach(param_1 + 0x34,puVar11[1]);
    iVar12 = *(int *)(param_1 + 0x34);
    piVar3 = (int *)(iVar12 + (*(int *)(iVar12 + 8) + 4) * 4);
    piVar18 = (int *)(iVar12 + (*(int *)(iVar12 + 0xc) + 4) * 4);
    if (piVar3 != piVar18) {
      puVar11 = puVar11 + uVar16 + 3;
      do {
        iVar12 = operator new(0x10);
        puVar11 = puVar11 + 1;
        uVar16 = *puVar11;
        QUrl::QUrl(iVar12,uVar16);
        piVar8 = *(int **)(uVar16 + 4);
        *(int **)(iVar12 + 4) = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar8 = *(int **)(uVar16 + 8);
        *(undefined8 *)(iVar12 + 8) = *(undefined8 *)(uVar16 + 8);
        if (piVar8 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar8 = piVar3 + 1;
        *piVar3 = iVar12;
        piVar3 = piVar8;
      } while (piVar18 != piVar8);
    }
    if (*piVar4 == 0) {
LAB_0022e584:
      iVar12 = piVar4[2];
      piVar3 = piVar4 + piVar4[3] + 4;
      while (piVar4 + iVar12 + 4 != piVar3) {
        piVar3 = piVar3 + -1;
        iVar19 = *piVar3;
        if (iVar19 != 0) {
          piVar18 = *(int **)(iVar19 + 8);
          if (piVar18 != (int *)0x0) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if ((iVar13 + -1 == 0) && (*(int *)(iVar19 + 8) != 0)) {
              operator delete();
            }
          }
          piVar18 = *(int **)(iVar19 + 4);
          if (*piVar18 == 0) {
LAB_0022e64c:
            QArrayData::deallocate(piVar18,1,4);
          }
          else if (*piVar18 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar18 = *(int **)(iVar19 + 4);
              goto LAB_0022e64c;
            }
          }
          QUrl::~QUrl(iVar19);
          operator delete(iVar19);
        }
      }
      QListData::dispose(piVar4);
    }
    else if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_0022e584;
    }
  }
  uVar20 = (undefined2)((uint)in_stack_fffffe40 >> 0x10);
  puVar6 = (undefined4 *)(param_1 + 0x34);
  puVar11 = (uint *)*puVar6;
  puVar17 = puVar11 + puVar11[2] + 4;
  if (1 < *puVar11) {
    if (1 < *puVar11) {
      piVar4 = (int *)QListData::detach(puVar6,puVar11[1]);
      iVar12 = *(int *)(param_1 + 0x34);
      piVar3 = (int *)(iVar12 + (*(int *)(iVar12 + 8) + 4) * 4);
      piVar18 = (int *)(iVar12 + (*(int *)(iVar12 + 0xc) + 4) * 4);
      if (piVar3 != piVar18) {
        puVar17 = puVar17 + -1;
        do {
          iVar12 = operator new(0x10);
          puVar17 = puVar17 + 1;
          uVar16 = *puVar17;
          QUrl::QUrl(iVar12,uVar16);
          piVar8 = *(int **)(uVar16 + 4);
          *(int **)(iVar12 + 4) = piVar8;
          if (1 < *piVar8 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = *piVar8 + 1;
            DataMemoryBarrier(0xf);
          }
          piVar8 = *(int **)(uVar16 + 8);
          *(undefined8 *)(iVar12 + 8) = *(undefined8 *)(uVar16 + 8);
          if (piVar8 != (int *)0x0) {
            DataMemoryBarrier(0xf);
            do {
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = *piVar8 + 1;
            DataMemoryBarrier(0xf);
          }
          piVar8 = piVar3 + 1;
          *piVar3 = iVar12;
          piVar3 = piVar8;
        } while (piVar18 != piVar8);
      }
      uVar20 = (undefined2)((uint)in_stack_fffffe40 >> 0x10);
      if (*piVar4 == 0) {
LAB_0022e7a4:
        iVar12 = piVar4[2];
        piVar3 = piVar4 + piVar4[3] + 4;
        while (piVar4 + iVar12 + 4 != piVar3) {
          piVar3 = piVar3 + -1;
          iVar19 = *piVar3;
          if (iVar19 != 0) {
            piVar18 = *(int **)(iVar19 + 8);
            if (piVar18 != (int *)0x0) {
              DataMemoryBarrier(0xf);
              do {
                iVar13 = *piVar18;
                bVar2 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar2);
              *piVar18 = iVar13 + -1;
              DataMemoryBarrier(0xf);
              if ((iVar13 + -1 == 0) && (*(int *)(iVar19 + 8) != 0)) {
                operator delete();
              }
            }
            piVar18 = *(int **)(iVar19 + 4);
            if (*piVar18 == 0) {
LAB_0022e86c:
              QArrayData::deallocate(piVar18,1,4);
            }
            else if (*piVar18 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar13 = *piVar18;
                bVar2 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar2);
              *piVar18 = iVar13 + -1;
              DataMemoryBarrier(0xf);
              if (iVar13 + -1 == 0) {
                piVar18 = *(int **)(iVar19 + 4);
                goto LAB_0022e86c;
              }
            }
            QUrl::~QUrl(iVar19);
            operator delete(iVar19);
          }
          uVar20 = (undefined2)((uint)in_stack_fffffe40 >> 0x10);
        }
        QListData::dispose(piVar4);
      }
      else if (*piVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar12 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar12 + -1;
        DataMemoryBarrier(0xf);
        if (iVar12 + -1 == 0) goto LAB_0022e7a4;
      }
      puVar11 = *(uint **)(param_1 + 0x34);
    }
    puVar17 = puVar11 + puVar11[2] + 4;
  }
  uVar16 = *puVar17;
  if (uVar16 != 0) {
    piVar3 = *(int **)(uVar16 + 8);
    if (piVar3 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar12 + -1 == 0) && (*(int *)(uVar16 + 8) != 0)) {
        operator delete();
      }
    }
    piVar3 = *(int **)(uVar16 + 4);
    if (*piVar3 == 0) {
LAB_0022e300:
      QArrayData::deallocate(piVar3,1,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) {
        piVar3 = *(int **)(uVar16 + 4);
        goto LAB_0022e300;
      }
    }
    QUrl::~QUrl(uVar16);
    operator delete(uVar16);
  }
  QListData::erase(puVar6,puVar17);
  piVar3 = *(int **)(param_1 + 0x2c);
  uVar14 = *(undefined4 *)(param_1 + 0x24);
  piVar4 = *(int **)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x24) = local_48;
  *(int **)(param_1 + 0x28) = local_44;
  *(int **)(param_1 + 0x2c) = (int *)local_40;
  *(undefined4 *)(param_1 + 0x30) = local_40._4_4_;
  local_40 = 0;
  local_48 = uVar14;
  local_44 = piVar4;
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) {
      operator delete();
    }
    if ((int *)local_40 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *(int *)local_40;
        bVar2 = (bool)hasExclusiveAccess((int *)local_40);
      } while (!bVar2);
      *(int *)local_40 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar12 + -1 == 0) && ((int *)local_40 != (int *)0x0)) {
        operator delete();
      }
    }
  }
  if (*local_44 == 0) {
LAB_0022e2e8:
    QArrayData::deallocate(local_44,1,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_44;
      bVar2 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar2);
    *local_44 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_0022e2e8;
  }
  iVar19 = param_1 + 0x24;
  QUrl::~QUrl(&local_48);
  QUrl::toString
            (auStack_150,iVar19,0);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0022d7e8 + 0x22cea0,8);
  iVar12 = QString::indexOf(auStack_150,local_38,0,1);
  QString::~QString(local_38);
  QString::~QString(auStack_150);
  if (iVar12 != -1) {
    if ((local_78 == (int *)0x0) || (local_78[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_74;
    }
    QTimer::setInterval(piVar3,1000);
  }
  QUrl::toString
            (auStack_14c,iVar19,0);
  iVar12 = QString::indexOf(auStack_14c,DAT_0022d7ec + 0x22cf4c,0,1)
  ;
  QString::~QString(auStack_14c);
  if (iVar12 != -1) {
    local_8c = QString::fromAscii_helper(DAT_0022d7f0 + 0x22cf50,5);
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1001) {
      QString::fromUtf8_helper(&local_84,DAT_0022f0f4 + 0x22ea30,5);
      uVar14 = local_84;
      local_84 = local_8c;
      local_8c = uVar14;
      QString::~QString(&local_84);
    }
    else {
      piVar3 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar3 + 0xc) == 0x1002) {
        QString::fromUtf8_helper(&local_80,DAT_0022f0f8 + 0x22ead8,5);
        uVar14 = local_80;
        local_80 = local_8c;
        local_8c = uVar14;
        QString::~QString(&local_80);
      }
      else {
        QString::fromUtf8_helper(&local_7c,DAT_0022d7f4 + 0x22cfa4,5);
        uVar14 = local_7c;
        local_7c = local_8c;
        local_8c = uVar14;
        QString::~QString(&local_7c);
      }
    }
    QVariant::QVariant(local_38,DAT_0022d7f8 + 0x22cfd8);
    QNetworkRequest::setHeader(auStack_158,0,local_38);
    QVariant::~QVariant(local_38);
    QByteArray::QByteArray(&local_144,DAT_0022d7fc + 0x22d00c,0xffffffff);
    iVar13 = *(int *)(DAT_0022d800 + 0x22d038);
    iVar12 = *(int *)(iVar10 + DAT_0022d804);
    if (iVar13 == iVar12) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar13 + 0xc);
    }
    if (iVar13 != iVar12) {
      iVar7 = iVar13 + iVar7;
    }
    QString::toLocal8Bit_helper(&local_148,iVar7,*(undefined4 *)(iVar13 + 4));
    QNetworkRequest::setRawHeader(auStack_158,&local_144,&local_148);
    if (*local_148 == 0) {
LAB_0022e4e4:
      QArrayData::deallocate(local_148,1,4);
    }
    else if (*local_148 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_148;
        bVar2 = (bool)hasExclusiveAccess(local_148);
      } while (!bVar2);
      *local_148 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e4e4;
    }
    if (*local_144 == 0) {
LAB_0022e4d4:
      QArrayData::deallocate(local_144,1,4);
    }
    else if (*local_144 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_144;
        bVar2 = (bool)hasExclusiveAccess(local_144);
      } while (!bVar2);
      *local_144 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e4d4;
    }
    QByteArray::QByteArray(&local_13c,DAT_0022d808 + 0x22d0f0,0xffffffff);
    piVar3 = (int *)GlobalController::getInstance();
    local_38[0] = *(int **)(*piVar3 + 0x24);
    if (1 < *local_38[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_38[0]);
      } while (!bVar2);
      *local_38[0] = *local_38[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QString::toLatin1_helper_inplace(auStack_140,local_38);
    QNetworkRequest::setRawHeader(auStack_158,&local_13c,auStack_140);
    QByteArray::~QByteArray(auStack_140);
    QString::~QString(local_38);
    if (*local_13c == 0) {
LAB_0022e564:
      QArrayData::deallocate(local_13c,1,4);
    }
    else if (*local_13c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_13c;
        bVar2 = (bool)hasExclusiveAccess(local_13c);
      } while (!bVar2);
      *local_13c = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e564;
    }
    QByteArray::QByteArray(&local_12c,DAT_0022d80c + 0x22d1b8,0xffffffff);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0022d810 + 0x22d1cc,2);
    QDateTime::currentDateTime(auStack_138);
    uVar14 = QDateTime::toTime_t(auStack_138);
    QString::arg(&local_134,local_38,uVar14,0,0,10,0x20);
    if (local_134 == iVar12) {
      iVar13 = 0;
    }
    else {
      iVar13 = local_134 + *(int *)(local_134 + 0xc);
    }
    QString::toLocal8Bit_helper(&local_130,iVar13,*(undefined4 *)(local_134 + 4));
    QNetworkRequest::setRawHeader(auStack_158,&local_12c,&local_130);
    if (*local_130 == 0) {
LAB_0022e554:
      QArrayData::deallocate(local_130,1,4);
    }
    else if (*local_130 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_130;
        bVar2 = (bool)hasExclusiveAccess(local_130);
      } while (!bVar2);
      *local_130 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e554;
    }
    QString::~QString(&local_134);
    QDateTime::~QDateTime(auStack_138);
    QString::~QString(local_38);
    if (*local_12c == 0) {
LAB_0022e544:
      QArrayData::deallocate(local_12c,1,4);
    }
    else if (*local_12c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_12c;
        bVar2 = (bool)hasExclusiveAccess(local_12c);
      } while (!bVar2);
      *local_12c = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e544;
    }
    QByteArray::QByteArray(auStack_128,DAT_0022d814 + 0x22d2f8,0xffffffff);
    QByteArray::QByteArray(&local_124,DAT_0022d818 + 0x22d314,0xffffffff);
    QNetworkRequest::setRawHeader(auStack_158,auStack_128,&local_124);
    if (*local_124 == 0) {
LAB_0022e534:
      QArrayData::deallocate(local_124,1,4);
    }
    else if (*local_124 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_124;
        bVar2 = (bool)hasExclusiveAccess(local_124);
      } while (!bVar2);
      *local_124 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e534;
    }
    QByteArray::~QByteArray(auStack_128);
    QByteArray::QByteArray(&local_11c,DAT_0022d81c + 0x22d388,0xffffffff);
    QString::toLatin1_helper(auStack_120,&local_8c);
    QNetworkRequest::setRawHeader(auStack_158,&local_11c,auStack_120);
    QByteArray::~QByteArray(auStack_120);
    if (*local_11c == 0) {
LAB_0022e524:
      QArrayData::deallocate(local_11c,1,4);
    }
    else if (*local_11c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_11c;
        bVar2 = (bool)hasExclusiveAccess(local_11c);
      } while (!bVar2);
      *local_11c = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e524;
    }
    QByteArray::QByteArray(&local_114,DAT_0022d820 + 0x22d40c,0xffffffff);
    piVar3 = (int *)GlobalController::getInstance();
    local_38[0] = *(int **)(*piVar3 + 0x14);
    if (1 < *local_38[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_38[0]);
      } while (!bVar2);
      *local_38[0] = *local_38[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QString::toLatin1_helper_inplace(&local_118,local_38);
    QNetworkRequest::setRawHeader(auStack_158,&local_114,&local_118);
    if (*local_118 == 0) {
LAB_0022e514:
      QArrayData::deallocate(local_118,1,4);
    }
    else if (*local_118 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_118;
        bVar2 = (bool)hasExclusiveAccess(local_118);
      } while (!bVar2);
      *local_118 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e514;
    }
    QString::~QString(local_38);
    if (*local_114 == 0) {
LAB_0022e504:
      QArrayData::deallocate(local_114,1,4);
    }
    else if (*local_114 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_114;
        bVar2 = (bool)hasExclusiveAccess(local_114);
      } while (!bVar2);
      *local_114 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e504;
    }
    local_7c = QString::fromAscii_helper(DAT_0022d824 + 0x22d500,0x11);
    QUrl::toString
              (auStack_110,iVar19,0);
    local_68 = QString::fromAscii_helper(DAT_0022d828 + 0x22d530,0);
    uVar14 = QString::replace
                       (auStack_110,DAT_0022d82c + 0x22d568,&local_68,1);
    local_60 = QString::fromAscii_helper(DAT_0022d830 + 0x22d568,1);
    uVar20 = 0;
    QString::split
              (&local_10c,uVar14,&local_60,0,1);
    uVar14 = CONCAT22(uVar20,0x20);
    QString::arg(auStack_108,&local_7c,local_10c + local_10c[2] + 4,0,uVar14);
    uVar20 = (undefined2)((uint)uVar14 >> 0x10);
    QByteArray::QByteArray(auStack_104,DAT_0022d834 + 0x22d5e4,0xffffffff);
    QNetworkRequest::rawHeader(&local_100,auStack_158,auStack_104);
    if ((*local_100 < 2) && (local_100[3] == 0x10)) {
      uVar16 = 0x10;
    }
    else {
      QByteArray::reallocData
                (&local_100,local_100[1] + 1,(uint)(int)*(char *)((int)local_100 + 0xb) >> 0x1f);
      uVar16 = local_100[3];
    }
    pcVar15 = (char *)((int)local_100 + uVar16);
    if (pcVar15 == (char *)0x0) {
      sVar5 = 0xffffffff;
    }
    else {
      sVar5 = strlen(pcVar15);
    }
    local_58 = (int *)QString::fromAscii_helper(pcVar15,sVar5);
    uVar14 = CONCAT22(uVar20,0x20);
    QString::arg(auStack_fc,auStack_108,&local_58,0,uVar14);
    uVar20 = (undefined2)((uint)uVar14 >> 0x10);
    QByteArray::QByteArray(auStack_f8,DAT_0022d838 + 0x22d694,0xffffffff);
    QNetworkRequest::rawHeader(&local_f4,auStack_158,auStack_f8);
    if ((*local_f4 < 2) && (local_f4[3] == 0x10)) {
      uVar16 = 0x10;
    }
    else {
      QByteArray::reallocData
                (&local_f4,local_f4[1] + 1,(uint)(int)*(char *)((int)local_f4 + 0xb) >> 0x1f);
      uVar16 = local_f4[3];
    }
    pcVar15 = (char *)((int)local_f4 + uVar16);
    if (pcVar15 == (char *)0x0) {
      sVar5 = 0xffffffff;
    }
    else {
      sVar5 = strlen(pcVar15);
    }
    local_50 = (int *)QString::fromAscii_helper(pcVar15,sVar5);
    uVar14 = CONCAT22(uVar20,0x20);
    QString::arg(auStack_f0,auStack_fc,&local_50,0,uVar14);
    uVar20 = (undefined2)((uint)uVar14 >> 0x10);
    QByteArray::QByteArray(auStack_ec,DAT_0022d83c + 0x22d744,0xffffffff);
    QNetworkRequest::rawHeader(&local_e8,auStack_158,auStack_ec);
    if ((*local_e8 < 2) && (local_e8[3] == 0x10)) {
      uVar16 = 0x10;
    }
    else {
      QByteArray::reallocData
                (&local_e8,local_e8[1] + 1,(uint)(int)*(char *)((int)local_e8 + 0xb) >> 0x1f);
      uVar16 = local_e8[3];
    }
    pcVar15 = (char *)((int)local_e8 + uVar16);
    if (pcVar15 == (char *)0x0) {
      sVar5 = 0xffffffff;
    }
    else {
      sVar5 = strlen(pcVar15);
    }
    local_48 = QString::fromAscii_helper(pcVar15,sVar5);
    uVar14 = CONCAT22(uVar20,0x20);
    QString::arg(auStack_e4,auStack_f0,&local_48,0,uVar14);
    uVar20 = (undefined2)((uint)uVar14 >> 0x10);
    QByteArray::QByteArray(&local_e0,DAT_0022d840 + 0x22d89c,0xffffffff);
    QNetworkRequest::rawHeader(&local_dc,auStack_158,&local_e0);
    if ((*local_dc < 2) && (local_dc[3] == 0x10)) {
      uVar16 = 0x10;
    }
    else {
      QByteArray::reallocData
                (&local_dc,local_dc[1] + 1,(uint)(int)*(char *)((int)local_dc + 0xb) >> 0x1f);
      uVar16 = local_dc[3];
    }
    pcVar15 = (char *)((int)local_dc + uVar16);
    if (pcVar15 == (char *)0x0) {
      sVar5 = 0xffffffff;
    }
    else {
      sVar5 = strlen(pcVar15);
    }
    local_38[0] = (int *)QString::fromAscii_helper(pcVar15,sVar5);
    uVar14 = CONCAT22(uVar20,0x20);
    QString::arg(auStack_d8,auStack_e4,local_38,0,uVar14);
    uVar14 = CONCAT22((short)((uint)uVar14 >> 0x10),0x20);
    QString::arg(&local_88,auStack_d8,DAT_0022d844 + 0x22d95c,0,uVar14);
    QString::~QString(auStack_d8);
    QString::~QString(local_38);
    QByteArray::~QByteArray(&local_dc);
    if (*local_e0 == 0) {
LAB_0022e4f4:
      QArrayData::deallocate(local_e0,1,4);
    }
    else if (*local_e0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_e0;
        bVar2 = (bool)hasExclusiveAccess(local_e0);
      } while (!bVar2);
      *local_e0 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e4f4;
    }
    QString::~QString(auStack_e4);
    QString::~QString(&local_48);
    if (*local_e8 == 0) {
LAB_0022e4b4:
      QArrayData::deallocate(local_e8,1,4);
    }
    else if (*local_e8 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar16 = *local_e8;
        bVar2 = (bool)hasExclusiveAccess(local_e8);
      } while (!bVar2);
      *local_e8 = uVar16 - 1;
      DataMemoryBarrier(0xf);
      if (uVar16 - 1 == 0) goto LAB_0022e4b4;
    }
    QByteArray::~QByteArray(auStack_ec);
    QString::~QString(auStack_f0);
    QString::~QString(&local_50);
    QByteArray::~QByteArray(&local_f4);
    QByteArray::~QByteArray(auStack_f8);
    QString::~QString(auStack_fc);
    QString::~QString(&local_58);
    QByteArray::~QByteArray(&local_100);
    QByteArray::~QByteArray(auStack_104);
    QString::~QString(auStack_108);
    uVar20 = (undefined2)((uint)uVar14 >> 0x10);
    if (*local_10c == 0) {
LAB_0022e474:
      iVar13 = local_10c[2];
      piVar3 = local_10c + local_10c[3] + 4;
      while (uVar20 = (undefined2)((uint)uVar14 >> 0x10), local_10c + iVar13 + 4 != piVar3) {
        piVar3 = piVar3 + -1;
        QString::~QString(piVar3);
      }
      QListData::dispose(local_10c);
    }
    else if (*local_10c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_10c;
        bVar2 = (bool)hasExclusiveAccess(local_10c);
      } while (!bVar2);
      *local_10c = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_0022e474;
    }
    QString::~QString(&local_60);
    QString::~QString(&local_68);
    QString::~QString(auStack_110);
    QString::~QString(&local_7c);
    QByteArray::QByteArray(&local_c8,DAT_0022d848 + 0x22dac8,0xffffffff);
    if (local_88 == iVar12) {
      iVar12 = 0;
    }
    else {
      iVar12 = local_88 + *(int *)(local_88 + 0xc);
    }
    QString::toLocal8Bit_helper(auStack_d4,iVar12,*(undefined4 *)(local_88 + 4));
    QCryptographicHash::hash(&local_d0,auStack_d4,1);
    QByteArray::toHex(&local_cc,&local_d0);
    if ((*local_cc < 2) && (local_cc[3] == 0x10)) {
      uVar16 = 0x10;
    }
    else {
      QByteArray::reallocData
                (&local_cc,local_cc[1] + 1,(uint)(int)*(char *)((int)local_cc + 0xb) >> 0x1f);
      uVar16 = local_cc[3];
    }
    QByteArray::QByteArray(&local_c4,(int)local_cc + uVar16,0xffffffff);
    QNetworkRequest::setRawHeader(auStack_158,&local_c8,&local_c4);
    if (*local_c4 == 0) {
LAB_0022e464:
      QArrayData::deallocate(local_c4,1,4);
    }
    else if (*local_c4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_c4;
        bVar2 = (bool)hasExclusiveAccess(local_c4);
      } while (!bVar2);
      *local_c4 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_0022e464;
    }
    if (*local_cc == 0) {
LAB_0022e438:
      QArrayData::deallocate(local_cc,1,4);
      iVar12 = *local_d0;
      if (iVar12 != 0) goto LAB_0022dbfc;
LAB_0022e454:
      QArrayData::deallocate(local_d0,1,4);
    }
    else {
      if (*local_cc != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar16 = *local_cc;
          bVar2 = (bool)hasExclusiveAccess(local_cc);
        } while (!bVar2);
        *local_cc = uVar16 - 1;
        DataMemoryBarrier(0xf);
        if (uVar16 - 1 == 0) goto LAB_0022e438;
      }
      iVar12 = *local_d0;
      if (iVar12 == 0) goto LAB_0022e454;
LAB_0022dbfc:
      if (iVar12 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar12 = *local_d0;
          bVar2 = (bool)hasExclusiveAccess(local_d0);
        } while (!bVar2);
        *local_d0 = iVar12 + -1;
        DataMemoryBarrier(0xf);
        if (iVar12 + -1 == 0) goto LAB_0022e454;
      }
    }
    QByteArray::~QByteArray(auStack_d4);
    if (*local_c8 == 0) {
LAB_0022e4c4:
      QArrayData::deallocate(local_c8,1,4);
    }
    else if (*local_c8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_c8;
        bVar2 = (bool)hasExclusiveAccess(local_c8);
      } while (!bVar2);
      *local_c8 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_0022e4c4;
    }
    QString::~QString(&local_88);
    QString::~QString(&local_8c);
  }
  QNetworkRequest::setUrl(auStack_158,iVar19);
  QNetworkRequest::sslConfiguration(auStack_c0,auStack_158);
  QSslConfiguration::setPeerVerifyMode(auStack_c0,0);
  QSslConfiguration::setProtocol(auStack_c0,6);
  QNetworkRequest::setSslConfiguration(auStack_158,auStack_c0);
  local_bc = *(int **)(param_1 + 0x28);
  if (1 < *local_bc + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar2);
    *local_bc = *local_bc + 1;
    DataMemoryBarrier(0xf);
  }
  piVar3 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) {
      (*(code *)piVar3[2])(piVar3);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) {
      operator delete(piVar3);
    }
  }
  uVar14 = operator new(8);
  QNetworkAccessManager::QNetworkAccessManager(uVar14,param_1);
  puVar6 = (undefined4 *)operator new(0x10);
  iVar12 = DAT_0022d84c;
  puVar6[3] = uVar14;
  puVar6[2] = *(undefined4 *)(iVar10 + iVar12);
  puVar6[1] = 1;
  *puVar6 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar6,uVar14,1);
  piVar3 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar14;
  *(undefined4 **)(param_1 + 0xc) = puVar6;
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) {
      (*(code *)piVar3[2])(piVar3);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) {
      operator delete(piVar3);
    }
  }
  iVar10 = qstrcmp(&local_bc,DAT_0022d850 + 0x22de3c);
  if (iVar10 == 0) {
    local_50 = *(int **)(DAT_0022d854 + 0x22de50);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = QString::fromAscii_helper(DAT_0022d858 + 0x22de8c,4);
    LOG::LOG(&local_68,&local_50,&local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0022d85c + 0x22debc,0xc);
    QUrl::toString
              (auStack_b8,iVar19,0);
    QString::arg(auStack_b4,local_38,auStack_b8,0,CONCAT22(uVar20,0x20));
    LOG::debug(&local_68,auStack_b4);
    QString::~QString(auStack_b4);
    QString::~QString(auStack_b8);
    QString::~QString(local_38);
    QString::~QString(auStack_64);
    QString::~QString(&local_68);
    QString::~QString(&local_48);
    QString::~QString(&local_50);
    piVar3 = (int *)QNetworkAccessManager::get
                              (*(undefined4 *)(param_1 + 8),auStack_158);
  }
  else {
    local_50 = *(int **)(DAT_0022d884 + 0x22e324);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar2);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = QString::fromAscii_helper(DAT_0022d888 + 0x22e360,4);
    LOG::LOG(&local_60,&local_50,&local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0022d88c + 0x22e398,0xd);
    QUrl::toString
              (auStack_b0,iVar19,0);
    QString::arg(auStack_ac,local_38,auStack_b0,0,CONCAT22(uVar20,0x20));
    LOG::debug(&local_60,auStack_ac);
    QString::~QString(auStack_ac);
    QString::~QString(auStack_b0);
    QString::~QString(local_38);
    QString::~QString(auStack_5c);
    QString::~QString(&local_60);
    QString::~QString(&local_48);
    QString::~QString(&local_50);
    piVar3 = (int *)QNetworkAccessManager::post
                              (*(undefined4 *)(param_1 + 8),auStack_158,&local_bc);
  }
  local_1a8 = &local_50;
  if (piVar3 != (int *)0x0) {
    QObject::connect
              (auStack_a8,piVar3,DAT_0022d864 + 0x22df7c,auStack_70,DAT_0022d860 + 0x22df68,0);
    QMetaObject::Connection::~Connection(auStack_a8);
    if ((local_78 == (int *)0x0) || (local_78[1] == 0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = local_74;
    }
    iVar10 = DAT_0022d868 + 0x22dfbc;
    QObject::connect
              (auStack_a4,piVar4,DAT_0022d86c + 0x22dfcc,auStack_70,iVar10,0);
    uVar20 = (undefined2)((uint)iVar10 >> 0x10);
    QMetaObject::Connection::~Connection(auStack_a4);
    if ((local_78 == (int *)0x0) || (local_78[1] == 0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = local_74;
    }
    QTimer::start(piVar4);
    QEventLoop::exec(auStack_70,0);
    QObject::disconnect
              (piVar3,DAT_0022d870 + 0x22e020,auStack_70,DAT_0022d874 + 0x22e024);
    if (local_78 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x22eb44);
      (*pcVar1)();
    }
    if (local_78[1] == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x22e314);
      (*pcVar1)();
    }
    if (local_74[2] < 0) {
      local_58 = *(int **)(DAT_0022f0e4 + 0x22e8a0);
      if (1 < *local_58 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar2);
        *local_58 = *local_58 + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = QString::fromAscii_helper(DAT_0022f0e8 + 0x22e8dc,4);
      LOG::LOG(local_1a8,&local_58,&local_48);
      local_38[0] = (int *)QString::fromAscii_helper(DAT_0022f0ec + 0x22e908,0xf);
      QUrl::toString
                (&local_8c,iVar19,0);
      QString::arg(&local_88,local_38,&local_8c,0,CONCAT22(uVar20,0x20));
      LOG::error(local_1a8,&local_88);
      QString::~QString(&local_88);
      QString::~QString(&local_8c);
      QString::~QString(local_38);
      QString::~QString(auStack_4c);
      QString::~QString(local_1a8);
      QString::~QString(&local_48);
      QString::~QString(&local_58);
      iVar10 = *(int *)(param_1 + 0x2c);
      if (((iVar10 != 0) && (*(int *)(iVar10 + 4) != 0)) &&
         (iVar12 = *(int *)(param_1 + 0x30), iVar12 != 0)) {
        if (*(int *)(iVar10 + 4) == 0) {
          iVar12 = 0;
        }
        local_38[0] = (int *)QString::fromAscii_helper(DAT_0022f0f0 + 0x22e9cc,0xc);
        HttpRequest::sendFinished(param_1,iVar12,0,local_38);
        QString::~QString(local_38);
      }
    }
    else {
      piVar4 = local_74;
      if (local_78[1] == 0) {
        piVar4 = (int *)0x0;
      }
      QTimer::stop(piVar4);
      local_50 = *(int **)(DAT_0022d878 + 0x22e068);
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar2);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = QString::fromAscii_helper(DAT_0022d87c + 0x22e0a4,4);
      LOG::LOG(&local_58,local_1a8,&local_48);
      local_38[0] = (int *)QString::fromAscii_helper(DAT_0022d880 + 0x22e0d0,0xf);
      QNetworkRequest::url(auStack_a0,auStack_158);
      QUrl::toString
                (auStack_9c,auStack_a0,0);
      QString::arg(auStack_98,local_38,auStack_9c,0,CONCAT22(uVar20,0x20));
      LOG::debug(&local_58,auStack_98);
      QString::~QString(auStack_98);
      QString::~QString(auStack_9c);
      QUrl::~QUrl(auStack_a0);
      QString::~QString(local_38);
      QString::~QString(auStack_54);
      QString::~QString(&local_58);
      QString::~QString(&local_48);
      QString::~QString(local_1a8);
      iVar10 = QNetworkReply::error(piVar3);
      iVar12 = *(int *)(param_1 + 0x2c);
      if (((iVar12 != 0) && (*(int *)(iVar12 + 4) != 0)) &&
         (iVar19 = *(int *)(param_1 + 0x30), iVar19 != 0)) {
        if (*(int *)(iVar12 + 4) == 0) {
          iVar19 = 0;
        }
        if (iVar10 == 0) {
          QIODevice::readAll(&local_94,piVar3);
          pcVar15 = (char *)(local_94 + *(int *)(local_94 + 0xc));
          if (pcVar15 == (char *)0x0) {
            iVar12 = 0;
          }
          else {
            iVar12 = 0;
            if (*(int *)(local_94 + 4) != 0) {
              if (*(char *)(local_94 + *(int *)(local_94 + 0xc)) == '\0') {
                iVar12 = 0;
              }
              else {
                pcVar9 = pcVar15;
                do {
                  pcVar9 = pcVar9 + 1;
                  iVar12 = (int)pcVar9 - (int)pcVar15;
                  if (pcVar9 == pcVar15 + *(int *)(local_94 + 4)) break;
                } while (*pcVar9 != '\0');
              }
            }
          }
          local_90 = QString::fromAscii_helper(pcVar15,iVar12);
          bVar2 = true;
        }
        else {
          QIODevice::errorString(&local_90,piVar3);
          bVar2 = false;
        }
        HttpRequest::sendFinished(param_1,iVar19,iVar10 == 0,&local_90);
        QString::~QString(&local_90);
        if (bVar2) {
          QByteArray::~QByteArray(&local_94);
        }
      }
    }
    (**(code **)(*piVar3 + 0x74))(piVar3);
    (**(code **)(*piVar3 + 0x10))(piVar3);
  }
  if (((local_78 != (int *)0x0) && (local_78[1] != 0)) && (local_74 != (int *)0x0)) {
    (**(code **)(*local_74 + 0x10))();
  }
  HttpRequest::send(param_1);
  if (*local_bc != 0) {
    if (*local_bc == -1) goto LAB_0022e288;
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *local_bc;
      bVar2 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar2);
    *local_bc = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 != 0) goto LAB_0022e288;
  }
  QArrayData::deallocate(local_bc,1,4);
LAB_0022e288:
  QSslConfiguration::~QSslConfiguration(auStack_c0);
  QNetworkRequest::~QNetworkRequest(auStack_158);
  QEventLoop::~QEventLoop(auStack_70);
  if (local_78 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *local_78;
      bVar2 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar2);
    *local_78 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar10 + -1 == 0) && (local_78 != (int *)0x0)) {
      operator delete();
    }
  }
  return;
}

// 0x0022f0fc  HttpRequest::send(QObject*, QUrl, QByteArray)
void HttpRequest::send
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined2 uVar12;
  int local_60;
  int **local_5c;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40 [2];
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;

  iVar8 = DAT_0022fb84 + 0x22f120;
  if (param_2 != 0) goto LAB_0022f128;
  QUrl::toString
            (&local_38,param_3,0);
  uVar12 = 0;
  iVar10 = QString::compare_helper
                     ((int)local_38 + local_38[3],local_38[1],DAT_0022fb8c + 0x22f724,0xffffffff,1);
  if (*local_38 == 0) {
LAB_0022fa78:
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
    if (iVar4 + -1 == 0) goto LAB_0022fa78;
  }
  local_5c = &local_38;
  if (iVar10 == 0) {
LAB_0022f128:
    local_5c = &local_38;
    QSettings::QSettings(local_40,0);
    QUrl::QUrl(local_5c);
    local_34 = *(int **)(iVar8 + DAT_0022fb88);
    local_30 = (int *)0x0;
    local_2c = 0;
    QUrl::operator=(local_5c,param_3);
    QByteArray::operator=(&local_34,param_4);
    piVar2 = (int *)0x0;
    if (param_2 != 0) {
      piVar2 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef();
    }
    piVar3 = local_30;
    local_2c = param_2;
    if (local_30 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) {
        local_30 = piVar2;
        operator delete(piVar3);
        piVar2 = local_30;
      }
    }
    local_30 = piVar2;
    iVar10 = 0;
    iVar8 = *(int *)(*(int *)(param_1 + 0x34) + 0xc) - *(int *)(*(int *)(param_1 + 0x34) + 8);
LAB_0022f1d8:
    if (iVar10 < iVar8) {
      do {
        QUrl::toString
                  (&local_48,param_3,0);
        QUrl::toString
                  (&local_44,
                   *(undefined4 *)
                    (*(int *)(param_1 + 0x34) +
                    (iVar10 + *(int *)(*(int *)(param_1 + 0x34) + 8) + 4) * 4),0);
        iVar8 = operator==(&local_48,&local_44);
        if (*local_44 == 0) {
LAB_0022f384:
          QArrayData::deallocate(local_44,2,4);
          iVar4 = *local_48;
          if (iVar4 != 0) goto LAB_0022f274;
LAB_0022f3a0:
          QArrayData::deallocate(local_48,2,4);
          puVar5 = *(uint **)(param_1 + 0x34);
        }
        else {
          if (*local_44 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_44;
              bVar1 = (bool)hasExclusiveAccess(local_44);
            } while (!bVar1);
            *local_44 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_0022f384;
          }
          iVar4 = *local_48;
          if (iVar4 == 0) goto LAB_0022f3a0;
LAB_0022f274:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_48;
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_0022f3a0;
          }
          puVar5 = *(uint **)(param_1 + 0x34);
        }
        if (iVar8 != 0) goto LAB_0022f3b8;
        iVar10 = iVar10 + 1;
        if ((int)(puVar5[3] - puVar5[2]) <= iVar10) break;
      } while( true );
    }
    QList<HttpRequest::RequestData>::append(param_1 + 0x34,local_5c);
    iVar8 = HttpRequest::state(param_1);
    if (iVar8 == 0) {
      HttpRequest::send(param_1);
    }
    if (local_30 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar8 + -1 == 0) && (local_30 != (int *)0x0)) {
        operator delete();
      }
    }
    if (*local_34 != 0) {
      if (*local_34 == -1) goto LAB_0022f36c;
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 != 0) goto LAB_0022f36c;
    }
    QArrayData::deallocate(local_34,1,4);
LAB_0022f36c:
    QUrl::~QUrl(local_5c);
    QSettings::~QSettings(local_40);
    return;
  }
  local_50 = *(int **)(DAT_0022fb90 + 0x22f784);
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  local_4c = (int *)QString::fromAscii_helper(DAT_0022fb94 + 0x22f7c8,4);
  LOG::LOG(local_5c,&local_50,&local_4c);
  local_48 = (int *)QString::fromAscii_helper(DAT_0022fb98 + 0x22f7f4,0xf);
  QUrl::toString
            (&local_44,param_3,0);
  QString::arg(local_40,&local_48,&local_44,0,CONCAT22(uVar12,0x20));
  LOG::error(local_5c,local_40);
  if (*local_40[0] == 0) {
LAB_0022fa68:
    QArrayData::deallocate(local_40[0],2,4);
  }
  else if (*local_40[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40[0];
      bVar1 = (bool)hasExclusiveAccess(local_40[0]);
    } while (!bVar1);
    *local_40[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_0022fa68;
  }
  if (*local_44 == 0) {
LAB_0022fa58:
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
    if (iVar8 + -1 == 0) goto LAB_0022fa58;
  }
  if (*local_48 == 0) {
LAB_0022fa48:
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
    if (iVar8 + -1 == 0) goto LAB_0022fa48;
  }
  if (*local_34 == 0) {
LAB_0022fa38:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_0022fa38;
  }
  if (*local_38 == 0) {
LAB_0022fa28:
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
    if (iVar8 + -1 == 0) goto LAB_0022fa28;
  }
  if (*local_4c == 0) {
LAB_0022fa18:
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
    if (iVar8 + -1 == 0) goto LAB_0022fa18;
  }
  if (*local_50 == 0) {
LAB_0022fa04:
    QArrayData::deallocate(local_50,2,4);
    return;
  }
  if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_0022fa04;
  }
  return;
LAB_0022f3b8:
  uVar9 = puVar5[2];
  iVar8 = puVar5[3] - uVar9;
  if ((iVar10 < 0) || (iVar8 <= iVar10)) goto LAB_0022f1d8;
  if (1 < *puVar5) {
    piVar3 = (int *)QListData::detach(param_1 + 0x34,puVar5[1]);
    iVar8 = *(int *)(param_1 + 0x34);
    piVar2 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
    piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
    if (piVar2 != piVar11) {
      puVar5 = puVar5 + uVar9 + 3;
      do {
        iVar8 = operator new(0x10);
        puVar5 = puVar5 + 1;
        uVar9 = *puVar5;
        QUrl::QUrl(iVar8,uVar9);
        piVar6 = *(int **)(uVar9 + 4);
        *(int **)(iVar8 + 4) = piVar6;
        if (1 < *piVar6 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar6 = *(int **)(uVar9 + 8);
        *(undefined8 *)(iVar8 + 8) = *(undefined8 *)(uVar9 + 8);
        if (piVar6 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar6 = piVar2 + 1;
        *piVar2 = iVar8;
        piVar2 = piVar6;
      } while (piVar11 != piVar6);
    }
    if (*piVar3 == 0) {
LAB_0022f5e8:
      iVar8 = piVar3[2];
      piVar2 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar8 + 4 != piVar2) {
        piVar2 = piVar2 + -1;
        iVar4 = *piVar2;
        if (iVar4 != 0) {
          piVar11 = *(int **)(iVar4 + 8);
          if (piVar11 != (int *)0x0) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if ((iVar7 + -1 == 0) && (*(int *)(iVar4 + 8) != 0)) {
              operator delete();
            }
          }
          piVar11 = *(int **)(iVar4 + 4);
          if (*piVar11 == 0) {
LAB_0022f6b4:
            QArrayData::deallocate(piVar11,1,4);
          }
          else if (*piVar11 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar11 = *(int **)(iVar4 + 4);
              goto LAB_0022f6b4;
            }
          }
          QUrl::~QUrl(iVar4);
          operator delete(iVar4);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_0022f5e8;
    }
    puVar5 = *(uint **)(param_1 + 0x34);
  }
  local_60 = param_1 + 0x34;
  uVar9 = puVar5[iVar10 + puVar5[2] + 4];
  if (uVar9 == 0) goto LAB_0022f5ac;
  piVar2 = *(int **)(uVar9 + 8);
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar8 + -1 == 0) && (*(int *)(uVar9 + 8) != 0)) {
      operator delete();
    }
  }
  piVar2 = *(int **)(uVar9 + 4);
  if (*piVar2 == 0) {
LAB_0022f5d8:
    QArrayData::deallocate(piVar2,1,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      piVar2 = *(int **)(uVar9 + 4);
      goto LAB_0022f5d8;
    }
  }
  QUrl::~QUrl(uVar9);
  operator delete(uVar9);
LAB_0022f5ac:
  QListData::remove(local_60,iVar10);
  iVar8 = *(int *)(*(int *)(param_1 + 0x34) + 0xc) - *(int *)(*(int *)(param_1 + 0x34) + 8);
  goto LAB_0022f1d8;
}

// 0x0022fb9c  HttpRequest::finished(QNetworkReply*)
void HttpRequest::finished(int param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_44 = *(int **)(DAT_002300c0 + 0x22fbb0);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_002300c4 + 0x22fc08,8);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_002300c8 + 0x22fc2c,0xf);
  QUrl::toString
            (&local_38,param_1 + 0x24,0);
  QString::arg(&local_34,&local_3c,&local_38,0,0x20);
  LOG::debug(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00230010:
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
    if (iVar4 + -1 == 0) goto LAB_00230010;
  }
  if (*local_38 == 0) {
LAB_00230000:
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
    if (iVar4 + -1 == 0) goto LAB_00230000;
  }
  if (*local_3c == 0) {
LAB_0022fff0:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0022fff0;
  }
  if (*local_2c == 0) {
LAB_0022ffe0:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0022ffe0;
  }
  if (*local_30 == 0) {
LAB_0022ffd0:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0022ffd0;
  }
  if (*local_40 == 0) {
LAB_0022ffc0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0022ffc0;
  }
  if (*local_44 == 0) {
LAB_0022ffb0:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0022ffb0;
  }
  iVar4 = QNetworkReply::error(param_2);
  iVar5 = *(int *)(param_1 + 0x2c);
  if (((iVar5 == 0) || (*(int *)(iVar5 + 4) == 0)) || (iVar6 = *(int *)(param_1 + 0x30), iVar6 == 0)
     ) goto LAB_0022ff2c;
  if (*(int *)(iVar5 + 4) == 0) {
    iVar6 = 0;
  }
  if (iVar4 == 0) {
    QIODevice::readAll(&local_34,param_2);
    pcVar3 = (char *)((int)local_34 + local_34[3]);
    if (pcVar3 == (char *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      if ((local_34[1] != 0) && (iVar5 = 0, *(char *)((int)local_34 + local_34[3]) != '\0')) {
        pcVar7 = pcVar3;
        do {
          pcVar7 = pcVar7 + 1;
          iVar5 = (int)pcVar7 - (int)pcVar3;
          if (pcVar7 == pcVar3 + local_34[1]) break;
        } while (*pcVar7 != '\0');
      }
    }
    local_30 = (int *)QString::fromAscii_helper(pcVar3,iVar5);
    bVar1 = true;
  }
  else {
    bVar1 = false;
    QIODevice::errorString(&local_30);
  }
  HttpRequest::sendFinished(param_1,iVar6,iVar4 == 0,&local_30);
  if (*local_30 == 0) {
LAB_00230020:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar2 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar2);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00230020;
  }
  if (!bVar1) goto LAB_0022ff2c;
  if (*local_34 != 0) {
    if (*local_34 == -1) goto LAB_0022ff2c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0022ff2c;
  }
  QArrayData::deallocate(local_34,1,4);
LAB_0022ff2c:
  QObject::disconnect(param_1 + 0x1c);
  QObject::disconnect(param_1 + 0x18);
  HttpRequest::send(param_1);
  return;
}

// 0x002300cc  HttpRequest::RequestData::~RequestData()
int HttpRequest::RequestData::~RequestData(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar2 + -1 == 0) && (*(int *)(param_1 + 8) != 0)) {
      operator delete();
    }
  }
  piVar3 = *(int **)(param_1 + 4);
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_00230154;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00230154;
    piVar3 = *(int **)(param_1 + 4);
  }
  QArrayData::deallocate(piVar3,1,4);
LAB_00230154:
  QUrl::~QUrl(param_1);
  return param_1;
}

// 0x002a323c  HttpRequest::metaObject() const
undefined4 HttpRequest::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a3264 + 0x2a3250 + DAT_002a3268);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a326c  HttpRequest::sendFinished(QObject*, bool, QString)
void HttpRequest::sendFinished
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined1 *local_10;
  undefined4 local_c;

  local_14 = &local_1c;
  local_10 = &local_1d;
  local_18 = 0;
  local_1d = param_3;
  local_1c = param_2;
  local_c = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a32c0 + 0x2a3280 + DAT_002a32c4),0,&local_18);
  return;
}

// 0x002a32c8  HttpRequest::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HttpRequest::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  uint *local_24;

  iVar8 = DAT_002a37e4 + 0x2a32e0;
  if (param_2 == 0) {
    if (param_3 == 1) {
      HttpRequest::finished(param_1,*(undefined4 *)param_4[1]);
      return;
    }
    if (param_3 == 2) {
      HttpRequest::sslErrors
                (param_1,*(undefined4 *)param_4[1],param_4[2]);
      return;
    }
    if (param_3 != 0) {
      return;
    }
    local_24 = *(uint **)param_4[3];
    uVar6 = *(undefined4 *)param_4[1];
    uVar1 = *(undefined1 *)param_4[2];
    if (1 < *local_24 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    HttpRequest::sendFinished(param_1,uVar6,uVar1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_24,2,4);
    return;
  }
  if (param_2 != 0xc) {
    if (param_2 != 10) {
      return;
    }
    if (*(int *)param_4[1] != *(int *)(iVar8 + DAT_002a37ec)) {
      return;
    }
    if (((int *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  if (param_3 == 1) {
    if (*(int *)param_4[1] != 0) {
LAB_002a341c:
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar10 = (int *)*param_4;
    piVar11 = *(int **)(iVar8 + DAT_002a37f0);
    iVar9 = *piVar11;
    DataMemoryBarrier(0xf);
    if (iVar9 != 0) goto LAB_002a3498;
    uVar6 = *(undefined4 *)(iVar8 + DAT_002a37f4);
    pcVar3 = (char *)QMetaObject::className(uVar6);
    puVar12 = *(uint **)(iVar8 + DAT_002a37f8);
    local_24 = puVar12;
    sVar4 = strlen(pcVar3);
    if ((*puVar12 < 2) && (sVar4 + 2 <= (puVar12[2] & 0x7fffffff))) {
      *(byte *)((int)puVar12 + 0xb) = *(byte *)((int)puVar12 + 0xb) | 0x80;
    }
    else {
      uVar7 = local_24[1];
      if (local_24[1] <= sVar4 + 1) {
        uVar7 = sVar4 + 1;
      }
      QByteArray::reallocData(&local_24,uVar7 + 1);
    }
    uVar5 = QByteArray::append(&local_24,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar9 = QMetaType::registerNormalizedType
                      (&local_24,*(undefined4 *)(iVar8 + DAT_002a37fc),
                       *(undefined4 *)(iVar8 + DAT_002a3800),4,0x10c,uVar6);
    DataMemoryBarrier(0xf);
    *piVar11 = iVar9;
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) goto LAB_002a3498;
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = uVar7;
      DataMemoryBarrier(0xf);
joined_r0x002a3708:
      if (uVar7 != 0) goto LAB_002a3498;
    }
  }
  else {
    if (param_3 != 2) goto LAB_002a341c;
    if (*(int *)param_4[1] != 0) {
      if (*(int *)param_4[1] != 1) goto LAB_002a341c;
      piVar11 = (int *)*param_4;
      piVar10 = *(int **)(iVar8 + DAT_002a37e8);
      iVar9 = *piVar10;
      DataMemoryBarrier(0xf);
      if (iVar9 != 0) goto LAB_002a3400;
      QMetaObject::normalizedType(&local_24,DAT_002a3804 + 0x2a35b4);
      iVar9 = QMetaType::registerNormalizedType
                        (&local_24,*(undefined4 *)(iVar8 + DAT_002a3808),
                         *(undefined4 *)(iVar8 + DAT_002a380c),4,0x107,0);
      if (*local_24 == 0) {
LAB_002a3720:
        QArrayData::deallocate(local_24,1,4);
      }
      else if (*local_24 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_24;
          bVar2 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar2);
        *local_24 = uVar7 - 1;
        DataMemoryBarrier(0xf);
        if (uVar7 - 1 == 0) goto LAB_002a3720;
      }
      DataMemoryBarrier(0xf);
      *piVar10 = iVar9;
LAB_002a3400:
      *piVar11 = iVar9;
      return;
    }
    piVar10 = (int *)*param_4;
    piVar11 = *(int **)(iVar8 + DAT_002a37f0);
    iVar9 = *piVar11;
    DataMemoryBarrier(0xf);
    if (iVar9 != 0) goto LAB_002a3498;
    uVar6 = *(undefined4 *)(iVar8 + DAT_002a37f4);
    pcVar3 = (char *)QMetaObject::className(uVar6);
    puVar12 = *(uint **)(iVar8 + DAT_002a37f8);
    local_24 = puVar12;
    sVar4 = strlen(pcVar3);
    if ((*puVar12 < 2) && (sVar4 + 2 <= (puVar12[2] & 0x7fffffff))) {
      *(byte *)((int)puVar12 + 0xb) = *(byte *)((int)puVar12 + 0xb) | 0x80;
    }
    else {
      uVar7 = local_24[1];
      if (local_24[1] <= sVar4 + 1) {
        uVar7 = sVar4 + 1;
      }
      QByteArray::reallocData(&local_24,uVar7 + 1);
    }
    uVar5 = QByteArray::append(&local_24,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar9 = QMetaType::registerNormalizedType
                      (&local_24,*(undefined4 *)(iVar8 + DAT_002a37fc),
                       *(undefined4 *)(iVar8 + DAT_002a3800),4,0x10c,uVar6);
    DataMemoryBarrier(0xf);
    *piVar11 = iVar9;
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) goto LAB_002a3498;
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = uVar7;
      DataMemoryBarrier(0xf);
      goto joined_r0x002a3708;
    }
  }
  QArrayData::deallocate(local_24,1,4);
LAB_002a3498:
  *piVar10 = iVar9;
  return;
}

// 0x002a3810  HttpRequest::qt_metacast(char const*)
undefined4
HttpRequest::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a385c + 0x2a38f4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a3860  HttpRequest::qt_metacall(QMetaObject::Call, int, void**)
int HttpRequest::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 != 0) && (param_2 != 0xc)) {
      return iVar1;
    }
    if (iVar1 < 3) {
      HttpRequest::qt_static_metacall
                (param_1,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -3;
  }
  return iVar1;
}

// 0x002a38c0  HttpRequest::~HttpRequest()
int * HttpRequest::~HttpRequest(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar7 = (int *)param_1[0xd];
  *param_1 = *(int *)(DAT_002a3b70 + 0x2a38d0 + DAT_002a3b74) + 8;
  if (*piVar7 == 0) {
LAB_002a3a7c:
    iVar3 = piVar7[2];
    piVar4 = piVar7 + piVar7[3] + 4;
    while (piVar7 + iVar3 + 4 != piVar4) {
      piVar4 = piVar4 + -1;
      iVar6 = *piVar4;
      if (iVar6 != 0) {
        piVar5 = *(int **)(iVar6 + 8);
        if (piVar5 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if ((iVar2 + -1 == 0) && (*(int *)(iVar6 + 8) != 0)) {
            operator delete();
          }
        }
        piVar5 = *(int **)(iVar6 + 4);
        if (*piVar5 == 0) {
LAB_002a3b44:
          QArrayData::deallocate(piVar5,1,4);
        }
        else if (*piVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) {
            piVar5 = *(int **)(iVar6 + 4);
            goto LAB_002a3b44;
          }
        }
        QUrl::~QUrl(iVar6);
        operator delete(iVar6);
      }
    }
    QListData::dispose(piVar7);
  }
  else if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar7 = (int *)param_1[0xd];
      goto LAB_002a3a7c;
    }
  }
  piVar7 = (int *)param_1[0xb];
  if (piVar7 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (param_1[0xb] != 0)) {
      operator delete();
    }
  }
  piVar7 = (int *)param_1[10];
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_002a39a0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a39a0;
    piVar7 = (int *)param_1[10];
  }
  QArrayData::deallocate(piVar7,1,4);
LAB_002a39a0:
  QUrl::~QUrl(param_1 + 9);
  QMetaObject::Connection::~Connection(param_1 + 7);
  QMetaObject::Connection::~Connection(param_1 + 6);
  piVar7 = (int *)param_1[4];
  if (piVar7 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (param_1[4] != 0)) {
      operator delete();
    }
  }
  piVar7 = (int *)param_1[3];
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar7);
    }
  }
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002a3b78  HttpRequest::~HttpRequest()
int * HttpRequest::~HttpRequest(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar7 = (int *)param_1[0xd];
  *param_1 = *(int *)(DAT_002a3e30 + 0x2a3b88 + DAT_002a3e34) + 8;
  if (*piVar7 == 0) {
LAB_002a3d3c:
    iVar3 = piVar7[2];
    piVar4 = piVar7 + piVar7[3] + 4;
    while (piVar7 + iVar3 + 4 != piVar4) {
      piVar4 = piVar4 + -1;
      iVar6 = *piVar4;
      if (iVar6 != 0) {
        piVar5 = *(int **)(iVar6 + 8);
        if (piVar5 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if ((iVar2 + -1 == 0) && (*(int *)(iVar6 + 8) != 0)) {
            operator delete();
          }
        }
        piVar5 = *(int **)(iVar6 + 4);
        if (*piVar5 == 0) {
LAB_002a3e04:
          QArrayData::deallocate(piVar5,1,4);
        }
        else if (*piVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) {
            piVar5 = *(int **)(iVar6 + 4);
            goto LAB_002a3e04;
          }
        }
        QUrl::~QUrl(iVar6);
        operator delete(iVar6);
      }
    }
    QListData::dispose(piVar7);
  }
  else if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar7 = (int *)param_1[0xd];
      goto LAB_002a3d3c;
    }
  }
  piVar7 = (int *)param_1[0xb];
  if (piVar7 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (param_1[0xb] != 0)) {
      operator delete();
    }
  }
  piVar7 = (int *)param_1[10];
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_002a3c58;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a3c58;
    piVar7 = (int *)param_1[10];
  }
  QArrayData::deallocate(piVar7,1,4);
LAB_002a3c58:
  QUrl::~QUrl(param_1 + 9);
  QMetaObject::Connection::~Connection(param_1 + 7);
  QMetaObject::Connection::~Connection(param_1 + 6);
  piVar7 = (int *)param_1[4];
  if (piVar7 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (param_1[4] != 0)) {
      operator delete();
    }
  }
  piVar7 = (int *)param_1[3];
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar7);
    }
  }
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
