// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0018a0ac  MiioAppRunner::syncHistoryData()
void MiioAppRunner::syncHistoryData(int param_1)

{
  if (*(char *)(param_1 + 0x4c) == '\0') {
    return;
  }
  MiioAppRunner::getMiioCacheList(param_1,1);
  return;
}

// 0x0018a0c0  MiioAppRunner::getPairCodeTimeout()
void MiioAppRunner::getPairCodeTimeout(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14 [2];

  local_14[0] = (int *)QString::fromAscii_helper(DAT_0018a15c + 0x18a0e0,0);
  BaseAppRunner::getPairCodeResult(param_1,0,local_14);
  if (*local_14[0] == 0) {
LAB_0018a13c:
    QArrayData::deallocate(local_14[0],2,4);
    return;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0018a13c;
  }
  return;
}

// 0x0018a160  MiioAppRunner::run()
void MiioAppRunner::run(void)

{
  (*(code *)PTR__ZN7QThread4execEv_003f58b0)();
  return;
}

// 0x0018a164  MiioAppRunner::onConnectedUpdated(bool)
void MiioAppRunner::onConnectedUpdated(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = DAT_0018a2d0 + 0x18a180;
  if (*(byte *)(param_1 + 0x4c) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x4c) = (char)param_2;
  *(undefined4 *)(param_1 + 0x20) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x28) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x24) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x2c));
  if (*(char *)(param_1 + 0x4c) == '\0') {
    QTimer::stop(*(undefined4 *)(param_1 + 8));
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  puVar2 = (undefined4 *)operator new(0x10);
  iVar1 = DAT_0018a2d4;
  *puVar2 = 1;
  uVar4 = *(undefined4 *)(iVar3 + iVar1);
  puVar2[3] = 1;
  puVar2[1] = uVar4;
  puVar2[2] = 0x40;
  QTimer::singleShotImpl
            (2000,1,param_1,puVar2);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar1 = DAT_0018a2d8;
  puVar2[1] = uVar4;
  *puVar2 = 1;
  uVar5 = *(undefined4 *)(iVar3 + iVar1);
  puVar2[3] = 0;
  puVar2[2] = uVar5;
  QTimer::singleShotImpl
            (10000,1,param_1,puVar2);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar1 = DAT_0018a2dc;
  puVar2[1] = uVar4;
  *puVar2 = 1;
  uVar5 = *(undefined4 *)(iVar3 + iVar1);
  puVar2[3] = 0;
  puVar2[2] = uVar5;
  QTimer::singleShotImpl
            (10000,1,param_1,puVar2);
  QTimer::start(*(undefined4 *)(param_1 + 8));
  QTimer::start(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(*(int *)(param_1 + 0x18) + 8) < 0) {
    return;
  }
  QTimer::stop();
  puVar2 = (undefined4 *)operator new(0x10);
  *puVar2 = 1;
  puVar2[1] = uVar4;
  puVar2[3] = 1;
  puVar2[2] = 0x34;
  QTimer::singleShotImpl
            (1000,0,param_1);
  return;
}

// 0x0018a2e0  MiioAppRunner::getPairCode()
void MiioAppRunner::getPairCode(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int *local_80;
  int local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar7 = DAT_0018afdc + 0x18a300;
  if (*(char *)(param_1 + 0x4c) == '\0') {
    local_68 = *(int **)(DAT_0018b004 + 0x18a954);
    if (1 < *local_68 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = *local_68 + 1;
      DataMemoryBarrier(0xf);
    }
    local_60[0] = (int *)QString::fromAscii_helper(DAT_0018b008 + 0x18a990,0xb);
    LOG::LOG(&local_40,&local_68,local_60);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_0018b00c + 0x18a9c0,0x1b);
    LOG::debug(&local_40,local_50);
    if (*local_50[0] == 0) {
LAB_0018ac7c:
      QArrayData::deallocate(local_50[0],2,4);
      iVar7 = *local_3c;
      if (iVar7 != 0) goto LAB_0018aa24;
LAB_0018ac98:
      QArrayData::deallocate(local_3c,2,4);
      iVar7 = *local_40;
      if (iVar7 == 0) goto LAB_0018acb4;
LAB_0018aa64:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0018acb4;
      }
      iVar7 = *local_60[0];
      if (iVar7 != 0) goto LAB_0018aaa4;
LAB_0018acd0:
      QArrayData::deallocate(local_60[0],2,4);
      iVar7 = *local_68;
    }
    else {
      if (*local_50[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0018ac7c;
      }
      iVar7 = *local_3c;
      if (iVar7 == 0) goto LAB_0018ac98;
LAB_0018aa24:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0018ac98;
      }
      iVar7 = *local_40;
      if (iVar7 != 0) goto LAB_0018aa64;
LAB_0018acb4:
      QArrayData::deallocate(local_40,2,4);
      iVar7 = *local_60[0];
      if (iVar7 == 0) goto LAB_0018acd0;
LAB_0018aaa4:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_60[0];
          bVar1 = (bool)hasExclusiveAccess(local_60[0]);
        } while (!bVar1);
        *local_60[0] = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0018acd0;
      }
      iVar7 = *local_68;
    }
    if (iVar7 != 0) {
      if (iVar7 == -1) goto LAB_0018ab14;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) goto LAB_0018ab14;
    }
    QArrayData::deallocate(local_68,2,4);
LAB_0018ab14:
    QTimer::start(*(undefined4 *)(param_1 + 0x18));
    return;
  }
  local_68 = *(int **)(DAT_0018afe0 + 0x18a30c);
  if (1 < *local_68 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = *local_68 + 1;
    DataMemoryBarrier(0xf);
  }
  local_60[0] = (int *)QString::fromAscii_helper(DAT_0018afe4 + 0x18a348,0xb);
  LOG::LOG(&local_40,&local_68,local_60);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_0018afe8 + 0x18a378,0x15);
  LOG::debug(&local_40,local_50);
  if (*local_50[0] == 0) {
LAB_0018acfc:
    QArrayData::deallocate(local_50[0],2,4);
    iVar6 = *local_3c;
    if (iVar6 != 0) goto LAB_0018a3dc;
LAB_0018ad18:
    QArrayData::deallocate(local_3c,2,4);
    iVar6 = *local_40;
    if (iVar6 == 0) goto LAB_0018ad34;
LAB_0018a41c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0018ad34;
    }
    iVar6 = *local_60[0];
    if (iVar6 != 0) goto LAB_0018a45c;
LAB_0018ad50:
    QArrayData::deallocate(local_60[0],2,4);
    iVar6 = *local_68;
    if (iVar6 == 0) goto LAB_0018ad6c;
LAB_0018a49c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0018ad6c;
    }
  }
  else {
    if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0018acfc;
    }
    iVar6 = *local_3c;
    if (iVar6 == 0) goto LAB_0018ad18;
LAB_0018a3dc:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0018ad18;
    }
    iVar6 = *local_40;
    if (iVar6 != 0) goto LAB_0018a41c;
LAB_0018ad34:
    QArrayData::deallocate(local_40,2,4);
    iVar6 = *local_60[0];
    if (iVar6 == 0) goto LAB_0018ad50;
LAB_0018a45c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0018ad50;
    }
    iVar6 = *local_68;
    if (iVar6 != 0) goto LAB_0018a49c;
LAB_0018ad6c:
    QArrayData::deallocate(local_68,2,4);
  }
  piVar3 = *(int **)(iVar7 + DAT_0018aff0);
  piVar5 = *(int **)(DAT_0018afec + 0x18a4e0);
  if (1 < *piVar5 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar2,0);
  local_68 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_64 = piVar2;
  if ((local_68 == (int *)0x0) || (local_68[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(0,0x18ae0c);
    (*pcVar8)();
  }
  pcVar8 = *(code **)(*piVar2 + 0x38);
  if (1 < *piVar5 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = piVar5;
  QVariant::QVariant(local_60,DAT_0018aff4 + 0x18a598);
  (*pcVar8)(piVar2,&local_40,local_60);
  QVariant::~QVariant(local_60);
  if (*local_40 == 0) {
LAB_0018adcc:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0018adcc;
  }
  if ((local_68 == (int *)0x0) || (local_68[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_64;
  }
  iVar7 = HandlerBaseClass::waitForFinished(piVar2,10000);
  local_80 = piVar3;
  if (iVar7 == 0) {
LAB_0018ab24:
    uVar4 = 0;
  }
  else {
    local_30 = DAT_0018aff8 + 0x18a634;
    local_40 = (int *)&DAT_00000002;
    local_3c = (int *)0x0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_78,&local_40);
    if ((local_68 == (int *)0x0) || (local_68[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_64;
    }
    (**(code **)(*piVar2 + 0x34))(&local_74);
    QDebug::putString(&local_78,(int)local_74 + local_74[3],local_74[1]);
    if (*(char *)(local_78 + 0x14) != '\0') {
      QTextStream::operator<<(local_78,0x20);
    }
    if ((local_68 == (int *)0x0) || (local_68[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x18ae28);
      (*pcVar8)();
    }
    local_50[0] = (int *)local_64[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_78,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_78 + 0x14) != '\0') {
      QTextStream::operator<<(local_78,0x20);
    }
    if (*local_50[0] == 0) {
LAB_0018ad7c:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0018ad7c;
    }
    if (*local_74 == 0) {
LAB_0018addc:
      QArrayData::deallocate(local_74,2,4);
    }
    else if (*local_74 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_74;
        bVar1 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar1);
      *local_74 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0018addc;
    }
    QDebug::~QDebug(&local_78);
    if (local_68 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x18aec8);
      (*pcVar8)();
    }
    if (local_68[1] == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x18ada8);
      (*pcVar8)();
    }
    if ((char)local_64[0xd] == '\0') goto LAB_0018ab24;
    piVar2 = local_64;
    if (local_68[1] == 0) {
      piVar2 = (int *)0x0;
    }
    QVariant::QVariant(local_50,piVar2 + 0x16);
    QVariant::toJsonObject(local_60,local_50);
    QVariant::~QVariant(local_50);
    local_70 = (int *)QString::fromAscii_helper(DAT_0018affc + 0x18a80c,8);
    iVar6 = QJsonObject::contains(local_60,&local_70);
    iVar7 = 0;
    if (iVar6 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_0018b010 + 0x18ae3c,6);
      iVar7 = QJsonObject::contains(local_60,&local_40);
      if (*local_40 == 0) {
LAB_0018ae90:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0018ae90;
      }
    }
    if (*local_70 == 0) {
LAB_0018adf4:
      QArrayData::deallocate(local_70,2,4);
    }
    else if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0018adf4;
    }
    if (iVar7 == 0) {
      uVar4 = 0;
    }
    else {
      local_50[0] = (int *)QString::fromAscii_helper(DAT_0018b000 + 0x18a880,8);
      QJsonObject::value(&local_40,local_60,local_50);
      QJsonValue::toString(&local_6c,&local_40);
      local_80 = local_6c;
      local_6c = piVar3;
      if (*piVar3 == 0) {
LAB_0018aeb0:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0018aeb0;
      }
      QJsonValue::~QJsonValue(&local_40);
      if (*local_50[0] == 0) {
LAB_0018aea0:
        QArrayData::deallocate(local_50[0],2,4);
      }
      else if (*local_50[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0018aea0;
      }
      uVar4 = 1;
    }
    QJsonObject::~QJsonObject(local_60);
  }
  local_40 = local_80;
  if (1 < *local_80 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = *local_80 + 1;
    DataMemoryBarrier(0xf);
  }
  BaseAppRunner::getPairCodeResult(param_1,uVar4,&local_40);
  if (*local_40 == 0) {
LAB_0018adac:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0018adac;
  }
  if (local_68 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar7 + -1 == 0) && (local_68 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*piVar5 == 0) {
LAB_0018adbc:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0018adbc;
  }
  if (*local_80 == 0) {
LAB_0018ac68:
    QArrayData::deallocate(local_80,2,4);
    return;
  }
  if (*local_80 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0018ac68;
  }
  return;
}

// 0x0018b014  MiioAppRunner::removePair()
void MiioAppRunner::removePair(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [16];

  piVar3 = *(int **)(DAT_0018b270 + 0x18b030);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar2,0);
  local_30 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_2c = piVar2;
  if ((local_30 == (int *)0x0) || (local_30[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)software_udf(0,0x18b22c);
    (*pcVar5)();
  }
  pcVar5 = *(code **)(*piVar2 + 0x38);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = piVar3;
  QVariant::QVariant(auStack_28,DAT_0018b274 + 0x18b0e4);
  (*pcVar5)(piVar2,&local_34,auStack_28);
  QVariant::~QVariant(auStack_28);
  if (*local_34 == 0) {
LAB_0018b1f8:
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
    if (iVar4 + -1 == 0) goto LAB_0018b1f8;
  }
  if ((local_30 == (int *)0x0) || (local_30[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_2c;
  }
  HandlerBaseClass::waitForFinished(piVar2,10000);
  BaseAppRunner::removePairResult(param_1,1);
  if (local_30 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar4 + -1 == 0) && (local_30 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*piVar3 == 0) {
LAB_0018b208:
    QArrayData::deallocate(piVar3,2,4);
    return;
  }
  if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018b208;
  }
  return;
}

// 0x0018b278  MiioAppRunner::getPairStatus()
void MiioAppRunner::getPairStatus(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50 [4];
  int *local_40 [4];
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;

  if (*(char *)(param_1 + 0x4c) == '\0') {
    return;
  }
  piVar3 = *(int **)(DAT_0018bbd4 + 0x18b2a4);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar2,0);
  local_60 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  if ((local_60 == (int *)0x0) || (local_60[1] == 0)) {
    software_udf(0,0x18bab0);
    return;
  }
  pcVar6 = *(code **)(*piVar2 + 0x38);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  local_5c = piVar2;
  local_30 = piVar3;
  QVariant::QVariant(local_50,DAT_0018bbd8 + 0x18b354);
  (*pcVar6)(piVar2,&local_30,local_50);
  QVariant::~QVariant(local_50);
  if (*local_30 == 0) {
LAB_0018b9cc:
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
    if (iVar5 + -1 == 0) goto LAB_0018b9cc;
  }
  if ((local_60 == (int *)0x0) || (local_60[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_5c;
  }
  iVar5 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar5 == 0) {
LAB_0018b590:
    local_50[0] = *(int **)(DAT_0018bbe0 + 0x18b59c);
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_40[0] = (int *)QString::fromAscii_helper(DAT_0018bbe4 + 0x18b5e8,0xd);
    LOG::LOG(&local_58,local_50,local_40);
    local_30 = (int *)QString::fromAscii_helper(DAT_0018bbe8 + 0x18b608,0x1e);
    LOG::error(&local_58,&local_30);
    if (*local_30 == 0) {
LAB_0018ba48:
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
      if (iVar5 + -1 == 0) goto LAB_0018ba48;
    }
    if (*local_54 == 0) {
LAB_0018ba00:
      QArrayData::deallocate(local_54,2,4);
      iVar5 = *local_58;
      if (iVar5 != 0) goto LAB_0018b6a8;
LAB_0018ba1c:
      QArrayData::deallocate(local_58,2,4);
      iVar5 = *local_40[0];
      if (iVar5 == 0) goto LAB_0018ba38;
LAB_0018b6e8:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_40[0];
          bVar1 = (bool)hasExclusiveAccess(local_40[0]);
        } while (!bVar1);
        *local_40[0] = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0018ba38;
      }
    }
    else {
      if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0018ba00;
      }
      iVar5 = *local_58;
      if (iVar5 == 0) goto LAB_0018ba1c;
LAB_0018b6a8:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0018ba1c;
      }
      iVar5 = *local_40[0];
      if (iVar5 != 0) goto LAB_0018b6e8;
LAB_0018ba38:
      QArrayData::deallocate(local_40[0],2,4);
    }
    if (*local_50[0] == 0) {
LAB_0018b9f0:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0018b9f0;
    }
    iVar5 = *(int *)(param_1 + 0x20) + 1;
    *(int *)(param_1 + 0x20) = iVar5;
    if (iVar5 < 4) {
      QTimer::start(*(undefined4 *)(param_1 + 0x3c));
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0;
      QTimer::stop();
    }
    if (local_60 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar5 + -1 == 0) && (local_60 != (int *)0x0)) {
        operator delete();
      }
    }
    if (*piVar3 == 0) goto LAB_0018b9dc;
    if (*piVar3 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
  }
  else {
    local_20 = DAT_0018bbdc + 0x18b3f4;
    local_30 = (int *)&DAT_00000002;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    QMessageLogger::debug(&local_68,&local_30);
    if ((local_60 == (int *)0x0) || (local_60[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_5c;
    }
    (**(code **)(*piVar2 + 0x34))(&local_64);
    QDebug::putString(&local_68,(int)local_64 + local_64[3],local_64[1]);
    if (*(char *)(local_68 + 0x14) != '\0') {
      QTextStream::operator<<(local_68,0x20);
    }
    if ((local_60 == (int *)0x0) || (local_60[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x18bac8);
      (*pcVar6)();
    }
    local_40[0] = (int *)local_5c[0x1a];
    if (1 < *local_40[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40[0]);
      } while (!bVar1);
      *local_40[0] = *local_40[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_68,(int)local_40[0] + local_40[0][3],local_40[0][1]);
    if (*(char *)(local_68 + 0x14) != '\0') {
      QTextStream::operator<<(local_68,0x20);
    }
    if (*local_40[0] == 0) {
LAB_0018ba68:
      QArrayData::deallocate(local_40[0],2,4);
    }
    else if (*local_40[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_40[0];
        bVar1 = (bool)hasExclusiveAccess(local_40[0]);
      } while (!bVar1);
      *local_40[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0018ba68;
    }
    if (*local_64 == 0) {
LAB_0018ba58:
      QArrayData::deallocate(local_64,2,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0018ba58;
    }
    QDebug::~QDebug(&local_68);
    if (local_60 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x18baf8);
      (*pcVar6)();
    }
    if (local_60[1] == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x18b9c8);
      (*pcVar6)();
    }
    if ((char)local_5c[0xd] == '\0') goto LAB_0018b590;
    piVar2 = local_5c;
    if (local_60[1] == 0) {
      piVar2 = (int *)0x0;
    }
    QVariant::QVariant(local_40,piVar2 + 0x16);
    QVariant::toJsonObject(local_50,local_40);
    QVariant::~QVariant(local_40);
    local_30 = (int *)QString::fromAscii_helper(DAT_0018bbec + 0x18b84c,6);
    iVar5 = QJsonObject::contains(local_50,&local_30);
    if (*local_30 == 0) {
LAB_0018ba98:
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
      if (iVar4 + -1 == 0) goto LAB_0018ba98;
    }
    if (iVar5 == 0) {
      QJsonObject::~QJsonObject(local_50);
      goto LAB_0018b590;
    }
    local_40[0] = (int *)QString::fromAscii_helper(DAT_0018bbf0 + 0x18b8b8,6);
    QJsonObject::value(&local_30,local_50,local_40);
    iVar5 = QJsonValue::toBool(&local_30,0);
    QJsonValue::~QJsonValue(&local_30);
    if (*local_40[0] == 0) {
LAB_0018bae4:
      QArrayData::deallocate(local_40[0],2,4);
    }
    else if (*local_40[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40[0];
        bVar1 = (bool)hasExclusiveAccess(local_40[0]);
      } while (!bVar1);
      *local_40[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018bae4;
    }
    if (iVar5 == 0) {
      BaseAppRunner::appPairStatusUpdated(param_1,0);
    }
    else {
      BaseAppRunner::appPairStatusUpdated(param_1,1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x3c));
    QJsonObject::~QJsonObject(local_50);
    if (local_60 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar5 + -1 == 0) && (local_60 != (int *)0x0)) {
        operator delete();
      }
    }
    if (*piVar3 == 0) goto LAB_0018b9dc;
    if (*piVar3 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
  }
  DataMemoryBarrier(0xf);
  if (iVar5 != 0) {
    return;
  }
LAB_0018b9dc:
  QArrayData::deallocate(piVar3,2,4);
  return;
}

// 0x0018bbf4  MiioAppRunner::syncRealTimeData()
void MiioAppRunner::syncRealTimeData(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  int local_d8;
  int *local_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  if (*(char *)(param_1 + 0x4c) == '\0') {
    return;
  }
  local_70[0] = *(int **)(DAT_0018cbfc + 0x18bc14);
  if (1 < *local_70[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = *local_70[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_60[0] = (int *)QString::fromAscii_helper(DAT_0018cc00 + 0x18bc74,0x10);
  LOG::LOG(&local_40,local_70,local_60);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_0018cc04 + 0x18bc88,0x12);
  LOG::info(&local_40,local_50);
  if (*local_50[0] == 0) {
LAB_0018c8c8:
    QArrayData::deallocate(local_50[0],2,4);
    iVar4 = *local_3c;
    if (iVar4 != 0) goto LAB_0018bcec;
LAB_0018c8e4:
    QArrayData::deallocate(local_3c,2,4);
    iVar4 = *local_40;
    if (iVar4 == 0) goto LAB_0018c900;
LAB_0018bd2c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018c900;
    }
    iVar4 = *local_60[0];
    if (iVar4 != 0) goto LAB_0018bd6c;
LAB_0018c91c:
    QArrayData::deallocate(local_60[0],2,4);
    iVar4 = *local_70[0];
    if (iVar4 == 0) goto LAB_0018c938;
LAB_0018bdac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_70[0];
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018c938;
    }
  }
  else {
    if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018c8c8;
    }
    iVar4 = *local_3c;
    if (iVar4 == 0) goto LAB_0018c8e4;
LAB_0018bcec:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018c8e4;
    }
    iVar4 = *local_40;
    if (iVar4 != 0) goto LAB_0018bd2c;
LAB_0018c900:
    QArrayData::deallocate(local_40,2,4);
    iVar4 = *local_60[0];
    if (iVar4 == 0) goto LAB_0018c91c;
LAB_0018bd6c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018c91c;
    }
    iVar4 = *local_70[0];
    if (iVar4 != 0) goto LAB_0018bdac;
LAB_0018c938:
    QArrayData::deallocate(local_70[0],2,4);
  }
  piVar3 = *(int **)(DAT_0018cc08 + 0x18bdf8);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(auStack_d0);
  local_40 = (int *)QString::fromAscii_helper(DAT_0018cc0c + 0x18be34,4);
  piVar2 = (int *)AirDataController::getInstance();
  uVar6 = SUB84((double)*(float *)(*(int *)(*piVar2 + 0x28) + 0x14),0);
  if (*(int *)(*(int *)(*piVar2 + 0x28) + 0x10) - 4U < 2) {
    QString::number(uVar6,&local_ec,0x66,1);
  }
  else {
    QString::number(uVar6,&local_ec,0x66,0);
  }
  QJsonValue::QJsonValue(auStack_90,&local_ec);
  QJsonObject::insert(auStack_c8,auStack_d0,&local_40,auStack_90);
  QJsonValue::~QJsonValue(auStack_90);
  if (*local_ec == 0) {
LAB_0018c9cc:
    QArrayData::deallocate(local_ec,2,4);
  }
  else if (*local_ec != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_ec;
      bVar1 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar1);
    *local_ec = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018c9cc;
  }
  if (*local_40 == 0) {
LAB_0018c9bc:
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
    if (iVar4 + -1 == 0) goto LAB_0018c9bc;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0018cc10 + 0x18bf2c,0xb);
  piVar2 = (int *)AirDataController::getInstance();
  uVar6 = SUB84((double)*(float *)(*(int *)(*piVar2 + 0x10) + 0x14),0);
  if (*(int *)(*(int *)(*piVar2 + 0x10) + 0x10) - 4U < 2) {
    QString::number(uVar6,&local_e8,0x66,1);
  }
  else {
    QString::number(uVar6,&local_e8,0x66,0);
  }
  QJsonValue::QJsonValue(auStack_80,&local_e8);
  QJsonObject::insert(auStack_c0,auStack_d0,&local_40,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  if (*local_e8 == 0) {
LAB_0018c9f8:
    QArrayData::deallocate(local_e8,2,4);
  }
  else if (*local_e8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_e8;
      bVar1 = (bool)hasExclusiveAccess(local_e8);
    } while (!bVar1);
    *local_e8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018c9f8;
  }
  if (*local_40 == 0) {
LAB_0018c9e8:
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
    if (iVar4 + -1 == 0) goto LAB_0018c9e8;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0018cc14 + 0x18c024,8);
  piVar2 = (int *)AirDataController::getInstance();
  uVar6 = SUB84((double)*(float *)(*(int *)(*piVar2 + 0x18) + 0x14),0);
  if (*(int *)(*(int *)(*piVar2 + 0x18) + 0x10) - 4U < 2) {
    QString::number(uVar6,&local_e4,0x66,1);
  }
  else {
    QString::number(uVar6,&local_e4,0x66,0);
  }
  QJsonValue::QJsonValue(local_70,&local_e4);
  QJsonObject::insert(auStack_b8,auStack_d0,&local_40,local_70);
  QJsonValue::~QJsonValue(local_70);
  if (*local_e4 == 0) {
LAB_0018c968:
    QArrayData::deallocate(local_e4,2,4);
    iVar4 = *local_40;
    if (iVar4 != 0) goto LAB_0018c0d8;
LAB_0018c984:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_e4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_e4;
        bVar1 = (bool)hasExclusiveAccess(local_e4);
      } while (!bVar1);
      *local_e4 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018c968;
    }
    iVar4 = *local_40;
    if (iVar4 == 0) goto LAB_0018c984;
LAB_0018c0d8:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018c984;
    }
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0018cc18 + 0x18c118,4);
  piVar2 = (int *)AirDataController::getInstance();
  uVar6 = SUB84((double)*(float *)(*(int *)(*piVar2 + 0x20) + 0x14),0);
  if (*(int *)(*(int *)(*piVar2 + 0x20) + 0x10) - 4U < 2) {
    QString::number(uVar6,&local_e0,0x66,1);
  }
  else {
    QString::number(uVar6,&local_e0,0x66,0);
  }
  QJsonValue::QJsonValue(local_60,&local_e0);
  QJsonObject::insert(auStack_b0,auStack_d0,&local_40,local_60);
  QJsonValue::~QJsonValue(local_60);
  if (*local_e0 == 0) {
LAB_0018ca24:
    QArrayData::deallocate(local_e0,2,4);
  }
  else if (*local_e0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_e0;
      bVar1 = (bool)hasExclusiveAccess(local_e0);
    } while (!bVar1);
    *local_e0 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018ca24;
  }
  if (*local_40 == 0) {
LAB_0018c948:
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
    if (iVar4 + -1 == 0) goto LAB_0018c948;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0018cc1c + 0x18c20c,3);
  piVar2 = (int *)AirDataController::getInstance();
  uVar6 = SUB84((double)*(float *)(*(int *)(*piVar2 + 8) + 0x14),0);
  if (*(int *)(*(int *)(*piVar2 + 8) + 0x10) - 4U < 2) {
    QString::number(uVar6,&local_dc,0x66,1);
  }
  else {
    QString::number(uVar6,&local_dc,0x66,0);
  }
  QJsonValue::QJsonValue(local_50,&local_dc);
  QJsonObject::insert(auStack_a8,auStack_d0,&local_40,local_50);
  QJsonValue::~QJsonValue(local_50);
  if (*local_dc == 0) {
LAB_0018c9a0:
    QArrayData::deallocate(local_dc,2,4);
  }
  else if (*local_dc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_dc;
      bVar1 = (bool)hasExclusiveAccess(local_dc);
    } while (!bVar1);
    *local_dc = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018c9a0;
  }
  if (*local_40 == 0) {
LAB_0018c958:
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
    if (iVar4 + -1 == 0) goto LAB_0018c958;
  }
  piVar2 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar2,0);
  local_a0 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  if ((local_a0 == (int *)0x0) || (local_a0[1] == 0)) {
    software_udf(0,0x18cafc);
    return;
  }
  pcVar5 = *(code **)(*piVar2 + 0x38);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  local_9c = piVar2;
  local_50[0] = piVar3;
  QVariant::QVariant(&local_40,auStack_d0);
  (*pcVar5)(piVar2,local_50,&local_40);
  QVariant::~QVariant(&local_40);
  if (*local_50[0] == 0) {
LAB_0018ca14:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018ca14;
  }
  if ((local_a0 == (int *)0x0) || (local_a0[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_9c;
  }
  iVar4 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar4 == 0) {
LAB_0018c5a8:
    local_60[0] = *(int **)(DAT_0018cc24 + 0x18c5b4);
    if (1 < *local_60[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = *local_60[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_50[0] = (int *)QString::fromAscii_helper(DAT_0018cc28 + 0x18c610,0x10);
    LOG::LOG(&local_98,local_60,local_50);
    local_40 = (int *)QString::fromAscii_helper(DAT_0018cc2c + 0x18c61c,0x18);
    LOG::error(&local_98,&local_40);
    if (*local_40 == 0) {
LAB_0018caa4:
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
      if (iVar4 + -1 == 0) goto LAB_0018caa4;
    }
    if (*local_94 == 0) {
LAB_0018ca40:
      QArrayData::deallocate(local_94,2,4);
      iVar4 = *local_98;
      if (iVar4 != 0) goto LAB_0018c6bc;
LAB_0018ca5c:
      QArrayData::deallocate(local_98,2,4);
      iVar4 = *local_50[0];
      if (iVar4 == 0) goto LAB_0018ca78;
LAB_0018c6fc:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0018ca78;
      }
      iVar4 = *local_60[0];
      if (iVar4 != 0) goto LAB_0018c73c;
LAB_0018ca94:
      QArrayData::deallocate(local_60[0],2,4);
    }
    else {
      if (*local_94 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_94;
          bVar1 = (bool)hasExclusiveAccess(local_94);
        } while (!bVar1);
        *local_94 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0018ca40;
      }
      iVar4 = *local_98;
      if (iVar4 == 0) goto LAB_0018ca5c;
LAB_0018c6bc:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_98;
          bVar1 = (bool)hasExclusiveAccess(local_98);
        } while (!bVar1);
        *local_98 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0018ca5c;
      }
      iVar4 = *local_50[0];
      if (iVar4 != 0) goto LAB_0018c6fc;
LAB_0018ca78:
      QArrayData::deallocate(local_50[0],2,4);
      iVar4 = *local_60[0];
      if (iVar4 == 0) goto LAB_0018ca94;
LAB_0018c73c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_60[0];
          bVar1 = (bool)hasExclusiveAccess(local_60[0]);
        } while (!bVar1);
        *local_60[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0018ca94;
      }
    }
    iVar4 = *(int *)(param_1 + 0x24) + 1;
    *(int *)(param_1 + 0x24) = iVar4;
    if (iVar4 < 4) {
      QTimer::start(*(undefined4 *)(param_1 + 0x2c));
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
      QTimer::stop();
    }
    if (local_a0 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_a0;
        bVar1 = (bool)hasExclusiveAccess(local_a0);
      } while (!bVar1);
      *local_a0 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar4 + -1 == 0) && (local_a0 != (int *)0x0)) {
        operator delete();
      }
    }
    QJsonObject::~QJsonObject(auStack_d0);
    if (*piVar3 == 0) goto LAB_0018c8b4;
    if (*piVar3 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4;
  }
  else {
    local_30 = DAT_0018cc20 + 0x18c40c;
    local_40 = (int *)&DAT_00000002;
    local_3c = (int *)0x0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_d8,&local_40);
    if ((local_a0 == (int *)0x0) || (local_a0[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_9c;
    }
    (**(code **)(*piVar2 + 0x34))(&local_d4);
    QDebug::putString(&local_d8,(int)local_d4 + local_d4[3],local_d4[1]);
    if (*(char *)(local_d8 + 0x14) != '\0') {
      QTextStream::operator<<(local_d8,0x20);
    }
    if ((local_a0 == (int *)0x0) || (local_a0[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)software_udf(0,0x18cb14);
      (*pcVar5)();
    }
    local_50[0] = (int *)local_9c[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_d8,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_d8 + 0x14) != '\0') {
      QTextStream::operator<<(local_d8,0x20);
    }
    if (*local_50[0] == 0) {
LAB_0018cac4:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018cac4;
    }
    if (*local_d4 == 0) {
LAB_0018cab4:
      QArrayData::deallocate(local_d4,2,4);
    }
    else if (*local_d4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_d4;
        bVar1 = (bool)hasExclusiveAccess(local_d4);
      } while (!bVar1);
      *local_d4 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0018cab4;
    }
    QDebug::~QDebug(&local_d8);
    if ((local_a0 == (int *)0x0) || (local_a0[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)software_udf(0,0x18cb08);
      (*pcVar5)();
    }
    if ((char)local_9c[0xd] == '\0') goto LAB_0018c5a8;
    *(undefined4 *)(param_1 + 0x24) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x2c));
    if (local_a0 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_a0;
        bVar1 = (bool)hasExclusiveAccess(local_a0);
      } while (!bVar1);
      *local_a0 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar4 + -1 == 0) && (local_a0 != (int *)0x0)) {
        operator delete();
      }
    }
    QJsonObject::~QJsonObject(auStack_d0);
    if (*piVar3 == 0) goto LAB_0018c8b4;
    if (*piVar3 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4;
  }
  DataMemoryBarrier(0xf);
  if (iVar4 != 0) {
    return;
  }
LAB_0018c8b4:
  QArrayData::deallocate(piVar3,2,4);
  return;
}

// 0x0018ccb0  MiioAppRunner::MiioAppRunner(QObject*)
int * MiioAppRunner::MiioAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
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

  iVar7 = DAT_0018d88c;
  BaseAppRunner::BaseAppRunner();
  iVar7 = iVar7 + 0x18cccc;
  iVar4 = *(int *)(iVar7 + DAT_0018d890);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar4 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0018d894;
  puVar3[3] = iVar2;
  uVar14 = *(undefined4 *)(iVar7 + iVar4);
  puVar3[2] = uVar14;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar10 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar8 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
      iVar2 = param_1[2];
    }
    else {
      iVar2 = param_1[2];
    }
  }
  QTimer::setInterval(iVar2,900000);
  uVar13 = *(undefined4 *)(iVar7 + DAT_0018d898);
  local_b4 = 0;
  uVar5 = *(undefined4 *)(iVar7 + DAT_0018d89c);
  iVar11 = param_1[2];
  local_ac = 0;
  local_b8 = uVar13;
  local_b0 = uVar5;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0018d8a0;
  *puVar3 = 1;
  iVar2 = DAT_0018d8a4;
  uVar9 = *(undefined4 *)(iVar7 + iVar4);
  puVar3[2] = local_b0;
  puVar3[3] = local_ac;
  puVar3[1] = uVar9;
  uVar12 = *(undefined4 *)(iVar7 + iVar2);
  QObject::connectImpl
            (auStack_dc,iVar11,&local_b8,param_1,&local_b0,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_dc);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar14;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[5];
  param_1[4] = iVar4;
  param_1[5] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar8 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
      iVar4 = param_1[4];
    }
    else {
      iVar4 = param_1[4];
    }
  }
  QTimer::setInterval(iVar4,900000);
  local_a4 = 0;
  uVar6 = *(undefined4 *)(iVar7 + DAT_0018d8a8);
  iVar4 = param_1[4];
  local_9c = 0;
  local_a8 = uVar13;
  local_a0 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_a0;
  puVar3[3] = local_9c;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_d8,iVar4,&local_a8,param_1,&local_a0,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_d8);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar14;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0x10];
  param_1[0xf] = iVar4;
  param_1[0x10] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar8 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[0xf];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0xf],5000);
  local_94 = 0;
  local_90 = 0x40;
  iVar4 = param_1[0xf];
  local_8c = 1;
  local_98 = uVar13;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_90;
  puVar3[3] = local_8c;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_d4,iVar4,&local_98,param_1,&local_90,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_d4);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar14;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0xc];
  param_1[0xb] = iVar4;
  param_1[0xc] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar8 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[0xb];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0xb],5000);
  local_84 = 0;
  local_7c = 0;
  iVar4 = param_1[0xb];
  local_88 = uVar13;
  local_80 = uVar5;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_7c;
  puVar3[2] = local_80;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_d0,iVar4,&local_88,param_1,&local_80,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_d0);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar14;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0xe];
  param_1[0xd] = iVar4;
  param_1[0xe] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar8 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[0xd];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0xd],5000);
  local_74 = 0;
  local_6c = 0;
  iVar4 = param_1[0xd];
  local_78 = uVar13;
  local_70 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_6c;
  puVar3[2] = local_70;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_cc,iVar4,&local_78,param_1,&local_70,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_cc);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar14;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[7];
  param_1[6] = iVar4;
  param_1[7] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar8 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[6];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[6],20000);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar7 + DAT_0018d8ac);
  iVar4 = param_1[6];
  local_5c = 0;
  local_68 = uVar13;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_5c;
  puVar3[2] = local_60;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_c8,iVar4,&local_68,param_1,&local_60,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_c8);
  piVar10 = (int *)DatabaseRunner::getInstance();
  iVar4 = *piVar10;
  piVar10 = (int *)piVar10[1];
  if (piVar10 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    piVar8 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = (int *)param_1[0x12];
  param_1[0x11] = iVar4;
  param_1[0x12] = (int)piVar10;
  if (piVar8 != (int *)0x0) {
    piVar10 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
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
      iVar4 = param_1[0x11];
    }
    else {
      iVar4 = param_1[0x11];
    }
  }
  local_58 = *(undefined4 *)(iVar7 + DAT_0018d8b0);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar7 + DAT_0018d8b4);
  local_4c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_0018d8b8;
  *puVar3 = 1;
  iVar11 = DAT_0018d8bc;
  puVar3[1] = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = local_50;
  puVar3[3] = local_4c;
  uVar5 = *(undefined4 *)(iVar7 + iVar11);
  QObject::connectImpl
            (auStack_c4,param_1,&local_58,iVar4,&local_50,puVar3,0,0,uVar5);
  QMetaObject::Connection::~Connection(auStack_c4);
  local_48 = *(undefined4 *)(iVar7 + DAT_0018d8c0);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar7 + DAT_0018d8c4);
  iVar11 = param_1[0x11];
  local_3c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0018d8c8;
  *puVar3 = 1;
  iVar2 = DAT_0018d8cc;
  puVar3[1] = *(undefined4 *)(iVar7 + iVar4);
  puVar3[2] = local_40;
  puVar3[3] = local_3c;
  QObject::connectImpl
            (auStack_c0,iVar11,&local_48,param_1,&local_40,puVar3,0,0,*(undefined4 *)(iVar7 + iVar2)
            );
  QMetaObject::Connection::~Connection(auStack_c0);
  local_38 = *(undefined4 *)(iVar7 + DAT_0018d8d0);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar7 + DAT_0018d8d4);
  iVar2 = param_1[0x11];
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0018d8d8;
  *puVar3 = 1;
  uVar14 = *(undefined4 *)(iVar7 + iVar4);
  puVar3[2] = local_30;
  puVar3[1] = uVar14;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_bc,param_1,&local_38,iVar2,&local_30,puVar3,0,0,uVar5);
  QMetaObject::Connection::~Connection(auStack_bc);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x0018d8e0  MiioAppRunner::getMiioCacheListResult(bool, QList<airHistoryHourlyInfo>, QList<airHistoryDailyInfo>)
void MiioAppRunner::getMiioCacheListResult
               (int param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint **ppuVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint in_fpscr;
  uint uVar18;
  float fVar19;
  float fVar20;
  uint **ppuVar21;
  uint **ppuVar22;
  uint **ppuVar23;
  undefined1 *local_494;
  uint *local_464;
  uint *local_460;
  uint *local_45c;
  uint *local_458;
  uint *local_454;
  uint *local_450;
  uint *local_44c;
  uint *local_448;
  uint *local_444;
  uint *local_440;
  undefined1 auStack_43c [4];
  undefined1 auStack_438 [4];
  undefined1 auStack_434 [4];
  undefined1 auStack_430 [4];
  undefined1 auStack_42c [4];
  undefined1 auStack_428 [4];
  undefined1 auStack_424 [4];
  undefined1 auStack_420 [4];
  undefined1 auStack_41c [4];
  undefined1 auStack_418 [4];
  int local_414;
  int local_410;
  undefined1 auStack_40c [4];
  undefined1 auStack_408 [4];
  undefined1 auStack_404 [4];
  int *local_400;
  int *local_3fc;
  int *local_3f8;
  int *local_3f4;
  int *local_3f0;
  int *local_3ec;
  int *local_3e8;
  int *local_3e4;
  int *local_3e0;
  int *local_3dc;
  undefined1 auStack_3d8 [8];
  undefined1 auStack_3d0 [8];
  undefined1 auStack_3c8 [8];
  undefined1 auStack_3c0 [8];
  undefined1 auStack_3b8 [8];
  undefined1 auStack_3b0 [8];
  undefined1 auStack_3a8 [8];
  undefined1 auStack_3a0 [8];
  undefined1 auStack_398 [8];
  undefined1 auStack_390 [8];
  undefined1 auStack_388 [8];
  int *local_380;
  int *local_37c;
  undefined1 auStack_378 [8];
  undefined1 auStack_370 [8];
  undefined1 auStack_368 [8];
  undefined1 auStack_360 [8];
  undefined4 local_358;
  undefined4 local_354;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [8];
  undefined4 local_308;
  undefined4 local_304;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [8];
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [8];
  undefined4 local_268;
  undefined4 local_264;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [8];
  undefined4 local_218;
  undefined4 local_214;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [8];
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [8];
  undefined4 local_188;
  undefined4 local_184;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [8];
  undefined4 local_148;
  undefined4 local_144;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [8];
  undefined4 local_108;
  undefined4 local_104;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0 [4];
  int *local_b0 [4];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  int *local_80;
  int *local_7c;
  int *local_70 [4];
  undefined4 local_60 [4];
  int *local_50 [4];
  uint *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar16 = DAT_0018e1ec + 0x18d8f8;
  if (*(char *)(param_1 + 0x4c) == '\0') {
    return;
  }
  if (param_2 != 0) {
    if ((*(int *)(*param_3 + 0xc) != *(int *)(*param_3 + 8)) ||
       (*(int *)(*param_4 + 0xc) != *(int *)(*param_4 + 8))) {
      puVar7 = *(uint **)(DAT_0018e1f0 + 0x18d954);
      if (1 < *puVar7 + 1) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(puVar7);
        } while (!bVar1);
        *puVar7 = *puVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      QJsonObject::QJsonObject(auStack_3d8);
      iVar10 = *param_4;
      iVar17 = *(int *)(iVar10 + 8);
      local_464 = *(uint **)(iVar16 + DAT_0018e1f4);
      iVar2 = *(int *)(iVar10 + 0xc) - iVar17;
      local_460 = local_464;
      local_45c = local_464;
      local_458 = local_464;
      local_454 = local_464;
      local_450 = local_464;
      local_44c = local_464;
      local_448 = local_464;
      local_444 = local_464;
      local_440 = local_464;
      if (0 < iVar2) {
        iVar15 = 0;
        do {
          switch(**(undefined4 **)(iVar10 + (iVar15 + iVar17 + 4) * 4)) {
          case 4:
            ppuVar5 = &local_460;
            goto LAB_0018e14c;
          case 5:
            ppuVar5 = &local_45c;
            goto LAB_0018e160;
          case 6:
            break;
          case 7:
            ppuVar5 = &local_454;
            goto LAB_0018e160;
          case 8:
            break;
          case 9:
            break;
          case 10:
            ppuVar5 = &local_464;
            goto LAB_0018e14c;
          case 0xb:
            break;
          case 0xc:
            break;
          case 0xd:
            break;
          case 0xe:
            break;
          case 0xf:
            ppuVar5 = &local_458;
LAB_0018e14c:
LAB_0018e160:
            QList<airHistoryDailyInfo>::append(ppuVar5);
            iVar10 = *param_4;
            iVar17 = *(int *)(iVar10 + 8);
            iVar2 = *(int *)(iVar10 + 0xc) - iVar17;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar2);
      }
      iVar2 = DAT_0018e214 + 0x18e1ac;
      iVar10 = DAT_0018e218 + 0x18e1b8;
      iVar17 = DAT_0018e21c + 0x18e1c4;
      iVar15 = DAT_0018e220 + 0x18e1d0;
      do {
        iVar8 = DAT_0018e224 + 0x18e1dc;
        iVar9 = DAT_0018e228 + 0x18e1e8;
        do {
          if (local_464[3] == local_464[2]) {
            if (local_460[3] == local_460[2]) {
              if (((local_45c[3] == local_45c[2]) && (local_458[3] == local_458[2])) &&
                 (local_454[3] == local_454[2])) {
                iVar10 = *param_3;
                iVar17 = *(int *)(iVar10 + 8);
                iVar2 = *(int *)(iVar10 + 0xc) - iVar17;
                if (iVar2 < 1) goto LAB_0018f76c;
                iVar15 = 0;
                goto LAB_0018f338;
              }
            }
            else {
LAB_0018ed58:
              ppuVar5 = &local_45c;
              ppuVar22 = &local_454;
              ppuVar21 = &local_450;
              ppuVar23 = &local_440;
              QJsonArray::QJsonArray(&local_40);
              local_308 = 0;
              local_304 = 3;
              QString::fromUtf8_helper
                        (&local_3fc,iVar2,0xe,3,ppuVar5,ppuVar21,ppuVar22,ppuVar23);
              QJsonValue::stringDataFromQStringHelper(auStack_310,&local_3fc);
              if (*local_3fc == 0) {
LAB_0018f148:
                QArrayData::deallocate(local_3fc,2,4);
              }
              else if (*local_3fc != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar11 = *local_3fc;
                  bVar1 = (bool)hasExclusiveAccess(local_3fc);
                } while (!bVar1);
                *local_3fc = iVar11 + -1;
                DataMemoryBarrier(0xf);
                if (iVar11 + -1 == 0) goto LAB_0018f148;
              }
              local_494 = auStack_438;
              QJsonArray::append(&local_40,auStack_310);
              QJsonValue::~QJsonValue(auStack_310);
              uVar14 = local_460[local_460[2] + 4];
              local_50[0] = (int *)QString::fromAscii_helper(iVar10,10);
              QDateTime::fromString(local_494,uVar14 + 0xc,local_50);
              uVar3 = QDateTime::toTime_t(local_494);
              QJsonValue::QJsonValue(auStack_300,uVar3);
              QJsonArray::append(&local_40,auStack_300);
              QJsonValue::~QJsonValue(auStack_300);
              QDateTime::~QDateTime(local_494);
              if (*local_50[0] == 0) {
LAB_0018f138:
                QArrayData::deallocate(local_50[0],2,4);
              }
              else if (*local_50[0] != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar11 = *local_50[0];
                  bVar1 = (bool)hasExclusiveAccess(local_50[0]);
                } while (!bVar1);
                *local_50[0] = iVar11 + -1;
                DataMemoryBarrier(0xf);
                if (iVar11 + -1 == 0) goto LAB_0018f138;
              }
              QJsonValue::QJsonValue(SUB84((double)*(float *)(local_460[local_460[2] + 4] + 4),0),
                                  auStack_2f0);
              QJsonArray::append(&local_40,auStack_2f0);
              QJsonValue::~QJsonValue(auStack_2f0);
              QJsonValue::QJsonValue(SUB84((double)*(float *)(local_460[local_460[2] + 4] + 8),0),
                                  auStack_2e0);
              QJsonArray::append(&local_40,auStack_2e0);
              QJsonValue::~QJsonValue(auStack_2e0);
              local_50[0] = (int *)QString::fromAscii_helper(iVar17,10);
              QJsonValue::QJsonValue(auStack_2d0,&local_40);
              QJsonObject::insert
                        (auStack_3c8,auStack_3d8,local_50,auStack_2d0);
              QJsonValue::~QJsonValue(auStack_2d0);
              if (*local_50[0] == 0) {
LAB_0018f114:
                QArrayData::deallocate(local_50[0],2,4);
                uVar14 = *local_460;
              }
              else {
                if (*local_50[0] != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar11 = *local_50[0];
                    bVar1 = (bool)hasExclusiveAccess(local_50[0]);
                  } while (!bVar1);
                  *local_50[0] = iVar11 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar11 + -1 == 0) goto LAB_0018f114;
                }
                uVar14 = *local_460;
              }
              if (1 < uVar14) {
                QList<airHistoryDailyInfo>::detach_helper(&local_460,local_460[1]);
              }
              puVar13 = local_460 + local_460[2] + 4;
              if (1 < *local_460) {
                if (1 < *local_460) {
                  QList<airHistoryDailyInfo>::detach_helper(&local_460,local_460[1]);
                }
                puVar13 = local_460 + local_460[2] + 4;
              }
              uVar14 = *puVar13;
              if (uVar14 != 0) {
                piVar4 = *(int **)(uVar14 + 0xc);
                if (*piVar4 == 0) {
LAB_0018f230:
                  QArrayData::deallocate(piVar4,2,4);
                }
                else if (*piVar4 != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar11 = *piVar4;
                    bVar1 = (bool)hasExclusiveAccess(piVar4);
                  } while (!bVar1);
                  *piVar4 = iVar11 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar11 + -1 == 0) {
                    piVar4 = *(int **)(uVar14 + 0xc);
                    goto LAB_0018f230;
                  }
                }
                operator delete(uVar14);
              }
              QListData::erase(&local_460,puVar13);
              QJsonArray::~QJsonArray(&local_40);
            }
          }
          else {
            ppuVar5 = &local_45c;
            ppuVar22 = &local_454;
            ppuVar21 = &local_450;
            ppuVar23 = &local_440;
            QJsonArray::QJsonArray(&local_40);
            local_358 = 0;
            local_354 = 3;
            QString::fromUtf8_helper
                      (&local_400,iVar15,0xe,3,ppuVar5,ppuVar21,ppuVar22,ppuVar23);
            QJsonValue::stringDataFromQStringHelper(auStack_360,&local_400);
            if (*local_400 == 0) {
LAB_0018f178:
              QArrayData::deallocate(local_400,2,4);
            }
            else if (*local_400 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar11 = *local_400;
                bVar1 = (bool)hasExclusiveAccess(local_400);
              } while (!bVar1);
              *local_400 = iVar11 + -1;
              DataMemoryBarrier(0xf);
              if (iVar11 + -1 == 0) goto LAB_0018f178;
            }
            QJsonArray::append(&local_40,auStack_360);
            QJsonValue::~QJsonValue(auStack_360);
            uVar14 = local_464[local_464[2] + 4];
            local_50[0] = (int *)QString::fromAscii_helper(iVar8,10);
            QDateTime::fromString(auStack_43c,uVar14 + 0xc,local_50);
            uVar3 = QDateTime::toTime_t(auStack_43c);
            QJsonValue::QJsonValue(auStack_350,uVar3);
            QJsonArray::append(&local_40,auStack_350);
            QJsonValue::~QJsonValue(auStack_350);
            QDateTime::~QDateTime(auStack_43c);
            if (*local_50[0] == 0) {
LAB_0018f1b0:
              QArrayData::deallocate(local_50[0],2,4);
            }
            else if (*local_50[0] != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar11 = *local_50[0];
                bVar1 = (bool)hasExclusiveAccess(local_50[0]);
              } while (!bVar1);
              *local_50[0] = iVar11 + -1;
              DataMemoryBarrier(0xf);
              if (iVar11 + -1 == 0) goto LAB_0018f1b0;
            }
            QJsonValue::QJsonValue(SUB84((double)*(float *)(local_464[local_464[2] + 4] + 4),0),
                                auStack_340);
            QJsonArray::append(&local_40,auStack_340);
            QJsonValue::~QJsonValue(auStack_340);
            QJsonValue::QJsonValue(SUB84((double)*(float *)(local_464[local_464[2] + 4] + 8),0),
                                auStack_330);
            QJsonArray::append(&local_40,auStack_330);
            QJsonValue::~QJsonValue(auStack_330);
            local_50[0] = (int *)QString::fromAscii_helper(iVar9,10);
            QJsonValue::QJsonValue(auStack_320,&local_40);
            QJsonObject::insert
                      (auStack_3d0,auStack_3d8,local_50,auStack_320);
            QJsonValue::~QJsonValue(auStack_320);
            if (*local_50[0] == 0) {
LAB_0018f188:
              QArrayData::deallocate(local_50[0],2,4);
              uVar14 = *local_464;
            }
            else {
              if (*local_50[0] != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar11 = *local_50[0];
                  bVar1 = (bool)hasExclusiveAccess(local_50[0]);
                } while (!bVar1);
                *local_50[0] = iVar11 + -1;
                DataMemoryBarrier(0xf);
                if (iVar11 + -1 == 0) goto LAB_0018f188;
              }
              uVar14 = *local_464;
            }
            if (1 < uVar14) {
              QList<airHistoryDailyInfo>::detach_helper(&local_464,local_464[1]);
            }
            puVar13 = local_464 + local_464[2] + 4;
            if (1 < *local_464) {
              if (1 < *local_464) {
                QList<airHistoryDailyInfo>::detach_helper(&local_464,local_464[1]);
              }
              puVar13 = local_464 + local_464[2] + 4;
            }
            uVar14 = *puVar13;
            if (uVar14 != 0) {
              piVar4 = *(int **)(uVar14 + 0xc);
              if (*piVar4 == 0) {
LAB_0018f240:
                QArrayData::deallocate(piVar4,2,4);
              }
              else if (*piVar4 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar11 = *piVar4;
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = iVar11 + -1;
                DataMemoryBarrier(0xf);
                if (iVar11 + -1 == 0) {
                  piVar4 = *(int **)(uVar14 + 0xc);
                  goto LAB_0018f240;
                }
              }
              operator delete(uVar14);
            }
            QListData::erase(&local_464,puVar13);
            QJsonArray::~QJsonArray(&local_40);
            if (local_460[3] != local_460[2]) goto LAB_0018ed58;
          }
          if (local_45c[3] != local_45c[2]) {
            ppuVar5 = &local_454;
            ppuVar22 = &local_450;
            ppuVar21 = &local_440;
            QJsonArray::QJsonArray(&local_40);
            local_2b8 = 0;
            local_2b4 = 3;
            QString::fromUtf8_helper
                      (&local_3f8,DAT_0018e22c + 0x18e63c,0xe,&local_45c,&local_45c,ppuVar22,ppuVar5
                       ,ppuVar21);
            QJsonValue::stringDataFromQStringHelper(auStack_2c0,&local_3f8);
            if (*local_3f8 == 0) {
LAB_0018f220:
              QArrayData::deallocate(local_3f8,2,4);
            }
            else if (*local_3f8 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar11 = *local_3f8;
                bVar1 = (bool)hasExclusiveAccess(local_3f8);
              } while (!bVar1);
              *local_3f8 = iVar11 + -1;
              DataMemoryBarrier(0xf);
              if (iVar11 + -1 == 0) goto LAB_0018f220;
            }
            QJsonArray::append(&local_40,auStack_2c0);
            QJsonValue::~QJsonValue(auStack_2c0);
            uVar14 = local_45c[local_45c[2] + 4];
            local_50[0] = (int *)QString::fromAscii_helper
                                           (DAT_0018e230 + 0x18e6e4,10,local_45c,local_45c[2] + 4,
                                            &local_45c);
            QDateTime::fromString(auStack_434,uVar14 + 0xc,local_50);
            uVar3 = QDateTime::toTime_t(auStack_434);
            QJsonValue::QJsonValue(auStack_2b0,uVar3);
            QJsonArray::append(&local_40,auStack_2b0);
            QJsonValue::~QJsonValue(auStack_2b0);
            QDateTime::~QDateTime(auStack_434);
            if (*local_50[0] == 0) {
LAB_0018f210:
              QArrayData::deallocate(local_50[0],2,4);
            }
            else if (*local_50[0] != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar11 = *local_50[0];
                bVar1 = (bool)hasExclusiveAccess(local_50[0]);
              } while (!bVar1);
              *local_50[0] = iVar11 + -1;
              DataMemoryBarrier(0xf);
              if (iVar11 + -1 == 0) goto LAB_0018f210;
            }
            QJsonValue::QJsonValue(SUB84((double)*(float *)(local_45c[local_45c[2] + 4] + 4),0),
                                auStack_2a0);
            QJsonArray::append(&local_40,auStack_2a0);
            QJsonValue::~QJsonValue(auStack_2a0);
            QJsonValue::QJsonValue(SUB84((double)*(float *)(local_45c[local_45c[2] + 4] + 8),0),
                                auStack_290);
            QJsonArray::append(&local_40,auStack_290);
            QJsonValue::~QJsonValue(auStack_290);
            ppuVar5 = &local_45c;
            local_50[0] = (int *)QString::fromAscii_helper(DAT_0018e234 + 0x18e824,10);
            QJsonValue::QJsonValue(auStack_280,&local_40);
            QJsonObject::insert
                      (auStack_3c0,auStack_3d8,local_50,auStack_280,ppuVar5);
            QJsonValue::~QJsonValue(auStack_280);
            if (*local_50[0] == 0) {
LAB_0018f1e4:
              QArrayData::deallocate(local_50[0],2,4);
              if (1 < *local_45c) goto LAB_0018e8a4;
LAB_0018f200:
              ppuVar5 = &local_45c;
            }
            else {
              if (*local_50[0] != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar11 = *local_50[0];
                  bVar1 = (bool)hasExclusiveAccess(local_50[0]);
                } while (!bVar1);
                *local_50[0] = iVar11 + -1;
                DataMemoryBarrier(0xf);
                if (iVar11 + -1 == 0) goto LAB_0018f1e4;
              }
              if (*local_45c < 2) goto LAB_0018f200;
LAB_0018e8a4:
              ppuVar5 = &local_45c;
              QList<airHistoryDailyInfo>::detach_helper(ppuVar5,local_45c[1]);
            }
            puVar13 = local_45c + local_45c[2] + 4;
            if (1 < *local_45c) {
              if (1 < *local_45c) {
                QList<airHistoryDailyInfo>::detach_helper(ppuVar5,local_45c[1]);
              }
              puVar13 = local_45c + local_45c[2] + 4;
            }
            uVar14 = *puVar13;
            if (uVar14 != 0) {
              piVar4 = *(int **)(uVar14 + 0xc);
              if (*piVar4 == 0) {
LAB_0018f250:
                QArrayData::deallocate(piVar4,2,4);
              }
              else if (*piVar4 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar11 = *piVar4;
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = iVar11 + -1;
                DataMemoryBarrier(0xf);
                if (iVar11 + -1 == 0) {
                  piVar4 = *(int **)(uVar14 + 0xc);
                  goto LAB_0018f250;
                }
              }
              operator delete(uVar14);
            }
            QListData::erase(ppuVar5,puVar13);
            QJsonArray::~QJsonArray(&local_40);
          }
          if (local_458[3] != local_458[2]) {
            ppuVar5 = &local_45c;
            ppuVar22 = &local_454;
            ppuVar21 = &local_450;
            ppuVar23 = &local_440;
            QJsonArray::QJsonArray(&local_40);
            local_268 = 0;
            local_264 = 3;
            QString::fromUtf8_helper
                      (&local_3f4,DAT_0018e238 + 0x18e9dc,0xe,3,ppuVar5,ppuVar21,ppuVar22,ppuVar23);
            QJsonValue::stringDataFromQStringHelper(auStack_270,&local_3f4);
            if (*local_3f4 == 0) {
LAB_0018f168:
              QArrayData::deallocate(local_3f4,2,4);
            }
            else if (*local_3f4 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar11 = *local_3f4;
                bVar1 = (bool)hasExclusiveAccess(local_3f4);
              } while (!bVar1);
              *local_3f4 = iVar11 + -1;
              DataMemoryBarrier(0xf);
              if (iVar11 + -1 == 0) goto LAB_0018f168;
            }
            QJsonArray::append(&local_40,auStack_270);
            QJsonValue::~QJsonValue(auStack_270);
            uVar14 = local_458[local_458[2] + 4];
            local_50[0] = (int *)QString::fromAscii_helper(DAT_0018e23c + 0x18ea70,10);
            QDateTime::fromString(auStack_430,uVar14 + 0xc,local_50);
            uVar3 = QDateTime::toTime_t(auStack_430);
            QJsonValue::QJsonValue(auStack_260,uVar3);
            QJsonArray::append(&local_40,auStack_260);
            QJsonValue::~QJsonValue(auStack_260);
            QDateTime::~QDateTime(auStack_430);
            if (*local_50[0] == 0) {
LAB_0018f158:
              QArrayData::deallocate(local_50[0],2,4);
            }
            else if (*local_50[0] != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar11 = *local_50[0];
                bVar1 = (bool)hasExclusiveAccess(local_50[0]);
              } while (!bVar1);
              *local_50[0] = iVar11 + -1;
              DataMemoryBarrier(0xf);
              if (iVar11 + -1 == 0) goto LAB_0018f158;
            }
            fVar20 = *(float *)(local_458[local_458[2] + 4] + 4);
            uVar14 = in_fpscr & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f;
            uVar18 = uVar14 | (uint)NAN(fVar20) << 0x1c;
            if ((byte)(uVar14 >> 0x1f) == ((byte)(uVar18 >> 0x1c) & 1)) {
              iVar11 = (int)(fVar20 + 0.5);
            }
            else {
              fVar19 = (float)VectorSignedToFloat((int)(fVar20 - 1.0),(byte)(uVar18 >> 0x16) & 3);
              iVar11 = (int)(fVar20 - 1.0) + (int)((fVar20 - fVar19) + 0.5);
            }
            QJsonValue::QJsonValue(auStack_250,iVar11);
            QJsonArray::append(&local_40,auStack_250);
            QJsonValue::~QJsonValue(auStack_250);
            fVar20 = *(float *)(local_458[local_458[2] + 4] + 8);
            uVar14 = uVar18 & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f;
            in_fpscr = uVar14 | (uint)NAN(fVar20) << 0x1c;
            if ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
              iVar11 = (int)(fVar20 + 0.5);
            }
            else {
              fVar19 = (float)VectorSignedToFloat((int)(fVar20 - 1.0),(byte)(in_fpscr >> 0x16) & 3);
              iVar11 = (int)(fVar20 - 1.0) + (int)((fVar20 - fVar19) + 0.5);
            }
            QJsonValue::QJsonValue(auStack_240,iVar11);
            QJsonArray::append(&local_40,auStack_240);
            QJsonValue::~QJsonValue(auStack_240);
            local_50[0] = (int *)QString::fromAscii_helper(DAT_0018e240 + 0x18ebcc,10);
            QJsonValue::QJsonValue(auStack_230,&local_40);
            QJsonObject::insert
                      (auStack_3b8,auStack_3d8,local_50,auStack_230);
            QJsonValue::~QJsonValue(auStack_230);
            if (*local_50[0] == 0) {
LAB_0018f1c0:
              QArrayData::deallocate(local_50[0],2,4);
              uVar14 = *local_458;
            }
            else {
              if (*local_50[0] != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar11 = *local_50[0];
                  bVar1 = (bool)hasExclusiveAccess(local_50[0]);
                } while (!bVar1);
                *local_50[0] = iVar11 + -1;
                DataMemoryBarrier(0xf);
                if (iVar11 + -1 == 0) goto LAB_0018f1c0;
              }
              uVar14 = *local_458;
            }
            if (1 < uVar14) {
              QList<airHistoryDailyInfo>::detach_helper(&local_458,local_458[1]);
            }
            puVar13 = local_458 + local_458[2] + 4;
            if (1 < *local_458) {
              if (1 < *local_458) {
                QList<airHistoryDailyInfo>::detach_helper(&local_458,local_458[1]);
              }
              puVar13 = local_458 + local_458[2] + 4;
            }
            uVar14 = *puVar13;
            if (uVar14 != 0) {
              piVar4 = *(int **)(uVar14 + 0xc);
              if (*piVar4 == 0) {
LAB_0018f260:
                QArrayData::deallocate(piVar4,2,4);
              }
              else if (*piVar4 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar11 = *piVar4;
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = iVar11 + -1;
                DataMemoryBarrier(0xf);
                if (iVar11 + -1 == 0) {
                  piVar4 = *(int **)(uVar14 + 0xc);
                  goto LAB_0018f260;
                }
              }
              operator delete(uVar14);
            }
            QListData::erase(&local_458,puVar13);
            QJsonArray::~QJsonArray(&local_40);
          }
        } while (local_454[3] == local_454[2]);
        ppuVar5 = &local_45c;
        ppuVar22 = &local_450;
        ppuVar21 = &local_440;
        QJsonArray::QJsonArray(&local_40);
        local_218 = 0;
        local_214 = 3;
        QString::fromUtf8_helper
                  (&local_3f0,DAT_0018f7b8 + 0x18f3e8,0xe,&local_454,ppuVar5,ppuVar22,&local_454,
                   ppuVar21);
        QJsonValue::stringDataFromQStringHelper(auStack_220,&local_3f0);
        if (*local_3f0 == 0) {
LAB_0018f6ac:
          QArrayData::deallocate(local_3f0,2,4);
        }
        else if (*local_3f0 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_3f0;
            bVar1 = (bool)hasExclusiveAccess(local_3f0);
          } while (!bVar1);
          *local_3f0 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_0018f6ac;
        }
        QJsonArray::append(&local_40,auStack_220);
        QJsonValue::~QJsonValue(auStack_220);
        uVar14 = local_454[local_454[2] + 4];
        local_50[0] = (int *)QString::fromAscii_helper(DAT_0018f7bc + 0x18f490,10);
        QDateTime::fromString(auStack_42c,uVar14 + 0xc,local_50);
        uVar3 = QDateTime::toTime_t(auStack_42c);
        QJsonValue::QJsonValue(auStack_210,uVar3);
        QJsonArray::append(&local_40,auStack_210);
        QJsonValue::~QJsonValue(auStack_210);
        QDateTime::~QDateTime(auStack_42c);
        QString::~QString(local_50);
        QJsonValue::QJsonValue(SUB84((double)*(float *)(local_454[local_454[2] + 4] + 4),0),auStack_200
                           );
        QJsonArray::append(&local_40,auStack_200);
        QJsonValue::~QJsonValue(auStack_200);
        QJsonValue::QJsonValue(SUB84((double)*(float *)(local_454[local_454[2] + 4] + 8),0),auStack_1f0
                           );
        QJsonArray::append(&local_40,auStack_1f0);
        QJsonValue::~QJsonValue(auStack_1f0);
        ppuVar21 = &local_454;
        local_50[0] = (int *)QString::fromAscii_helper(DAT_0018f7c0 + 0x18f598,9);
        QJsonValue::QJsonValue(auStack_1e0,&local_40);
        QJsonObject::insert
                  (auStack_3b0,auStack_3d8,local_50,auStack_1e0,ppuVar5,ppuVar22,ppuVar21);
        QJsonValue::~QJsonValue(auStack_1e0);
        QString::~QString(local_50);
        if (*local_454 < 2) {
          ppuVar5 = &local_454;
        }
        else {
          ppuVar5 = &local_454;
          QList<airHistoryDailyInfo>::detach_helper(ppuVar5,local_454[1]);
        }
        puVar13 = local_454 + local_454[2] + 4;
        if (1 < *local_454) {
          if (1 < *local_454) {
            QList<airHistoryDailyInfo>::detach_helper(ppuVar5,local_454[1]);
          }
          puVar13 = local_454 + local_454[2] + 4;
        }
        uVar14 = *puVar13;
        if (uVar14 != 0) {
          piVar4 = *(int **)(uVar14 + 0xc);
          if (*piVar4 == 0) {
LAB_0018f6fc:
            QArrayData::deallocate(piVar4,2,4);
          }
          else if (*piVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) {
              piVar4 = *(int **)(uVar14 + 0xc);
              goto LAB_0018f6fc;
            }
          }
          operator delete(uVar14);
        }
        QListData::erase(ppuVar5,puVar13);
        QJsonArray::~QJsonArray(&local_40);
      } while( true );
    }
    local_70[0] = *(int **)(DAT_0018e1f8 + 0x18da50);
    if (1 < *local_70[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = *local_70[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_60[0] = QString::fromAscii_helper(DAT_0018e1fc + 0x18dac8,0x16);
    LOG::LOG(&local_40,local_70,local_60);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_0018e200 + 0x18dad0,0x15);
    LOG::debug(&local_40,local_50);
    if (*local_50[0] == 0) {
LAB_00190ab0:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_00190ab0;
    }
    if (*local_3c == 0) {
LAB_00190aa0:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar16 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar16 + -1;
      DataMemoryBarrier(0xf);
      if (iVar16 + -1 == 0) goto LAB_00190aa0;
    }
    if (*local_40 != 0) {
      if (*local_40 == 0xffffffff) goto LAB_0018dba4;
      DataMemoryBarrier(0xf);
      do {
        uVar14 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = uVar14 - 1;
      DataMemoryBarrier(0xf);
      if (uVar14 - 1 != 0) goto LAB_0018dba4;
    }
    QArrayData::deallocate(local_40,2,4);
LAB_0018dba4:
    QString::~QString(local_60);
    QString::~QString(local_70);
    *(undefined4 *)(param_1 + 0x28) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x34));
    return;
  }
LAB_0018dfd0:
  local_70[0] = *(int **)(DAT_0018e208 + 0x18dfdc);
  if (1 < *local_70[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = *local_70[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_60[0] = QString::fromAscii_helper(DAT_0018e20c + 0x18e050,0x16);
  LOG::LOG(&local_40,local_70,local_60);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_0018e210 + 0x18e058,0x18);
  LOG::error(&local_40,local_50);
  QString::~QString(local_50);
  QString::~QString(&local_3c);
  if (*local_40 == 0) {
LAB_0018f6cc:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar14 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = uVar14 - 1;
    DataMemoryBarrier(0xf);
    if (uVar14 - 1 == 0) goto LAB_0018f6cc;
  }
  QString::~QString(local_60);
  if (*local_70[0] != 0) {
    if (*local_70[0] == -1) goto LAB_0018e108;
    DataMemoryBarrier(0xf);
    do {
      iVar16 = *local_70[0];
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = iVar16 + -1;
    DataMemoryBarrier(0xf);
    if (iVar16 + -1 != 0) goto LAB_0018e108;
  }
  QArrayData::deallocate(local_70[0],2,4);
LAB_0018e108:
  iVar16 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar16;
  if (iVar16 < 4) {
    QTimer::start(*(undefined4 *)(param_1 + 0x34));
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  QTimer::stop();
  return;
LAB_0018f338:
  do {
    switch(**(undefined4 **)(iVar10 + (iVar15 + iVar17 + 4) * 4)) {
    case 4:
      QList<airHistoryHourlyInfo>::append(&local_44c);
      goto LAB_0018f74c;
    case 5:
      ppuVar5 = &local_448;
      goto LAB_00190548;
    case 6:
      break;
    case 7:
      QList<airHistoryHourlyInfo>::append(&local_440);
      goto LAB_0018f74c;
    case 8:
      break;
    case 9:
      break;
    case 10:
      ppuVar5 = &local_450;
LAB_00190548:
      QList<airHistoryHourlyInfo>::append(ppuVar5);
      goto LAB_0018f74c;
    case 0xb:
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      QList<airHistoryHourlyInfo>::append(&local_444);
LAB_0018f74c:
      iVar10 = *param_3;
      iVar17 = *(int *)(iVar10 + 8);
      iVar2 = *(int *)(iVar10 + 0xc) - iVar17;
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 < iVar2);
LAB_0018f76c:
  iVar2 = DAT_0018f7c4 + 0x18f778;
  iVar10 = DAT_0018f7c8 + 0x18f784;
  iVar17 = DAT_0018f7cc + 0x18f790;
  iVar15 = DAT_0018f7d0 + 0x18f79c;
  do {
    iVar8 = DAT_0018f7d4 + 0x18f7a8;
    iVar9 = DAT_0018f7d8 + 0x18f7b4;
    do {
      if (local_450[3] == local_450[2]) {
        if (local_44c[3] != local_44c[2]) goto LAB_00190210;
        if (((local_448[3] != local_448[2]) || (local_444[3] != local_444[2])) ||
           (local_440[3] != local_440[2])) goto LAB_0018fb4c;
        piVar4 = (int *)operator new(0x78);
        MiioHandler::MiioHandler(piVar4,0);
        ppuVar5 = &local_45c;
        ppuVar22 = &local_454;
        ppuVar21 = &local_450;
        ppuVar23 = &local_440;
        local_380 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar4);
        local_37c = piVar4;
        if ((local_380 == (int *)0x0) || (local_380[1] == 0)) goto LAB_00190e1c;
        pcVar12 = *(code **)(*piVar4 + 0x38);
        uVar14 = *puVar7 + 1;
        if (1 < uVar14) {
          DataMemoryBarrier(0xf);
          do {
            uVar14 = *puVar7 + 1;
            bVar1 = (bool)hasExclusiveAccess(puVar7);
          } while (!bVar1);
          *puVar7 = uVar14;
          DataMemoryBarrier(0xf);
        }
        local_40 = puVar7;
        QVariant::QVariant
                  (auStack_90,auStack_3d8,puVar7,uVar14,ppuVar5,ppuVar21,ppuVar22,ppuVar23);
        (*pcVar12)(piVar4,&local_40,auStack_90);
        QVariant::~QVariant(auStack_90);
        if (*local_40 == 0) {
LAB_00190a70:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar14 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = uVar14 - 1;
          DataMemoryBarrier(0xf);
          if (uVar14 - 1 == 0) goto LAB_00190a70;
        }
        if ((local_380 == (int *)0x0) || (local_380[1] == 0)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = local_37c;
        }
        iVar2 = HandlerBaseClass::waitForFinished(piVar4,10000);
        if (iVar2 != 0) {
          local_30 = DAT_0018e204 + 0x18ddb0;
          local_40 = (uint *)&DAT_00000002;
          local_3c = (int *)0x0;
          local_38 = 0;
          local_34 = 0;
          QMessageLogger::debug(&local_414,&local_40);
          if ((local_380 == (int *)0x0) || (local_380[1] == 0)) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = local_37c;
          }
          (**(code **)(*piVar4 + 0x34))(&local_410);
          QDebug::putString
                    (&local_414,local_410 + *(int *)(local_410 + 0xc),*(undefined4 *)(local_410 + 4)
                    );
          if (*(char *)(local_414 + 0x14) != '\0') {
            QTextStream::operator<<(local_414,0x20);
          }
          if ((local_380 == (int *)0x0) || (local_380[1] == 0)) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)software_udf(0,0x190e30);
            (*pcVar12)();
          }
          local_50[0] = (int *)local_37c[0x1a];
          if (1 < *local_50[0] + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar1);
            *local_50[0] = *local_50[0] + 1;
            DataMemoryBarrier(0xf);
          }
          QDebug::putString
                    (&local_414,(int)local_50[0] + local_50[0][3],local_50[0][1]);
          if (*(char *)(local_414 + 0x14) != '\0') {
            QTextStream::operator<<(local_414,0x20);
          }
          QString::~QString(local_50);
          QString::~QString(&local_410);
          QDebug::~QDebug(&local_414);
          if (local_380 == (int *)0x0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)software_udf(0,0x1911e0);
            (*pcVar12)();
          }
          if (local_380[1] == 0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)software_udf(0,0x190a6c);
            (*pcVar12)();
          }
          if ((char)local_37c[0xd] != '\0') {
            QList<airHistoryHourlyInfo>::QList(auStack_40c,param_3);
            QList<airHistoryDailyInfo>::QList(auStack_408,param_4);
            MiioAppRunner::removeMiioCacheList
                      (param_1,auStack_40c,auStack_408);
            QList<airHistoryDailyInfo>::~QList(auStack_408);
            QList<airHistoryHourlyInfo>::~QList(auStack_40c);
            QJsonObject::keys(local_c0,auStack_3d8);
            local_40 = (uint *)QString::fromAscii_helper(DAT_0019185c + 0x190b54,8);
            iVar2 = QtPrivate::QStringList_contains
                              (local_c0,&local_40,1);
            QString::~QString(&local_40);
            if (iVar2 != 0) {
              local_40 = (uint *)QString::fromAscii_helper(DAT_00191860 + 0x190b8c,8);
              QList<QString>::removeAll(local_c0,&local_40);
              if (*local_40 == 0) {
LAB_001911f4:
                QArrayData::deallocate(local_40,2,4);
              }
              else if (*local_40 != 0xffffffff) {
                DataMemoryBarrier(0xf);
                do {
                  uVar14 = *local_40;
                  bVar1 = (bool)hasExclusiveAccess(local_40);
                } while (!bVar1);
                *local_40 = uVar14 - 1;
                DataMemoryBarrier(0xf);
                if (uVar14 - 1 == 0) goto LAB_001911f4;
              }
              local_40 = (uint *)QString::fromAscii_helper(DAT_00191864 + 0x190bec,9);
              QList<QString>::append(local_c0,&local_40);
              if (*local_40 == 0) {
LAB_001911e4:
                QArrayData::deallocate(local_40,2,4);
              }
              else if (*local_40 != 0xffffffff) {
                DataMemoryBarrier(0xf);
                do {
                  uVar14 = *local_40;
                  bVar1 = (bool)hasExclusiveAccess(local_40);
                } while (!bVar1);
                *local_40 = uVar14 - 1;
                DataMemoryBarrier(0xf);
                if (uVar14 - 1 == 0) goto LAB_001911e4;
              }
            }
            QJsonArray::QJsonArray(auStack_a0);
            iVar2 = *(int *)(local_c0[0] + 8);
            if (0 < *(int *)(local_c0[0] + 0xc) - iVar2) {
              iVar10 = 0;
              do {
                QJsonValue::QJsonValue(&local_80,local_c0[0] + (iVar10 + iVar2 + 4) * 4);
                QJsonArray::append(auStack_a0,&local_80);
                iVar10 = iVar10 + 1;
                QJsonValue::~QJsonValue(&local_80);
                iVar2 = *(int *)(local_c0[0] + 8);
              } while (iVar10 < *(int *)(local_c0[0] + 0xc) - iVar2);
            }
            iVar2 = QJsonArray::isEmpty(auStack_a0);
            if (iVar2 != 0) goto LAB_00190cc4;
            local_b0[0] = *(int **)(DAT_00191870 + 0x190ea8);
            if (1 < *local_b0[0] + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_b0[0]);
              } while (!bVar1);
              *local_b0[0] = *local_b0[0] + 1;
              DataMemoryBarrier(0xf);
            }
            QJsonObject::QJsonObject(auStack_90);
            local_40 = (uint *)QString::fromAscii_helper(DAT_00191874 + 0x190edc,7);
            QJsonValue::QJsonValue(local_70,auStack_a0);
            QJsonObject::insert
                      (auStack_378,auStack_90,&local_40,local_70);
            QJsonValue::~QJsonValue(local_70);
            if (*local_40 == 0) {
LAB_0019122c:
              QArrayData::deallocate(local_40,2,4);
            }
            else if (*local_40 != 0xffffffff) {
              DataMemoryBarrier(0xf);
              do {
                uVar14 = *local_40;
                bVar1 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar1);
              *local_40 = uVar14 - 1;
              DataMemoryBarrier(0xf);
              if (uVar14 - 1 == 0) goto LAB_0019122c;
            }
            local_40 = (uint *)QString::fromAscii_helper(DAT_00191878 + 0x190f60,9);
            QDateTime::currentDateTime(auStack_404);
            uVar3 = QDateTime::toTime_t(auStack_404);
            QJsonValue::QJsonValue(local_60,uVar3);
            QJsonObject::insert
                      (auStack_370,auStack_90,&local_40,local_60);
            QJsonValue::~QJsonValue(local_60);
            QDateTime::~QDateTime(auStack_404);
            if (*local_40 == 0) {
LAB_0019121c:
              QArrayData::deallocate(local_40,2,4);
            }
            else if (*local_40 != 0xffffffff) {
              DataMemoryBarrier(0xf);
              do {
                uVar14 = *local_40;
                bVar1 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar1);
              *local_40 = uVar14 - 1;
              DataMemoryBarrier(0xf);
              if (uVar14 - 1 == 0) goto LAB_0019121c;
            }
            local_40 = (uint *)QString::fromAscii_helper(DAT_0019187c + 0x191000,6);
            QJsonValue::QJsonValue(local_50,auStack_90);
            QJsonObject::insert
                      (auStack_368,auStack_90,&local_40,local_50);
            QJsonValue::~QJsonValue(local_50);
            if (*local_40 == 0) {
LAB_0019120c:
              QArrayData::deallocate(local_40,2,4);
            }
            else if (*local_40 != 0xffffffff) {
              DataMemoryBarrier(0xf);
              do {
                uVar14 = *local_40;
                bVar1 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar1);
              *local_40 = uVar14 - 1;
              DataMemoryBarrier(0xf);
              if (uVar14 - 1 == 0) goto LAB_0019120c;
            }
            piVar4 = (int *)operator new(0x78);
            MiioHandler::MiioHandler(piVar4,0);
            local_80 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef
                                        (piVar4);
            local_7c = piVar4;
            if ((local_80 != (int *)0x0) && (local_80[1] != 0)) {
              pcVar12 = *(code **)(*piVar4 + 0x38);
              local_50[0] = local_b0[0];
              if (1 < *local_b0[0] + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar1 = (bool)hasExclusiveAccess(local_b0[0]);
                } while (!bVar1);
                *local_b0[0] = *local_b0[0] + 1;
                DataMemoryBarrier(0xf);
              }
              QVariant::QVariant(&local_40,auStack_90);
              (*pcVar12)(piVar4,local_50,&local_40);
              QVariant::~QVariant(&local_40);
              if (*local_50[0] == 0) {
LAB_0019123c:
                QArrayData::deallocate(local_50[0],2,4);
              }
              else if (*local_50[0] != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar2 = *local_50[0];
                  bVar1 = (bool)hasExclusiveAccess(local_50[0]);
                } while (!bVar1);
                *local_50[0] = iVar2 + -1;
                DataMemoryBarrier(0xf);
                if (iVar2 + -1 == 0) goto LAB_0019123c;
              }
              if (local_80 != (int *)0x0) {
                DataMemoryBarrier(0xf);
                do {
                  iVar2 = *local_80;
                  bVar1 = (bool)hasExclusiveAccess(local_80);
                } while (!bVar1);
                *local_80 = iVar2 + -1;
                DataMemoryBarrier(0xf);
                if ((iVar2 + -1 == 0) && (local_80 != (int *)0x0)) {
                  operator delete();
                }
              }
              QJsonObject::~QJsonObject(auStack_90);
              if (*local_b0[0] != 0) {
                if (*local_b0[0] == -1) goto LAB_00190cc4;
                DataMemoryBarrier(0xf);
                do {
                  iVar2 = *local_b0[0];
                  bVar1 = (bool)hasExclusiveAccess(local_b0[0]);
                } while (!bVar1);
                *local_b0[0] = iVar2 + -1;
                DataMemoryBarrier(0xf);
                if (iVar2 + -1 != 0) goto LAB_00190cc4;
              }
              QArrayData::deallocate(local_b0[0],2,4);
LAB_00190cc4:
              if ((*(int *)(*param_4 + 0xc) - *(int *)(*param_4 + 8) == 5) ||
                 (*(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8) == 5)) {
                puVar6 = (undefined4 *)operator new(0x10);
                iVar2 = DAT_00191868;
                *puVar6 = 1;
                iVar10 = DAT_0019186c;
                puVar6[1] = *(undefined4 *)(iVar16 + iVar2);
                uVar3 = *(undefined4 *)(iVar16 + iVar10);
                puVar6[3] = 0;
                puVar6[2] = uVar3;
                QTimer::singleShotImpl
                          (10000,1,param_1,puVar6);
              }
              *(undefined4 *)(param_1 + 0x28) = 0;
              QTimer::stop(*(undefined4 *)(param_1 + 0x34));
              QJsonArray::~QJsonArray(auStack_a0);
              QList<QString>::~QList(local_c0);
              if (local_380 != (int *)0x0) {
                DataMemoryBarrier(0xf);
                do {
                  iVar16 = *local_380;
                  bVar1 = (bool)hasExclusiveAccess(local_380);
                } while (!bVar1);
                *local_380 = iVar16 + -1;
                DataMemoryBarrier(0xf);
                if ((iVar16 + -1 == 0) && (local_380 != (int *)0x0)) {
                  operator delete();
                }
              }
              QList<airHistoryHourlyInfo>::~QList(&local_440);
              QList<airHistoryHourlyInfo>::~QList(&local_444);
              QList<airHistoryHourlyInfo>::~QList(&local_448);
              QList<airHistoryHourlyInfo>::~QList(&local_44c);
              QList<airHistoryHourlyInfo>::~QList(&local_450);
              QList<airHistoryDailyInfo>::~QList(&local_454);
              QList<airHistoryDailyInfo>::~QList(&local_458);
              QList<airHistoryDailyInfo>::~QList(&local_45c);
              QList<airHistoryDailyInfo>::~QList(&local_460);
              QList<airHistoryDailyInfo>::~QList(&local_464);
              QJsonObject::~QJsonObject(auStack_3d8);
              if (*puVar7 != 0) {
                if (*puVar7 == 0xffffffff) {
                  return;
                }
                DataMemoryBarrier(0xf);
                do {
                  uVar14 = *puVar7;
                  bVar1 = (bool)hasExclusiveAccess(puVar7);
                } while (!bVar1);
                *puVar7 = uVar14 - 1;
                DataMemoryBarrier(0xf);
                if (uVar14 - 1 != 0) {
                  return;
                }
              }
              QArrayData::deallocate(puVar7,2,4);
              return;
            }
LAB_00190e1c:
                    /* WARNING: Does not return */
            pcVar12 = (code *)software_udf(0,0x190e24);
            (*pcVar12)();
          }
        }
        if (local_380 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          do {
            iVar16 = *local_380;
            bVar1 = (bool)hasExclusiveAccess(local_380);
          } while (!bVar1);
          *local_380 = iVar16 + -1;
          DataMemoryBarrier(0xf);
          if ((iVar16 + -1 == 0) && (local_380 != (int *)0x0)) {
            operator delete();
          }
        }
        QList<airHistoryHourlyInfo>::~QList(&local_440);
        QList<airHistoryHourlyInfo>::~QList(&local_444);
        QList<airHistoryHourlyInfo>::~QList(&local_448);
        QList<airHistoryHourlyInfo>::~QList(&local_44c);
        QList<airHistoryHourlyInfo>::~QList(&local_450);
        QList<airHistoryDailyInfo>::~QList(&local_454);
        QList<airHistoryDailyInfo>::~QList(&local_458);
        QList<airHistoryDailyInfo>::~QList(&local_45c);
        QList<airHistoryDailyInfo>::~QList(&local_460);
        QList<airHistoryDailyInfo>::~QList(&local_464);
        QJsonObject::~QJsonObject(auStack_3d8);
        if (*puVar7 == 0) {
LAB_0018dfc4:
          QArrayData::deallocate(puVar7,2,4);
        }
        else if (*puVar7 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar14 = *puVar7;
            bVar1 = (bool)hasExclusiveAccess(puVar7);
          } while (!bVar1);
          *puVar7 = uVar14 - 1;
          DataMemoryBarrier(0xf);
          if (uVar14 - 1 == 0) goto LAB_0018dfc4;
        }
        goto LAB_0018dfd0;
      }
      ppuVar5 = &local_45c;
      ppuVar22 = &local_454;
      ppuVar21 = &local_440;
      QJsonArray::QJsonArray(&local_40);
      local_1c8 = 0;
      local_1c4 = 3;
      QString::fromUtf8_helper
                (&local_3ec,iVar15,0xe,&local_450,ppuVar5,&local_450,ppuVar22,ppuVar21);
      QJsonValue::stringDataFromQStringHelper(auStack_1d0,&local_3ec);
      if (*local_3ec == 0) {
LAB_00190668:
        QArrayData::deallocate(local_3ec,2,4);
      }
      else if (*local_3ec != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_3ec;
          bVar1 = (bool)hasExclusiveAccess(local_3ec);
        } while (!bVar1);
        *local_3ec = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00190668;
      }
      QJsonArray::append(&local_40,auStack_1d0);
      QJsonValue::~QJsonValue(auStack_1d0);
      uVar14 = local_450[local_450[2] + 4];
      local_50[0] = (int *)QString::fromAscii_helper(iVar8,0x10);
      QDateTime::fromString(auStack_428,uVar14 + 8,local_50);
      uVar3 = QDateTime::toTime_t(auStack_428);
      QJsonValue::QJsonValue(auStack_1c0,uVar3);
      QJsonArray::append(&local_40,auStack_1c0);
      QJsonValue::~QJsonValue(auStack_1c0);
      QDateTime::~QDateTime(auStack_428);
      if (*local_50[0] == 0) {
LAB_00190638:
        QArrayData::deallocate(local_50[0],2,4);
      }
      else if (*local_50[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00190638;
      }
      QJsonValue::QJsonValue(SUB84((double)*(float *)(local_450[local_450[2] + 4] + 4),0),auStack_1b0);
      QJsonArray::append(&local_40,auStack_1b0);
      QJsonValue::~QJsonValue(auStack_1b0);
      ppuVar22 = &local_450;
      local_50[0] = (int *)QString::fromAscii_helper(iVar9,9);
      QJsonValue::QJsonValue(auStack_1a0,&local_40);
      QJsonObject::insert
                (auStack_3a8,auStack_3d8,local_50,auStack_1a0,ppuVar5,ppuVar22);
      QJsonValue::~QJsonValue(auStack_1a0);
      if (*local_50[0] == 0) {
LAB_00190678:
        QArrayData::deallocate(local_50[0],2,4);
        if (1 < *local_450) goto LAB_0018fa70;
LAB_00190694:
        ppuVar5 = &local_450;
      }
      else {
        if (*local_50[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_50[0];
            bVar1 = (bool)hasExclusiveAccess(local_50[0]);
          } while (!bVar1);
          *local_50[0] = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00190678;
        }
        if (*local_450 < 2) goto LAB_00190694;
LAB_0018fa70:
        ppuVar5 = &local_450;
        QList<airHistoryHourlyInfo>::detach_helper(ppuVar5,local_450[1]);
      }
      puVar13 = local_450 + local_450[2] + 4;
      if (1 < *local_450) {
        if (1 < *local_450) {
          QList<airHistoryHourlyInfo>::detach_helper(ppuVar5,local_450[1]);
        }
        puVar13 = local_450 + local_450[2] + 4;
      }
      uVar14 = *puVar13;
      if (uVar14 != 0) {
        piVar4 = *(int **)(uVar14 + 8);
        if (*piVar4 == 0) {
LAB_0019073c:
          QArrayData::deallocate(piVar4,2,4);
        }
        else if (*piVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) {
            piVar4 = *(int **)(uVar14 + 8);
            goto LAB_0019073c;
          }
        }
        operator delete(uVar14);
      }
      QListData::erase(ppuVar5,puVar13);
      QJsonArray::~QJsonArray(&local_40);
      if (local_44c[3] != local_44c[2]) {
LAB_00190210:
        ppuVar5 = &local_45c;
        ppuVar22 = &local_454;
        ppuVar21 = &local_450;
        ppuVar23 = &local_440;
        QJsonArray::QJsonArray(&local_40);
        local_188 = 0;
        local_184 = 3;
        QString::fromUtf8_helper(&local_3e8,iVar2,0xe,3,ppuVar5,ppuVar21,ppuVar22,ppuVar23)
        ;
        QJsonValue::stringDataFromQStringHelper(auStack_190,&local_3e8);
        if (*local_3e8 == 0) {
LAB_00190658:
          QArrayData::deallocate(local_3e8,2,4);
        }
        else if (*local_3e8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_3e8;
            bVar1 = (bool)hasExclusiveAccess(local_3e8);
          } while (!bVar1);
          *local_3e8 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00190658;
        }
        QJsonArray::append(&local_40,auStack_190);
        QJsonValue::~QJsonValue(auStack_190);
        uVar14 = local_44c[local_44c[2] + 4];
        local_50[0] = (int *)QString::fromAscii_helper(iVar10,0x10);
        QDateTime::fromString(auStack_424,uVar14 + 8,local_50);
        uVar3 = QDateTime::toTime_t(auStack_424);
        QJsonValue::QJsonValue(auStack_180,uVar3);
        QJsonArray::append(&local_40,auStack_180);
        QJsonValue::~QJsonValue(auStack_180);
        QDateTime::~QDateTime(auStack_424);
        if (*local_50[0] == 0) {
LAB_00190648:
          QArrayData::deallocate(local_50[0],2,4);
        }
        else if (*local_50[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_50[0];
            bVar1 = (bool)hasExclusiveAccess(local_50[0]);
          } while (!bVar1);
          *local_50[0] = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00190648;
        }
        QJsonValue::QJsonValue(SUB84((double)*(float *)(local_44c[local_44c[2] + 4] + 4),0),auStack_170
                           );
        QJsonArray::append(&local_40,auStack_170);
        QJsonValue::~QJsonValue(auStack_170);
        local_50[0] = (int *)QString::fromAscii_helper(iVar17,9);
        QJsonValue::QJsonValue(auStack_160,&local_40);
        QJsonObject::insert
                  (auStack_3a0,auStack_3d8,local_50,auStack_160);
        QJsonValue::~QJsonValue(auStack_160);
        if (*local_50[0] == 0) {
LAB_00190614:
          QArrayData::deallocate(local_50[0],2,4);
          uVar14 = *local_44c;
        }
        else {
          if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_50[0];
              bVar1 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar1);
            *local_50[0] = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_00190614;
          }
          uVar14 = *local_44c;
        }
        if (1 < uVar14) {
          QList<airHistoryHourlyInfo>::detach_helper(&local_44c,local_44c[1]);
        }
        puVar13 = local_44c + local_44c[2] + 4;
        if (1 < *local_44c) {
          if (1 < *local_44c) {
            QList<airHistoryHourlyInfo>::detach_helper(&local_44c,local_44c[1]);
          }
          puVar13 = local_44c + local_44c[2] + 4;
        }
        uVar14 = *puVar13;
        if (uVar14 != 0) {
          piVar4 = *(int **)(uVar14 + 8);
          if (*piVar4 == 0) {
LAB_0019075c:
            QArrayData::deallocate(piVar4,2,4);
          }
          else if (*piVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) {
              piVar4 = *(int **)(uVar14 + 8);
              goto LAB_0019075c;
            }
          }
          operator delete(uVar14);
        }
        QListData::erase(&local_44c,puVar13);
        QJsonArray::~QJsonArray(&local_40);
      }
LAB_0018fb4c:
      if (local_448[3] != local_448[2]) {
        ppuVar5 = &local_45c;
        ppuVar22 = &local_454;
        ppuVar21 = &local_450;
        ppuVar23 = &local_440;
        QJsonArray::QJsonArray(&local_40);
        local_148 = 0;
        local_144 = 3;
        QString::fromUtf8_helper
                  (&local_3e4,DAT_0018f7dc + 0x18fbbc,0xe,3,ppuVar5,ppuVar21,ppuVar22,ppuVar23);
        QJsonValue::stringDataFromQStringHelper(auStack_150,&local_3e4);
        if (*local_3e4 == 0) {
LAB_001906a4:
          QArrayData::deallocate(local_3e4,2,4);
        }
        else if (*local_3e4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_3e4;
            bVar1 = (bool)hasExclusiveAccess(local_3e4);
          } while (!bVar1);
          *local_3e4 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_001906a4;
        }
        QJsonArray::append(&local_40,auStack_150);
        QJsonValue::~QJsonValue(auStack_150);
        uVar14 = local_448[local_448[2] + 4];
        local_50[0] = (int *)QString::fromAscii_helper(DAT_0018f7e0 + 0x18fc50,0x10);
        QDateTime::fromString(auStack_420,uVar14 + 8,local_50);
        uVar3 = QDateTime::toTime_t(auStack_420);
        QJsonValue::QJsonValue(auStack_140,uVar3);
        QJsonArray::append(&local_40,auStack_140);
        QJsonValue::~QJsonValue(auStack_140);
        QDateTime::~QDateTime(auStack_420);
        if (*local_50[0] == 0) {
LAB_001906b4:
          QArrayData::deallocate(local_50[0],2,4);
        }
        else if (*local_50[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_50[0];
            bVar1 = (bool)hasExclusiveAccess(local_50[0]);
          } while (!bVar1);
          *local_50[0] = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_001906b4;
        }
        QJsonValue::QJsonValue(SUB84((double)*(float *)(local_448[local_448[2] + 4] + 4),0),auStack_130
                           );
        QJsonArray::append(&local_40,auStack_130);
        QJsonValue::~QJsonValue(auStack_130);
        local_50[0] = (int *)QString::fromAscii_helper(DAT_0018f7e4 + 0x18fd40,9);
        QJsonValue::QJsonValue(auStack_120,&local_40);
        QJsonObject::insert
                  (auStack_398,auStack_3d8,local_50,auStack_120);
        QJsonValue::~QJsonValue(auStack_120);
        if (*local_50[0] == 0) {
LAB_001906c4:
          QArrayData::deallocate(local_50[0],2,4);
          uVar14 = *local_448;
        }
        else {
          if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_50[0];
              bVar1 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar1);
            *local_50[0] = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_001906c4;
          }
          uVar14 = *local_448;
        }
        if (1 < uVar14) {
          QList<airHistoryHourlyInfo>::detach_helper(&local_448,local_448[1]);
        }
        puVar13 = local_448 + local_448[2] + 4;
        if (1 < *local_448) {
          if (1 < *local_448) {
            QList<airHistoryHourlyInfo>::detach_helper(&local_448,local_448[1]);
          }
          puVar13 = local_448 + local_448[2] + 4;
        }
        uVar14 = *puVar13;
        if (uVar14 != 0) {
          piVar4 = *(int **)(uVar14 + 8);
          if (*piVar4 == 0) {
LAB_0019072c:
            QArrayData::deallocate(piVar4,2,4);
          }
          else if (*piVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) {
              piVar4 = *(int **)(uVar14 + 8);
              goto LAB_0019072c;
            }
          }
          operator delete(uVar14);
        }
        QListData::erase(&local_448,puVar13);
        QJsonArray::~QJsonArray(&local_40);
      }
      if (local_444[3] != local_444[2]) {
        ppuVar5 = &local_45c;
        ppuVar22 = &local_454;
        ppuVar21 = &local_450;
        ppuVar23 = &local_440;
        QJsonArray::QJsonArray(&local_40);
        local_108 = 0;
        local_104 = 3;
        QString::fromUtf8_helper
                  (&local_3e0,DAT_0018f7e8 + 0x18fef0,0xe,3,ppuVar5,ppuVar21,ppuVar22,ppuVar23);
        QJsonValue::stringDataFromQStringHelper(auStack_110,&local_3e0);
        if (*local_3e0 == 0) {
LAB_001906e8:
          QArrayData::deallocate(local_3e0,2,4);
        }
        else if (*local_3e0 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_3e0;
            bVar1 = (bool)hasExclusiveAccess(local_3e0);
          } while (!bVar1);
          *local_3e0 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_001906e8;
        }
        QJsonArray::append(&local_40,auStack_110);
        QJsonValue::~QJsonValue(auStack_110);
        uVar14 = local_444[local_444[2] + 4];
        local_50[0] = (int *)QString::fromAscii_helper(DAT_0018f7ec + 0x18ff84,0x10);
        QDateTime::fromString(auStack_41c,uVar14 + 8,local_50);
        uVar3 = QDateTime::toTime_t(auStack_41c);
        QJsonValue::QJsonValue(auStack_100,uVar3);
        QJsonArray::append(&local_40,auStack_100);
        QJsonValue::~QJsonValue(auStack_100);
        QDateTime::~QDateTime(auStack_41c);
        if (*local_50[0] == 0) {
LAB_0019071c:
          QArrayData::deallocate(local_50[0],2,4);
        }
        else if (*local_50[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_50[0];
            bVar1 = (bool)hasExclusiveAccess(local_50[0]);
          } while (!bVar1);
          *local_50[0] = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_0019071c;
        }
        fVar20 = *(float *)(local_444[local_444[2] + 4] + 4);
        uVar14 = in_fpscr & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f;
        in_fpscr = uVar14 | (uint)NAN(fVar20) << 0x1c;
        if ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar11 = (int)(fVar20 + 0.5);
        }
        else {
          fVar19 = (float)VectorSignedToFloat((int)(fVar20 - 1.0),(byte)(in_fpscr >> 0x16) & 3);
          iVar11 = (int)(fVar20 - 1.0) + (int)((fVar20 - fVar19) + 0.5);
        }
        QJsonValue::QJsonValue(auStack_f0,iVar11);
        QJsonArray::append(&local_40,auStack_f0);
        QJsonValue::~QJsonValue(auStack_f0);
        local_50[0] = (int *)QString::fromAscii_helper(DAT_0018f7f0 + 0x19008c,9);
        QJsonValue::QJsonValue(auStack_e0,&local_40);
        QJsonObject::insert
                  (auStack_390,auStack_3d8,local_50,auStack_e0);
        QJsonValue::~QJsonValue(auStack_e0);
        if (*local_50[0] == 0) {
LAB_001906f8:
          QArrayData::deallocate(local_50[0],2,4);
          uVar14 = *local_444;
        }
        else {
          if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_50[0];
              bVar1 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar1);
            *local_50[0] = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_001906f8;
          }
          uVar14 = *local_444;
        }
        if (1 < uVar14) {
          QList<airHistoryHourlyInfo>::detach_helper(&local_444,local_444[1]);
        }
        puVar13 = local_444 + local_444[2] + 4;
        if (1 < *local_444) {
          if (1 < *local_444) {
            QList<airHistoryHourlyInfo>::detach_helper(&local_444,local_444[1]);
          }
          puVar13 = local_444 + local_444[2] + 4;
        }
        uVar14 = *puVar13;
        if (uVar14 != 0) {
          piVar4 = *(int **)(uVar14 + 8);
          if (*piVar4 == 0) {
LAB_0019074c:
            QArrayData::deallocate(piVar4,2,4);
          }
          else if (*piVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) {
              piVar4 = *(int **)(uVar14 + 8);
              goto LAB_0019074c;
            }
          }
          operator delete(uVar14);
        }
        QListData::erase(&local_444,puVar13);
        QJsonArray::~QJsonArray(&local_40);
      }
    } while (local_440[3] == local_440[2]);
    ppuVar5 = &local_45c;
    ppuVar22 = &local_454;
    ppuVar21 = &local_450;
    QJsonArray::QJsonArray(&local_40);
    local_c8 = 0;
    local_c4 = 3;
    QString::fromUtf8_helper
              (&local_3dc,DAT_0018f7f4 + 0x1907fc,0xe,&local_440,ppuVar5,ppuVar21,ppuVar22,
               &local_440);
    QJsonValue::stringDataFromQStringHelper(auStack_d0,&local_3dc);
    if (*local_3dc == 0) {
LAB_00190a80:
      QArrayData::deallocate(local_3dc,2,4);
    }
    else if (*local_3dc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_3dc;
        bVar1 = (bool)hasExclusiveAccess(local_3dc);
      } while (!bVar1);
      *local_3dc = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00190a80;
    }
    QJsonArray::append(&local_40,auStack_d0);
    QJsonValue::~QJsonValue(auStack_d0);
    uVar14 = local_440[local_440[2] + 4];
    local_50[0] = (int *)QString::fromAscii_helper(DAT_00191854 + 0x190890,0x10);
    QDateTime::fromString(auStack_418,uVar14 + 8,local_50);
    uVar3 = QDateTime::toTime_t(auStack_418);
    QJsonValue::QJsonValue(local_c0,uVar3);
    QJsonArray::append(&local_40,local_c0);
    QJsonValue::~QJsonValue(local_c0);
    QDateTime::~QDateTime(auStack_418);
    QString::~QString(local_50);
    QJsonValue::QJsonValue(SUB84((double)*(float *)(local_440[local_440[2] + 4] + 4),0),local_b0);
    QJsonArray::append(&local_40,local_b0);
    QJsonValue::~QJsonValue(local_b0);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_00191858 + 0x190958,8);
    QJsonValue::QJsonValue(auStack_a0,&local_40);
    QJsonObject::insert(auStack_388,auStack_3d8,local_50,auStack_a0);
    QJsonValue::~QJsonValue(auStack_a0);
    QString::~QString(local_50);
    if (*local_440 < 2) {
      ppuVar5 = &local_440;
    }
    else {
      ppuVar5 = &local_440;
      QList<airHistoryHourlyInfo>::detach_helper(ppuVar5,local_440[1]);
    }
    puVar13 = local_440 + local_440[2] + 4;
    if (1 < *local_440) {
      if (1 < *local_440) {
        QList<airHistoryHourlyInfo>::detach_helper(ppuVar5,local_440[1]);
      }
      puVar13 = local_440 + local_440[2] + 4;
    }
    uVar14 = *puVar13;
    if (uVar14 != 0) {
      piVar4 = *(int **)(uVar14 + 8);
      if (*piVar4 == 0) {
LAB_00190acc:
        QArrayData::deallocate(piVar4,2,4);
      }
      else if (*piVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) {
          piVar4 = *(int **)(uVar14 + 8);
          goto LAB_00190acc;
        }
      }
      operator delete(uVar14);
    }
    QListData::erase(ppuVar5,puVar13);
    QJsonArray::~QJsonArray(&local_40);
  } while( true );
}

// 0x00282694  MiioAppRunner::metaObject() const
undefined4 MiioAppRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002826bc + 0x2826a8 + DAT_002826c0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002826c4  MiioAppRunner::qt_metacast(char const*)
undefined4
MiioAppRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00282710 + 0x282818));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseAppRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00282714  MiioAppRunner::getMiioCacheList(int)
void MiioAppRunner::getMiioCacheList(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00282758 + 0x28272c + DAT_0028275c),0,&local_10);
  return;
}

// 0x00282760  MiioAppRunner::removeMiioCacheList(QList<airHistoryHourlyInfo>, QList<airHistoryDailyInfo>)
void MiioAppRunner::removeMiioCacheList
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_10 = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002827a0 + 0x282774 + DAT_002827a4),2,&local_14);
  return;
}

// 0x002827a8  MiioAppRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MiioAppRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar2 = (int *)param_4[1];
    if (*piVar2 == *(int *)(DAT_00282980 + 0x2827c0 + DAT_00282984)) {
      if (piVar2[1] != 0) {
        return;
      }
      uVar3 = 0;
    }
    else {
      if (*piVar2 != *(int *)(DAT_00282980 + 0x2827c0 + DAT_00282988)) {
        return;
      }
      if (piVar2[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  switch(param_3) {
  case 0:
    MiioAppRunner::getMiioCacheList(param_1,*(undefined4 *)param_4[1]);
    break;
  case 1:
    MiioAppRunner::getMiioCacheList(param_1,10);
    break;
  case 2:
    QList<airHistoryHourlyInfo>::QList(auStack_20,param_4[1]);
    QList<airHistoryDailyInfo>::QList(auStack_1c,param_4[2]);
    MiioAppRunner::removeMiioCacheList
              (param_1,auStack_20,auStack_1c);
    goto LAB_0028283c;
  case 3:
    (**(code **)(*param_1 + 0x34))();
    break;
  case 4:
    (**(code **)(*param_1 + 0x3c))();
    break;
  case 5:
    (**(code **)(*param_1 + 0x44))(param_1,*(undefined1 *)param_4[1]);
    break;
  case 6:
    uVar1 = *(undefined1 *)param_4[1];
    QList<airHistoryHourlyInfo>::QList(auStack_20,param_4[2]);
    QList<airHistoryDailyInfo>::QList(auStack_1c,param_4[3]);
    MiioAppRunner::getMiioCacheListResult
              (param_1,uVar1,auStack_20,auStack_1c);
LAB_0028283c:
    QList<airHistoryDailyInfo>::~QList(auStack_1c);
    QList<airHistoryHourlyInfo>::~QList(auStack_20);
    break;
  case 7:
    (**(code **)(*param_1 + 0x40))();
    break;
  case 8:
    MiioAppRunner::syncRealTimeData();
    break;
  case 9:
    MiioAppRunner::syncHistoryData();
    break;
  case 10:
    MiioAppRunner::getPairCodeTimeout();
  }
  return;
}

// 0x0028298c  MiioAppRunner::qt_metacall(QMetaObject::Call, int, void**)
int MiioAppRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = BaseAppRunner::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xb) {
        MiioAppRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0xb) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0xb;
  }
  return iVar1;
}

// 0x002829f8  MiioAppRunner::~MiioAppRunner()
int * MiioAppRunner::~MiioAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00282d50 + 0x282a10;
  piVar4 = (int *)param_1[0x12];
  *param_1 = *(int *)(iVar5 + DAT_00282d54) + 8;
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
  piVar4 = (int *)param_1[0x10];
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
  piVar4 = (int *)param_1[0xe];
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
  *param_1 = *(int *)(iVar5 + DAT_00282d58) + 8;
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00282d5c  MiioAppRunner::~MiioAppRunner()
int * MiioAppRunner::~MiioAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_002830ac + 0x282d74;
  piVar4 = (int *)param_1[0x12];
  *param_1 = *(int *)(iVar5 + DAT_002830b0) + 8;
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
  piVar4 = (int *)param_1[0x10];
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
  piVar4 = (int *)param_1[0xe];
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
  *param_1 = *(int *)(iVar5 + DAT_002830b4) + 8;
  QThread::~QThread(param_1);
  return param_1;
}
