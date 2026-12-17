// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001fb158  WiFiManager::compareWiFi(QObject*, QObject*)
bool WiFiManager::compareWiFi(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(DAT_001fb1d4 + 0x1fb168 + DAT_001fb1d8);
  iVar1 = QMetaObject::cast(uVar3,param_1);
  iVar2 = QMetaObject::cast(uVar3,param_2);
  if (*(int *)(iVar1 + 8) == 1) {
    if (*(int *)(iVar2 + 8) != 1) {
      return false;
    }
  }
  else if (*(int *)(iVar2 + 8) == 1) {
    return true;
  }
  return *(int *)(iVar2 + 0x14) < *(int *)(iVar1 + 0x14);
}

// 0x001fb3e0  WiFiManager::removeResult(QString, bool, WiFiError::Error)
void WiFiManager::removeResult
               (undefined4 param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 in_stack_ffffffa0;
  undefined2 uVar3;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  uVar3 = (undefined2)((uint)in_stack_ffffffa0 >> 0x10);
  local_44 = *(int **)(DAT_001fb84c + 0x1fb3f4);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001fb850 + 0x1fb440,0xc);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_001fb854 + 0x1fb470,0x1e);
  QString::arg(&local_38,&local_3c,param_2,0,CONCAT22(uVar3,0x20));
  QString::arg(&local_34,&local_38,param_3,0,0,10,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001fb7dc:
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
    if (iVar2 + -1 == 0) goto LAB_001fb7dc;
  }
  if (*local_38 == 0) {
LAB_001fb7cc:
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
    if (iVar2 + -1 == 0) goto LAB_001fb7cc;
  }
  if (*local_3c == 0) {
LAB_001fb738:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_001fb5a0;
LAB_001fb754:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001fb770;
LAB_001fb5e0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fb770;
    }
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001fb620;
LAB_001fb78c:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001fb7a8;
LAB_001fb660:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fb7a8;
    }
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fb738;
    }
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_001fb754;
LAB_001fb5a0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fb754;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001fb5e0;
LAB_001fb770:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001fb78c;
LAB_001fb620:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fb78c;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001fb660;
LAB_001fb7a8:
    QArrayData::deallocate(local_44,2,4);
  }
  if (param_3 != 0) {
    WiFiManager::forgetNetworkFinished(param_1);
    return;
  }
  local_30 = (int *)*param_2;
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  WiFiManager::errorOccured(param_1,9,&local_30);
  if (*local_30 == 0) {
LAB_001fb724:
    QArrayData::deallocate(local_30,2,4);
    return;
  }
  if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001fb724;
  }
  return;
}

// 0x001fb858  WiFiManager::setConnectionInfo(connectionInfo)
undefined4 WiFiManager::setConnectionInfo(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *__dest;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  uint *__src;
  void *__src_00;
  int iVar9;
  uint *puVar10;
  uint *local_30;
  uint *local_2c [2];

  iVar7 = *(int *)(param_1 + 0x1c);
  iVar9 = DAT_001fbbe8 + 0x1fb880;
  if (*(int *)(param_2 + 8) != iVar7) {
    if (*(int *)(param_2 + 8) == 4) {
      system((char *)(DAT_001fbbf0 + 0x1fbbc4));
      WiFiManager::connectedUpdated(param_1,1);
      iVar7 = *(int *)(param_1 + 0x1c);
    }
    if (iVar7 == 4) {
      WiFiManager::connectedUpdated(param_1,0);
    }
  }
  QString::operator=(param_1 + 0x14,param_2);
  uVar1 = *(undefined1 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  WiFiManager::connectionInfoChanged(param_1);
  puVar10 = *(uint **)(param_1 + 0x10);
  uVar8 = puVar10[2];
  if (0 < (int)(puVar10[3] - uVar8)) {
    iVar7 = 0;
    uVar5 = *(undefined4 *)(iVar9 + DAT_001fbbec);
    do {
      iVar9 = QMetaObject::cast(uVar5,puVar10[iVar7 + uVar8 + 4]);
      local_2c[0] = *(uint **)(iVar9 + 0xc);
      if (1 < *local_2c[0] + 1) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar2);
        *local_2c[0] = *local_2c[0] + 1;
        DataMemoryBarrier(0xf);
      }
      iVar3 = operator==(param_1 + 0x14,local_2c);
      if (*local_2c[0] == 0) {
LAB_001fb9c8:
        QArrayData::deallocate(local_2c[0],2,4);
        if (iVar3 == 0) goto LAB_001fb928;
LAB_001fb9dc:
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(param_1 + 0x1c);
        WiFiData::stateChanged(iVar9);
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(param_1 + 0x18);
        WiFiData::wifiChanged(iVar9);
      }
      else {
        if (*local_2c[0] != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar8 = *local_2c[0];
            bVar2 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar2);
          *local_2c[0] = uVar8 - 1;
          DataMemoryBarrier(0xf);
          if (uVar8 - 1 == 0) goto LAB_001fb9c8;
        }
        if (iVar3 != 0) goto LAB_001fb9dc;
LAB_001fb928:
        if (*(int *)(iVar9 + 8) != 1) {
          *(undefined4 *)(iVar9 + 8) = 1;
          WiFiData::stateChanged(iVar9);
        }
      }
      puVar10 = *(uint **)(param_1 + 0x10);
      iVar7 = iVar7 + 1;
      uVar8 = puVar10[2];
    } while (iVar7 < (int)(puVar10[3] - uVar8));
  }
  if (1 < *puVar10) {
    iVar7 = *(int *)(param_1 + 0x10);
    __src_00 = (void *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
    piVar4 = (int *)QListData::detach((int *)(param_1 + 0x10),*(undefined4 *)(iVar7 + 4));
    iVar7 = *(int *)(param_1 + 0x10);
    __dest = (void *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
    if ((__src_00 == __dest) ||
       (sVar6 = (iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4) - (int)__dest, (int)sVar6 < 4)) {
      iVar7 = *piVar4;
    }
    else {
      memcpy(__dest,__src_00,sVar6);
      iVar7 = *piVar4;
    }
    if (iVar7 == 0) {
LAB_001fbb78:
      QListData::dispose(piVar4);
      puVar10 = *(uint **)(param_1 + 0x10);
    }
    else {
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_001fbb78;
      }
      puVar10 = *(uint **)(param_1 + 0x10);
    }
  }
  __src = puVar10 + puVar10[2] + 4;
  if (*puVar10 < 2) goto LAB_001fbb28;
  piVar4 = (int *)QListData::detach(param_1 + 0x10,puVar10[1]);
  iVar7 = *(int *)(param_1 + 0x10);
  puVar10 = (uint *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
  if ((__src == puVar10) ||
     (sVar6 = (iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4) - (int)puVar10, (int)sVar6 < 4)) {
    iVar7 = *piVar4;
  }
  else {
    memcpy(puVar10,__src,sVar6);
    iVar7 = *piVar4;
  }
  if (iVar7 == 0) {
LAB_001fbb68:
    QListData::dispose(piVar4);
    puVar10 = *(uint **)(param_1 + 0x10);
  }
  else {
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001fbb68;
    }
    puVar10 = *(uint **)(param_1 + 0x10);
  }
LAB_001fbb28:
  if (__src != puVar10 + puVar10[3] + 4) {
    local_30 = __src;
    local_2c[0] = puVar10 + puVar10[3] + 4;
    _ZN18QAlgorithmsPrivate11qSortHelperIN5QListIP7QObjectE8iteratorES3_PFbS3_S3_EEEvT_S8_RKT0_T1__constprop_73
              (&local_30,local_2c,__src);
  }
  WiFiManager::wifiListChanged(param_1);
  return 1;
}

// 0x001fbbf4  WiFiManager::updateConnectionInfo(connectionInfo)
void WiFiManager::updateConnectionInfo(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar4;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  undefined1 local_24;

  uVar4 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  if (*(int *)(param_1 + 0x1c) == 2) {
    iVar3 = operator==(param_2,param_1 + 0x14);
    if (iVar3 == 0) {
      local_48 = *(int **)(DAT_001fc0c0 + 0x1fbce4);
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      local_44 = (int *)QString::fromAscii_helper(DAT_001fc0c4 + 0x1fbd34,0x14);
      LOG::LOG(&local_30,&local_48,&local_44);
      local_40 = (int *)QString::fromAscii_helper(DAT_001fc0c8 + 0x1fbd58,0x38);
      QString::arg(&local_3c,&local_40,param_1 + 0x14,0,CONCAT22(uVar4,0x20));
      QString::arg(&local_38,&local_3c,param_2,0,0x20);
      QString::arg(&local_34,&local_38,param_2[2],(int)param_2[2] >> 0x1f,0,10,0x20);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001fc044:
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
        if (iVar3 + -1 == 0) goto LAB_001fc044;
      }
      if (*local_38 == 0) {
LAB_001fc034:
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
        if (iVar3 + -1 == 0) goto LAB_001fc034;
      }
      if (*local_3c == 0) {
LAB_001fc024:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fc024;
      }
      if (*local_40 == 0) {
LAB_001fc014:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fc014;
      }
      if (*local_2c == 0) {
LAB_001fc004:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fc004;
      }
      if (*local_30 == 0) {
LAB_001fbff4:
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
        if (iVar3 + -1 == 0) goto LAB_001fbff4;
      }
      if (*local_44 == 0) {
LAB_001fbfe4:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fbfe4;
      }
      piVar2 = local_48;
      if (*local_48 != 0) {
        if (*local_48 == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 != 0) {
          return;
        }
      }
      goto LAB_001fbcac;
    }
  }
  local_30 = (int *)*param_2;
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = (int *)param_2[1];
  local_28 = param_2[2];
  local_24 = *(undefined1 *)(param_2 + 3);
  WiFiManager::setConnectionInfo(param_1,&local_30);
  piVar2 = local_30;
  if (*local_30 != 0) {
    if (*local_30 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return;
    }
  }
LAB_001fbcac:
  QArrayData::deallocate(piVar2,2,4);
  return;
}

// 0x001fc0cc  WiFiManager::connectWiFi(ConnectType, QString, QString, QString)
void WiFiManager::connectWiFi
               (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 in_stack_ffffff98;
  undefined2 uVar9;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined1 local_2c;

  uVar9 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  iVar7 = DAT_001fcc58 + 0x1fc0ec;
  piVar2 = *(int **)(param_1 + 0x28);
  piVar5 = *(int **)(iVar7 + DAT_001fcc5c);
  if (piVar2 != piVar5) {
    *(int **)(param_1 + 0x28) = piVar5;
    if (*piVar2 == 0) {
LAB_001fc860:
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
      if (iVar3 + -1 == 0) goto LAB_001fc860;
    }
  }
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar2 != piVar5) {
    *(int **)(param_1 + 0x2c) = piVar5;
    if (*piVar2 == 0) {
LAB_001fc850:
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
      if (iVar3 + -1 == 0) goto LAB_001fc850;
    }
  }
  piVar2 = *(int **)(param_1 + 0x30);
  if (piVar2 != piVar5) {
    *(int **)(param_1 + 0x30) = piVar5;
    if (*piVar2 == 0) {
LAB_001fc7c0:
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
      if (iVar3 + -1 == 0) goto LAB_001fc7c0;
    }
  }
  QString::operator=(param_1 + 0x28,param_3);
  QString::operator=(param_1 + 0x2c,param_4);
  QString::operator=(param_1 + 0x30,param_5);
  *(undefined4 *)(param_1 + 0x24) = param_2;
  if (*(int *)(param_1 + 0x1c) == 2) {
    local_54 = *(int **)(DAT_001fcc74 + 0x1fc87c);
    if (1 < *local_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = *local_54 + 1;
      DataMemoryBarrier(0xf);
    }
    local_50 = (int *)QString::fromAscii_helper(DAT_001fcc78 + 0x1fc8e0,0xb);
    LOG::LOG(&local_38,&local_54,&local_50);
    local_4c = (int *)QString::fromAscii_helper(DAT_001fcc7c + 0x1fc8f0,0x24);
    QString::arg(&local_48,&local_4c,param_1 + 0x14,0,CONCAT22(uVar9,0x20));
    LOG::debug(&local_38,&local_48);
    if (*local_48 == 0) {
LAB_001fcb18:
      QArrayData::deallocate(local_48,2,4);
      iVar3 = *local_4c;
      if (iVar3 != 0) goto LAB_001fc974;
LAB_001fcb34:
      QArrayData::deallocate(local_4c,2,4);
      iVar3 = *local_34;
      if (iVar3 == 0) goto LAB_001fcb50;
LAB_001fc9b4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fcb50;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_001fc9f4;
LAB_001fcb6c:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_50;
      if (iVar3 == 0) goto LAB_001fcb88;
LAB_001fca34:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fcb88;
      }
    }
    else {
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fcb18;
      }
      iVar3 = *local_4c;
      if (iVar3 == 0) goto LAB_001fcb34;
LAB_001fc974:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fcb34;
      }
      iVar3 = *local_34;
      if (iVar3 != 0) goto LAB_001fc9b4;
LAB_001fcb50:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_001fcb6c;
LAB_001fc9f4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fcb6c;
      }
      iVar3 = *local_50;
      if (iVar3 != 0) goto LAB_001fca34;
LAB_001fcb88:
      QArrayData::deallocate(local_50,2,4);
    }
    piVar2 = local_54;
    if (*local_54 != 0) {
      if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fcaa4;
      }
      goto LAB_001fc550;
    }
LAB_001fcaa4:
    QArrayData::deallocate(piVar2,2,4);
  }
  else {
    local_50 = *(int **)(DAT_001fcc60 + 0x1fc20c);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = (int *)QString::fromAscii_helper(DAT_001fcc64 + 0x1fc270,0xb);
    LOG::LOG(&local_38,&local_50,&local_4c);
    local_48 = (int *)QString::fromAscii_helper(DAT_001fcc68 + 0x1fc280,0x12);
    LOG::debug(&local_38,&local_48);
    if (*local_48 == 0) {
LAB_001fc7d0:
      QArrayData::deallocate(local_48,2,4);
      iVar3 = *local_34;
      if (iVar3 != 0) goto LAB_001fc2e4;
LAB_001fc7ec:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_001fc808;
LAB_001fc324:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fc808;
      }
      iVar3 = *local_4c;
      if (iVar3 != 0) goto LAB_001fc364;
LAB_001fc824:
      QArrayData::deallocate(local_4c,2,4);
      iVar3 = *local_50;
      if (iVar3 == 0) goto LAB_001fc840;
LAB_001fc3a4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fc840;
      }
    }
    else {
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fc7d0;
      }
      iVar3 = *local_34;
      if (iVar3 == 0) goto LAB_001fc7ec;
LAB_001fc2e4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fc7ec;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_001fc324;
LAB_001fc808:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_4c;
      if (iVar3 == 0) goto LAB_001fc824;
LAB_001fc364:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fc824;
      }
      iVar3 = *local_50;
      if (iVar3 != 0) goto LAB_001fc3a4;
LAB_001fc840:
      QArrayData::deallocate(local_50,2,4);
    }
    local_4c = (int *)*param_3;
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)*param_4;
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)*param_5;
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::connectNetwork
              (param_1,param_2,&local_4c,&local_48,&local_38);
    if (*local_38 == 0) {
LAB_001fcaec:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_48;
      if (iVar3 != 0) goto LAB_001fc4e0;
LAB_001fcb08:
      QArrayData::deallocate(local_48,2,4);
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fcaec;
      }
      iVar3 = *local_48;
      if (iVar3 == 0) goto LAB_001fcb08;
LAB_001fc4e0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fcb08;
      }
    }
    piVar2 = local_4c;
    if (*local_4c == 0) goto LAB_001fcaa4;
    if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fcaa4;
    }
  }
LAB_001fc550:
  local_3c = 1;
  local_48 = piVar5;
  QString::fromUtf8_helper(&local_38,DAT_001fcc6c + 0x1fc568,0);
  piVar5 = local_38;
  piVar2 = local_48;
  local_38 = local_48;
  local_48 = piVar5;
  if (*piVar2 == 0) {
LAB_001fcab4:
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
    if (iVar3 + -1 == 0) goto LAB_001fcab4;
  }
  local_44 = 0xffffffce;
  local_40 = 1;
  QString::operator=(&local_48,param_3);
  iVar3 = *(int *)(param_1 + 0x10);
  local_40 = 2;
  iVar4 = *(int *)(iVar3 + 8);
  if (0 < *(int *)(iVar3 + 0xc) - iVar4) {
    iVar6 = 0;
    uVar8 = *(undefined4 *)(iVar7 + DAT_001fcc70);
    do {
      iVar7 = QMetaObject::cast
                        (uVar8,*(undefined4 *)(iVar3 + (iVar6 + iVar4 + 4) * 4));
      local_38 = *(int **)(iVar7 + 0xc);
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar3 = operator==(&local_48,&local_38);
      if (*local_38 == 0) {
LAB_001fc6c4:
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
        if (iVar4 + -1 == 0) goto LAB_001fc6c4;
      }
      if (iVar3 != 0) {
        local_44 = *(undefined4 *)(iVar7 + 0x14);
        break;
      }
      iVar3 = *(int *)(param_1 + 0x10);
      iVar6 = iVar6 + 1;
      iVar4 = *(int *)(iVar3 + 8);
    } while (iVar6 < *(int *)(iVar3 + 0xc) - iVar4);
  }
  local_38 = local_48;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)local_44;
  local_30 = local_40;
  local_2c = local_3c;
  WiFiManager::setConnectionInfo(param_1,&local_38);
  if (*local_38 == 0) {
LAB_001fcadc:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001fcadc;
  }
  if (*local_48 == 0) {
LAB_001fcac8:
    QArrayData::deallocate(local_48,2,4);
    return;
  }
  if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001fcac8;
  }
  return;
}

// 0x001fcc80  WiFiManager::connectWithNetId(QString)
void WiFiManager::connectWithNetId(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar3;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  uVar3 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  local_38 = *(int **)(DAT_001fd118 + 0x1fcc94);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001fd11c + 0x1fcd14,0x10);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001fd120 + 0x1fcd10,0x1a);
  QString::arg(&local_2c,&local_30,param_2,0,CONCAT22(uVar3,0x20));
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001fd068:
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
    if (iVar2 + -1 == 0) goto LAB_001fd068;
  }
  if (*local_30 == 0) {
LAB_001fd058:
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
    if (iVar2 + -1 == 0) goto LAB_001fd058;
  }
  if (*local_24 == 0) {
LAB_001fd048:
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
    if (iVar2 + -1 == 0) goto LAB_001fd048;
  }
  if (*local_28 == 0) {
LAB_001fd000:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001fce54;
LAB_001fd01c:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001fd038;
LAB_001fce94:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fd038;
    }
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fd000;
    }
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001fd01c;
LAB_001fce54:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fd01c;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001fce94;
LAB_001fd038:
    QArrayData::deallocate(local_38,2,4);
  }
  local_30 = (int *)*param_2;
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = (int *)QString::fromAscii_helper(DAT_001fd124 + 0x1fcf08,0);
  local_28 = (int *)QString::fromAscii_helper(DAT_001fd128 + 0x1fcf1c,0);
  WiFiManager::connectWiFi
            (param_1,0x100,&local_30,&local_2c,&local_28);
  if (*local_28 == 0) {
LAB_001fd09c:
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
    if (iVar2 + -1 == 0) goto LAB_001fd09c;
  }
  if (*local_2c == 0) {
LAB_001fd08c:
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
    if (iVar2 + -1 == 0) goto LAB_001fd08c;
  }
  if (*local_30 == 0) {
LAB_001fd078:
    QArrayData::deallocate(local_30,2,4);
    return;
  }
  if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001fd078;
  }
  return;
}

// 0x001fd12c  WiFiManager::connectWithPasswd(QString, QString)
void WiFiManager::connectWithPasswd
               (undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar3;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  uVar3 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  local_44 = *(int **)(DAT_001fd66c + 0x1fd140);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001fd670 + 0x1fd1dc,0x11);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_001fd674 + 0x1fd1c0,0x23);
  QString::arg(&local_38,&local_3c,param_2,0,CONCAT22(uVar3,0x20));
  QString::arg(&local_34,&local_38,param_3,0,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001fd5b4:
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
    if (iVar2 + -1 == 0) goto LAB_001fd5b4;
  }
  if (*local_38 == 0) {
LAB_001fd5a4:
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
    if (iVar2 + -1 == 0) goto LAB_001fd5a4;
  }
  if (*local_3c == 0) {
LAB_001fd594:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001fd594;
  }
  if (*local_2c == 0) {
LAB_001fd530:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001fd324;
LAB_001fd54c:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001fd568;
LAB_001fd364:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fd568;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001fd3a4;
LAB_001fd584:
    QArrayData::deallocate(local_44,2,4);
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fd530;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001fd54c;
LAB_001fd324:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fd54c;
    }
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001fd364;
LAB_001fd568:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001fd584;
LAB_001fd3a4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001fd584;
    }
  }
  local_38 = (int *)*param_2;
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)*param_3;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001fd678 + 0x1fd44c,0);
  WiFiManager::connectWiFi
            (param_1,0x101,&local_38,&local_34,&local_30);
  if (*local_30 == 0) {
LAB_001fd5e8:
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
    if (iVar2 + -1 == 0) goto LAB_001fd5e8;
  }
  if (*local_34 == 0) {
LAB_001fd5d8:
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
    if (iVar2 + -1 == 0) goto LAB_001fd5d8;
  }
  if (*local_38 == 0) {
LAB_001fd5c4:
    QArrayData::deallocate(local_38,2,4);
    return;
  }
  if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001fd5c4;
  }
  return;
}

// 0x001fd67c  WiFiManager::connectResult(QString, bool, WiFiError::Error)
void WiFiManager::connectResult
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffff88;
  undefined2 uVar8;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined1 local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined1 local_2c;

  uVar8 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
  iVar6 = param_1 + 0x14;
  iVar7 = DAT_001fe394 + 0x1fd6a4;
  iVar3 = operator==(param_2,iVar6);
  if (iVar3 != 0) {
    if (param_3 == 0) {
      local_54 = *(int **)(DAT_001fe3ac + 0x1fda80);
      if (1 < *local_54 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0xf);
      }
      local_50 = (int *)QString::fromAscii_helper(DAT_001fe3b0 + 0x1fdb24,0xd);
      LOG::LOG(&local_38,&local_54,&local_50);
      local_4c = (int *)QString::fromAscii_helper(DAT_001fe3b4 + 0x1fdaf4,0xf);
      QString::arg(&local_48,&local_4c,param_2,0,CONCAT22(uVar8,0x20));
      LOG::error(&local_38,&local_48);
      if (*local_48 == 0) {
LAB_001fe884:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fe884;
      }
      if (*local_4c == 0) {
LAB_001fe7e0:
        QArrayData::deallocate(local_4c,2,4);
        iVar3 = *local_34;
        if (iVar3 != 0) goto LAB_001fdbb8;
LAB_001fe7fc:
        QArrayData::deallocate(local_34,2,4);
        iVar3 = *local_38;
        if (iVar3 == 0) goto LAB_001fe818;
LAB_001fdbf8:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_001fe818;
        }
        iVar3 = *local_50;
        if (iVar3 != 0) goto LAB_001fdc38;
LAB_001fe834:
        QArrayData::deallocate(local_50,2,4);
        iVar3 = *local_54;
        if (iVar3 == 0) goto LAB_001fe850;
LAB_001fdc78:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_54;
            bVar1 = (bool)hasExclusiveAccess(local_54);
          } while (!bVar1);
          *local_54 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_001fe850;
        }
      }
      else {
        if (*local_4c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_4c;
            bVar1 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar1);
          *local_4c = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_001fe7e0;
        }
        iVar3 = *local_34;
        if (iVar3 == 0) goto LAB_001fe7fc;
LAB_001fdbb8:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_34;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_001fe7fc;
        }
        iVar3 = *local_38;
        if (iVar3 != 0) goto LAB_001fdbf8;
LAB_001fe818:
        QArrayData::deallocate(local_38,2,4);
        iVar3 = *local_50;
        if (iVar3 == 0) goto LAB_001fe834;
LAB_001fdc38:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_50;
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_001fe834;
        }
        iVar3 = *local_54;
        if (iVar3 != 0) goto LAB_001fdc78;
LAB_001fe850:
        QArrayData::deallocate(local_54,2,4);
      }
      local_38 = *(int **)(param_1 + 0x14);
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      WiFiManager::errorOccured(param_1,param_4,&local_38);
      if (*local_38 == 0) {
LAB_001fe860:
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
        if (iVar3 + -1 == 0) goto LAB_001fe860;
      }
      local_48 = *(int **)(iVar7 + DAT_001fe3a4);
      local_3c = 1;
      QString::fromUtf8_helper(&local_38,DAT_001fe3b8 + 0x1fdd4c,0);
      piVar2 = local_38;
      piVar4 = local_48;
      local_38 = local_48;
      local_48 = piVar2;
      if (*piVar4 == 0) {
LAB_001fe7cc:
        QArrayData::deallocate(piVar4,2,4);
      }
      else if (*piVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fe7cc;
      }
      local_44 = (int *)0xffffffce;
      local_40 = 1;
      QString::operator=(&local_48,iVar6);
      local_44 = *(int **)(param_1 + 0x18);
      local_3c = *(undefined1 *)(param_1 + 0x20);
      local_40 = 1;
      local_38 = local_48;
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = 1;
      local_34 = local_44;
      local_2c = local_3c;
      WiFiManager::setConnectionInfo(param_1,&local_38);
      if (*local_38 == 0) {
LAB_001fe894:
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
        if (iVar3 + -1 == 0) goto LAB_001fe894;
      }
      piVar4 = local_48;
      if (*local_48 != 0) {
        if (*local_48 == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 != 0) {
          return;
        }
      }
      goto LAB_001fdea4;
    }
    local_54 = *(int **)(DAT_001fe398 + 0x1fd6c8);
    if (1 < *local_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = *local_54 + 1;
      DataMemoryBarrier(0xf);
    }
    local_50 = (int *)QString::fromAscii_helper(DAT_001fe39c + 0x1fd76c,0xd);
    LOG::LOG(&local_38,&local_54,&local_50);
    local_4c = (int *)QString::fromAscii_helper(DAT_001fe3a0 + 0x1fd73c,0xf);
    QString::arg(&local_48,&local_4c,param_2,0,CONCAT22(uVar8,0x20));
    LOG::info(&local_38,&local_48);
    if (*local_48 == 0) {
LAB_001fe7ac:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fe7ac;
    }
    if (*local_4c == 0) {
LAB_001fe79c:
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
      if (iVar3 + -1 == 0) goto LAB_001fe79c;
    }
    if (*local_34 == 0) {
LAB_001fe738:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_001fd840;
LAB_001fe754:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_50;
      if (iVar3 == 0) goto LAB_001fe770;
LAB_001fd880:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fe770;
      }
      iVar3 = *local_54;
      if (iVar3 != 0) goto LAB_001fd8c0;
LAB_001fe78c:
      QArrayData::deallocate(local_54,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_001fe738;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_001fe754;
LAB_001fd840:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fe754;
      }
      iVar3 = *local_50;
      if (iVar3 != 0) goto LAB_001fd880;
LAB_001fe770:
      QArrayData::deallocate(local_50,2,4);
      iVar3 = *local_54;
      if (iVar3 == 0) goto LAB_001fe78c;
LAB_001fd8c0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001fe78c;
      }
    }
    local_48 = *(int **)(iVar7 + DAT_001fe3a4);
    local_3c = 1;
    QString::fromUtf8_helper(&local_38,DAT_001fe3a8 + 0x1fd910,0);
    piVar2 = local_38;
    piVar4 = local_48;
    local_38 = local_48;
    local_48 = piVar2;
    if (*piVar4 == 0) {
LAB_001fe870:
      QArrayData::deallocate(piVar4,2,4);
    }
    else if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fe870;
    }
    local_44 = (int *)0xffffffce;
    local_40 = 1;
    QString::operator=(&local_48,iVar6);
    local_44 = *(int **)(param_1 + 0x18);
    local_3c = *(undefined1 *)(param_1 + 0x20);
    local_38 = local_48;
    local_40 = 4;
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = 4;
    local_34 = local_44;
    local_2c = local_3c;
    WiFiManager::setConnectionInfo(param_1,&local_38);
    if (*local_38 == 0) {
LAB_001fe7bc:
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
      if (iVar3 + -1 == 0) goto LAB_001fe7bc;
    }
    piVar4 = local_48;
    if (*local_48 != 0) {
      if (*local_48 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    goto LAB_001fdea4;
  }
  local_58 = *(int **)(DAT_001fe3bc + 0x1fdec4);
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_54 = (int *)QString::fromAscii_helper(DAT_001fe3c0 + 0x1fdf68,0xd);
  LOG::LOG(&local_38,&local_58);
  local_50 = (int *)QString::fromAscii_helper(DAT_001fe3c4 + 0x1fdf38,0x28);
  uVar5 = CONCAT22(uVar8,0x20);
  QString::arg(&local_4c,&local_50,param_2,0,uVar5);
  iVar3 = param_1 + 0x28;
  uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),0x20);
  QString::arg(&local_48,&local_4c,iVar3,0,uVar5);
  uVar8 = (undefined2)((uint)uVar5 >> 0x10);
  LOG::info(&local_38,&local_48);
  if (*local_48 == 0) {
LAB_001fe2dc:
    QArrayData::deallocate(local_48,2,4);
    iVar7 = *local_4c;
    if (iVar7 != 0) goto LAB_001fdfe0;
LAB_001fe2f8:
    QArrayData::deallocate(local_4c,2,4);
    iVar7 = *local_50;
    if (iVar7 == 0) goto LAB_001fe314;
LAB_001fe020:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001fe314;
    }
    iVar7 = *local_34;
    if (iVar7 != 0) goto LAB_001fe060;
LAB_001fe330:
    QArrayData::deallocate(local_34,2,4);
    iVar7 = *local_38;
    if (iVar7 == 0) goto LAB_001fe34c;
LAB_001fe0a0:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001fe34c;
    }
    iVar7 = *local_54;
    if (iVar7 != 0) goto LAB_001fe0e0;
LAB_001fe368:
    QArrayData::deallocate(local_54,2,4);
    iVar7 = *local_58;
    if (iVar7 == 0) goto LAB_001fe384;
LAB_001fe120:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001fe384;
    }
  }
  else {
    if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001fe2dc;
    }
    iVar7 = *local_4c;
    if (iVar7 == 0) goto LAB_001fe2f8;
LAB_001fdfe0:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001fe2f8;
    }
    iVar7 = *local_50;
    if (iVar7 != 0) goto LAB_001fe020;
LAB_001fe314:
    QArrayData::deallocate(local_50,2,4);
    iVar7 = *local_34;
    if (iVar7 == 0) goto LAB_001fe330;
LAB_001fe060:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001fe330;
    }
    iVar7 = *local_38;
    if (iVar7 != 0) goto LAB_001fe0a0;
LAB_001fe34c:
    QArrayData::deallocate(local_38,2,4);
    iVar7 = *local_54;
    if (iVar7 == 0) goto LAB_001fe368;
LAB_001fe0e0:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001fe368;
    }
    iVar7 = *local_58;
    if (iVar7 != 0) goto LAB_001fe120;
LAB_001fe384:
    QArrayData::deallocate(local_58,2,4);
  }
  iVar7 = operator==(iVar6,iVar3);
  if (iVar7 == 0) {
    local_5c = *(int **)(DAT_001fe3c8 + 0x1fe3e0);
    if (1 < *local_5c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = *local_5c + 1;
      DataMemoryBarrier(0xf);
    }
    local_58 = (int *)QString::fromAscii_helper(DAT_001fe3cc + 0x1fe484,0xd);
    LOG::LOG(&local_38,&local_5c,&local_58);
    local_54 = (int *)QString::fromAscii_helper(DAT_001fe3d0 + 0x1fe44c,0x3a);
    QString::arg(&local_50,&local_54,param_2,0,CONCAT22(uVar8,0x20));
    QString::arg(&local_4c,&local_50,iVar3,0,0x20);
    QString::arg(&local_48,&local_4c,iVar6,0,0x20);
    LOG::error(&local_38,&local_48);
    if (*local_48 == 0) {
LAB_001fe8d4:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fe8d4;
    }
    if (*local_4c == 0) {
LAB_001fe8c4:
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
      if (iVar3 + -1 == 0) goto LAB_001fe8c4;
    }
    if (*local_50 == 0) {
LAB_001fe934:
      QArrayData::deallocate(local_50,2,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fe934;
    }
    if (*local_54 == 0) {
LAB_001fe924:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fe924;
    }
    if (*local_34 == 0) {
LAB_001fe914:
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
      if (iVar3 + -1 == 0) goto LAB_001fe914;
    }
    if (*local_38 == 0) {
LAB_001fe904:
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
      if (iVar3 + -1 == 0) goto LAB_001fe904;
    }
    if (*local_58 == 0) {
LAB_001fe8f4:
      QArrayData::deallocate(local_58,2,4);
    }
    else if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fe8f4;
    }
    if (*local_5c == 0) {
LAB_001fe8e4:
      QArrayData::deallocate(local_5c,2,4);
    }
    else if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fe8e4;
    }
    local_38 = *(int **)(param_1 + 0x14);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::errorOccured(param_1,99,&local_38);
    piVar4 = local_38;
    if (*local_38 == 0) goto LAB_001fdea4;
    if (*local_38 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3;
    DataMemoryBarrier(0xf);
  }
  else {
    local_4c = *(int **)(param_1 + 0x28);
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = *(int **)(param_1 + 0x2c);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = *(int **)(param_1 + 0x30);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::connectNetwork
              (param_1,uVar5,&local_4c,&local_48,&local_38);
    if (*local_38 == 0) {
LAB_001fe8b4:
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
      if (iVar3 + -1 == 0) goto LAB_001fe8b4;
    }
    if (*local_48 == 0) {
LAB_001fe8a4:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001fe8a4;
    }
    piVar4 = local_4c;
    if (*local_4c == 0) goto LAB_001fdea4;
    if (*local_4c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_4c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar3;
    DataMemoryBarrier(0xf);
  }
  if (iVar3 != 0) {
    return;
  }
LAB_001fdea4:
  QArrayData::deallocate(piVar4,2,4);
  return;
}

// 0x001feaac  WiFiManager::reconnectNetwork(QString)
void WiFiManager::reconnectNetwork(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar5;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  uVar5 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  iVar2 = operator==(param_2,param_1 + 0x28);
  if (iVar2 == 0) {
    local_44 = *(int **)(DAT_001ff0e8 + 0x1fec68);
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001ff0ec + 0x1fed1c,0x10);
    LOG::LOG(&local_30,&local_44,&local_40);
    local_3c = (int *)QString::fromAscii_helper(DAT_001ff0f0 + 0x1fecdc,0x23);
    QString::arg(&local_38,&local_3c,param_2,0,CONCAT22(uVar5,0x20));
    QString::arg(&local_34,&local_38,param_1 + 0x28,0,0x20);
    LOG::error(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_001fef88:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
      if (iVar2 != 0) goto LAB_001fed80;
LAB_001fefa4:
      QArrayData::deallocate(local_38,2,4);
      iVar2 = *local_3c;
      if (iVar2 == 0) goto LAB_001fefc0;
LAB_001fedc0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001fefc0;
      }
      iVar2 = *local_2c;
      if (iVar2 != 0) goto LAB_001fee00;
LAB_001fefdc:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_001feff8;
LAB_001fee40:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001feff8;
      }
      iVar2 = *local_40;
      if (iVar2 != 0) goto LAB_001fee80;
LAB_001ff014:
      QArrayData::deallocate(local_40,2,4);
      iVar2 = *local_44;
      if (iVar2 == 0) goto LAB_001ff030;
LAB_001feec0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001ff030;
      }
    }
    else {
      if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001fef88;
      }
      iVar2 = *local_38;
      if (iVar2 == 0) goto LAB_001fefa4;
LAB_001fed80:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001fefa4;
      }
      iVar2 = *local_3c;
      if (iVar2 != 0) goto LAB_001fedc0;
LAB_001fefc0:
      QArrayData::deallocate(local_3c,2,4);
      iVar2 = *local_2c;
      if (iVar2 == 0) goto LAB_001fefdc;
LAB_001fee00:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001fefdc;
      }
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_001fee40;
LAB_001feff8:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_40;
      if (iVar2 == 0) goto LAB_001ff014;
LAB_001fee80:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001ff014;
      }
      iVar2 = *local_44;
      if (iVar2 != 0) goto LAB_001feec0;
LAB_001ff030:
      QArrayData::deallocate(local_44,2,4);
    }
    local_30 = (int *)*param_2;
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::errorOccured(param_1,99,&local_30);
    piVar3 = local_30;
    if (*local_30 != 0) {
      if (*local_30 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) {
        return;
      }
    }
    goto LAB_001fef74;
  }
  local_38 = *(int **)(param_1 + 0x28);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = *(int **)(param_1 + 0x2c);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = *(int **)(param_1 + 0x30);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  WiFiManager::connectWiFi
            (param_1,uVar4,&local_38,&local_34,&local_30);
  if (*local_30 == 0) {
LAB_001ff040:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001febe4;
LAB_001ff05c:
    QArrayData::deallocate(local_34,2,4);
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
      if (iVar2 + -1 == 0) goto LAB_001ff040;
    }
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001ff05c;
LAB_001febe4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001ff05c;
    }
  }
  piVar3 = local_38;
  if (*local_38 == 0) {
LAB_001fef74:
    QArrayData::deallocate(piVar3,2,4);
    return;
  }
  if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001fef74;
  }
  return;
}

// 0x001ff0f4  WiFiManager::reconnectNetworkWithCache()
void WiFiManager::reconnectNetworkWithCache(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar5;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  uVar5 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  local_30 = *(int **)(param_1 + 0x28);
  if (local_30[1] == 0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 4) == 0) {
      local_34 = *(int **)(DAT_001ff918 + 0x1ff3e4);
      if (1 < *local_34 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = (int *)QString::fromAscii_helper(DAT_001ff91c + 0x1ff4b0,0x19);
      LOG::LOG(&local_28,&local_34,&local_30);
      local_2c = (int *)QString::fromAscii_helper(DAT_001ff920 + 0x1ff454,0x30);
      LOG::error(&local_28,&local_2c);
      if (*local_2c == 0) {
LAB_001ff850:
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
        if (iVar4 + -1 == 0) goto LAB_001ff850;
      }
      if (*local_24 == 0) {
LAB_001ff808:
        QArrayData::deallocate(local_24,2,4);
        iVar4 = *local_28;
        if (iVar4 != 0) goto LAB_001ff4f8;
LAB_001ff824:
        QArrayData::deallocate(local_28,2,4);
        iVar4 = *local_30;
        if (iVar4 == 0) goto LAB_001ff840;
LAB_001ff538:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_001ff840;
        }
      }
      else {
        if (*local_24 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_24;
            bVar1 = (bool)hasExclusiveAccess(local_24);
          } while (!bVar1);
          *local_24 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_001ff808;
        }
        iVar4 = *local_28;
        if (iVar4 == 0) goto LAB_001ff824;
LAB_001ff4f8:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_28;
            bVar1 = (bool)hasExclusiveAccess(local_28);
          } while (!bVar1);
          *local_28 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_001ff824;
        }
        iVar4 = *local_30;
        if (iVar4 != 0) goto LAB_001ff538;
LAB_001ff840:
        QArrayData::deallocate(local_30,2,4);
      }
      piVar2 = local_34;
      if (*local_34 != 0) {
        if (*local_34 == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 != 0) {
          return;
        }
      }
      goto LAB_001ff5a8;
    }
    local_38 = *(int **)(DAT_001ff90c + 0x1ff12c);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_001ff910 + 0x1ff1f8,0x19);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_001ff914 + 0x1ff19c,0x42);
    QString::arg(&local_2c,&local_30,param_1 + 0x14,0,CONCAT22(uVar5,0x20));
    LOG::info(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_001ff76c:
      QArrayData::deallocate(local_2c,2,4);
      iVar4 = *local_30;
      if (iVar4 != 0) goto LAB_001ff220;
LAB_001ff788:
      QArrayData::deallocate(local_30,2,4);
      iVar4 = *local_24;
      if (iVar4 == 0) goto LAB_001ff7a4;
LAB_001ff260:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001ff7a4;
      }
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_001ff2a0;
LAB_001ff7c0:
      QArrayData::deallocate(local_28,2,4);
      iVar4 = *local_34;
      if (iVar4 == 0) goto LAB_001ff7dc;
LAB_001ff2e0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001ff7dc;
      }
      iVar4 = *local_38;
      if (iVar4 != 0) goto LAB_001ff320;
LAB_001ff7f8:
      QArrayData::deallocate(local_38,2,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001ff76c;
      }
      iVar4 = *local_30;
      if (iVar4 == 0) goto LAB_001ff788;
LAB_001ff220:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001ff788;
      }
      iVar4 = *local_24;
      if (iVar4 != 0) goto LAB_001ff260;
LAB_001ff7a4:
      QArrayData::deallocate(local_24,2,4);
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_001ff7c0;
LAB_001ff2a0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001ff7c0;
      }
      iVar4 = *local_34;
      if (iVar4 != 0) goto LAB_001ff2e0;
LAB_001ff7dc:
      QArrayData::deallocate(local_34,2,4);
      iVar4 = *local_38;
      if (iVar4 == 0) goto LAB_001ff7f8;
LAB_001ff320:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001ff7f8;
      }
    }
    local_28 = *(int **)(param_1 + 0x14);
    if (1 < *local_28 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = *local_28 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::connectWithNetId(param_1,&local_28);
    piVar2 = local_28;
    if (*local_28 != 0) {
      if (*local_28 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return;
      }
    }
    goto LAB_001ff5a8;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = *(int **)(param_1 + 0x2c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = *(int **)(param_1 + 0x30);
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  WiFiManager::connectWiFi
            (param_1,uVar3,&local_30,&local_2c,&local_28);
  if (*local_28 == 0) {
LAB_001ff740:
    QArrayData::deallocate(local_28,2,4);
    iVar4 = *local_2c;
    if (iVar4 != 0) goto LAB_001ff6c8;
LAB_001ff75c:
    QArrayData::deallocate(local_2c,2,4);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001ff740;
    }
    iVar4 = *local_2c;
    if (iVar4 == 0) goto LAB_001ff75c;
LAB_001ff6c8:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001ff75c;
    }
  }
  piVar2 = local_30;
  if (*local_30 != 0) {
    if (*local_30 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
LAB_001ff5a8:
  QArrayData::deallocate(piVar2,2,4);
  return;
}

// 0x001ff924  WiFiManager::forgetNetwork(QString)
void WiFiManager::forgetNetwork(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_38 = *(int **)(DAT_001ffcb8 + 0x1ff938);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001ffcbc + 0x1ffa30,0xd);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001ffcc0 + 0x1ff9b4,0x14);
  QString::arg(&local_2c,&local_30,param_2,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001ffc54:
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
    if (iVar2 + -1 == 0) goto LAB_001ffc54;
  }
  if (*local_30 == 0) {
LAB_001ffc44:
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
    if (iVar2 + -1 == 0) goto LAB_001ffc44;
  }
  if (*local_24 == 0) {
LAB_001ffc34:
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
    if (iVar2 + -1 == 0) goto LAB_001ffc34;
  }
  if (*local_28 == 0) {
LAB_001ffc24:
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
    if (iVar2 + -1 == 0) goto LAB_001ffc24;
  }
  if (*local_34 == 0) {
LAB_001ffc14:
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
    if (iVar2 + -1 == 0) goto LAB_001ffc14;
  }
  if (*local_38 == 0) {
LAB_001ffc04:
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
    if (iVar2 + -1 == 0) goto LAB_001ffc04;
  }
  local_28 = (int *)*param_2;
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  WiFiManager::removeNetwork(param_1,&local_28);
  if (*local_28 == 0) {
LAB_001ffbf0:
    QArrayData::deallocate(local_28,2,4);
    return;
  }
  if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001ffbf0;
  }
  return;
}

// 0x001ffcc4  WiFiManager::updateWiFiList(QList<wifiInfo>)
void WiFiManager::updateWiFiList(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  size_t sVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *local_34;
  uint *local_30;
  int *local_2c;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;

  piVar2 = *(int **)(param_1 + 0x10);
  iVar13 = param_1 + 0x10;
  iVar12 = piVar2[3];
  iVar10 = DAT_00200398 + 0x1ffcf0;
  piVar8 = piVar2 + piVar2[2] + 4;
  if (piVar2 + piVar2[2] + 4 != piVar2 + iVar12 + 4) {
    do {
      piVar7 = piVar8 + 1;
      if ((int *)*piVar8 != (int *)0x0) {
        (**(code **)(*(int *)*piVar8 + 0x10))();
      }
      piVar8 = piVar7;
    } while (piVar2 + iVar12 + 4 != piVar7);
    piVar2 = *(int **)(param_1 + 0x10);
  }
  piVar8 = *(int **)(iVar10 + DAT_0020039c);
  *(int **)(param_1 + 0x10) = piVar8;
  if (*piVar2 == 0) {
LAB_0020032c:
    QListData::dispose();
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) goto LAB_0020032c;
  }
  if (*piVar8 == 0) {
LAB_00200320:
    QListData::dispose(piVar8);
  }
  else if (*piVar8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) goto LAB_00200320;
  }
  iVar10 = *param_2;
  iVar12 = *(int *)(iVar10 + 8);
  if (0 < *(int *)(iVar10 + 0xc) - iVar12) {
    iVar11 = 0;
    do {
      puVar5 = *(undefined4 **)(iVar10 + (iVar11 + iVar12 + 4) * 4);
      local_30 = (uint *)*puVar5;
      if (1 < *local_30 + 1) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = *local_30 + 1;
        DataMemoryBarrier(0xf);
      }
      local_2c = (int *)puVar5[1];
      if (1 < *local_2c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = *local_2c + 1;
        DataMemoryBarrier(0xf);
      }
      local_28 = puVar5[2];
      local_24 = *(undefined1 *)(puVar5 + 3);
      local_23 = *(undefined1 *)((int)puVar5 + 0xd);
      puVar6 = (uint *)operator new(0x1c);
      WiFiData::WiFiData(puVar6,&local_30,0);
      if (*local_2c == 0) {
LAB_001fffc0:
        QArrayData::deallocate(local_2c,2,4);
        uVar9 = *local_30;
        if (uVar9 == 0) goto LAB_001fffdc;
LAB_001ffe08:
        if (uVar9 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar9 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar9 - 1;
          DataMemoryBarrier(0xf);
          if (uVar9 - 1 == 0) goto LAB_001fffdc;
        }
      }
      else {
        if (*local_2c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar10 = *local_2c;
            bVar1 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar1);
          *local_2c = iVar10 + -1;
          DataMemoryBarrier(0xf);
          if (iVar10 + -1 == 0) goto LAB_001fffc0;
        }
        uVar9 = *local_30;
        if (uVar9 != 0) goto LAB_001ffe08;
LAB_001fffdc:
        QArrayData::deallocate(local_30,2,4);
      }
      local_30 = puVar6;
      QList<QObject*>::append(iVar13,&local_30);
      local_30 = (uint *)puVar6[3];
      if (1 < *local_30 + 1) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = *local_30 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar10 = operator==(param_1 + 0x14,&local_30);
      if (*local_30 == 0) {
LAB_001fffec:
        QArrayData::deallocate(local_30,2,4);
        if (iVar10 == 0) goto LAB_001ffed4;
LAB_00200000:
        puVar6[2] = *(uint *)(param_1 + 0x1c);
        WiFiData::stateChanged(puVar6);
        puVar5 = *(undefined4 **)(*param_2 + (iVar11 + *(int *)(*param_2 + 8) + 4) * 4);
        local_30 = (uint *)*puVar5;
        if (1 < *local_30 + 1) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = *local_30 + 1;
          DataMemoryBarrier(0xf);
        }
        local_2c = (int *)puVar5[1];
        if (1 < *local_2c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar1);
          *local_2c = *local_2c + 1;
          DataMemoryBarrier(0xf);
        }
        local_24 = *(undefined1 *)(puVar5 + 3);
        local_28 = puVar5[2];
        local_23 = *(undefined1 *)((int)puVar5 + 0xd);
        QString::operator=(puVar6 + 3,&local_30);
        QString::operator=(puVar6 + 4,&local_2c);
        puVar6[5] = local_28;
        *(undefined1 *)(puVar6 + 6) = local_24;
        *(undefined1 *)((int)puVar6 + 0x19) = local_23;
        WiFiData::wifiChanged(puVar6);
        if (*local_2c == 0) {
LAB_00200184:
          QArrayData::deallocate(local_2c,2,4);
        }
        else if (*local_2c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar10 = *local_2c;
            bVar1 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar1);
          *local_2c = iVar10 + -1;
          DataMemoryBarrier(0xf);
          if (iVar10 + -1 == 0) goto LAB_00200184;
        }
        if (*local_30 == 0) {
LAB_00200174:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar9 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar9 - 1;
          DataMemoryBarrier(0xf);
          if (uVar9 - 1 == 0) goto LAB_00200174;
        }
        *(uint *)(param_1 + 0x18) = puVar6[5];
        WiFiManager::connectionInfoChanged(param_1);
      }
      else {
        if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar9 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar9 - 1;
          DataMemoryBarrier(0xf);
          if (uVar9 - 1 == 0) goto LAB_001fffec;
        }
        if (iVar10 != 0) goto LAB_00200000;
LAB_001ffed4:
        if (puVar6[2] != 1) {
          puVar6[2] = 1;
          WiFiData::stateChanged(puVar6);
        }
      }
      iVar10 = *param_2;
      iVar11 = iVar11 + 1;
      iVar12 = *(int *)(iVar10 + 8);
    } while (iVar11 < *(int *)(iVar10 + 0xc) - iVar12);
  }
  puVar6 = *(uint **)(param_1 + 0x10);
  if (*puVar6 < 2) goto LAB_00200228;
  uVar9 = puVar6[2];
  piVar8 = (int *)QListData::detach(iVar13,puVar6[1]);
  iVar10 = *(int *)(param_1 + 0x10);
  puVar3 = (uint *)(iVar10 + (*(int *)(iVar10 + 8) + 4) * 4);
  if ((puVar6 + uVar9 + 4 == puVar3) ||
     (sVar4 = (iVar10 + (*(int *)(iVar10 + 0xc) + 4) * 4) - (int)puVar3, (int)sVar4 < 4)) {
    iVar10 = *piVar8;
    if (iVar10 != 0) goto LAB_002001fc;
LAB_00200314:
    QListData::dispose(piVar8);
  }
  else {
    memcpy(puVar3,puVar6 + uVar9 + 4,sVar4);
    iVar10 = *piVar8;
    if (iVar10 == 0) goto LAB_00200314;
LAB_002001fc:
    if (iVar10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00200314;
    }
  }
LAB_00200228:
  puVar6 = *(uint **)(param_1 + 0x10);
  puVar3 = puVar6 + puVar6[2] + 4;
  if (*puVar6 < 2) goto LAB_002002c0;
  piVar8 = (int *)QListData::detach(iVar13,puVar6[1]);
  iVar10 = *(int *)(param_1 + 0x10);
  puVar6 = (uint *)(iVar10 + (*(int *)(iVar10 + 8) + 4) * 4);
  if ((puVar3 == puVar6) ||
     (sVar4 = (iVar10 + (*(int *)(iVar10 + 0xc) + 4) * 4) - (int)puVar6, (int)sVar4 < 4)) {
    iVar10 = *piVar8;
  }
  else {
    memcpy(puVar6,puVar3,sVar4);
    iVar10 = *piVar8;
  }
  if (iVar10 == 0) {
LAB_00200304:
    QListData::dispose(piVar8);
    puVar6 = *(uint **)(param_1 + 0x10);
  }
  else {
    if (iVar10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00200304;
    }
    puVar6 = *(uint **)(param_1 + 0x10);
  }
LAB_002002c0:
  if (puVar3 != puVar6 + puVar6[3] + 4) {
    local_34 = puVar3;
    local_30 = puVar6 + puVar6[3] + 4;
    _ZN18QAlgorithmsPrivate11qSortHelperIN5QListIP7QObjectE8iteratorES3_PFbS3_S3_EEEvT_S8_RKT0_T1__constprop_73
              (&local_34,&local_30,puVar3);
  }
  WiFiManager::wifiListChanged(param_1);
  WiFiManager::refreshWiFiListFinished(param_1);
  return;
}

// 0x002003a0  WiFiManager::connectWithKeymgmt(QString, QString, QString)
void WiFiManager::connectWithKeymgmt
               (int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 in_stack_ffffff88;
  undefined2 uVar9;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;

  iVar8 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar8 + 8);
  iVar6 = DAT_00200e5c + 0x2003d4;
  if (0 < *(int *)(iVar8 + 0xc) - iVar4) {
    iVar5 = 0;
    uVar7 = *(undefined4 *)(iVar6 + DAT_00200e60);
    do {
      iVar4 = QMetaObject::cast
                        (uVar7,*(undefined4 *)(iVar8 + (iVar5 + iVar4 + 4) * 4));
      local_38 = *(int **)(iVar4 + 0xc);
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar4 = operator==(param_2,&local_38);
      if (*local_38 == 0) {
LAB_002004ac:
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
        if (iVar8 + -1 == 0) goto LAB_002004ac;
      }
      uVar9 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
      if (iVar4 != 0) goto LAB_002004c0;
      iVar8 = *(int *)(param_1 + 0x10);
      iVar5 = iVar5 + 1;
      iVar4 = *(int *)(iVar8 + 8);
    } while (iVar5 < *(int *)(iVar8 + 0xc) - iVar4);
  }
  local_48 = *(int **)(iVar6 + DAT_00200e70);
  local_44 = local_48;
  QString::fromUtf8_helper(&local_4c,DAT_00200e74 + 0x200954,0);
  piVar2 = local_44;
  piVar3 = local_4c;
  local_4c = local_44;
  local_44 = piVar3;
  if (*piVar2 == 0) {
LAB_00200d28:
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
    if (iVar4 + -1 == 0) goto LAB_00200d28;
  }
  QString::fromUtf8_helper(&local_38,DAT_00200e78 + 0x2009bc,0);
  piVar2 = local_38;
  piVar3 = local_48;
  local_38 = local_48;
  local_48 = piVar2;
  if (*piVar3 == 0) {
LAB_00200d3c:
    QArrayData::deallocate(piVar3,2,4);
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00200d3c;
  }
  local_40 = 0xffffffce;
  local_3c = 1;
  local_3b = 0;
  QString::operator=(&local_48,param_2);
  iVar4 = *param_4;
  uVar9 = 0;
  iVar4 = QString::compare_helper
                    (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                     DAT_00200e7c + 0x200a48,0xffffffff,1);
  local_3c = iVar4 != 0;
  local_38 = local_48;
  local_3b = 0;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = local_44;
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = local_40;
  local_2b = 0;
  local_2c = local_3c;
  piVar3 = (int *)operator new(0x1c);
  WiFiData::WiFiData(piVar3,&local_38,0);
  local_4c = piVar3;
  QList<QObject*>::append(param_1 + 0x10,&local_4c);
  if (*local_34 == 0) {
LAB_00200d50:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_00200b60;
LAB_00200d6c:
    QArrayData::deallocate(local_38,2,4);
    iVar4 = *local_44;
    if (iVar4 == 0) goto LAB_00200d88;
LAB_00200ba0:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200d88;
    }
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
      if (iVar4 + -1 == 0) goto LAB_00200d50;
    }
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_00200d6c;
LAB_00200b60:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200d6c;
    }
    iVar4 = *local_44;
    if (iVar4 != 0) goto LAB_00200ba0;
LAB_00200d88:
    QArrayData::deallocate(local_44,2,4);
  }
  if (*local_48 == 0) {
LAB_00200c10:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00200c10;
  }
LAB_002004c0:
  local_5c = *(int **)(DAT_00200e64 + 0x2004cc);
  if (1 < *local_5c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = *local_5c + 1;
    DataMemoryBarrier(0xf);
  }
  local_58 = (int *)QString::fromAscii_helper(DAT_00200e68 + 0x2005c8,0x12);
  LOG::LOG(&local_38,&local_5c,&local_58);
  local_54 = (int *)QString::fromAscii_helper(DAT_00200e6c + 0x20053c,0x33);
  QString::arg(&local_50,&local_54,param_2,0,CONCAT22(uVar9,0x20));
  QString::arg(&local_4c,&local_50,param_3,0,0x20);
  QString::arg(&local_48,&local_4c,param_4,0,0x20);
  LOG::info(&local_38,&local_48);
  if (*local_48 == 0) {
LAB_00200c20:
    QArrayData::deallocate(local_48,2,4);
    iVar4 = *local_4c;
    if (iVar4 != 0) goto LAB_00200604;
LAB_00200c3c:
    QArrayData::deallocate(local_4c,2,4);
    iVar4 = *local_50;
    if (iVar4 == 0) goto LAB_00200c58;
LAB_00200644:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200c58;
    }
    iVar4 = *local_54;
    if (iVar4 != 0) goto LAB_00200684;
LAB_00200c74:
    QArrayData::deallocate(local_54,2,4);
    iVar4 = *local_34;
    if (iVar4 == 0) goto LAB_00200c90;
LAB_002006c4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200c90;
    }
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_00200704;
LAB_00200cac:
    QArrayData::deallocate(local_38,2,4);
    iVar4 = *local_58;
    if (iVar4 == 0) goto LAB_00200cc8;
LAB_00200744:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200cc8;
    }
    iVar4 = *local_5c;
    if (iVar4 != 0) goto LAB_00200784;
LAB_00200ce4:
    QArrayData::deallocate(local_5c,2,4);
  }
  else {
    if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200c20;
    }
    iVar4 = *local_4c;
    if (iVar4 == 0) goto LAB_00200c3c;
LAB_00200604:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200c3c;
    }
    iVar4 = *local_50;
    if (iVar4 != 0) goto LAB_00200644;
LAB_00200c58:
    QArrayData::deallocate(local_50,2,4);
    iVar4 = *local_54;
    if (iVar4 == 0) goto LAB_00200c74;
LAB_00200684:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200c74;
    }
    iVar4 = *local_34;
    if (iVar4 != 0) goto LAB_002006c4;
LAB_00200c90:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_00200cac;
LAB_00200704:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200cac;
    }
    iVar4 = *local_58;
    if (iVar4 != 0) goto LAB_00200744;
LAB_00200cc8:
    QArrayData::deallocate(local_58,2,4);
    iVar4 = *local_5c;
    if (iVar4 == 0) goto LAB_00200ce4;
LAB_00200784:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00200ce4;
    }
  }
  local_4c = (int *)*param_2;
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)*param_3;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)*param_4;
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  WiFiManager::connectWiFi
            (param_1,0x102,&local_4c,&local_48,&local_38);
  if (*local_38 == 0) {
LAB_00200d18:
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
    if (iVar4 + -1 == 0) goto LAB_00200d18;
  }
  if (*local_48 == 0) {
LAB_00200d08:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00200d08;
  }
  if (*local_4c == 0) {
LAB_00200cf4:
    QArrayData::deallocate(local_4c,2,4);
    return;
  }
  if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00200cf4;
  }
  return;
}

// 0x00200e80  WiFiManager::WiFiManager(QObject*)
int * WiFiManager::WiFiManager(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  undefined4 local_30;
  undefined4 local_2c;

  iVar7 = DAT_00201974;
  QObject::QObject();
  iVar4 = DAT_0020197c;
  iVar7 = iVar7 + 0x200e9c;
  iVar3 = *(int *)(iVar7 + DAT_00201978);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar3 + 8;
  iVar3 = DAT_00201980;
  param_1[4] = *(int *)(iVar7 + iVar4);
  iVar3 = *(int *)(iVar7 + iVar3);
  iVar4 = DAT_00201984 + 0x200ee4;
  param_1[5] = iVar3;
  *(undefined1 *)(param_1 + 8) = 1;
  QString::fromUtf8_helper(&local_d4,iVar4,0);
  piVar6 = (int *)param_1[5];
  param_1[5] = (int)local_d4;
  local_d4 = piVar6;
  if (*piVar6 == 0) {
LAB_00201858:
    QArrayData::deallocate(piVar6,2,4);
  }
  else if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00201858;
  }
  param_1[10] = iVar3;
  param_1[6] = -0x32;
  iVar4 = DAT_00201988;
  param_1[0xb] = iVar3;
  param_1[0xc] = iVar3;
  param_1[7] = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  QMetaObject::normalizedType(&local_d0,iVar4 + 0x200f70);
  QMetaType::registerNormalizedType
            (&local_d0,*(undefined4 *)(iVar7 + DAT_0020198c),*(undefined4 *)(iVar7 + DAT_00201990),4
             ,0x14,0);
  if (*local_d0 == 0) {
LAB_0020187c:
    QArrayData::deallocate(local_d0,1,4);
  }
  else if (*local_d0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_d0;
      bVar1 = (bool)hasExclusiveAccess(local_d0);
    } while (!bVar1);
    *local_d0 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0020187c;
  }
  QMetaObject::normalizedType(&local_cc,DAT_00201994 + 0x200ff0);
  QMetaType::registerNormalizedType
            (&local_cc,*(undefined4 *)(iVar7 + DAT_00201998),*(undefined4 *)(iVar7 + DAT_0020199c),4
             ,0x14,0);
  if (*local_cc == 0) {
LAB_0020188c:
    QArrayData::deallocate(local_cc,1,4);
  }
  else if (*local_cc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_cc;
      bVar1 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar1);
    *local_cc = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0020188c;
  }
  QMetaObject::normalizedType(&local_c8,DAT_002019a0 + 0x201070);
  QMetaType::registerNormalizedType
            (&local_c8,*(undefined4 *)(iVar7 + DAT_002019a4),*(undefined4 *)(iVar7 + DAT_002019a8),
             0x10,3,0);
  if (*local_c8 == 0) {
LAB_0020189c:
    QArrayData::deallocate(local_c8,1,4);
  }
  else if (*local_c8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_c8;
      bVar1 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar1);
    *local_c8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0020189c;
  }
  QMetaObject::normalizedType(&local_c4,DAT_002019ac + 0x2010f0);
  QMetaType::registerNormalizedType
            (&local_c4,*(undefined4 *)(iVar7 + DAT_002019b0),*(undefined4 *)(iVar7 + DAT_002019b4),4
             ,0x14,0);
  if (*local_c4 == 0) {
LAB_0020186c:
    QArrayData::deallocate(local_c4,1,4);
  }
  else if (*local_c4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_c4;
      bVar1 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar1);
    *local_c4 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0020186c;
  }
  QMetaObject::normalizedType(&local_c0,DAT_002019b8 + 0x201170);
  QMetaType::registerNormalizedType
            (&local_c0,*(undefined4 *)(iVar7 + DAT_002019bc),*(undefined4 *)(iVar7 + DAT_002019c0),
             0x10,3,0);
  if (*local_c0 == 0) {
LAB_002018bc:
    QArrayData::deallocate(local_c0,1,4);
  }
  else if (*local_c0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_c0;
      bVar1 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar1);
    *local_c0 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_002018bc;
  }
  QMetaObject::normalizedType(&local_bc,DAT_002019c4 + 0x2011f0);
  QMetaType::registerNormalizedType
            (&local_bc,*(undefined4 *)(iVar7 + DAT_002019c8),*(undefined4 *)(iVar7 + DAT_002019cc),4
             ,7,0);
  if (*local_bc != 0) {
    if (*local_bc == -1) goto LAB_0020125c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_bc;
      bVar1 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar1);
    *local_bc = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0020125c;
  }
  QArrayData::deallocate(local_bc,1,4);
LAB_0020125c:
  piVar6 = (int *)WiFiRunner::getInstance();
  iVar4 = *piVar6;
  piVar6 = (int *)piVar6[1];
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar8 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = (int *)param_1[0xe];
  param_1[0xd] = iVar4;
  param_1[0xe] = (int)piVar6;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
      iVar4 = param_1[0xd];
    }
    else {
      iVar4 = param_1[0xd];
    }
  }
  local_b8 = *(undefined4 *)(iVar7 + DAT_002019d0);
  local_b4 = 0;
  local_b0 = *(undefined4 *)(iVar7 + DAT_002019d4);
  local_ac = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_002019d8;
  *puVar2 = 1;
  iVar10 = DAT_002019dc;
  puVar2[1] = *(undefined4 *)(iVar7 + iVar3);
  puVar2[2] = local_b0;
  puVar2[3] = local_ac;
  uVar9 = *(undefined4 *)(iVar7 + iVar10);
  QObject::connectImpl
            (auStack_f8,param_1,&local_b8,iVar4,&local_b0,puVar2,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f8);
  local_a8 = *(undefined4 *)(iVar7 + DAT_002019e0);
  local_a4 = 0;
  local_a0 = *(undefined4 *)(iVar7 + DAT_002019e4);
  iVar10 = param_1[0xd];
  local_9c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_002019e8;
  *puVar2 = 1;
  iVar3 = DAT_002019ec;
  uVar12 = *(undefined4 *)(iVar7 + iVar4);
  puVar2[2] = local_a0;
  puVar2[3] = local_9c;
  puVar2[1] = uVar12;
  uVar11 = *(undefined4 *)(iVar7 + iVar3);
  QObject::connectImpl
            (auStack_f4,iVar10,&local_a8,param_1,&local_a0,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_f4);
  local_98 = *(undefined4 *)(iVar7 + DAT_002019f0);
  local_94 = 0;
  local_90 = *(undefined4 *)(iVar7 + DAT_002019f4);
  iVar3 = param_1[0xd];
  local_8c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_002019f8;
  *puVar2 = 1;
  uVar5 = *(undefined4 *)(iVar7 + iVar4);
  puVar2[2] = local_90;
  puVar2[1] = uVar5;
  puVar2[3] = local_8c;
  QObject::connectImpl
            (auStack_f0,param_1,&local_98,iVar3,&local_90,puVar2,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f0);
  local_88 = *(undefined4 *)(iVar7 + DAT_002019fc);
  local_84 = 0;
  local_80 = *(undefined4 *)(iVar7 + DAT_00201a00);
  iVar4 = param_1[0xd];
  local_7c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_7c;
  puVar2[2] = local_80;
  *puVar2 = 1;
  puVar2[1] = uVar12;
  QObject::connectImpl
            (auStack_ec,iVar4,&local_88,param_1,&local_80,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_ec);
  local_78 = *(undefined4 *)(iVar7 + DAT_00201a04);
  local_74 = 0;
  local_70 = *(undefined4 *)(iVar7 + DAT_00201a08);
  iVar3 = param_1[0xd];
  local_6c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00201a0c;
  *puVar2 = 1;
  uVar5 = *(undefined4 *)(iVar7 + iVar4);
  puVar2[2] = local_70;
  puVar2[3] = local_6c;
  puVar2[1] = uVar5;
  QObject::connectImpl
            (auStack_e8,param_1,&local_78,iVar3,&local_70,puVar2,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_e8);
  local_68 = *(undefined4 *)(iVar7 + DAT_00201a10);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar7 + DAT_00201a14);
  iVar4 = param_1[0xd];
  local_5c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_5c;
  puVar2[2] = local_60;
  *puVar2 = 1;
  puVar2[1] = uVar5;
  QObject::connectImpl
            (auStack_e4,param_1,&local_68,iVar4,&local_60,puVar2,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_e4);
  local_58 = *(undefined4 *)(iVar7 + DAT_00201a18);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar7 + DAT_00201a1c);
  iVar4 = param_1[0xd];
  local_4c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_4c;
  puVar2[2] = local_50;
  *puVar2 = 1;
  puVar2[1] = uVar5;
  QObject::connectImpl
            (auStack_e0,param_1,&local_58,iVar4,&local_50,puVar2,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_e0);
  local_48 = *(undefined4 *)(iVar7 + DAT_00201a20);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar7 + DAT_00201a24);
  iVar3 = param_1[0xd];
  local_3c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00201a28;
  *puVar2 = 1;
  uVar5 = *(undefined4 *)(iVar7 + iVar4);
  puVar2[2] = local_40;
  puVar2[1] = uVar5;
  puVar2[3] = local_3c;
  QObject::connectImpl
            (auStack_dc,iVar3,&local_48,param_1,&local_40,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_dc);
  local_38 = *(undefined4 *)(iVar7 + DAT_00201a2c);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar7 + DAT_00201a30);
  iVar3 = param_1[0xd];
  local_2c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00201a34;
  *puVar2 = 1;
  uVar5 = *(undefined4 *)(iVar7 + iVar4);
  puVar2[2] = local_30;
  puVar2[1] = uVar5;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_d8,iVar3,&local_38,param_1,&local_30,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_d8);
  QThread::start(param_1[0xd],7);
  return param_1;
}

// 0x00201a38  WiFiManager::getInstance()
int * WiFiManager::getInstance(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  iVar7 = DAT_00201b30 + 0x201a4c;
  piVar6 = *(int **)(iVar7 + DAT_00201b34);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x3c);
    WiFiManager::WiFiManager(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00201b38;
    puVar4[3] = iVar3;
    puVar4[2] = *(undefined4 *)(iVar7 + iVar2);
    puVar4[1] = 1;
    *puVar4 = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1,1,in_r3)
    ;
    piVar8 = (int *)piVar6[1];
    *piVar6 = iVar3;
    piVar6[1] = (int)puVar4;
    if (piVar8 != (int *)0x0) {
      piVar5 = piVar8 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        (*(code *)piVar8[2])(piVar8);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        operator delete(piVar8);
      }
    }
  }
  return piVar6;
}

// 0x0029c880  WiFiManager::metaObject() const
undefined4 WiFiManager::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029c8a8 + 0x29c894 + DAT_0029c8ac);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029c8b0  WiFiManager::connectionInfoChanged()
void WiFiManager::connectionInfoChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c8cc + 0x29c8c8 + DAT_0029c8d0),0,0);
  return;
}

// 0x0029c8d4  WiFiManager::wifiListChanged()
void WiFiManager::wifiListChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c8f0 + 0x29c8ec + DAT_0029c8f4),1,0);
  return;
}

// 0x0029c8f8  WiFiManager::connectedUpdated(bool)
void WiFiManager::connectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c93c + 0x29c910 + DAT_0029c940),2,&local_10);
  return;
}

// 0x0029c944  WiFiManager::errorOccured(WiFiError::Error, QString)
void WiFiManager::errorOccured
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_10 = local_1c;
  local_14 = 0;
  local_1c[0] = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c98c + 0x29c958 + DAT_0029c990),3,&local_14);
  return;
}

// 0x0029c994  WiFiManager::refreshWiFiListFinished()
void WiFiManager::refreshWiFiListFinished(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c9b0 + 0x29c9ac + DAT_0029c9b4),5,0);
  return;
}

// 0x0029c9b8  WiFiManager::forgetNetworkFinished()
void WiFiManager::forgetNetworkFinished(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c9d4 + 0x29c9d0 + DAT_0029c9d8),6,0);
  return;
}

// 0x0029c9dc  WiFiManager::refreshWiFiList()
void WiFiManager::refreshWiFiList(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c9f8 + 0x29c9f4 + DAT_0029c9fc),7,0);
  return;
}

// 0x0029ca00  WiFiManager::autoRefreshWiFiList()
void WiFiManager::autoRefreshWiFiList(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029ca1c + 0x29ca18 + DAT_0029ca20),8,0);
  return;
}

// 0x0029ca24  WiFiManager::connectNetwork(ConnectType, QString, QString, QString)
void WiFiManager::connectNetwork
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = local_2c;
  local_14 = param_5;
  local_24 = 0;
  local_2c[0] = param_2;
  local_1c = param_3;
  local_18 = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029ca74 + 0x29ca40 + DAT_0029ca78),9,&local_24);
  return;
}

// 0x0029ca7c  WiFiManager::removeNetwork(QString)
void WiFiManager::removeNetwork(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029cab8 + 0x29ca94 + DAT_0029cabc),10,&local_10);
  return;
}

// 0x0029cac0  WiFiManager::clearNetworks()
void WiFiManager::clearNetworks(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029cadc + 0x29cad8 + DAT_0029cae0),0xb,0);
  return;
}

// 0x0029cd7c  WiFiManager::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void WiFiManager::qt_static_metacall
               (int param_1,int param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  char *__s;
  size_t sVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint *puStack_38;
  uint *puStack_34;
  uint *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;

  iVar11 = DAT_0029dd6c + 0x29cd98;
  if (param_2 != 0) {
    if (param_2 == 10) {
      piVar12 = (int *)param_4[1];
      iVar4 = *piVar12;
      puVar13 = (undefined4 *)*param_4;
      if (iVar4 == *(int *)(iVar11 + DAT_0029dd74)) {
        if (piVar12[1] != 0) {
          return;
        }
        uVar6 = 0;
      }
      else {
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd78)) {
          if (piVar12[1] == 0) {
            *puVar13 = 1;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd7c)) {
          if (piVar12[1] == 0) {
            *puVar13 = 2;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd80)) {
          if (piVar12[1] == 0) {
            *puVar13 = 3;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd84)) {
          if (piVar12[1] == 0) {
            *puVar13 = 5;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd88)) {
          if (piVar12[1] == 0) {
            *puVar13 = 6;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd8c)) {
          if (piVar12[1] == 0) {
            *puVar13 = 7;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd90)) {
          if (piVar12[1] == 0) {
            *puVar13 = 8;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd94)) {
          if (piVar12[1] == 0) {
            *puVar13 = 9;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar11 + DAT_0029dd98)) {
          if (piVar12[1] == 0) {
            *puVar13 = 10;
            return;
          }
          return;
        }
        if (iVar4 != *(int *)(iVar11 + DAT_0029dd9c)) {
          return;
        }
        if (piVar12[1] != 0) {
          return;
        }
        uVar6 = 0xb;
      }
      *puVar13 = uVar6;
      return;
    }
    if (param_2 == 0xb) {
      if (param_3 != 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      param_4 = (int *)*param_4;
      piVar12 = *(int **)(iVar11 + DAT_0029dda4);
      iVar4 = *piVar12;
      if (iVar4 != 0) goto LAB_0029da4c;
      __s = (char *)QMetaType::typeName(0x27);
      if (__s == (char *)0x0) {
        uVar10 = 9;
        sVar5 = 0;
      }
      else {
        sVar5 = strlen(__s);
        uVar10 = sVar5 + 9;
      }
      local_30 = *(uint **)(iVar11 + DAT_0029dda8);
      if ((*local_30 < 2) && (uVar10 + 1 <= (local_30[2] & 0x7fffffff))) {
        *(byte *)((int)local_30 + 0xb) = *(byte *)((int)local_30 + 0xb) | 0x80;
      }
      else {
        if (uVar10 < local_30[1]) {
          uVar10 = local_30[1];
        }
        QByteArray::reallocData
                  (&local_30,uVar10 + 1);
      }
      uVar6 = QByteArray::append(&local_30,DAT_0029ddac + 0x29db88,5);
      uVar6 = QByteArray::append(uVar6,0x3c);
      QByteArray::append(uVar6,__s,sVar5);
      iVar11 = QByteArray::endsWith(&local_30,0x3e);
      if (iVar11 != 0) {
        QByteArray::append(&local_30,0x20);
      }
      QByteArray::append(&local_30,0x3e);
      iVar4 = _Z27qRegisterNormalizedMetaTypeI5QListIP7QObjectEEiRK10QByteArrayPT_N9QtPrivate21MetaTypeDefinedHelperIS7_Xaasr12QMetaTypeId2IS7_E7DefinedntsrSC_9IsBuiltInEE11DefinedTypeE
                        (&local_30,0xffffffff,1);
      DataMemoryBarrier(0xf);
      *piVar12 = iVar4;
      if (*local_30 != 0) {
        if (*local_30 == 0xffffffff) goto LAB_0029da4c;
        DataMemoryBarrier(0xf);
        do {
          uVar10 = *local_30;
          bVar3 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar3);
        *local_30 = uVar10 - 1;
        DataMemoryBarrier(0xf);
        if (uVar10 - 1 != 0) goto LAB_0029da4c;
      }
      QArrayData::deallocate(local_30,1,4);
LAB_0029da4c:
      *param_4 = iVar4;
      return;
    }
    if (param_2 != 1) {
      return;
    }
    puVar13 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      piVar12 = *(int **)(param_1 + 0x14);
      if (1 < *piVar12 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar3 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar3);
        *piVar12 = *piVar12 + 1;
        DataMemoryBarrier(0xf);
      }
      puVar9 = (uint *)*puVar13;
      *puVar13 = piVar12;
      if (*puVar9 == 0) goto LAB_0029d0a0;
      if (*puVar9 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar10 = *puVar9 - 1;
        bVar3 = (bool)hasExclusiveAccess(puVar9);
      } while (!bVar3);
      *puVar9 = uVar10;
      DataMemoryBarrier(0xf);
      goto joined_r0x0029d09c;
    case 1:
      iVar11 = *(int *)(param_1 + 0x18);
      if (iVar11 < -0x3c) {
        if (iVar11 < -0x50) {
          if (iVar11 < -0x5a) {
            uVar6 = 1;
          }
          else {
            uVar6 = 2;
          }
        }
        else {
          uVar6 = 3;
        }
      }
      else {
        uVar6 = 4;
      }
      break;
    case 2:
      uVar6 = *(undefined4 *)(param_1 + 0x1c);
      break;
    case 3:
      local_30 = *(uint **)(param_1 + 0x10);
      if (*local_30 == 0) {
        QListData::detach(&local_30,local_30[1]);
        puVar9 = local_30 + local_30[2] + 4;
        puVar8 = (uint *)(*(int *)(param_1 + 0x10) +
                         (*(int *)(*(int *)(param_1 + 0x10) + 8) + 4) * 4);
        if ((puVar9 != puVar8) &&
           (sVar5 = (int)local_30 + ((local_30[3] + 4) * 4 - (int)puVar9), 3 < (int)sVar5)) {
          memcpy(puVar9,puVar8,sVar5);
        }
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          bVar3 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar3);
        *local_30 = *local_30 + 1;
        DataMemoryBarrier(0xf);
      }
      puVar9 = *(uint **)(iVar11 + DAT_0029dd70);
      piVar12 = (int *)*puVar13;
      *puVar13 = local_30;
      local_30 = puVar9;
      if (*piVar12 != 0) {
        if (*piVar12 == -1) goto LAB_0029ce88;
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *piVar12;
          bVar3 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar3);
        *piVar12 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 != 0) goto LAB_0029ce88;
      }
      QListData::dispose();
LAB_0029ce88:
      if (*local_30 != 0) {
        if (*local_30 == 0xffffffff) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          uVar10 = *local_30;
          bVar3 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar3);
        *local_30 = uVar10 - 1;
        DataMemoryBarrier(0xf);
        if (uVar10 - 1 != 0) {
          return;
        }
      }
      QListData::dispose(local_30);
      return;
    default:
      return;
    }
    *puVar13 = uVar6;
    return;
  }
  switch(param_3) {
  case 0:
    WiFiManager::connectionInfoChanged();
    break;
  case 1:
    WiFiManager::wifiListChanged();
    break;
  case 2:
    WiFiManager::connectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 3:
    local_30 = *(uint **)param_4[2];
    uVar6 = *(undefined4 *)param_4[1];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::errorOccured(param_1,uVar6,&local_30);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
    goto LAB_0029d12c;
  case 4:
    uVar6 = *(undefined4 *)param_4[1];
    local_30 = (uint *)QString::fromAscii_helper(DAT_0029dda0 + 0x29d9ec,0);
    WiFiManager::errorOccured(param_1,uVar6,&local_30);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
    goto LAB_0029d12c;
  case 5:
    WiFiManager::refreshWiFiListFinished();
    break;
  case 6:
    WiFiManager::forgetNetworkFinished();
    break;
  case 7:
    WiFiManager::refreshWiFiList();
    break;
  case 8:
    WiFiManager::autoRefreshWiFiList();
    break;
  case 9:
    puStack_38 = *(uint **)param_4[2];
    uVar6 = *(undefined4 *)param_4[1];
    if (1 < *puStack_38 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(puStack_38);
      } while (!bVar3);
      *puStack_38 = *puStack_38 + 1;
      DataMemoryBarrier(0xf);
    }
    puStack_34 = *(uint **)param_4[3];
    if (1 < *puStack_34 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(puStack_34);
      } while (!bVar3);
      *puStack_34 = *puStack_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = *(uint **)param_4[4];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::connectNetwork
              (param_1,uVar6,&puStack_38,&puStack_34,&local_30);
    if (*local_30 == 0) {
LAB_0029dc2c:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar10 = *local_30;
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = uVar10 - 1;
      DataMemoryBarrier(0xf);
      if (uVar10 - 1 == 0) goto LAB_0029dc2c;
    }
    if (*puStack_34 == 0) {
LAB_0029dc3c:
      QArrayData::deallocate(puStack_34,2,4);
    }
    else if (*puStack_34 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar10 = *puStack_34;
        bVar3 = (bool)hasExclusiveAccess(puStack_34);
      } while (!bVar3);
      *puStack_34 = uVar10 - 1;
      DataMemoryBarrier(0xf);
      if (uVar10 - 1 == 0) goto LAB_0029dc3c;
    }
    puVar9 = puStack_38;
    if (*puStack_38 == 0) goto LAB_0029d0a0;
    if (*puStack_38 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *puStack_38 - 1;
      bVar3 = (bool)hasExclusiveAccess(puStack_38);
    } while (!bVar3);
    *puStack_38 = uVar10;
    goto LAB_0029d4cc;
  case 10:
    local_30 = *(uint **)param_4[1];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::removeNetwork(param_1,&local_30);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
    goto LAB_0029d12c;
  case 0xb:
    WiFiManager::clearNetworks();
    break;
  case 0xc:
    piVar12 = (int *)param_4[1];
    local_30 = (uint *)*piVar12;
    if (*local_30 == 0) {
      QListData::detach(&local_30,local_30[1]);
      iVar11 = *piVar12;
      puVar9 = local_30 + local_30[3] + 4;
      if (local_30 + local_30[2] + 4 != puVar9) {
        puVar13 = (undefined4 *)(iVar11 + (*(int *)(iVar11 + 8) + 4) * 4 + -4);
        puVar8 = local_30 + local_30[2] + 4;
        do {
          puVar7 = (undefined4 *)operator new(0x10);
          puVar13 = puVar13 + 1;
          puVar15 = (undefined4 *)*puVar13;
          piVar12 = (int *)*puVar15;
          *puVar7 = piVar12;
          if (1 < *piVar12 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar3 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar3);
            *piVar12 = *piVar12 + 1;
            DataMemoryBarrier(0xf);
          }
          piVar12 = (int *)puVar15[1];
          puVar7[1] = piVar12;
          if (1 < *piVar12 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar3 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar3);
            *piVar12 = *piVar12 + 1;
            DataMemoryBarrier(0xf);
          }
          uVar1 = *(undefined1 *)(puVar15 + 3);
          uVar2 = *(undefined1 *)((int)puVar15 + 0xd);
          puVar7[2] = puVar15[2];
          *(undefined1 *)(puVar7 + 3) = uVar1;
          *(undefined1 *)((int)puVar7 + 0xd) = uVar2;
          puVar14 = puVar8 + 1;
          *puVar8 = (uint)puVar7;
          puVar8 = puVar14;
        } while (puVar9 != puVar14);
      }
    }
    else if (*local_30 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::updateWiFiList(param_1,&local_30);
    QList<wifiInfo>::~QList(&local_30);
    break;
  case 0xd:
    puVar13 = (undefined4 *)param_4[1];
    local_30 = (uint *)*puVar13;
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    uStack_2c = puVar13[1];
    uStack_28 = puVar13[2];
    uStack_24 = *(undefined1 *)(puVar13 + 3);
    WiFiManager::updateConnectionInfo(param_1,&local_30);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
    goto LAB_0029d12c;
  case 0xe:
    local_30 = *(uint **)param_4[1];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::connectResult
              (param_1,&local_30,*(undefined1 *)param_4[2],*(undefined4 *)param_4[3]);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
    goto LAB_0029d12c;
  case 0xf:
    local_30 = *(uint **)param_4[1];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::removeResult
              (param_1,&local_30,*(undefined1 *)param_4[2],*(undefined4 *)param_4[3]);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
    goto LAB_0029d12c;
  case 0x10:
    if (*param_4 != 0) {
      *(bool *)*param_4 =
           *(int *)(*(int *)(param_1 + 0x10) + 0xc) == *(int *)(*(int *)(param_1 + 0x10) + 8);
    }
    break;
  case 0x11:
    local_30 = *(uint **)param_4[1];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::connectWithNetId(param_1,&local_30);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
    goto LAB_0029d12c;
  case 0x12:
    puStack_34 = *(uint **)param_4[1];
    if (1 < *puStack_34 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(puStack_34);
      } while (!bVar3);
      *puStack_34 = *puStack_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = *(uint **)param_4[2];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::connectWithPasswd(param_1,&puStack_34,&local_30);
    if (*local_30 == 0) {
LAB_0029dd54:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar10 = *local_30;
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = uVar10 - 1;
      DataMemoryBarrier(0xf);
      if (uVar10 - 1 == 0) goto LAB_0029dd54;
    }
    puVar9 = puStack_34;
    if (*puStack_34 == 0) goto LAB_0029d0a0;
    if (*puStack_34 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *puStack_34 - 1;
      bVar3 = (bool)hasExclusiveAccess(puStack_34);
    } while (!bVar3);
    *puStack_34 = uVar10;
    DataMemoryBarrier(0xf);
    puVar9 = puStack_34;
    goto joined_r0x0029d09c;
  case 0x13:
    puStack_38 = *(uint **)param_4[1];
    if (1 < *puStack_38 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(puStack_38);
      } while (!bVar3);
      *puStack_38 = *puStack_38 + 1;
      DataMemoryBarrier(0xf);
    }
    puStack_34 = *(uint **)param_4[2];
    if (1 < *puStack_34 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(puStack_34);
      } while (!bVar3);
      *puStack_34 = *puStack_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = *(uint **)param_4[3];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::connectWithKeymgmt(param_1,&puStack_38,&puStack_34,&local_30);
    if (*local_30 == 0) {
LAB_0029dd44:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar10 = *local_30;
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = uVar10 - 1;
      DataMemoryBarrier(0xf);
      if (uVar10 - 1 == 0) goto LAB_0029dd44;
    }
    if (*puStack_34 == 0) {
LAB_0029dd34:
      QArrayData::deallocate(puStack_34,2,4);
    }
    else if (*puStack_34 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar10 = *puStack_34;
        bVar3 = (bool)hasExclusiveAccess(puStack_34);
      } while (!bVar3);
      *puStack_34 = uVar10 - 1;
      DataMemoryBarrier(0xf);
      if (uVar10 - 1 == 0) goto LAB_0029dd34;
    }
    puVar9 = puStack_38;
    if (*puStack_38 == 0) goto LAB_0029d0a0;
    if (*puStack_38 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *puStack_38 - 1;
      bVar3 = (bool)hasExclusiveAccess(puStack_38);
    } while (!bVar3);
    *puStack_38 = uVar10;
LAB_0029d4cc:
    DataMemoryBarrier(0xf);
    puVar9 = puStack_38;
joined_r0x0029d09c:
    if (uVar10 != 0) {
      return;
    }
    goto LAB_0029d0a0;
  case 0x14:
    local_30 = *(uint **)param_4[1];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::reconnectNetwork(param_1,&local_30);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
    goto LAB_0029d12c;
  case 0x15:
    WiFiManager::reconnectNetworkWithCache();
    break;
  case 0x16:
    local_30 = *(uint **)param_4[1];
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiManager::forgetNetwork(param_1,&local_30);
    puVar9 = local_30;
    if (*local_30 == 0) goto LAB_0029d0a0;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar10 = *local_30 - 1;
      bVar3 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar3);
    *local_30 = uVar10;
LAB_0029d12c:
    DataMemoryBarrier(0xf);
    puVar9 = local_30;
    if (uVar10 == 0) {
LAB_0029d0a0:
      QArrayData::deallocate(puVar9,2,4);
      return;
    }
  }
  return;
}

// 0x0029df20  WiFiManager::qt_metacast(char const*)
undefined4
WiFiManager::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0029df6c + 0x29e1d4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029df70  WiFiManager::qt_metacall(QMetaObject::Call, int, void**)
int WiFiManager::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 0x17) {
      WiFiManager::qt_static_metacall
                (param_1,0,iVar1,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (bVar2 && (param_2 != 0xb && param_2 - 1 != 2)) {
        if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
           ((param_2 == 7 || (param_2 == 8)))) {
          return iVar1 + -4;
        }
        return iVar1;
      }
      WiFiManager::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -4;
    }
    if (iVar1 < 0x17) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x17;
}

// 0x0029e044  WiFiManager::~WiFiManager()
int * WiFiManager::~WiFiManager(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0xe];
  *param_1 = *(int *)(DAT_0029e300 + 0x29e05c + DAT_0029e304) + 8;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xc];
  if (*piVar4 == 0) {
LAB_0029e2d0:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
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
      piVar4 = (int *)param_1[0xc];
      goto LAB_0029e2d0;
    }
  }
  piVar4 = (int *)param_1[0xb];
  if (*piVar4 == 0) {
LAB_0029e274:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[10];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0029e154;
LAB_0029e290:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[5];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0029e2ac;
LAB_0029e194:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[5];
        goto LAB_0029e2ac;
      }
    }
    piVar4 = (int *)param_1[4];
    iVar2 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xb];
        goto LAB_0029e274;
      }
    }
    piVar4 = (int *)param_1[10];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0029e290;
LAB_0029e154:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[10];
        goto LAB_0029e290;
      }
    }
    piVar4 = (int *)param_1[5];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0029e194;
LAB_0029e2ac:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[4];
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0029e204;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0029e204;
    piVar4 = (int *)param_1[4];
  }
  QListData::dispose(piVar4);
LAB_0029e204:
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0029e308  WiFiManager::~WiFiManager()
int * WiFiManager::~WiFiManager(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0xe];
  *param_1 = *(int *)(DAT_0029e5cc + 0x29e320 + DAT_0029e5d0) + 8;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xc];
  if (*piVar4 == 0) {
LAB_0029e59c:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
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
      piVar4 = (int *)param_1[0xc];
      goto LAB_0029e59c;
    }
  }
  piVar4 = (int *)param_1[0xb];
  if (*piVar4 == 0) {
LAB_0029e540:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[10];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0029e418;
LAB_0029e55c:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[5];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0029e578;
LAB_0029e458:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[5];
        goto LAB_0029e578;
      }
    }
    piVar4 = (int *)param_1[4];
    iVar2 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xb];
        goto LAB_0029e540;
      }
    }
    piVar4 = (int *)param_1[10];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0029e55c;
LAB_0029e418:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[10];
        goto LAB_0029e55c;
      }
    }
    piVar4 = (int *)param_1[5];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0029e458;
LAB_0029e578:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[4];
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0029e4c8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0029e4c8;
    piVar4 = (int *)param_1[4];
  }
  QListData::dispose(piVar4);
LAB_0029e4c8:
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
