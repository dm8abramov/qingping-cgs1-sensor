// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0016b1d4  AirmxAppRunner::syncFinished()
void AirmxAppRunner::syncFinished(int param_1)

{
  QTimer::setInterval(*(undefined4 *)(param_1 + 0x20),60000);
  return;
}

// 0x0016b1e0  AirmxAppRunner::clientDisconnected()
void AirmxAppRunner::clientDisconnected(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_0016b460 + 0x16b1f4);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0016b464 + 0x16b238,0x12);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0016b468 + 0x16b268,0x10);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0016b414:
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
    if (iVar2 + -1 == 0) goto LAB_0016b414;
  }
  if (*local_1c == 0) {
LAB_0016b404:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0016b404;
  }
  if (*local_20 == 0) {
LAB_0016b3f4:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0016b3f4;
  }
  if (*local_28 == 0) {
LAB_0016b3e4:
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
    if (iVar2 + -1 == 0) goto LAB_0016b3e4;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0016b3bc;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0016b3bc;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0016b3bc:
  *(undefined4 *)(param_1 + 0x60) = 1;
  AirmxAppRunner::stateUpdated(param_1);
  return;
}

// 0x0016b46c  AirmxAppRunner::clientErrorChanged(QMqttClient::ClientError)
void AirmxAppRunner::clientErrorChanged
               (undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (param_2 == 0) {
    return;
  }
  local_38 = *(int **)(DAT_0016b770 + 0x16b488);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0016b774 + 0x16b4e0,0x12);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_0016b778 + 0x16b4fc,0xe);
  QString::arg(&local_2c,&local_30,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::error(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0016b718:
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
    if (iVar2 + -1 == 0) goto LAB_0016b718;
  }
  if (*local_30 == 0) {
LAB_0016b708:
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
    if (iVar2 + -1 == 0) goto LAB_0016b708;
  }
  if (*local_24 == 0) {
LAB_0016b6f8:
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
    if (iVar2 + -1 == 0) goto LAB_0016b6f8;
  }
  if (*local_28 == 0) {
LAB_0016b6e8:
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
    if (iVar2 + -1 == 0) goto LAB_0016b6e8;
  }
  if (*local_34 == 0) {
LAB_0016b6d8:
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
    if (iVar2 + -1 == 0) goto LAB_0016b6d8;
  }
  if (*local_38 == 0) {
LAB_0016b6c4:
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
    if (iVar2 + -1 == 0) goto LAB_0016b6c4;
  }
  return;
}

// 0x0016b77c  AirmxAppRunner::clientConnected()
void AirmxAppRunner::clientConnected(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 in_stack_ffffff90;
  undefined2 uVar11;
  int *local_4c;
  int *local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;

  uVar11 = (undefined2)((uint)in_stack_ffffff90 >> 0x10);
  local_48 = *(int **)(DAT_0016c174 + 0x16b790);
  iVar8 = DAT_0016c178 + 0x16b7a0;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0016c17c + 0x16b80c,0xf);
  LOG::LOG(&local_30,&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_0016c180 + 0x16b810,0x10);
  LOG::debug(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_0016bfc4:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0016bfc4;
  }
  if (*local_2c == 0) {
LAB_0016bf60:
    QArrayData::deallocate(local_2c,2,4);
    iVar5 = *local_30;
    if (iVar5 != 0) goto LAB_0016b8b4;
LAB_0016bf7c:
    QArrayData::deallocate(local_30,2,4);
    iVar5 = *local_40;
    if (iVar5 == 0) goto LAB_0016bf98;
LAB_0016b8f4:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016bf98;
    }
    iVar5 = *local_48;
    if (iVar5 != 0) goto LAB_0016b934;
LAB_0016bfb4:
    QArrayData::deallocate(local_48,2,4);
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016bf60;
    }
    iVar5 = *local_30;
    if (iVar5 == 0) goto LAB_0016bf7c;
LAB_0016b8b4:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016bf7c;
    }
    iVar5 = *local_40;
    if (iVar5 != 0) goto LAB_0016b8f4;
LAB_0016bf98:
    QArrayData::deallocate(local_40,2,4);
    iVar5 = *local_48;
    if (iVar5 == 0) goto LAB_0016bfb4;
LAB_0016b934:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016bfb4;
    }
  }
  local_4c = *(int **)(DAT_0016c184 + 0x16b970);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_0016c188 + 0x16b9dc,0xf);
  LOG::LOG(&local_30,&local_4c,&local_48);
  local_40 = (int *)QString::fromAscii_helper(DAT_0016c18c + 0x16b9dc,0xf);
  QString::arg(&local_38,&local_40,param_1 + 0x54,0,CONCAT22(uVar11,0x20));
  LOG::info(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_0016c03c:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0016c03c;
  }
  if (*local_40 == 0) {
LAB_0016bff4:
    QArrayData::deallocate(local_40,2,4);
    iVar5 = *local_2c;
    if (iVar5 != 0) goto LAB_0016ba9c;
LAB_0016c010:
    QArrayData::deallocate(local_2c,2,4);
    iVar5 = *local_30;
    if (iVar5 == 0) goto LAB_0016c02c;
LAB_0016badc:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016c02c;
    }
  }
  else {
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016bff4;
    }
    iVar5 = *local_2c;
    if (iVar5 == 0) goto LAB_0016c010;
LAB_0016ba9c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016c010;
    }
    iVar5 = *local_30;
    if (iVar5 != 0) goto LAB_0016badc;
LAB_0016c02c:
    QArrayData::deallocate(local_30,2,4);
  }
  if (*local_48 == 0) {
LAB_0016bfe4:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0016bfe4;
  }
  if (*local_4c == 0) {
LAB_0016bfd4:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0016bfd4;
  }
  if (*(int *)(*(int *)(param_1 + 0x54) + 4) != 0) {
    uVar9 = *(undefined4 *)(param_1 + 8);
    QMqttTopicFilter::QMqttTopicFilter(&local_30,param_1 + 0x54);
    iVar5 = QMqttClient::subscribe(uVar9,&local_30,2);
    if (iVar5 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)operator new(0x10);
      iVar2 = DAT_0016c190;
      puVar3[3] = iVar5;
      puVar3[2] = *(undefined4 *)(iVar8 + iVar2);
      puVar3[1] = 1;
      *puVar3 = 1;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar5,1);
    }
    piVar6 = *(int **)(param_1 + 0x14);
    *(int *)(param_1 + 0x10) = iVar5;
    *(undefined4 **)(param_1 + 0x14) = puVar3;
    if (piVar6 != (int *)0x0) {
      piVar4 = piVar6 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        (*(code *)piVar6[2])(piVar6);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        operator delete(piVar6);
      }
    }
    QMqttTopicFilter::~QMqttTopicFilter(&local_30);
    local_48 = *(int **)(iVar8 + DAT_0016c194);
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    local_44 = 0;
    local_40 = *(int **)(iVar8 + DAT_0016c198);
    local_3c = 0;
    puVar3 = (undefined4 *)operator new(0x10);
    iVar5 = DAT_0016c19c;
    *puVar3 = 1;
    uVar7 = *(undefined4 *)(iVar8 + iVar5);
    puVar3[2] = local_40;
    puVar3[3] = local_3c;
    puVar3[1] = uVar7;
    uVar7 = *(undefined4 *)(iVar8 + DAT_0016c1a0);
    QObject::connectImpl
              (&local_30,uVar9,&local_48,param_1,&local_40,puVar3,0,0,uVar7);
    QMetaObject::Connection::~Connection(&local_30);
    local_38 = *(int **)(iVar8 + DAT_0016c1a4);
    local_34 = 0;
    local_30 = *(int **)(iVar8 + DAT_0016c1a8);
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    local_2c = (int *)0x0;
    puVar3 = (undefined4 *)operator new(0x10);
    iVar5 = DAT_0016c1ac;
    *puVar3 = 1;
    uVar10 = *(undefined4 *)(iVar8 + iVar5);
    puVar3[2] = local_30;
    puVar3[1] = uVar10;
    puVar3[3] = local_2c;
    QObject::connectImpl
              (&local_4c,uVar9,&local_38,param_1,&local_30,puVar3,0,0,uVar7);
    QMetaObject::Connection::~Connection(&local_4c);
    return;
  }
  local_48 = *(int **)(DAT_0016c1b0 + 0x16bd98);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0016c1b4 + 0x16be04,0xf);
  LOG::LOG(&local_30,&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_0016c1b8 + 0x16bdfc,0x11);
  LOG::error(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_0016c04c:
    QArrayData::deallocate(local_38,2,4);
    iVar8 = *local_2c;
    if (iVar8 != 0) goto LAB_0016be5c;
LAB_0016c068:
    QArrayData::deallocate(local_2c,2,4);
    iVar8 = *local_30;
    if (iVar8 == 0) goto LAB_0016c084;
LAB_0016be9c:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_0016c084;
    }
    iVar8 = *local_40;
    if (iVar8 != 0) goto LAB_0016bedc;
LAB_0016c0a0:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_0016c04c;
    }
    iVar8 = *local_2c;
    if (iVar8 == 0) goto LAB_0016c068;
LAB_0016be5c:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_0016c068;
    }
    iVar8 = *local_30;
    if (iVar8 != 0) goto LAB_0016be9c;
LAB_0016c084:
    QArrayData::deallocate(local_30,2,4);
    iVar8 = *local_40;
    if (iVar8 == 0) goto LAB_0016c0a0;
LAB_0016bedc:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_0016c0a0;
    }
  }
  if (*local_48 == 0) {
LAB_0016bf4c:
    QArrayData::deallocate(local_48,2,4);
    return;
  }
  if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_0016bf4c;
  }
  return;
}

// 0x0016c1bc  AirmxAppRunner::syncRealTimeData()
void AirmxAppRunner::syncRealTimeData(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  char *__s;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  int **ppiVar10;
  undefined2 uVar11;
  int local_310;
  undefined1 auStack_30c [4];
  undefined1 auStack_308 [4];
  int *local_304;
  undefined1 auStack_300 [4];
  undefined1 auStack_2fc [4];
  undefined1 auStack_2f8 [4];
  undefined1 auStack_2f4 [4];
  undefined1 auStack_2f0 [4];
  undefined1 auStack_2ec [4];
  undefined1 auStack_2e8 [4];
  undefined1 auStack_2e4 [4];
  undefined1 auStack_2e0 [8];
  undefined1 auStack_2d8 [8];
  undefined1 auStack_2d0 [8];
  undefined1 auStack_2c8 [8];
  undefined1 auStack_2c0 [8];
  undefined1 auStack_2b8 [8];
  undefined1 auStack_2b0 [8];
  undefined1 auStack_2a8 [8];
  undefined1 auStack_2a0 [8];
  undefined1 auStack_298 [8];
  undefined1 auStack_290 [8];
  undefined1 auStack_288 [8];
  undefined1 auStack_280 [8];
  undefined1 auStack_278 [8];
  undefined1 auStack_270 [8];
  undefined1 auStack_268 [8];
  undefined1 auStack_260 [8];
  undefined1 auStack_258 [8];
  undefined1 auStack_250 [8];
  undefined1 auStack_248 [8];
  undefined1 auStack_240 [8];
  undefined1 auStack_238 [8];
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [8];
  undefined1 auStack_218 [8];
  undefined1 auStack_210 [8];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [8];
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [8];
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [8];
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  int *local_58 [4];
  int *local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_0016c8b8 + 0x16c1dc;
  QDateTime::currentDateTime(local_38);
  uVar2 = QDateTime::toTime_t(local_38);
  QDateTime::~QDateTime(local_38);
  QJsonObject::QJsonObject(auStack_2e0);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8bc + 0x16c214,4);
  QJsonValue::QJsonValue(auStack_1e8,uVar2);
  QJsonObject::insert(auStack_2d8,auStack_2e0,local_38,auStack_1e8);
  QJsonValue::~QJsonValue(auStack_1e8);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8c0 + 0x16c25c,7);
  piVar3 = (int *)GlobalController::getInstance();
  local_48[0] = *(int **)(*piVar3 + 0x24);
  if (1 < *local_48[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = *local_48[0] + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonValue::QJsonValue(auStack_1d8,local_48);
  QJsonObject::insert(auStack_2d0,auStack_2e0,local_38,auStack_1d8);
  QJsonValue::~QJsonValue(auStack_1d8);
  QString::~QString(local_48);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8c4 + 0x16c2ec,0xc);
  local_1c0 = 0;
  local_1bc = 3;
  QString::fromUtf8_helper(auStack_2fc,DAT_0016c8c8 + 0x16c30c,7);
  QJsonValue::stringDataFromQStringHelper(auStack_1c8,auStack_2fc);
  QString::~QString(auStack_2fc);
  QJsonObject::insert(auStack_2c8,auStack_2e0,local_38,auStack_1c8);
  QJsonValue::~QJsonValue(auStack_1c8);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8cc + 0x16c364,0xd);
  piVar3 = (int *)BatteryManager::getInstance();
  iVar7 = *piVar3;
  iVar4 = *(int *)(iVar7 + 0x18);
  iVar4 = QString::compare_helper
                    (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                     DAT_0016c8d0 + 0x16c388,0xffffffff,1);
  if (iVar4 == 0) {
LAB_0016c3a0:
    __s = (char *)(DAT_0016c8d4 + 0x16c3ac);
  }
  else {
    iVar4 = *(int *)(iVar7 + 0x18);
    iVar4 = QString::compare_helper
                      (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                       DAT_0016c910 + 0x16cbbc,0xffffffff,1);
    if (iVar4 == 0) goto LAB_0016c3a0;
    __s = (char *)(DAT_0016c914 + 0x16cbd8);
  }
  local_1b0 = 0;
  local_1ac = 3;
  sVar5 = strlen(__s);
  QString::fromUtf8_helper(auStack_2f8,__s,sVar5);
  QJsonValue::stringDataFromQStringHelper(auStack_1b8,auStack_2f8);
  QString::~QString(auStack_2f8);
  QJsonObject::insert(auStack_2c0,auStack_2e0,local_38,auStack_1b8);
  QJsonValue::~QJsonValue(auStack_1b8);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8d8 + 0x16c420,7);
  piVar3 = (int *)BatteryManager::getInstance();
  QJsonValue::QJsonValue(auStack_1a8,*(undefined4 *)(*piVar3 + 0xc));
  QJsonObject::insert(auStack_2b8,auStack_2e0,local_38,auStack_1a8);
  QJsonValue::~QJsonValue(auStack_1a8);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8dc + 0x16c470,4);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_198,(int)*(float *)(*(int *)(*piVar3 + 0x28) + 0x14));
  QJsonObject::insert(auStack_2b0,auStack_2e0,local_38,auStack_198);
  QJsonValue::~QJsonValue(auStack_198);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8e0 + 0x16c4cc,5);
  piVar3 = (int *)AirDataController::getInstance();
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(float *)(*(int *)(*piVar3 + 0x28) + 0x14) == DAT_0016c8b4) {
    piVar3 = (int *)AirDataController::getInstance();
    fVar9 = *(float *)(*(int *)(*piVar3 + 0x28) + 0x14);
  }
  else {
    piVar3 = (int *)AirDataController::getInstance();
    fVar9 = *(float *)(*(int *)(*piVar3 + 0x28) + 0x14) * DAT_0016c9ec;
  }
  QJsonValue::QJsonValue(auStack_188,(int)fVar9);
  QJsonObject::insert(auStack_2a8,auStack_2e0,local_38,auStack_188);
  QJsonValue::~QJsonValue(auStack_188);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8e4 + 0x16c548,4);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_178,(int)*(float *)(*(int *)(*piVar3 + 0x30) + 0x14));
  QJsonObject::insert(auStack_2a0,auStack_2e0,local_38,auStack_178);
  QJsonValue::~QJsonValue(auStack_178);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8e8 + 0x16c5a4,5);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_168,(int)*(float *)(*(int *)(*piVar3 + 0x38) + 0x14));
  QJsonObject::insert(auStack_298,auStack_2e0,local_38,auStack_168);
  QJsonValue::~QJsonValue(auStack_168);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8ec + 0x16c600,3);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_158,(int)*(float *)(*(int *)(*piVar3 + 8) + 0x14));
  QJsonObject::insert(auStack_290,auStack_2e0,local_38,auStack_158);
  QJsonValue::~QJsonValue(auStack_158);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8f0 + 0x16c65c,4);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_148,(int)*(float *)(*(int *)(*piVar3 + 0x20) + 0x14));
  QJsonObject::insert(auStack_288,auStack_2e0,local_38,auStack_148);
  QJsonValue::~QJsonValue(auStack_148);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8f4 + 0x16c6b8,1);
  piVar3 = (int *)AirDataController::getInstance();
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(float *)(*(int *)(*piVar3 + 0x10) + 0x14) == DAT_0016c8b4) {
    piVar3 = (int *)AirDataController::getInstance();
    fVar9 = *(float *)(*(int *)(*piVar3 + 0x10) + 0x14);
  }
  else {
    piVar3 = (int *)AirDataController::getInstance();
    fVar9 = *(float *)(*(int *)(*piVar3 + 0x10) + 0x14) * DAT_0016c9ec;
  }
  QJsonValue::QJsonValue(auStack_138,(int)fVar9);
  QJsonObject::insert(auStack_280,auStack_2e0,local_38,auStack_138);
  QJsonValue::~QJsonValue(auStack_138);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8f8 + 0x16c734,1);
  piVar3 = (int *)AirDataController::getInstance();
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(float *)(*(int *)(*piVar3 + 0x18) + 0x14) == DAT_0016c8b4) {
    piVar3 = (int *)AirDataController::getInstance();
    fVar9 = *(float *)(*(int *)(*piVar3 + 0x18) + 0x14);
  }
  else {
    piVar3 = (int *)AirDataController::getInstance();
    fVar9 = *(float *)(*(int *)(*piVar3 + 0x18) + 0x14) * DAT_0016c9ec;
  }
  QJsonValue::QJsonValue(auStack_128,(int)fVar9);
  QJsonObject::insert(auStack_278,auStack_2e0,local_38,auStack_128);
  QJsonValue::~QJsonValue(auStack_128);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c8fc + 0x16c7b0,5);
  piVar3 = (int *)LocationController::getInstance();
  fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*piVar3 + 0x48) + 0x1c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  QJsonValue::QJsonValue(auStack_118,(int)fVar9);
  QJsonObject::insert(auStack_270,auStack_2e0,local_38,auStack_118);
  QJsonValue::~QJsonValue(auStack_118);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c900 + 0x16c810,6);
  piVar3 = (int *)LocationController::getInstance();
  fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*piVar3 + 0x48) + 0x20),
                                     (byte)(in_fpscr >> 0x16) & 3);
  QJsonValue::QJsonValue(auStack_108,(int)fVar9);
  QJsonObject::insert(auStack_268,auStack_2e0,local_38,auStack_108);
  QJsonValue::~QJsonValue(auStack_108);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c904 + 0x16c870,2);
  piVar3 = (int *)LocationController::getInstance();
  fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*piVar3 + 0x48) + 0x14),
                                     (byte)(in_fpscr >> 0x16) & 3);
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar9 == DAT_0016c8b4) {
    piVar3 = (int *)LocationController::getInstance();
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*piVar3 + 0x48) + 0x14),
                                       (byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    piVar3 = (int *)LocationController::getInstance();
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*piVar3 + 0x48) + 0x14),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar9 = fVar9 * DAT_0016c9ec;
  }
  QJsonValue::QJsonValue(auStack_f8,(int)fVar9);
  QJsonObject::insert(auStack_260,auStack_2e0,local_38,auStack_f8);
  QJsonValue::~QJsonValue(auStack_f8);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c908 + 0x16ca34,2);
  piVar3 = (int *)LocationController::getInstance();
  fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*piVar3 + 0x48) + 0x18),
                                     (byte)(in_fpscr >> 0x16) & 3);
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar9 == DAT_0016c9e8) {
    piVar3 = (int *)LocationController::getInstance();
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*piVar3 + 0x48) + 0x18),
                                       (byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    piVar3 = (int *)LocationController::getInstance();
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(*piVar3 + 0x48) + 0x18),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar9 = fVar9 * DAT_0016c9ec;
  }
  QJsonValue::QJsonValue(auStack_e8,(int)fVar9);
  QJsonObject::insert(auStack_258,auStack_2e0,local_38,auStack_e8);
  QJsonValue::~QJsonValue(auStack_e8);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c90c + 0x16cab8,8);
  piVar3 = (int *)AirDataController::getInstance();
  switch(*(undefined4 *)(*(int *)(*piVar3 + 0x28) + 0x38)) {
  case 0x2000:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9c0 + 0x16d570,4);
    break;
  case 0x2001:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9c4 + 0x16d584,9);
    break;
  case 0x2002:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9c8 + 0x16d598,8);
    break;
  case 0x2003:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9cc + 0x16d5ac,7);
    break;
  case 0x2004:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9d0 + 0x16d5c0,8);
    break;
  case 0x2005:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c918 + 0x16cbe8,8);
    break;
  default:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9e0 + 0x16d620,7);
  }
  QJsonValue::QJsonValue(auStack_d8,local_48);
  QJsonObject::insert(auStack_250,auStack_2e0,local_38,auStack_d8);
  QJsonValue::~QJsonValue(auStack_d8);
  QString::~QString(local_48);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c91c + 0x16cc38,7);
  piVar3 = (int *)AirDataController::getInstance();
  iVar8 = *(int *)(*piVar3 + 0x28);
  QDateTime::currentDateTime(auStack_2f4);
  iVar4 = QDateTime::toTime_t(auStack_2f4);
  iVar7 = *(int *)(iVar8 + 0x40);
  iVar8 = *(int *)(iVar8 + 0x3c);
  QDateTime::~QDateTime(auStack_2f4);
  QJsonValue::QJsonValue(auStack_c8,iVar4 + (iVar7 - iVar8));
  QJsonObject::insert(auStack_248,auStack_2e0,local_38,auStack_c8);
  QJsonValue::~QJsonValue(auStack_c8);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c920 + 0x16ccb8,10);
  piVar3 = (int *)AirDataController::getInstance();
  switch(*(undefined4 *)(*(int *)(*piVar3 + 0x10) + 0x38)) {
  case 0x2000:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9bc + 0x16d55c,4);
    break;
  case 0x2001:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9b8 + 0x16d548,9);
    break;
  case 0x2002:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9b4 + 0x16d534,8);
    break;
  case 0x2003:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9b0 + 0x16d520,7);
    break;
  case 0x2004:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9ac + 0x16d50c,8);
    break;
  case 0x2005:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c924 + 0x16cd04,8);
    break;
  default:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9e4 + 0x16d634,7);
  }
  QJsonValue::QJsonValue(auStack_b8,local_48);
  QJsonObject::insert(auStack_240,auStack_2e0,local_38,auStack_b8);
  QJsonValue::~QJsonValue(auStack_b8);
  QString::~QString(local_48);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c928 + 0x16cd54,10);
  piVar3 = (int *)AirDataController::getInstance();
  switch(*(undefined4 *)(*(int *)(*piVar3 + 0x18) + 0x38)) {
  case 0x2000:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9a8 + 0x16d4f8,4);
    break;
  case 0x2001:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9a4 + 0x16d4e4,9);
    break;
  case 0x2002:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9a0 + 0x16d4d0,8);
    break;
  case 0x2003:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c99c + 0x16d4bc,7);
    break;
  case 0x2004:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c998 + 0x16d4a8,8);
    break;
  case 0x2005:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c92c + 0x16cda0,8);
    break;
  default:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9dc + 0x16d60c,7);
  }
  QJsonValue::QJsonValue(auStack_a8,local_48);
  QJsonObject::insert(auStack_238,auStack_2e0,local_38,auStack_a8);
  QJsonValue::~QJsonValue(auStack_a8);
  QString::~QString(local_48);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c930 + 0x16cdf0,10);
  piVar3 = (int *)AirDataController::getInstance();
  switch(*(undefined4 *)(*(int *)(*piVar3 + 0x20) + 0x38)) {
  case 0x2000:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c994 + 0x16d494,4);
    break;
  case 0x2001:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c990 + 0x16d480,9);
    break;
  case 0x2002:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c98c + 0x16d46c,8);
    break;
  case 0x2003:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c988 + 0x16d458,7);
    break;
  case 0x2004:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c984 + 0x16d444,8);
    break;
  case 0x2005:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c934 + 0x16ce3c,8);
    break;
  default:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9d8 + 0x16d5f8,7);
  }
  QJsonValue::QJsonValue(auStack_98,local_48);
  QJsonObject::insert(auStack_230,auStack_2e0,local_38,auStack_98);
  QJsonValue::~QJsonValue(auStack_98);
  QString::~QString(local_48);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c938 + 0x16ce8c,9);
  piVar3 = (int *)AirDataController::getInstance();
  iVar8 = *(int *)(*piVar3 + 0x28);
  QDateTime::currentDateTime(auStack_2f0);
  iVar4 = QDateTime::toTime_t(auStack_2f0);
  iVar7 = *(int *)(iVar8 + 0x40);
  iVar8 = *(int *)(iVar8 + 0x3c);
  QDateTime::~QDateTime(auStack_2f0);
  QJsonValue::QJsonValue(auStack_88,iVar4 + (iVar7 - iVar8));
  QJsonObject::insert(auStack_228,auStack_2e0,local_38,auStack_88);
  QJsonValue::~QJsonValue(auStack_88);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c93c + 0x16cf0c,0xd);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_78,*(undefined4 *)(*(int *)(*piVar3 + 0x28) + 0x3c));
  QJsonObject::insert(auStack_220,auStack_2e0,local_38,auStack_78);
  QJsonValue::~QJsonValue(auStack_78);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c940 + 0x16cf60,9);
  piVar3 = (int *)AirDataController::getInstance();
  switch(*(undefined4 *)(*(int *)(*piVar3 + 8) + 0x38)) {
  case 0x2000:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c980 + 0x16d430,4);
    break;
  case 0x2001:
    local_48[0] = (int *)QString::fromAscii_helper(PTR_LAB_0016c97c + 0x16d41c,9);
    break;
  case 0x2002:
    local_48[0] = (int *)QString::fromAscii_helper(PTR_LAB_0016c978 + 0x16d408,8);
    break;
  case 0x2003:
    local_48[0] = (int *)QString::fromAscii_helper(PTR_LAB_0016c974 + 0x16d3f4,7);
    break;
  case 0x2004:
    local_48[0] = (int *)QString::fromAscii_helper(PTR_LAB_0016c970 + 0x16d3e0,8);
    break;
  case 0x2005:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c944 + 0x16cfac,8);
    break;
  default:
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c9d4 + 0x16d5e4,7);
  }
  QJsonValue::QJsonValue(auStack_68,local_48);
  QJsonObject::insert(auStack_218,auStack_2e0,local_38,auStack_68);
  QJsonValue::~QJsonValue(auStack_68);
  QString::~QString(local_48);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c948 + 0x16cffc,8);
  piVar3 = (int *)AirDataController::getInstance();
  iVar8 = *(int *)(*piVar3 + 8);
  QDateTime::currentDateTime(auStack_2ec);
  iVar4 = QDateTime::toTime_t(auStack_2ec);
  iVar7 = *(int *)(iVar8 + 0x40);
  iVar8 = *(int *)(iVar8 + 0x3c);
  QDateTime::~QDateTime(auStack_2ec);
  QJsonValue::QJsonValue(local_58,iVar4 + (iVar7 - iVar8));
  QJsonObject::insert(auStack_210,auStack_2e0,local_38,local_58);
  QJsonValue::~QJsonValue(local_58);
  QString::~QString(local_38);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c94c + 0x16d07c,9);
  local_40 = 0;
  local_3c = 3;
  QString::fromUtf8_helper(auStack_2e8,DAT_0016c950 + 0x16d09c,1);
  QJsonValue::stringDataFromQStringHelper(local_48,auStack_2e8);
  QString::~QString(auStack_2e8);
  QJsonObject::insert(auStack_208,auStack_2e0,local_38,local_48);
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(local_38);
  local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c954 + 0x16d0f0,9);
  local_2c = 3;
  local_30 = 0;
  QString::fromUtf8_helper(auStack_2e4,DAT_0016c958 + 0x16d108);
  QJsonValue::stringDataFromQStringHelper(local_38,auStack_2e4);
  QString::~QString(auStack_2e4);
  QJsonObject::insert(auStack_200,auStack_2e0,local_48,local_38);
  QJsonValue::~QJsonValue(local_38);
  QString::~QString(local_48);
  local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c95c + 0x16d160,8);
  local_38[0] = *(int **)(param_1 + 0x6c);
  if (1 < *local_38[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = *local_38[0] + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(auStack_1f8,auStack_2e0);
  ppiVar10 = local_38;
  AirmxAPI::packageRequest
            (&local_310,200,local_48,uVar2,local_38,auStack_1f8);
  uVar11 = (undefined2)((uint)ppiVar10 >> 0x10);
  QJsonObject::~QJsonObject(auStack_1f8);
  QString::~QString(local_38);
  QString::~QString(local_48);
  iVar4 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
  if (iVar4 != 2) goto LAB_0016d3b8;
  if (5000 < *(int *)(*(int *)(param_1 + 0x20) + 0xc)) {
    local_58[0] = *(int **)(DAT_0016c960 + 0x16d214);
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0016c964 + 0x16d290,0x10);
    LOG::LOG(auStack_1f0,local_58,local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0016c968 + 0x16d280,0x1e);
    QString::arg(auStack_30c,local_38,param_1 + 0x58,0,CONCAT22(uVar11,0x20));
    QString::arg(auStack_308,auStack_30c,&local_310,0,0x20);
    LOG::info(auStack_1f0,auStack_308);
    QString::~QString(auStack_308);
    QString::~QString(auStack_30c);
    QString::~QString(local_38);
    QString::~QString(auStack_1ec);
    QString::~QString(auStack_1f0);
    QString::~QString(local_48);
    QString::~QString(local_58);
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  QMqttTopicName::QMqttTopicName(auStack_300,param_1 + 0x58);
  if (local_310 == *(int *)(iVar6 + DAT_0016c96c)) {
    iVar6 = 0;
  }
  else {
    iVar6 = local_310 + *(int *)(local_310 + 0xc);
  }
  QString::toLocal8Bit_helper(&local_304,iVar6,*(undefined4 *)(local_310 + 4));
  QMqttClient::publish(uVar2,auStack_300,&local_304,0,0);
  if (*local_304 == 0) {
LAB_0016d5c4:
    QArrayData::deallocate(local_304,1,4);
  }
  else if (*local_304 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_304;
      bVar1 = (bool)hasExclusiveAccess(local_304);
    } while (!bVar1);
    *local_304 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0016d5c4;
  }
  QMqttTopicName::~QMqttTopicName(auStack_300);
LAB_0016d3b8:
  QString::~QString(&local_310);
  QJsonObject::~QJsonObject(auStack_2e0);
  return;
}

// 0x0016d840  AirmxAppRunner::prepareFromServer()
void AirmxAppRunner::prepareFromServer(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 local_6d;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(char *)(param_1 + 0x5c) == '\0') {
    return;
  }
  local_6c = *(int **)(param_1 + 0x68);
  local_6d = 1;
  local_58 = CONCAT22(local_58._2_2_,0x100);
  local_58 = CONCAT31(local_58._1_3_,1);
  local_50 = 0x1001;
  local_4c = local_4c & 0xffffff00;
  local_40 = local_40 & 0xffffff00;
  local_34 = local_34 & 0xffffff00;
  local_48 = 0x528;
  local_3c = 0x528;
  local_30 = 0x528;
  local_44 = 0x168;
  local_38 = 0x168;
  local_2c = 0x168;
  if (1 < *local_6c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = *local_6c + 1;
    DataMemoryBarrier(0xf);
  }
  local_68 = *(int **)(param_1 + 0x6c);
  if (1 < *local_68 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = *local_68 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar2 = AirmxAPI::updateSetting
                    (&local_6c,&local_68,&local_58,&local_4c);
  iVar3 = 0;
  if (iVar2 != 0) {
    local_64 = *(int **)(param_1 + 0x68);
    if (1 < *local_64 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = *local_64 + 1;
      DataMemoryBarrier(0xf);
    }
    local_60 = *(int **)(param_1 + 0x6c);
    if (1 < *local_60 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = *local_60 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar3 = AirmxAPI::updateDeviceStatus(&local_64,&local_60,&local_6d);
    if (*local_60 == 0) {
LAB_0016dd20:
      QArrayData::deallocate(local_60,2,4);
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0016dd20;
    }
    if (*local_64 == 0) {
LAB_0016dd6c:
      QArrayData::deallocate(local_64,2,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0016dd6c;
    }
  }
  if (*local_68 == 0) {
LAB_0016dc4c:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0016dc4c;
  }
  if (*local_6c == 0) {
LAB_0016dc34:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0016dc34;
  }
  if (iVar3 != 0) {
    AirmxAppRunner::deviceOnlineUpdated(param_1,local_6d);
    AirmxAppRunner::normalSettingUpdated
              (param_1,local_58,uStack_54,local_50);
    AirmxAppRunner::timerSettingUpdated
              (param_1,local_4c,local_48,local_44,local_40,local_3c,local_38,local_34,local_30,
               local_2c);
    *(undefined4 *)(param_1 + 0x60) = 6;
    AirmxAppRunner::stateUpdated(param_1);
    AirmxAppRunner::syncRealTimeData(param_1);
    QTimer::start(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x74) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x80));
    return;
  }
  local_6c = *(int **)(DAT_0016de3c + 0x16d9c8);
  if (1 < *local_6c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = *local_6c + 1;
    DataMemoryBarrier(0xf);
  }
  local_68 = (int *)QString::fromAscii_helper(DAT_0016de40 + 0x16da5c,0x11);
  LOG::LOG(&local_60,&local_6c,&local_68);
  local_64 = (int *)QString::fromAscii_helper(DAT_0016de44 + 0x16da30,0x1d);
  LOG::error(&local_60,&local_64);
  if (*local_64 == 0) {
LAB_0016ddbc:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0016ddbc;
  }
  if (*local_5c == 0) {
LAB_0016ddac:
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
    if (iVar3 + -1 == 0) goto LAB_0016ddac;
  }
  if (*local_60 == 0) {
LAB_0016dd9c:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0016dd9c;
  }
  if (*local_68 == 0) {
LAB_0016dd8c:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0016dd8c;
  }
  if (*local_6c != 0) {
    if (*local_6c == -1) goto LAB_0016db84;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0016db84;
  }
  QArrayData::deallocate(local_6c,2,4);
LAB_0016db84:
  iVar3 = *(int *)(param_1 + 0x74) + 1;
  *(int *)(param_1 + 0x74) = iVar3;
  if (iVar3 < 1) {
    QTimer::start(*(undefined4 *)(param_1 + 0x80));
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = 0;
    QTimer::stop();
    *(undefined4 *)(param_1 + 0x60) = 0;
    AirmxAppRunner::stateUpdated(param_1,0);
  }
  return;
}

// 0x0016de48  AirmxAppRunner::subscriptionStateChanged(QMqttSubscription::SubscriptionState)
void AirmxAppRunner::subscriptionStateChanged
               (int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_3c = *(int **)(DAT_0016e370 + 0x16de5c + DAT_0016e374);
  if (param_2 == 2) {
    QString::fromUtf8_helper(&local_34,DAT_0016e38c + 0x16e298,9);
    piVar3 = local_34;
    piVar2 = local_3c;
    local_34 = local_3c;
    local_3c = piVar3;
    if (*piVar2 == 0) {
LAB_0016e2fc:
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
      if (iVar4 + -1 == 0) goto LAB_0016e2fc;
    }
    *(undefined4 *)(param_1 + 0x60) = 5;
    AirmxAppRunner::stateUpdated(param_1);
    AirmxAppRunner::prepareFromServer(param_1);
  }
  else if (param_2 == 1) {
    QString::fromUtf8_helper(&local_30,DAT_0016e388 + 0x16e210,0xc);
    piVar3 = local_30;
    piVar2 = local_3c;
    local_30 = local_3c;
    local_3c = piVar3;
    if (*piVar2 == 0) {
LAB_0016e26c:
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
      if (iVar4 + -1 == 0) goto LAB_0016e26c;
    }
    *(undefined4 *)(param_1 + 0x60) = 3;
    AirmxAppRunner::stateUpdated(param_1);
  }
  else {
    QString::fromUtf8_helper(&local_2c,DAT_0016e378 + 0x16de8c,9);
    piVar3 = local_2c;
    piVar2 = local_3c;
    local_2c = local_3c;
    local_3c = piVar3;
    if (*piVar2 == 0) {
LAB_0016e168:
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
      if (iVar4 + -1 == 0) goto LAB_0016e168;
    }
    *(undefined4 *)(param_1 + 0x60) = 3;
    AirmxAppRunner::stateUpdated(param_1);
    QMqttClient::disconnectFromHost(*(undefined4 *)(param_1 + 8));
  }
  local_34 = *(int **)(DAT_0016e37c + 0x16defc);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0016e380 + 0x16dfa8,0x18);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0016e384 + 0x16df68,0x10);
  QString::arg(&local_38,&local_2c,&local_3c,0,0x20);
  LOG::info(&local_28,&local_38);
  if (*local_38 == 0) {
LAB_0016e1ec:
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
    if (iVar4 + -1 == 0) goto LAB_0016e1ec;
  }
  if (*local_2c == 0) {
LAB_0016e1dc:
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
    if (iVar4 + -1 == 0) goto LAB_0016e1dc;
  }
  if (*local_24 == 0) {
LAB_0016e1cc:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0016e1cc;
  }
  if (*local_28 == 0) {
LAB_0016e1bc:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0016e1bc;
  }
  if (*local_30 == 0) {
LAB_0016e1ac:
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
    if (iVar4 + -1 == 0) goto LAB_0016e1ac;
  }
  if (*local_34 == 0) {
LAB_0016e17c:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_3c;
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
      if (iVar4 + -1 == 0) goto LAB_0016e17c;
    }
    iVar4 = *local_3c;
  }
  if (iVar4 == 0) {
LAB_0016e198:
    QArrayData::deallocate(local_3c,2,4);
    return;
  }
  if (iVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0016e198;
  }
  return;
}

// 0x0016e390  AirmxAppRunner::subscriptionMessageReceived(QMqttMessage const&)
void AirmxAppRunner::subscriptionMessageReceived
               (int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int **ppiVar8;
  int iVar9;
  undefined4 in_stack_fffffe80;
  undefined2 uVar10;
  undefined4 in_stack_fffffe88;
  undefined2 uVar11;
  undefined4 *local_158;
  int *local_148;
  int *local_144;
  undefined1 auStack_140 [4];
  int *local_13c;
  int *local_138;
  undefined4 local_134;
  undefined1 auStack_130 [4];
  undefined4 local_12c;
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  int local_ec;
  int *local_e8;
  int *local_e4;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  int *local_80 [4];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50;
  int local_4c;
  int local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;

  uVar11 = (undefined2)((uint)in_stack_fffffe88 >> 0x10);
  uVar10 = (undefined2)((uint)in_stack_fffffe80 >> 0x10);
  iVar9 = DAT_0016f370 + 0x16e3ac;
  piVar2 = (int *)QMqttMessage::payload(param_2);
  iVar7 = *piVar2;
  pcVar3 = (char *)(iVar7 + *(int *)(iVar7 + 0xc));
  if (pcVar3 == (char *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (*(int *)(iVar7 + 4) != 0) {
      if (*(char *)(iVar7 + *(int *)(iVar7 + 0xc)) == '\0') {
        iVar5 = 0;
      }
      else {
        pcVar6 = pcVar3;
        do {
          pcVar6 = pcVar6 + 1;
          iVar5 = (int)pcVar6 - (int)pcVar3;
          if (pcVar6 == pcVar3 + *(int *)(iVar7 + 4)) break;
        } while (*pcVar6 != '\0');
      }
    }
  }
  local_148 = (int *)QString::fromAscii_helper(pcVar3,iVar5);
  local_60[0] = (int *)QString::fromAscii_helper(DAT_0016f374 + 0x16e46c,2);
  local_50 = (int *)QString::fromAscii_helper(DAT_0016f378 + 0x16e3fc,2);
  ppiVar8 = &local_50;
  uVar4 = QString::replace(&local_148,local_60,ppiVar8,1);
  QString::operator=(&local_148,uVar4);
  if (*local_50 == 0) {
LAB_0016e7e4:
    QArrayData::deallocate(local_50,2,4);
    iVar7 = *local_60[0];
    if (iVar7 != 0) goto LAB_0016e47c;
LAB_0016e800:
    QArrayData::deallocate(local_60[0],2,4);
  }
  else {
    if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0016e7e4;
    }
    iVar7 = *local_60[0];
    if (iVar7 == 0) goto LAB_0016e800;
LAB_0016e47c:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0016e800;
    }
  }
  local_70[0] = *(int **)(DAT_0016f37c + 0x16e4b8);
  if (1 < *local_70[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = *local_70[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_60[0] = (int *)QString::fromAscii_helper(DAT_0016f380 + 0x16e584,0x1b);
  LOG::LOG(&local_e8,local_70,local_60);
  local_50 = (int *)QString::fromAscii_helper(DAT_0016f384 + 0x16e524,0x13);
  QString::arg(&local_13c,ppiVar8,&local_148,0,CONCAT22(uVar10,0x20));
  LOG::info(&local_e8,&local_13c);
  if (*local_13c == 0) {
LAB_0016e86c:
    QArrayData::deallocate(local_13c,2,4);
  }
  else if (*local_13c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_13c;
      bVar1 = (bool)hasExclusiveAccess(local_13c);
    } while (!bVar1);
    *local_13c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0016e86c;
  }
  if (*local_50 == 0) {
LAB_0016e85c:
    QArrayData::deallocate(local_50,2,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0016e85c;
  }
  if (*local_e4 == 0) {
LAB_0016e84c:
    QArrayData::deallocate(local_e4,2,4);
  }
  else if (*local_e4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_e4;
      bVar1 = (bool)hasExclusiveAccess(local_e4);
    } while (!bVar1);
    *local_e4 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0016e84c;
  }
  if (*local_e8 == 0) {
LAB_0016e83c:
    QArrayData::deallocate(local_e8,2,4);
  }
  else if (*local_e8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_e8;
      bVar1 = (bool)hasExclusiveAccess(local_e8);
    } while (!bVar1);
    *local_e8 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0016e83c;
  }
  if (*local_60[0] == 0) {
LAB_0016e810:
    QArrayData::deallocate(local_60[0],2,4);
    iVar7 = *local_70[0];
    if (iVar7 != 0) goto LAB_0016e6a4;
LAB_0016e82c:
    QArrayData::deallocate(local_70[0],2,4);
  }
  else {
    if (*local_60[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0016e810;
    }
    iVar7 = *local_70[0];
    if (iVar7 == 0) goto LAB_0016e82c;
LAB_0016e6a4:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_70[0];
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0016e82c;
    }
  }
  if (local_148 == *(int **)(iVar9 + DAT_0016f388)) {
    iVar7 = 0;
  }
  else {
    iVar7 = (int)local_148 + local_148[3];
  }
  QString::toLocal8Bit_helper(&local_144,iVar7,local_148[1]);
  QJsonDocument::fromJson(auStack_140,&local_144,auStack_f0);
  if ((local_ec == 0) && (iVar7 = QJsonDocument::isObject(auStack_140), iVar7 != 0)) {
    QJsonDocument::object(&local_e8,auStack_140);
    local_50 = (int *)QString::fromAscii_helper(DAT_0016f38c + 0x16e8d8,5);
    iVar7 = QJsonObject::contains(&local_e8,ppiVar8);
    if (*local_50 == 0) {
LAB_0016ea48:
      QArrayData::deallocate(local_50,2,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0016ea48;
    }
    if (iVar7 != 0) {
      local_50 = (int *)QString::fromAscii_helper(DAT_0016f390 + 0x16e948,4);
      QJsonObject::value(auStack_b0,&local_e8,ppiVar8);
      QJsonValue::toString(&local_13c,auStack_b0);
      QJsonValue::~QJsonValue(auStack_b0);
      QString::~QString(ppiVar8);
      local_50 = (int *)QString::fromAscii_helper(DAT_0016f394 + 0x16e990,4);
      QJsonObject::value(auStack_a0,&local_e8,ppiVar8);
      QJsonValue::toObject(auStack_b0,auStack_a0);
      QJsonValue::~QJsonValue(auStack_a0);
      QString::~QString(ppiVar8);
      iVar7 = QString::compare_helper
                        ((int)local_13c + local_13c[3],local_13c[1],DAT_0016f398 + 0x16e9e8,
                         0xffffffff,1);
      if (iVar7 == 0) {
        local_138 = (int *)QString::fromAscii_helper(DAT_0016f39c + 0x16ea08,6);
        ppiVar8 = &local_138;
        iVar7 = QJsonObject::contains(auStack_b0,ppiVar8);
        if (iVar7 != 0) {
          local_134 = QString::fromAscii_helper(DAT_0016f3b8 + 0x16ed84,2);
          local_158 = &local_134;
          iVar7 = QJsonObject::contains(auStack_b0);
          if (iVar7 != 0) {
            QString::QString(auStack_130,DAT_0016f3c4 + 0x16ee2c);
            iVar7 = QJsonObject::contains(auStack_b0,auStack_130);
            QString::~QString(auStack_130);
            QString::~QString(local_158);
            QString::~QString(ppiVar8);
            if (iVar7 != 0) {
              local_12c = QString::fromAscii_helper(DAT_0016f3c8 + 0x16ee70,4);
              QJsonObject::value(auStack_90,auStack_b0,&local_12c);
              iVar7 = QJsonValue::toInt(auStack_90,0);
              if (iVar7 == 2) {
                QString::QString(auStack_128,DAT_0016f3cc + 0x16eedc);
                QJsonObject::value(local_80,auStack_b0,auStack_128);
                iVar7 = QJsonValue::toInt(local_80,0);
                iVar9 = QString::toInt(param_1 + 0x68,0,10);
                QJsonValue::~QJsonValue(local_80);
                QString::~QString(auStack_128);
                QJsonValue::~QJsonValue(auStack_90);
                QString::~QString(&local_12c);
                if (iVar7 == iVar9) {
                  QString::QString(auStack_124,DAT_0016f3d0 + 0x16ef60);
                  QJsonObject::value(local_70,auStack_b0,auStack_124);
                  iVar7 = QJsonValue::toInt(local_70,0);
                  QJsonValue::~QJsonValue(local_70);
                  QString::~QString(auStack_124);
                  if (iVar7 == 1) {
                    AirmxAppRunner::deviceOnlineUpdated(param_1,1);
                  }
                  else {
                    AirmxAppRunner::deviceOnlineUpdated(param_1,0);
                  }
                }
              }
              else {
                QJsonValue::~QJsonValue(auStack_90);
                QString::~QString(&local_12c);
              }
            }
            goto LAB_0016ea2c;
          }
LAB_0016eda4:
          QString::~QString(local_158);
        }
        QString::~QString(ppiVar8);
      }
      else {
        iVar7 = QString::compare_helper
                          ((int)local_13c + local_13c[3],local_13c[1],DAT_0016f3a0 + 0x16ea78,
                           0xffffffff,1);
        if (iVar7 == 0) {
          local_50 = (int *)CONCAT22(local_50._2_2_,0x100);
          local_50 = (int *)CONCAT31(local_50._1_3_,1);
          local_48 = 0x1001;
          QJsonObject::QJsonObject(auStack_e0,auStack_b0);
          iVar7 = AirmxAPI::parseJsonToNormalSetting
                            (auStack_e0,ppiVar8);
          QJsonObject::~QJsonObject(auStack_e0);
          if (iVar7 != 0) {
            if ((-1 < *(int *)(*(int *)(param_1 + 0x38) + 8)) &&
               (((local_48 != *(int *)(param_1 + 0x90) ||
                 (((uint)local_50 & 0xffff) != (uint)*(ushort *)(param_1 + 0x88))) ||
                (local_48 == 0x1003 && local_4c != *(int *)(param_1 + 0x8c))))) {
              local_80[0] = *(int **)(DAT_0016f3a4 + 0x16eb1c);
              if (1 < *local_80[0] + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar1 = (bool)hasExclusiveAccess(local_80[0]);
                } while (!bVar1);
                *local_80[0] = *local_80[0] + 1;
                DataMemoryBarrier(0xf);
              }
              local_70[0] = (int *)QString::fromAscii_helper(DAT_0016f3a8 + 0x16ebec,0x1b);
              LOG::LOG(auStack_d8,local_80,local_70);
              local_60[0] = (int *)QString::fromAscii_helper(DAT_0016f3ac + 0x16eb90,0xf);
              LOG::debug(auStack_d8,local_60);
              QString::~QString(local_60);
              QString::~QString(auStack_d4);
              QString::~QString(auStack_d8);
              QString::~QString(local_70);
              QString::~QString(local_80);
              QJsonObject::~QJsonObject(auStack_b0);
              QString::~QString(&local_13c);
              QJsonObject::~QJsonObject(&local_e8);
              QJsonDocument::~QJsonDocument(auStack_140);
              if (*local_144 != 0) {
                if (*local_144 == -1) goto LAB_0016ec28;
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *local_144;
                  bVar1 = (bool)hasExclusiveAccess(local_144);
                } while (!bVar1);
                *local_144 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 != 0) goto LAB_0016ec28;
              }
              QArrayData::deallocate(local_144,1,4);
LAB_0016ec28:
              QString::~QString(&local_148);
              return;
            }
LAB_0016ece0:
            AirmxAppRunner::normalSettingUpdated
                      (param_1,local_50,local_4c,local_48);
          }
        }
        else {
          iVar7 = QString::compare_helper
                            ((int)local_13c + local_13c[3],local_13c[1],DAT_0016f3b0 + 0x16ec5c,
                             0xffffffff,1);
          if (iVar7 == 0) {
            local_50 = (int *)((uint)local_50 & 0xffffff00);
            local_44 = local_44 & 0xffffff00;
            local_38 = local_38 & 0xffffff00;
            local_4c = 0x528;
            local_40 = 0x528;
            local_34 = 0x528;
            local_48 = 0x168;
            local_3c = 0x168;
            local_30 = 0x168;
            QJsonObject::QJsonObject(auStack_d0,auStack_b0);
            iVar7 = AirmxAPI::parseJsonToTimerSetting
                              (auStack_d0,ppiVar8);
            QJsonObject::~QJsonObject(auStack_d0);
            if (iVar7 != 0) {
              AirmxAppRunner::timerSettingUpdated
                        (param_1,local_50,local_4c,local_48,local_44,local_40,local_3c,local_38,
                         local_34,local_30);
            }
          }
          else {
            iVar7 = QString::compare_helper
                              ((int)local_13c + local_13c[3],local_13c[1],DAT_0016f3b4 + 0x16ec8c,
                               0xffffffff,1);
            if (iVar7 == 0) {
              local_50 = (int *)CONCAT22(local_50._2_2_,0x100);
              local_50 = (int *)CONCAT31(local_50._1_3_,1);
              local_48 = 0x1001;
              QJsonObject::QJsonObject(auStack_c8,auStack_b0);
              iVar7 = AirmxAPI::parseJsonToNormalSetting
                                (auStack_c8,ppiVar8);
              QJsonObject::~QJsonObject(auStack_c8);
              if (iVar7 != 0) goto LAB_0016ece0;
            }
            else {
              iVar7 = QString::compare_helper
                                ((int)local_13c + local_13c[3],local_13c[1],DAT_0016f3bc + 0x16edd0,
                                 0xffffffff,1);
              if (iVar7 == 0) {
                QString::QString(auStack_120,DAT_0016f3c0 + 0x16edf4);
                iVar7 = QJsonObject::contains(auStack_b0,auStack_120);
                if (iVar7 == 0) {
                  QString::~QString(auStack_120);
                }
                else {
                  QString::QString(auStack_11c,DAT_0016f3d4 + 0x16eff8);
                  iVar7 = QJsonObject::contains(auStack_b0,auStack_11c);
                  QString::~QString(auStack_11c);
                  QString::~QString(auStack_120);
                  if (iVar7 != 0) {
                    QString::QString(auStack_118,DAT_0016f3d8 + 0x16f038);
                    QJsonObject::value(local_60,auStack_b0,auStack_118);
                    iVar7 = QJsonValue::toInt(local_60,0);
                    QJsonValue::~QJsonValue(local_60);
                    QString::~QString(auStack_118);
                    QString::QString(auStack_114,DAT_0016f3dc + 0x16f07c);
                    QJsonObject::value(ppiVar8,auStack_b0,auStack_114);
                    iVar9 = QJsonValue::toInt(ppiVar8,0);
                    QJsonValue::~QJsonValue(ppiVar8);
                    QString::~QString(auStack_114);
                    if (iVar7 < 1 || iVar9 < 1) {
                      local_158 = &uStack_100;
                      local_50 = *(int **)(DAT_0016f3ec + 0x16f244);
                      QtPrivate::RefCount::ref();
                      QString::QString(local_158,DAT_0016f3f0 + 0x16f2ec);
                      LOG::LOG(auStack_b8,ppiVar8,local_158);
                      QString::QString(auStack_fc,DAT_0016f3f4 + 0x16f294);
                      QString::arg
                                (auStack_f8,auStack_fc,iVar9,iVar9 >> 0x1f,0,10,
                                 CONCAT22(uVar11,0x20));
                      QString::arg
                                (auStack_f4,auStack_f8,iVar7,iVar7 >> 0x1f,0,10,0x20);
                      LOG::error(auStack_b8,auStack_f4);
                      QString::~QString(auStack_f4);
                      QString::~QString(auStack_f8);
                      QString::~QString(auStack_fc);
                      QString::~QString(auStack_b4);
                      QString::~QString(auStack_b8);
                      goto LAB_0016eda4;
                    }
                    local_50 = *(int **)(DAT_0016f3e0 + 0x16f0f0);
                    QtPrivate::RefCount::ref();
                    QString::QString(auStack_110,DAT_0016f3e4 + 0x16f198);
                    LOG::LOG(auStack_c0,ppiVar8,auStack_110);
                    QString::QString(auStack_10c,DAT_0016f3e8 + 0x16f13c);
                    QString::arg
                              (auStack_108,auStack_10c,iVar9,iVar9 >> 0x1f,0,10,
                               CONCAT22(uVar11,0x20));
                    QString::arg
                              (auStack_104,auStack_108,iVar7,iVar7 >> 0x1f,0,10,0x20);
                    LOG::info(auStack_c0,auStack_104);
                    QString::~QString(auStack_104);
                    QString::~QString(auStack_108);
                    QString::~QString(auStack_10c);
                    QString::~QString(auStack_bc);
                    QString::~QString(auStack_c0);
                    QString::~QString(auStack_110);
                    QString::~QString(ppiVar8);
                    QTimer::setInterval(*(undefined4 *)(param_1 + 0x20),iVar9 * 1000);
                    QTimer::setInterval(*(undefined4 *)(param_1 + 0x28),iVar7 * 1000);
                    QTimer::start(*(undefined4 *)(param_1 + 0x28));
                    QTimer::start(*(undefined4 *)(param_1 + 0x20));
                    AirmxAppRunner::syncRealTimeData(param_1);
                  }
                }
              }
            }
          }
        }
      }
LAB_0016ea2c:
      QJsonObject::~QJsonObject(auStack_b0);
      QString::~QString(&local_13c);
    }
    QJsonObject::~QJsonObject(&local_e8);
  }
  QJsonDocument::~QJsonDocument(auStack_140);
  if (*local_144 == 0) {
LAB_0016e87c:
    QArrayData::deallocate(local_144,1,4);
    iVar7 = *local_148;
  }
  else {
    if (*local_144 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_144;
        bVar1 = (bool)hasExclusiveAccess(local_144);
      } while (!bVar1);
      *local_144 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0016e87c;
    }
    iVar7 = *local_148;
  }
  if (iVar7 == 0) {
LAB_0016e898:
    QArrayData::deallocate(local_148,2,4);
    return;
  }
  if (iVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_148;
      bVar1 = (bool)hasExclusiveAccess(local_148);
    } while (!bVar1);
    *local_148 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0016e898;
  }
  return;
}

// 0x0016f6ac  AirmxAppRunner::onConnectedUpdated(bool)
void AirmxAppRunner::onConnectedUpdated(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar5 = DAT_0016fc50 + 0x16f6cc;
  if (*(byte *)(param_1 + 0x5c) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x5c) = (char)param_2;
  *(undefined4 *)(param_1 + 0x70) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0x74) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x80));
  if (*(char *)(param_1 + 0x5c) == '\0') {
    local_34 = *(int **)(DAT_0016fc64 + 0x16f928);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_0016fc68 + 0x16fa14,0x12);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_0016fc6c + 0x16f998,0xf);
    LOG::debug(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_0016fb04:
      QArrayData::deallocate(local_2c,2,4);
      iVar5 = *local_24;
      if (iVar5 != 0) goto LAB_0016f9fc;
LAB_0016fb20:
      QArrayData::deallocate(local_24,2,4);
      iVar5 = *local_28;
      if (iVar5 == 0) goto LAB_0016fb3c;
LAB_0016fa3c:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0016fb3c;
      }
      iVar5 = *local_30;
      if (iVar5 != 0) goto LAB_0016fa7c;
LAB_0016fb58:
      QArrayData::deallocate(local_30,2,4);
      iVar5 = *local_34;
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0016fb04;
      }
      iVar5 = *local_24;
      if (iVar5 == 0) goto LAB_0016fb20;
LAB_0016f9fc:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0016fb20;
      }
      iVar5 = *local_28;
      if (iVar5 != 0) goto LAB_0016fa3c;
LAB_0016fb3c:
      QArrayData::deallocate(local_28,2,4);
      iVar5 = *local_30;
      if (iVar5 == 0) goto LAB_0016fb58;
LAB_0016fa7c:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0016fb58;
      }
      iVar5 = *local_34;
    }
    if (iVar5 != 0) {
      if (iVar5 == -1) goto LAB_0016faec;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) goto LAB_0016faec;
    }
    QArrayData::deallocate(local_34,2,4);
LAB_0016faec:
    *(undefined4 *)(param_1 + 0x60) = 1;
    AirmxAppRunner::stateUpdated(param_1);
    return;
  }
  local_34 = *(int **)(DAT_0016fc54 + 0x16f704);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0016fc58 + 0x16f7f0,0x12);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0016fc5c + 0x16f774,0xf);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0016fb84:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_0016f7d8;
LAB_0016fba0:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_0016fbbc;
LAB_0016f818:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0016fbbc;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0016f858;
LAB_0016fbd8:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_34;
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0016fb84;
    }
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_0016fba0;
LAB_0016f7d8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0016fba0;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_0016f818;
LAB_0016fbbc:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0016fbd8;
LAB_0016f858:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0016fbd8;
    }
    iVar3 = *local_34;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0016f8c8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0016f8c8;
  }
  QArrayData::deallocate(local_34,2,4);
LAB_0016f8c8:
  *(undefined4 *)(param_1 + 0x60) = 2;
  AirmxAppRunner::stateUpdated(param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0016fc60;
  *puVar2 = 1;
  uVar4 = *(undefined4 *)(iVar5 + iVar3);
  puVar2[3] = 1;
  puVar2[1] = uVar4;
  puVar2[2] = 0x40;
  QTimer::singleShotImpl
            (2000,1,param_1,puVar2);
  return;
}

// 0x0016fc70  AirmxAppRunner::refreshMqttClient()
void AirmxAppRunner::refreshMqttClient(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_ffffffa0;
  undefined2 uVar6;
  undefined4 uVar5;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  uVar6 = (undefined2)((uint)in_stack_ffffffa0 >> 0x10);
  if ((*(char *)(param_1 + 0x5c) == '\0') || (*(int *)(param_1 + 8) == 0)) goto LAB_00170b48;
  iVar2 = QMqttClient::state();
  if (iVar2 != 0) {
    iVar2 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
    if (iVar2 != 2) goto LAB_00170b48;
    if (((*(char *)(param_1 + 100) != '\0') && (*(int *)(*(int *)(param_1 + 0x68) + 4) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0x6c) + 4) != 0)) {
      if (*(int *)(param_1 + 0x60) != 2) goto LAB_00170b48;
      iVar2 = QMqttSubscription::state(*(undefined4 *)(param_1 + 0x10));
      if (iVar2 == 2) {
        *(undefined4 *)(param_1 + 0x60) = 5;
        AirmxAppRunner::stateUpdated(param_1);
        AirmxAppRunner::prepareFromServer(param_1);
        goto LAB_00170b48;
      }
    }
    QMqttClient::disconnectFromHost(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x60) = 1;
    AirmxAppRunner::stateUpdated(param_1);
    goto LAB_00170b48;
  }
  if (((*(char *)(param_1 + 100) == '\0') || (*(int *)(*(int *)(param_1 + 0x68) + 4) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x6c) + 4) == 0)) goto LAB_00170b48;
  iVar2 = param_1 + 0x68;
  local_34 = (int *)QString::fromAscii_helper(DAT_00170cc8 + 0x16fce4,0x13);
  uVar5 = CONCAT22(uVar6,0x20);
  QString::arg(&local_30,&local_34,iVar2,0,uVar5);
  uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  piVar4 = *(int **)(param_1 + 0x54);
  *(int **)(param_1 + 0x54) = local_30;
  local_30 = piVar4;
  if (*piVar4 == 0) {
LAB_00170be8:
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
    if (iVar3 + -1 == 0) goto LAB_00170be8;
  }
  if (*local_34 == 0) {
LAB_00170c10:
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
    if (iVar3 + -1 == 0) goto LAB_00170c10;
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00170ccc + 0x16fda0,0x13);
  uVar5 = CONCAT22(uVar6,0x20);
  QString::arg(&local_30,&local_34,iVar2,0,uVar5);
  uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  piVar4 = *(int **)(param_1 + 0x58);
  *(int **)(param_1 + 0x58) = local_30;
  local_30 = piVar4;
  if (*piVar4 == 0) {
LAB_00170bfc:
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
    if (iVar3 + -1 == 0) goto LAB_00170bfc;
  }
  if (*local_34 == 0) {
LAB_00170c58:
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
    if (iVar3 + -1 == 0) goto LAB_00170c58;
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00170cd0 + 0x16fe58,7);
  uVar5 = CONCAT22(uVar6,0x20);
  QString::arg(&local_30,&local_34,iVar2,0,uVar5);
  uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  piVar4 = *(int **)(param_1 + 0x50);
  *(int **)(param_1 + 0x50) = local_30;
  local_30 = piVar4;
  if (*piVar4 == 0) {
LAB_00170c44:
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
    if (iVar3 + -1 == 0) goto LAB_00170c44;
  }
  if (*local_34 == 0) {
LAB_00170c34:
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
    if (iVar3 + -1 == 0) goto LAB_00170c34;
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00170cd4 + 0x16ff10,7);
  uVar5 = CONCAT22(uVar6,0x20);
  QString::arg(&local_30,&local_34,iVar2,0,uVar5);
  uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  piVar4 = *(int **)(param_1 + 0x48);
  *(int **)(param_1 + 0x48) = local_30;
  local_30 = piVar4;
  if (*piVar4 == 0) {
LAB_00170c20:
    QArrayData::deallocate(piVar4,2,4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00170c20;
  }
  if (*local_34 == 0) {
LAB_00170da4:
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
    if (iVar2 + -1 == 0) goto LAB_00170da4;
  }
  iVar2 = param_1 + 0x4c;
  QString::operator=(iVar2,param_1 + 0x6c);
  QMqttClient::setClientId(*(undefined4 *)(param_1 + 8),param_1 + 0x50);
  QMqttClient::setUsername(*(undefined4 *)(param_1 + 8),param_1 + 0x48);
  QMqttClient::setPassword(*(undefined4 *)(param_1 + 8),iVar2);
  local_44 = *(int **)(DAT_00170cd8 + 0x170010);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00170cdc + 0x170114,0x11);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_00170ce0 + 0x17007c,0x12);
  QString::arg(&local_38,&local_3c,param_1 + 0x40,0,CONCAT22(uVar6,0x20));
  uVar6 = 0;
  QString::arg
            (&local_34,&local_38,*(int *)(param_1 + 0x44),*(int *)(param_1 + 0x44) >> 0x1f,0,10,0x20
            );
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00170d94:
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
    if (iVar3 + -1 == 0) goto LAB_00170d94;
  }
  if (*local_38 == 0) {
LAB_00170d84:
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
    if (iVar3 + -1 == 0) goto LAB_00170d84;
  }
  if (*local_3c == 0) {
LAB_00170d74:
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
    if (iVar3 + -1 == 0) goto LAB_00170d74;
  }
  if (*local_2c == 0) {
LAB_00170d64:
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
    if (iVar3 + -1 == 0) goto LAB_00170d64;
  }
  if (*local_30 == 0) {
LAB_00170d54:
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
    if (iVar3 + -1 == 0) goto LAB_00170d54;
  }
  if (*local_40 == 0) {
LAB_00170d44:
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
    if (iVar3 + -1 == 0) goto LAB_00170d44;
  }
  if (*local_44 == 0) {
LAB_00170d34:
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
    if (iVar3 + -1 == 0) goto LAB_00170d34;
  }
  local_40 = *(int **)(DAT_00170ce4 + 0x1702a8);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_00170ce8 + 0x1703ac,0x11);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_00170cec + 0x17030c,0xc);
  uVar5 = CONCAT22(uVar6,0x20);
  QString::arg(&local_34,&local_38,param_1 + 0x50,0,uVar5);
  uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00170ea4:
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
    if (iVar3 + -1 == 0) goto LAB_00170ea4;
  }
  if (*local_38 == 0) {
LAB_00170e94:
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
    if (iVar3 + -1 == 0) goto LAB_00170e94;
  }
  if (*local_2c == 0) {
LAB_00170e84:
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
    if (iVar3 + -1 == 0) goto LAB_00170e84;
  }
  if (*local_30 == 0) {
LAB_00170e74:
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
    if (iVar3 + -1 == 0) goto LAB_00170e74;
  }
  if (*local_3c == 0) {
LAB_00170e64:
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
    if (iVar3 + -1 == 0) goto LAB_00170e64;
  }
  if (*local_40 == 0) {
LAB_00170e54:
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
    if (iVar3 + -1 == 0) goto LAB_00170e54;
  }
  local_44 = *(int **)(DAT_00170cf0 + 0x1704c4);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00170cf4 + 0x1705c8,0x11);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_00170cf8 + 0x170528,0x1a);
  uVar5 = CONCAT22(uVar6,0x20);
  QString::arg(&local_38,&local_3c,param_1 + 0x48,0,uVar5);
  uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),0x20);
  QString::arg(&local_34,&local_38,iVar2,0,uVar5);
  uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00170e44:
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
    if (iVar2 + -1 == 0) goto LAB_00170e44;
  }
  if (*local_38 == 0) {
LAB_00170e34:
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
    if (iVar2 + -1 == 0) goto LAB_00170e34;
  }
  if (*local_3c == 0) {
LAB_00170e24:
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
    if (iVar2 + -1 == 0) goto LAB_00170e24;
  }
  if (*local_2c == 0) {
LAB_00170e14:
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
    if (iVar2 + -1 == 0) goto LAB_00170e14;
  }
  if (*local_30 == 0) {
LAB_00170e04:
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
    if (iVar2 + -1 == 0) goto LAB_00170e04;
  }
  if (*local_40 == 0) {
LAB_00170df4:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00170df4;
  }
  if (*local_44 == 0) {
LAB_00170de4:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00170de4;
  }
  local_44 = *(int **)(DAT_00170cfc + 0x17073c);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00170d00 + 0x170840,0x11);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_00170d04 + 0x1707a0,0x1a);
  QString::arg(&local_38,&local_3c,param_1 + 0x54,0,CONCAT22(uVar6,0x20));
  QString::arg(&local_34,&local_38,param_1 + 0x58,0,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00170dd4:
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
    if (iVar2 + -1 == 0) goto LAB_00170dd4;
  }
  if (*local_38 == 0) {
LAB_00170dc4:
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
    if (iVar2 + -1 == 0) goto LAB_00170dc4;
  }
  if (*local_3c == 0) {
LAB_00170db4:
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
    if (iVar2 + -1 == 0) goto LAB_00170db4;
  }
  if (*local_2c == 0) {
LAB_00170d24:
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
    if (iVar2 + -1 == 0) goto LAB_00170d24;
  }
  if (*local_30 == 0) {
LAB_00170d14:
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
    if (iVar2 + -1 == 0) goto LAB_00170d14;
  }
  if (*local_40 == 0) {
LAB_00170cb8:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00170cb8;
  }
  if (*local_44 == 0) {
LAB_00170ca8:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00170ca8;
  }
  local_3c = *(int **)(DAT_00170d08 + 0x1709b4);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_00170d0c + 0x170ab8,0x11);
  LOG::LOG(&local_30,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_00170d10 + 0x170a18,0xc);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00170c98:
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
    if (iVar2 + -1 == 0) goto LAB_00170c98;
  }
  if (*local_2c == 0) {
LAB_00170c88:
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
    if (iVar2 + -1 == 0) goto LAB_00170c88;
  }
  QString::~QString(&local_30);
  if (*local_38 == 0) {
LAB_00170c78:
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
    if (iVar2 + -1 == 0) goto LAB_00170c78;
  }
  if (*local_3c == 0) {
LAB_00170c68:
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
    if (iVar2 + -1 == 0) goto LAB_00170c68;
  }
  *(undefined4 *)(param_1 + 0x60) = 3;
  AirmxAppRunner::stateUpdated(param_1);
  QMqttClient::connectToHost(*(undefined4 *)(param_1 + 8));
LAB_00170b48:
  QTimer::start(*(undefined4 *)(param_1 + 0x18));
  return;
}

// 0x00170fcc  AirmxAppRunner::getPairStatus()
void AirmxAppRunner::getPairStatus(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char local_49;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar5 = DAT_00171ab0 + 0x170fe8;
  if (*(char *)(param_1 + 0x5c) == '\0') {
    return;
  }
  local_40 = *(int **)(DAT_00171ab4 + 0x170ffc);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_00171ab8 + 0x17111c,0xd);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_00171abc + 0x171070,0x18);
  LOG::info(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_0017184c:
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
    if (iVar3 + -1 == 0) goto LAB_0017184c;
  }
  if (*local_2c == 0) {
LAB_0017183c:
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
    if (iVar3 + -1 == 0) goto LAB_0017183c;
  }
  if (*local_30 == 0) {
LAB_001717f4:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_00171154;
LAB_00171810:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_0017182c;
LAB_00171194:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017182c;
    }
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001717f4;
    }
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_00171810;
LAB_00171154:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00171810;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_00171194;
LAB_0017182c:
    QArrayData::deallocate(local_40,2,4);
  }
  local_49 = *(char *)(param_1 + 100);
  local_48 = *(int **)(param_1 + 0x68);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = *(int **)(param_1 + 0x6c);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar3 = AirmxAPI::updatePairStatus(&local_49,&local_48,&local_44);
  if (iVar3 == 0) {
    local_40 = *(int **)(DAT_00171ac0 + 0x171260);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00171ac4 + 0x17137c,0xd);
    LOG::LOG(&local_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_00171ac8 + 0x1712c4,0x1e);
    LOG::error(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_0017186c:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017186c;
    }
    if (*local_2c == 0) {
LAB_0017190c:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017190c;
    }
    if (*local_30 == 0) {
LAB_001718fc:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001718fc;
    }
    if (*local_3c == 0) {
LAB_001718ec:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001718ec;
    }
    if (*local_40 == 0) {
LAB_001718dc:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001718dc;
    }
    iVar5 = *(int *)(param_1 + 0x70) + 1;
    *(int *)(param_1 + 0x70) = iVar5;
    if ((iVar5 < 4) || (-1 < *(int *)(*(int *)(param_1 + 0x30) + 8))) {
      QTimer::start(*(undefined4 *)(param_1 + 0x78));
    }
    else {
      *(undefined4 *)(param_1 + 0x70) = 0;
      QTimer::stop(*(undefined4 *)(param_1 + 0x78));
      *(undefined4 *)(param_1 + 0x60) = 0;
      AirmxAppRunner::stateUpdated(param_1);
    }
    if (*local_44 == 0) {
LAB_001718cc:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001718cc;
    }
    if (*local_48 == 0) goto LAB_001714c0;
    if (*local_48 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar5;
  }
  else {
    local_40 = *(int **)(DAT_00171acc + 0x1714e0);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00171ad0 + 0x1715fc,0xd);
    LOG::LOG(&local_38,&local_40,&local_3c);
    local_30 = (int *)QString::fromAscii_helper(DAT_00171ad4 + 0x171544,0x1e);
    LOG::info(&local_38,&local_30);
    if (*local_30 == 0) {
LAB_001718bc:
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
      if (iVar3 + -1 == 0) goto LAB_001718bc;
    }
    if (*local_34 == 0) {
LAB_001718ac:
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
      if (iVar3 + -1 == 0) goto LAB_001718ac;
    }
    if (*local_38 == 0) {
LAB_0017189c:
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
      if (iVar3 + -1 == 0) goto LAB_0017189c;
    }
    if (*local_3c == 0) {
LAB_0017188c:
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
      if (iVar3 + -1 == 0) goto LAB_0017188c;
    }
    if (*local_40 == 0) {
LAB_0017187c:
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
      if (iVar3 + -1 == 0) goto LAB_0017187c;
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x78));
    if (((*(char *)(param_1 + 100) != local_49) ||
        (iVar3 = operator==(&local_48,param_1 + 0x68), iVar3 == 0)) ||
       (iVar3 = operator==(&local_44,param_1 + 0x6c), iVar3 == 0)) {
      *(char *)(param_1 + 100) = local_49;
      QString::operator=(param_1 + 0x68,&local_48);
      QString::operator=(param_1 + 0x6c,&local_44);
      BaseAppRunner::appPairStatusUpdated(param_1,*(undefined1 *)(param_1 + 100));
      local_38 = *(int **)(param_1 + 0x68);
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = *(int **)(param_1 + 0x6c);
      if (1 < *local_30 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = *local_30 + 1;
        DataMemoryBarrier(0xf);
      }
      AirmxAppRunner::connectionConfigUpdated(param_1,&local_38,&local_30);
      QString::~QString(&local_30);
      QString::~QString(&local_38);
    }
    AirmxAppRunner::refreshMqttClient(param_1);
    if (*(char *)(param_1 + 100) == '\0') {
      QTimer::stop(*(undefined4 *)(param_1 + 0x20));
      QTimer::stop(*(undefined4 *)(param_1 + 0x28));
      if ((-1 < *(int *)(*(int *)(param_1 + 0x30) + 8)) && (*(char *)(param_1 + 100) == '\0')) {
        puVar2 = (undefined4 *)operator new(0x10);
        iVar3 = DAT_00171ad8;
        *puVar2 = 1;
        uVar4 = *(undefined4 *)(iVar5 + iVar3);
        puVar2[3] = 1;
        puVar2[1] = uVar4;
        puVar2[2] = 0x40;
        QTimer::singleShotImpl
                  (2000,1,param_1,puVar2);
      }
    }
    if (*local_44 == 0) {
LAB_0017185c:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017185c;
    }
    if (*local_48 == 0) goto LAB_001714c0;
    if (*local_48 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar5;
  }
  DataMemoryBarrier(0xf);
  if (iVar5 != 0) {
    return;
  }
LAB_001714c0:
  QArrayData::deallocate(local_48,2,4);
  return;
}

// 0x00171adc  AirmxAppRunner::run()
void AirmxAppRunner::run(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_5c [4];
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

  iVar6 = DAT_00171dc0 + 0x171af8;
  uVar2 = operator new(8);
  QMqttClient::QMqttClient(uVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00171dc4;
  puVar3[3] = uVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,uVar2,1);
  piVar7 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 **)(param_1 + 0xc) = puVar3;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
      uVar2 = *(undefined4 *)(param_1 + 8);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 8);
    }
  }
  QMqttClient::setHostname(uVar2,param_1 + 0x40);
  QMqttClient::setPort(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x44));
  QMqttClient::setKeepAlive(*(undefined4 *)(param_1 + 8),0x78);
  QMqttClient::setCleanSession(*(undefined4 *)(param_1 + 8),1);
  QMqttClient::setAutoKeepAlive(*(undefined4 *)(param_1 + 8),1);
  QMqttClient::setProtocolVersion(*(undefined4 *)(param_1 + 8),5);
  local_58 = *(undefined4 *)(iVar6 + DAT_00171dc8);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar6 + DAT_00171dcc);
  uVar2 = *(undefined4 *)(param_1 + 8);
  local_4c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00171dd0;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_50;
  puVar3[1] = uVar9;
  iVar4 = DAT_00171dd4;
  puVar3[3] = local_4c;
  uVar9 = *(undefined4 *)(iVar6 + iVar4);
  QObject::connectImpl
            (&local_30,uVar2,&local_58,param_1,&local_50,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  local_48 = *(undefined4 *)(iVar6 + DAT_00171dd8);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_00171ddc);
  uVar8 = *(undefined4 *)(param_1 + 8);
  local_3c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00171de0;
  *puVar3 = 1;
  uVar2 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_3c;
  puVar3[2] = local_40;
  puVar3[1] = uVar2;
  QObject::connectImpl
            (&local_30,uVar8,&local_48,param_1,&local_40,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  local_38 = *(undefined4 *)(iVar6 + DAT_00171de4);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_00171de8);
  uVar8 = *(undefined4 *)(param_1 + 8);
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  puVar3[1] = uVar2;
  puVar3[2] = local_30;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_5c,uVar8,&local_38,param_1,&local_30,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_5c);
  AirmxAppRunner::refreshMqttClient(param_1);
  QThread::exec(param_1);
  return;
}

// 0x00171dec  AirmxAppRunner::setNormalSetting(Airmx::normalSetting)
void AirmxAppRunner::setNormalSetting
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  undefined2 uVar6;
  int *local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined1 auStack_40 [8];
  int *local_38 [2];
  int *local_30;
  int *local_2c;

  iVar4 = DAT_00172490 + 0x171e0c;
  AirmxAPI::packageNormalSettingToJson
            (auStack_40,param_2,param_3,param_4);
  local_44 = (int *)QString::fromAscii_helper(DAT_00172494 + 0x171e2c,7);
  QDateTime::currentDateTime(auStack_54);
  uVar2 = QDateTime::toTime_t(auStack_54);
  local_30 = *(int **)(param_1 + 0x6c);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(local_38,auStack_40);
  ppiVar5 = &local_30;
  AirmxAPI::packageRequest
            (&local_58,100,&local_44,uVar2,&local_30,local_38);
  uVar6 = (undefined2)((uint)ppiVar5 >> 0x10);
  QJsonObject::~QJsonObject(local_38);
  if (*local_30 == 0) {
LAB_00171fa8:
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
    if (iVar3 + -1 == 0) goto LAB_00171fa8;
  }
  QDateTime::~QDateTime(auStack_54);
  if (*local_44 == 0) {
LAB_00171fd4:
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
    if (iVar3 + -1 == 0) goto LAB_00171fd4;
  }
  iVar3 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
  if (iVar3 == 2) {
    local_48 = *(int **)(DAT_00172498 + 0x171ff0);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = (int *)QString::fromAscii_helper(DAT_0017249c + 0x17211c,0x10);
    LOG::LOG(&local_30,&local_48,&local_44);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_001724a0 + 0x172058,0x21);
    QString::arg(&local_50,local_38,param_1 + 0x58,0,CONCAT22(uVar6,0x20));
    QString::arg(&local_4c,&local_50,&local_58,0,0x20);
    LOG::info(&local_30,&local_4c);
    if (*local_4c == 0) {
LAB_001723bc:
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
      if (iVar3 + -1 == 0) goto LAB_001723bc;
    }
    if (*local_50 == 0) {
LAB_001723ac:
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
      if (iVar3 + -1 == 0) goto LAB_001723ac;
    }
    if (*local_38[0] == 0) {
LAB_0017238c:
      QArrayData::deallocate(local_38[0],2,4);
    }
    else if (*local_38[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38[0];
        bVar1 = (bool)hasExclusiveAccess(local_38[0]);
      } while (!bVar1);
      *local_38[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017238c;
    }
    if (*local_2c == 0) {
LAB_00172328:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_001721c4;
LAB_00172344:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_44;
      if (iVar3 == 0) goto LAB_00172360;
LAB_00172204:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00172360;
      }
      iVar3 = *local_48;
      if (iVar3 != 0) goto LAB_00172244;
LAB_0017237c:
      QArrayData::deallocate(local_48,2,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00172328;
      }
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00172344;
LAB_001721c4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00172344;
      }
      iVar3 = *local_44;
      if (iVar3 != 0) goto LAB_00172204;
LAB_00172360:
      QArrayData::deallocate(local_44,2,4);
      iVar3 = *local_48;
      if (iVar3 == 0) goto LAB_0017237c;
LAB_00172244:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0017237c;
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    QMqttTopicName::QMqttTopicName(&local_44,param_1 + 0x58);
    if (local_58 == *(int **)(iVar4 + DAT_001724a4)) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)local_58 + local_58[3];
    }
    QString::toLocal8Bit_helper(&local_48,iVar4,local_58[1]);
    QMqttClient::publish(uVar2,&local_44,&local_48,0,0);
    if (*local_48 == 0) {
LAB_0017239c:
      QArrayData::deallocate(local_48,1,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0017239c;
    }
    QMqttTopicName::~QMqttTopicName(&local_44);
    QTimer::start(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x88) = param_2;
    *(undefined4 *)(param_1 + 0x8c) = param_3;
    *(undefined4 *)(param_1 + 0x90) = param_4;
  }
  if (*local_58 == 0) {
LAB_00171fb8:
    QArrayData::deallocate(local_58,2,4);
    QJsonObject::~QJsonObject(auStack_40);
    return;
  }
  if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00171fb8;
  }
  QJsonObject::~QJsonObject(auStack_40);
  return;
}

// 0x001724a8  AirmxAppRunner::setTimerSetting(Airmx::timerSetting)
void AirmxAppRunner::setTimerSetting
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  undefined2 uVar6;
  int *local_68;
  undefined1 auStack_64 [4];
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined1 auStack_50 [8];
  int *local_48 [2];
  int *local_40;
  int *local_3c;

  iVar4 = DAT_00172b54 + 0x1724c0;
  AirmxAPI::packageTimerSettingToJson
            (auStack_50,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  local_54 = (int *)QString::fromAscii_helper(DAT_00172b58 + 0x172504,8);
  QDateTime::currentDateTime(auStack_64);
  uVar2 = QDateTime::toTime_t(auStack_64);
  local_40 = *(int **)(param_1 + 0x6c);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(local_48,auStack_50);
  ppiVar5 = &local_40;
  AirmxAPI::packageRequest
            (&local_68,0x6e,&local_54,uVar2,&local_40,local_48);
  uVar6 = (undefined2)((uint)ppiVar5 >> 0x10);
  QJsonObject::~QJsonObject(local_48);
  if (*local_40 == 0) {
LAB_00172684:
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
    if (iVar3 + -1 == 0) goto LAB_00172684;
  }
  QDateTime::~QDateTime(auStack_64);
  if (*local_54 == 0) {
LAB_001726a4:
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
    if (iVar3 + -1 == 0) goto LAB_001726a4;
  }
  iVar3 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
  if (iVar3 == 2) {
    local_58 = *(int **)(DAT_00172b5c + 0x1726c0);
    if (1 < *local_58 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    local_54 = (int *)QString::fromAscii_helper(DAT_00172b60 + 0x172804,0xf);
    LOG::LOG(&local_40,&local_58,&local_54);
    local_48[0] = (int *)QString::fromAscii_helper(DAT_00172b64 + 0x172728,0x21);
    QString::arg(&local_60,local_48,param_1 + 0x58,0,CONCAT22(uVar6,0x20));
    QString::arg(&local_5c,&local_60,&local_68,0,0x20);
    LOG::info(&local_40,&local_5c);
    if (*local_5c == 0) {
LAB_00172a80:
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
      if (iVar3 + -1 == 0) goto LAB_00172a80;
    }
    if (*local_60 == 0) {
LAB_00172a70:
      QArrayData::deallocate(local_60,2,4);
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00172a70;
    }
    if (*local_48[0] == 0) {
LAB_00172a48:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48[0];
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00172a48;
    }
    if (*local_3c == 0) {
LAB_001729e4:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_00172894;
LAB_00172a00:
      QArrayData::deallocate(local_40,2,4);
      iVar3 = *local_54;
      if (iVar3 == 0) goto LAB_00172a1c;
LAB_001728d4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00172a1c;
      }
      iVar3 = *local_58;
      if (iVar3 != 0) goto LAB_00172914;
LAB_00172a38:
      QArrayData::deallocate(local_58,2,4);
    }
    else {
      if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001729e4;
      }
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_00172a00;
LAB_00172894:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00172a00;
      }
      iVar3 = *local_54;
      if (iVar3 != 0) goto LAB_001728d4;
LAB_00172a1c:
      QArrayData::deallocate(local_54,2,4);
      iVar3 = *local_58;
      if (iVar3 == 0) goto LAB_00172a38;
LAB_00172914:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00172a38;
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    QMqttTopicName::QMqttTopicName(&local_54,param_1 + 0x58);
    if (local_68 == *(int **)(iVar4 + DAT_00172b68)) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)local_68 + local_68[3];
    }
    QString::toLocal8Bit_helper(&local_58,iVar4,local_68[1]);
    QMqttClient::publish(uVar2,&local_54,&local_58,0,0);
    if (*local_58 == 0) {
LAB_00172a58:
      QArrayData::deallocate(local_58,1,4);
      QMqttTopicName::~QMqttTopicName(&local_54);
    }
    else {
      if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00172a58;
      }
      QMqttTopicName::~QMqttTopicName(&local_54);
    }
  }
  if (*local_68 != 0) {
    if (*local_68 == -1) goto LAB_0017266c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0017266c;
  }
  QArrayData::deallocate(local_68,2,4);
LAB_0017266c:
  QJsonObject::~QJsonObject(auStack_50);
  return;
}

// 0x00172b6c  AirmxAppRunner::getPairCode()
void AirmxAppRunner::getPairCode(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_3c = *(int **)(DAT_00172fd8 + 0x172b7c + DAT_00172fdc);
  iVar2 = AirmxAPI::updatePairCode(&local_3c);
  local_28 = local_3c;
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  BaseAppRunner::getPairCodeResult(param_1,iVar2,&local_28);
  if (*local_28 == 0) {
LAB_00172f54:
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
    if (iVar3 + -1 == 0) goto LAB_00172f54;
  }
  if (iVar2 != 0) {
    local_38 = *(int **)(DAT_00172fe0 + 0x172c38);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_00172fe4 + 0x172d8c,0xb);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_00172fe8 + 0x172ca4,0x32);
    QString::arg(&local_2c,&local_30,&local_3c,0,0x20);
    LOG::debug(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00172eb8:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_00172d28;
LAB_00172ed4:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_00172ef0;
LAB_00172d68:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00172ef0;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_00172da8;
LAB_00172f0c:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_00172f28;
LAB_00172de8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00172f28;
      }
      iVar2 = *local_38;
      if (iVar2 != 0) goto LAB_00172e28;
LAB_00172f44:
      QArrayData::deallocate(local_38,2,4);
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
        if (iVar2 + -1 == 0) goto LAB_00172eb8;
      }
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_00172ed4;
LAB_00172d28:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00172ed4;
      }
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_00172d68;
LAB_00172ef0:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_00172f0c;
LAB_00172da8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00172f0c;
      }
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_00172de8;
LAB_00172f28:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
      if (iVar2 == 0) goto LAB_00172f44;
LAB_00172e28:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00172f44;
      }
    }
    QTimer::start(param_1[0xc]);
    (**(code **)(*param_1 + 0x40))(param_1);
  }
  if (*local_3c == 0) {
LAB_00172f64:
    QArrayData::deallocate(local_3c,2,4);
    return;
  }
  if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00172f64;
  }
  return;
}

// 0x00172fec  AirmxAppRunner::removePair()
void AirmxAppRunner::removePair(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar5 = DAT_001735d0;
  iVar2 = AirmxAPI::removePair();
  if (iVar2 == 0) {
    local_34 = *(int **)(DAT_001735e4 + 0x1732a4);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001735e8 + 0x173408,10);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001735ec + 0x173314,0x12);
    LOG::debug(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00173478:
      QArrayData::deallocate(local_2c,2,4);
      iVar5 = *local_24;
      if (iVar5 != 0) goto LAB_00173378;
LAB_00173494:
      QArrayData::deallocate(local_24,2,4);
      iVar5 = *local_28;
      if (iVar5 == 0) goto LAB_001734b0;
LAB_001733b8:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001734b0;
      }
      iVar5 = *local_30;
      if (iVar5 != 0) goto LAB_001733f8;
LAB_001734cc:
      QArrayData::deallocate(local_30,2,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00173478;
      }
      iVar5 = *local_24;
      if (iVar5 == 0) goto LAB_00173494;
LAB_00173378:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00173494;
      }
      iVar5 = *local_28;
      if (iVar5 != 0) goto LAB_001733b8;
LAB_001734b0:
      QArrayData::deallocate(local_28,2,4);
      iVar5 = *local_30;
      if (iVar5 == 0) goto LAB_001734cc;
LAB_001733f8:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001734cc;
      }
    }
    if (*local_34 != 0) {
      if (*local_34 == -1) goto LAB_00173284;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) goto LAB_00173284;
    }
    QArrayData::deallocate(local_34,2,4);
    goto LAB_00173284;
  }
  local_34 = *(int **)(DAT_001735d4 + 0x173018);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001735d8 + 0x17317c,10);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001735dc + 0x173088,0x12);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001734dc:
    QArrayData::deallocate(local_2c,2,4);
    iVar4 = *local_24;
    if (iVar4 != 0) goto LAB_001730ec;
LAB_001734f8:
    QArrayData::deallocate(local_24,2,4);
    iVar4 = *local_28;
    if (iVar4 == 0) goto LAB_00173514;
LAB_0017312c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00173514;
    }
    iVar4 = *local_30;
    if (iVar4 != 0) goto LAB_0017316c;
LAB_00173530:
    QArrayData::deallocate(local_30,2,4);
    iVar4 = *local_34;
    if (iVar4 == 0) goto LAB_0017354c;
LAB_001731ac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0017354c;
    }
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
      if (iVar4 + -1 == 0) goto LAB_001734dc;
    }
    iVar4 = *local_24;
    if (iVar4 == 0) goto LAB_001734f8;
LAB_001730ec:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001734f8;
    }
    iVar4 = *local_28;
    if (iVar4 != 0) goto LAB_0017312c;
LAB_00173514:
    QArrayData::deallocate(local_28,2,4);
    iVar4 = *local_30;
    if (iVar4 == 0) goto LAB_00173530;
LAB_0017316c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00173530;
    }
    iVar4 = *local_34;
    if (iVar4 != 0) goto LAB_001731ac;
LAB_0017354c:
    QArrayData::deallocate(local_34,2,4);
  }
  iVar4 = DAT_001735e0;
  *(undefined1 *)(param_1 + 100) = 0;
  piVar3 = *(int **)(param_1 + 0x68);
  piVar6 = *(int **)(iVar5 + 0x173008 + iVar4);
  if (piVar3 != piVar6) {
    *(int **)(param_1 + 0x68) = piVar6;
    if (*piVar3 == 0) {
LAB_00173574:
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
      if (iVar5 + -1 == 0) goto LAB_00173574;
    }
  }
  piVar3 = *(int **)(param_1 + 0x6c);
  if (piVar3 != piVar6) {
    *(int **)(param_1 + 0x6c) = piVar6;
    if (*piVar3 == 0) {
LAB_0017355c:
      QArrayData::deallocate(piVar3,2,4);
      AirmxAppRunner::refreshMqttClient(param_1);
      goto LAB_00173284;
    }
    if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017355c;
    }
  }
  AirmxAppRunner::refreshMqttClient(param_1);
LAB_00173284:
  BaseAppRunner::removePairResult(param_1,iVar2);
  return;
}

// 0x001735f0  AirmxAppRunner::AirmxAppRunner(bool, QString, QString, QObject*)
int * AirmxAppRunner::AirmxAppRunner
                (int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int *local_6c;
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

  iVar6 = DAT_0017425c + 0x173610;
  BaseAppRunner::BaseAppRunner(param_1,param_5);
  iVar4 = DAT_00174264;
  iVar3 = *(int *)(iVar6 + DAT_00174260);
  piVar11 = param_1 + 0x1a;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar3 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  iVar4 = *(int *)(iVar6 + iVar4);
  param_1[0x24] = 0x1001;
  param_1[0x10] = iVar4;
  param_1[0x12] = iVar4;
  param_1[0x13] = iVar4;
  param_1[0x14] = iVar4;
  param_1[0x15] = iVar4;
  param_1[0x16] = iVar4;
  param_1[0x1a] = iVar4;
  param_1[0x1b] = iVar4;
  *(undefined1 *)(param_1 + 0x19) = param_2;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)((int)param_1 + 0x89) = 1;
  *(undefined1 *)(param_1 + 0x22) = 1;
  QString::operator=(piVar11,param_3);
  QString::operator=(param_1 + 0x1b,param_4);
  param_1[0x18] = 1;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  iVar3 = operator new(0x18);
  QTimer::QTimer(iVar3,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00174268;
  puVar2[3] = iVar3;
  uVar7 = *(undefined4 *)(iVar6 + iVar4);
  puVar2[2] = uVar7;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar9 = (int *)param_1[0x1f];
  param_1[0x1e] = iVar3;
  param_1[0x1f] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar3 = param_1[0x1e];
  }
  *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  QTimer::setInterval(param_1[0x1e],300000);
  iVar3 = param_1[0x1e];
  uVar8 = *(undefined4 *)(iVar6 + DAT_0017426c);
  local_64 = 0;
  local_60 = 0x40;
  local_5c = 1;
  local_68 = uVar8;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00174270;
  *puVar2 = 1;
  uVar10 = *(undefined4 *)(iVar6 + iVar4);
  puVar2[3] = local_5c;
  puVar2[2] = local_60;
  puVar2[1] = uVar10;
  uVar12 = *(undefined4 *)(iVar6 + DAT_00174274);
  QObject::connectImpl
            (auStack_90,iVar3,&local_68,param_1,&local_60,puVar2,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_90);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar7;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar9 = (int *)param_1[0x21];
  param_1[0x20] = iVar4;
  param_1[0x21] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar4 = param_1[0x20];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0x20],300000);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar6 + DAT_00174278);
  iVar4 = param_1[0x20];
  local_4c = 0;
  local_58 = uVar8;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[2] = local_50;
  puVar2[3] = local_4c;
  *puVar2 = 1;
  puVar2[1] = uVar10;
  QObject::connectImpl
            (auStack_8c,iVar4,&local_58,param_1,&local_50,puVar2,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_8c);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar7;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar9 = (int *)param_1[7];
  param_1[6] = iVar4;
  param_1[7] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar4 = param_1[6];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[6],30000);
  QObject::connect
            (auStack_88,param_1[6],DAT_00174280 + 0x173aa0,param_1,DAT_0017427c + 0x173a94,0);
  QMetaObject::Connection::~Connection(auStack_88);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar7;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar9 = (int *)param_1[9];
  param_1[8] = iVar4;
  param_1[9] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
      iVar4 = param_1[8];
    }
    else {
      iVar4 = param_1[8];
    }
  }
  QTimer::setInterval(iVar4,300000);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_00174284);
  iVar4 = param_1[8];
  local_3c = 0;
  local_48 = uVar8;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[2] = local_40;
  puVar2[3] = local_3c;
  *puVar2 = 1;
  puVar2[1] = uVar10;
  QObject::connectImpl
            (auStack_84,iVar4,&local_48,param_1,&local_40,puVar2,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_84);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar7;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar9 = (int *)param_1[0xb];
  param_1[10] = iVar4;
  param_1[0xb] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar4 = param_1[10];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[10],300000);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_00174288);
  iVar4 = param_1[10];
  local_2c = 0;
  local_38 = uVar8;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_2c;
  puVar2[2] = local_30;
  *puVar2 = 1;
  puVar13 = &local_30;
  puVar2[1] = uVar10;
  QObject::connectImpl
            (auStack_80,iVar4,&local_38,param_1,puVar13,puVar2,0,0,uVar12);
  uVar14 = (undefined2)((uint)puVar13 >> 0x10);
  QMetaObject::Connection::~Connection(auStack_80);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar7;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar9 = (int *)param_1[0xd];
  param_1[0xc] = iVar4;
  param_1[0xd] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar4 = param_1[0xc];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0xc],300000);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar7;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar9 = (int *)param_1[0xf];
  param_1[0xe] = iVar4;
  param_1[0xf] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar4 = param_1[0xe];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0xe],500);
  QString::fromUtf8_helper(&local_6c,DAT_0017428c + 0x173ee4,0xd);
  piVar9 = (int *)param_1[0x10];
  param_1[0x10] = (int)local_6c;
  local_6c = piVar9;
  if (*piVar9 != 0) {
    if (*piVar9 == -1) goto LAB_00173f2c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00173f2c;
  }
  QArrayData::deallocate(piVar9,2,4);
LAB_00173f2c:
  param_1[0x11] = 0x75b;
  if ((((char)param_1[0x19] != '\0') && (*(int *)(param_1[0x1a] + 4) != 0)) &&
     (*(int *)(param_1[0x1b] + 4) != 0)) {
    local_6c = (int *)QString::fromAscii_helper(DAT_00174290 + 0x173f88,0x13);
    uVar7 = CONCAT22(uVar14,0x20);
    QString::arg(&local_7c,&local_6c,piVar11,0,uVar7);
    uVar14 = (undefined2)((uint)uVar7 >> 0x10);
    iVar4 = param_1[0x15];
    param_1[0x15] = local_7c;
    local_7c = iVar4;
    QString::~QString(&local_7c);
    QString::~QString(&local_6c);
    local_6c = (int *)QString::fromAscii_helper(DAT_00174294 + 0x173fdc,0x13);
    uVar7 = CONCAT22(uVar14,0x20);
    QString::arg(&local_78,&local_6c,piVar11,0,uVar7);
    uVar14 = (undefined2)((uint)uVar7 >> 0x10);
    iVar4 = param_1[0x16];
    param_1[0x16] = local_78;
    local_78 = iVar4;
    QString::~QString(&local_78);
    QString::~QString(&local_6c);
    local_6c = (int *)QString::fromAscii_helper(DAT_00174298 + 0x174030,7);
    uVar7 = CONCAT22(uVar14,0x20);
    QString::arg(&local_74,&local_6c,piVar11,0,uVar7);
    uVar14 = (undefined2)((uint)uVar7 >> 0x10);
    iVar4 = param_1[0x14];
    param_1[0x14] = local_74;
    local_74 = iVar4;
    QString::~QString(&local_74);
    QString::~QString(&local_6c);
    local_6c = (int *)QString::fromAscii_helper(DAT_0017429c + 0x174084,7);
    QString::arg(&local_70,&local_6c,piVar11,0,CONCAT22(uVar14,0x20));
    iVar4 = param_1[0x12];
    param_1[0x12] = local_70;
    local_70 = iVar4;
    QString::~QString(&local_70);
    QString::~QString(&local_6c);
    QString::operator=(param_1 + 0x13,param_1 + 0x1b);
  }
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x0027a8c4  AirmxAppRunner::metaObject() const
undefined4 AirmxAppRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027a8ec + 0x27a8d8 + DAT_0027a8f0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027a8f4  AirmxAppRunner::qt_metacast(char const*)
undefined4
AirmxAppRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_0027a940 + 0x27ab58));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseAppRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x0027a944  AirmxAppRunner::deviceOnlineUpdated(bool)
void AirmxAppRunner::deviceOnlineUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027a988 + 0x27a95c + DAT_0027a98c),0,&local_10);
  return;
}

// 0x0027a990  AirmxAppRunner::normalSettingUpdated(Airmx::normalSetting)
void AirmxAppRunner::normalSettingUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 *local_14;

  local_14 = &local_24;
  local_18 = 0;
  local_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027a9d4 + 0x27a9b0 + DAT_0027a9d8),1,&local_18);
  return;
}

// 0x0027a9dc  AirmxAppRunner::timerSettingUpdated(Airmx::timerSetting)
void AirmxAppRunner::timerSettingUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_24 = &local_c;
  local_28 = 0;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027aa2c + 0x27a9f4 + DAT_0027aa30),2,&local_28);
  return;
}

// 0x0027aa34  AirmxAppRunner::connectionConfigUpdated(QString, QString)
void AirmxAppRunner::connectionConfigUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_10 = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027aa74 + 0x27aa48 + DAT_0027aa78),3,&local_14);
  return;
}

// 0x0027aa7c  AirmxAppRunner::stateUpdated(Airmx::State)
void AirmxAppRunner::stateUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027aac0 + 0x27aa94 + DAT_0027aac4),4,&local_10);
  return;
}

// 0x0027aac8  AirmxAppRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirmxAppRunner::qt_static_metacall
               (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piStack_20;
  int *local_1c [2];

  iVar5 = DAT_0027b044 + 0x27aae0;
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      piVar2 = (int *)param_4[1];
      iVar3 = *piVar2;
      param_4 = (undefined4 *)*param_4;
      if (iVar3 == *(int *)(iVar5 + DAT_0027b048)) {
        uVar4 = 0;
        if (piVar2[1] != 0) {
          return;
        }
      }
      else {
        if (iVar3 == *(int *)(iVar5 + DAT_0027b04c)) {
          if (piVar2[1] == 0) {
            *param_4 = 1;
            return;
          }
          return;
        }
        if (iVar3 == *(int *)(iVar5 + DAT_0027b050)) {
          if (piVar2[1] == 0) {
            *param_4 = 2;
            return;
          }
          return;
        }
        if (iVar3 != *(int *)(iVar5 + DAT_0027b054)) {
          if (iVar3 != *(int *)(iVar5 + DAT_0027b058)) {
            return;
          }
          if (piVar2[1] == 0) {
            *param_4 = 4;
            return;
          }
          return;
        }
        if (piVar2[1] != 0) {
          return;
        }
        uVar4 = 3;
      }
      *param_4 = uVar4;
      return;
    }
    if (param_3 == 0xe) {
      if (*(int *)param_4[1] != 0) goto LAB_0027ad20;
      piVar7 = (int *)*param_4;
      piVar2 = *(int **)(iVar5 + DAT_0027b060);
      iVar3 = *piVar2;
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) goto LAB_0027ad18;
      QMetaObject::normalizedType(local_1c,DAT_0027b064 + 0x27aeb0);
      iVar3 = QMetaType::registerNormalizedType
                        (local_1c,*(undefined4 *)(iVar5 + DAT_0027b068),
                         *(undefined4 *)(iVar5 + DAT_0027b06c),4,0x114,
                         *(undefined4 *)(iVar5 + DAT_0027b070));
      if (*local_1c[0] != 0) {
        if (*local_1c[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_1c[0] + -1;
            bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
          } while (!bVar1);
          *local_1c[0] = iVar5;
          goto LAB_0027af14;
        }
        goto LAB_0027af24;
      }
      goto LAB_0027b010;
    }
    if ((param_3 != 0x10) || (*(int *)param_4[1] != 0)) {
LAB_0027ad20:
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar7 = (int *)*param_4;
    piVar2 = *(int **)(iVar5 + DAT_0027b05c);
    iVar3 = *piVar2;
    DataMemoryBarrier(0xf);
    if (iVar3 != 0) goto LAB_0027ad18;
    QMetaObject::normalizedType(local_1c,DAT_0027b074 + 0x27afa8);
    iVar3 = QMetaType::registerNormalizedType
                      (local_1c,*(undefined4 *)(iVar5 + DAT_0027b078),
                       *(undefined4 *)(iVar5 + DAT_0027b07c),4,0x303,
                       *(undefined4 *)(iVar5 + DAT_0027b080));
    if (*local_1c[0] == 0) {
LAB_0027b010:
      QArrayData::deallocate(local_1c[0],1,4);
    }
    else if (*local_1c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_1c[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar5;
LAB_0027af14:
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) goto LAB_0027b010;
    }
LAB_0027af24:
    DataMemoryBarrier(0xf);
    *piVar2 = iVar3;
LAB_0027ad18:
    *piVar7 = iVar3;
    return;
  }
  switch(param_3) {
  case 0:
    AirmxAppRunner::deviceOnlineUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 1:
    puVar6 = (undefined4 *)param_4[1];
    AirmxAppRunner::normalSettingUpdated
              (param_1,*puVar6,puVar6[1],puVar6[2]);
    break;
  case 2:
    puVar6 = (undefined4 *)param_4[1];
    AirmxAppRunner::timerSettingUpdated
              (param_1,*puVar6,puVar6[1],puVar6[2],puVar6[3],puVar6[4],puVar6[5],puVar6[6],puVar6[7]
               ,puVar6[8]);
    break;
  case 3:
    piStack_20 = *(int **)param_4[1];
    if (1 < *piStack_20 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_20);
      } while (!bVar1);
      *piStack_20 = *piStack_20 + 1;
      DataMemoryBarrier(0xf);
    }
    local_1c[0] = *(int **)param_4[2];
    if (1 < *local_1c[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = *local_1c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    AirmxAppRunner::connectionConfigUpdated(param_1,&piStack_20,local_1c);
    if (*local_1c[0] == 0) {
LAB_0027af84:
      QArrayData::deallocate(local_1c[0],2,4);
    }
    else if (*local_1c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_1c[0];
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0027af84;
    }
    if (*piStack_20 != 0) {
      if (*piStack_20 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piStack_20;
        bVar1 = (bool)hasExclusiveAccess(piStack_20);
      } while (!bVar1);
      *piStack_20 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(piStack_20,2,4);
    break;
  case 4:
    AirmxAppRunner::stateUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 5:
    (**(code **)(*param_1 + 0x34))();
    break;
  case 6:
    (**(code **)(*param_1 + 0x3c))();
    break;
  case 7:
    (**(code **)(*param_1 + 0x44))(param_1,*(undefined1 *)param_4[1]);
    break;
  case 8:
    puVar6 = (undefined4 *)param_4[1];
    AirmxAppRunner::setNormalSetting
              (param_1,*puVar6,puVar6[1],puVar6[2]);
    break;
  case 9:
    puVar6 = (undefined4 *)param_4[1];
    AirmxAppRunner::setTimerSetting
              (param_1,*puVar6,puVar6[1],puVar6[2],puVar6[3],puVar6[4],puVar6[5],puVar6[6],puVar6[7]
               ,puVar6[8]);
    break;
  case 10:
    (**(code **)(*param_1 + 0x40))();
    break;
  case 0xb:
    AirmxAppRunner::prepareFromServer();
    break;
  case 0xc:
    AirmxAppRunner::clientDisconnected();
    break;
  case 0xd:
    AirmxAppRunner::clientConnected();
    break;
  case 0xe:
    AirmxAppRunner::clientErrorChanged
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xf:
    AirmxAppRunner::subscriptionStateChanged
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x10:
    AirmxAppRunner::subscriptionMessageReceived(param_1,param_4[1]);
    break;
  case 0x11:
    AirmxAppRunner::refreshMqttClient();
    break;
  case 0x12:
    AirmxAppRunner::syncRealTimeData();
    break;
  case 0x13:
    AirmxAppRunner::syncFinished();
  }
  return;
}

// 0x0027b084  AirmxAppRunner::qt_metacall(QMetaObject::Call, int, void**)
int AirmxAppRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = BaseAppRunner::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 != 0) && (param_2 != 0xc)) {
      return iVar1;
    }
    if (iVar1 < 0x14) {
      AirmxAppRunner::qt_static_metacall
                (param_1,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -0x14;
  }
  return iVar1;
}

// 0x0027b0e8  AirmxAppRunner::~AirmxAppRunner()
int * AirmxAppRunner::~AirmxAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_0027b7e0 + 0x27b100;
  piVar4 = (int *)param_1[0x21];
  *param_1 = *(int *)(iVar5 + DAT_0027b7e4) + 8;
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
  piVar4 = (int *)param_1[0x1f];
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
  piVar4 = (int *)param_1[0x1b];
  if (*piVar4 == 0) {
LAB_0027b724:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x1a];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027b218;
LAB_0027b740:
    QArrayData::deallocate(piVar4,2,4);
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
        piVar4 = (int *)param_1[0x1b];
        goto LAB_0027b724;
      }
    }
    piVar4 = (int *)param_1[0x1a];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027b740;
LAB_0027b218:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x1a];
        goto LAB_0027b740;
      }
    }
  }
  piVar4 = (int *)param_1[0x16];
  if (*piVar4 == 0) {
LAB_0027b688:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x15];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027b298;
LAB_0027b6a4:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x14];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027b6c0;
LAB_0027b2d8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x14];
        goto LAB_0027b6c0;
      }
    }
    piVar4 = (int *)param_1[0x13];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027b318;
LAB_0027b6dc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x12];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027b6f8;
LAB_0027b358:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x12];
        goto LAB_0027b6f8;
      }
    }
    piVar4 = (int *)param_1[0x10];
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
        piVar4 = (int *)param_1[0x16];
        goto LAB_0027b688;
      }
    }
    piVar4 = (int *)param_1[0x15];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027b6a4;
LAB_0027b298:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x15];
        goto LAB_0027b6a4;
      }
    }
    piVar4 = (int *)param_1[0x14];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027b2d8;
LAB_0027b6c0:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x13];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027b6dc;
LAB_0027b318:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x13];
        goto LAB_0027b6dc;
      }
    }
    piVar4 = (int *)param_1[0x12];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027b358;
LAB_0027b6f8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x10];
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0027b3c8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0027b3c8;
    piVar4 = (int *)param_1[0x10];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_0027b3c8:
  piVar4 = (int *)param_1[0xf];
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
  piVar4 = (int *)param_1[0xd];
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
  piVar4 = (int *)param_1[0xb];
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
  piVar4 = (int *)param_1[9];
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
  piVar4 = (int *)param_1[7];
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
  piVar4 = (int *)param_1[5];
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
  *param_1 = *(int *)(iVar5 + DAT_0027b7e8) + 8;
  QThread::~QThread(param_1);
  return param_1;
}

// 0x0027b7ec  AirmxAppRunner::~AirmxAppRunner()
int * AirmxAppRunner::~AirmxAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_0027beec + 0x27b804;
  piVar4 = (int *)param_1[0x21];
  *param_1 = *(int *)(iVar5 + DAT_0027bef0) + 8;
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
  piVar4 = (int *)param_1[0x1f];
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
  piVar4 = (int *)param_1[0x1b];
  if (*piVar4 == 0) {
LAB_0027be30:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x1a];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027b91c;
LAB_0027be4c:
    QArrayData::deallocate(piVar4,2,4);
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
        piVar4 = (int *)param_1[0x1b];
        goto LAB_0027be30;
      }
    }
    piVar4 = (int *)param_1[0x1a];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027be4c;
LAB_0027b91c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x1a];
        goto LAB_0027be4c;
      }
    }
  }
  piVar4 = (int *)param_1[0x16];
  if (*piVar4 == 0) {
LAB_0027bd94:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x15];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027b99c;
LAB_0027bdb0:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x14];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027bdcc;
LAB_0027b9dc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x14];
        goto LAB_0027bdcc;
      }
    }
    piVar4 = (int *)param_1[0x13];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027ba1c;
LAB_0027bde8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x12];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027be04;
LAB_0027ba5c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x12];
        goto LAB_0027be04;
      }
    }
    piVar4 = (int *)param_1[0x10];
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
        piVar4 = (int *)param_1[0x16];
        goto LAB_0027bd94;
      }
    }
    piVar4 = (int *)param_1[0x15];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027bdb0;
LAB_0027b99c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x15];
        goto LAB_0027bdb0;
      }
    }
    piVar4 = (int *)param_1[0x14];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027b9dc;
LAB_0027bdcc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x13];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0027bde8;
LAB_0027ba1c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x13];
        goto LAB_0027bde8;
      }
    }
    piVar4 = (int *)param_1[0x12];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0027ba5c;
LAB_0027be04:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0x10];
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0027bacc;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0027bacc;
    piVar4 = (int *)param_1[0x10];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_0027bacc:
  piVar4 = (int *)param_1[0xf];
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
  piVar4 = (int *)param_1[0xd];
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
  piVar4 = (int *)param_1[0xb];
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
  piVar4 = (int *)param_1[9];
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
  piVar4 = (int *)param_1[7];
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
  piVar4 = (int *)param_1[5];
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
  *param_1 = *(int *)(iVar5 + DAT_0027bef4) + 8;
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
