// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0015cb10  AirmxAPI::AirmxAPI(QObject*)
int * AirmxAPI::AirmxAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0015cb40;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x15cb30 + DAT_0015cb44) + 8;
  return param_1;
}

// 0x0015cb48  AirmxAPI::packageRequest(int, QString, int, QString, QJsonObject)
undefined4 *
AirmxAPI::packageRequest
          (undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar8;
  undefined4 uVar7;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  iVar6 = DAT_0015d4b8 + 0x15cb68;
  local_48 = (int *)QString::fromAscii_helper(DAT_0015d4bc + 0x15cb70,0x35);
  uVar8 = 0;
  QString::arg(&local_44,&local_48,param_2,param_2 >> 0x1f,0,10,0x20);
  QString::arg(&local_40,&local_44,param_3,0,CONCAT22(uVar8,0x20));
  QString::arg(&local_3c,&local_40,param_4,param_4 >> 0x1f,0,10,0x20);
  uVar8 = 0;
  QString::arg(&local_38,&local_3c,1,0,0,10,0x20);
  QJsonDocument::QJsonDocument(&local_34,param_6);
  QJsonDocument::toJson(&local_30,&local_34,1);
  pcVar2 = (char *)((int)local_30 + local_30[3]);
  if (pcVar2 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (local_30[1] != 0) {
      if (*(char *)((int)local_30 + local_30[3]) == '\0') {
        iVar3 = 0;
      }
      else {
        pcVar4 = pcVar2;
        do {
          pcVar4 = pcVar4 + 1;
          iVar3 = (int)pcVar4 - (int)pcVar2;
          if (pcVar4 == pcVar2 + local_30[1]) break;
        } while (*pcVar4 != '\0');
      }
    }
  }
  local_2c[0] = (int *)QString::fromAscii_helper(pcVar2,iVar3);
  uVar7 = CONCAT22(uVar8,0x20);
  QString::arg(param_1,&local_38,local_2c,0,uVar7);
  uVar8 = (undefined2)((uint)uVar7 >> 0x10);
  if (*local_2c[0] == 0) {
LAB_0015d3c0:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0015d3c0;
  }
  if (*local_30 == 0) {
LAB_0015d3b0:
    QArrayData::deallocate(local_30,1,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0015d3b0;
  }
  QJsonDocument::~QJsonDocument(&local_34);
  if (*local_38 == 0) {
LAB_0015d368:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_0015cda4;
LAB_0015d384:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_0015d3a0;
LAB_0015cde4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0015d3a0;
    }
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
      if (iVar3 + -1 == 0) goto LAB_0015d368;
    }
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_0015d384;
LAB_0015cda4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0015d384;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_0015cde4;
LAB_0015d3a0:
    QArrayData::deallocate(local_40,2,4);
  }
  if (*local_44 == 0) {
LAB_0015d300:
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
    if (iVar3 + -1 == 0) goto LAB_0015d300;
  }
  if (*local_48 == 0) {
LAB_0015d2f0:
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
    if (iVar3 + -1 == 0) goto LAB_0015d2f0;
  }
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_0015d4c0 + 0x15cea4,4);
  uVar7 = CONCAT22(uVar8,0x20);
  QString::arg(&local_44,local_2c,param_1,0,uVar7);
  uVar7 = CONCAT22((short)((uint)uVar7 >> 0x10),0x20);
  QString::arg(&local_40,&local_44,param_5,0,uVar7);
  uVar8 = (undefined2)((uint)uVar7 >> 0x10);
  if (local_40 == *(int **)(iVar6 + DAT_0015d4c4)) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)local_40 + local_40[3];
  }
  QString::toLocal8Bit_helper(&local_3c,iVar6,local_40[1]);
  QCryptographicHash::hash(&local_38,&local_3c,1);
  QByteArray::toHex(&local_34,&local_38);
  pcVar2 = (char *)((int)local_34 + local_34[3]);
  if (pcVar2 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (local_34[1] != 0) {
      if (*(char *)((int)local_34 + local_34[3]) == '\0') {
        iVar6 = 0;
      }
      else {
        pcVar4 = pcVar2;
        do {
          pcVar4 = pcVar4 + 1;
          iVar6 = (int)pcVar4 - (int)pcVar2;
          if (pcVar4 == pcVar2 + local_34[1]) break;
        } while (*pcVar4 != '\0');
      }
    }
  }
  local_48 = (int *)QString::fromAscii_helper(pcVar2,iVar6);
  if (*local_34 == 0) {
LAB_0015d2dc:
    QArrayData::deallocate(local_34,1,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0015d2dc;
  }
  if (*local_38 == 0) {
LAB_0015d25c:
    QArrayData::deallocate(local_38,1,4);
    iVar6 = *local_3c;
    if (iVar6 != 0) goto LAB_0015d00c;
LAB_0015d278:
    QArrayData::deallocate(local_3c,1,4);
    iVar6 = *local_40;
    if (iVar6 == 0) goto LAB_0015d294;
LAB_0015d04c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0015d294;
    }
    iVar6 = *local_44;
    if (iVar6 != 0) goto LAB_0015d08c;
LAB_0015d2b0:
    QArrayData::deallocate(local_44,2,4);
    iVar6 = *local_2c[0];
    if (iVar6 == 0) goto LAB_0015d2cc;
LAB_0015d0cc:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0015d2cc;
    }
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0015d25c;
    }
    iVar6 = *local_3c;
    if (iVar6 == 0) goto LAB_0015d278;
LAB_0015d00c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0015d278;
    }
    iVar6 = *local_40;
    if (iVar6 != 0) goto LAB_0015d04c;
LAB_0015d294:
    QArrayData::deallocate(local_40,2,4);
    iVar6 = *local_44;
    if (iVar6 == 0) goto LAB_0015d2b0;
LAB_0015d08c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0015d2b0;
    }
    iVar6 = *local_2c[0];
    if (iVar6 != 0) goto LAB_0015d0cc;
LAB_0015d2cc:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0015d4c8 + 0x15d10c,0xe);
  QString::arg(&local_30,&local_34,param_1,0,CONCAT22(uVar8,0x20));
  QString::arg(local_2c,&local_30,&local_48,0,0x20);
  piVar5 = (int *)*param_1;
  *param_1 = local_2c[0];
  local_2c[0] = piVar5;
  if (*piVar5 == 0) {
LAB_0015d354:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0015d354;
  }
  if (*local_30 == 0) {
LAB_0015d344:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0015d344;
  }
  if (*local_34 == 0) {
LAB_0015d310:
    QArrayData::deallocate(local_34,2,4);
    iVar6 = *local_48;
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0015d310;
    }
    iVar6 = *local_48;
  }
  if (iVar6 == 0) {
LAB_0015d32c:
    QArrayData::deallocate(local_48,2,4);
    return param_1;
  }
  if (iVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0015d32c;
  }
  return param_1;
}

// 0x0015d4cc  AirmxAPI::packageTimerSettingToJson(Airmx::timerSetting)
undefined4
AirmxAPI::packageTimerSettingToJson
          (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
          undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
          undefined4 param_9,undefined4 param_10)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  int *local_40 [4];
  int *local_30 [4];

  QJsonObject::QJsonObject();
  local_30[0] = (int *)QString::fromAscii_helper(DAT_0015da84 + 0x15d4f8,8);
  QJsonValue::QJsonValue(auStack_b0,param_2);
  QJsonObject::insert(auStack_f8,param_1,local_30,auStack_b0);
  QJsonValue::~QJsonValue(auStack_b0);
  if (*local_30[0] == 0) {
LAB_0015d9cc:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015d9cc;
  }
  local_30[0] = (int *)QString::fromAscii_helper(DAT_0015da88 + 0x15d57c,8);
  QJsonValue::QJsonValue(auStack_a0,param_3);
  QJsonObject::insert(auStack_f0,param_1,local_30,auStack_a0);
  QJsonValue::~QJsonValue(auStack_a0);
  if (*local_30[0] == 0) {
LAB_0015d9bc:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015d9bc;
  }
  local_30[0] = (int *)QString::fromAscii_helper(DAT_0015da8c + 0x15d5fc,7);
  QJsonValue::QJsonValue(auStack_90,param_4);
  QJsonObject::insert(auStack_e8,param_1,local_30,auStack_90);
  QJsonValue::~QJsonValue(auStack_90);
  if (*local_30[0] == 0) {
LAB_0015d9ec:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015d9ec;
  }
  local_30[0] = (int *)QString::fromAscii_helper(DAT_0015da90 + 0x15d67c,9);
  QJsonValue::QJsonValue(auStack_80,param_8);
  QJsonObject::insert(auStack_e0,param_1,local_30,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  if (*local_30[0] == 0) {
LAB_0015d9fc:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015d9fc;
  }
  local_30[0] = (int *)QString::fromAscii_helper(DAT_0015da94 + 0x15d6fc,9);
  QJsonValue::QJsonValue(auStack_70,param_9);
  QJsonObject::insert(auStack_d8,param_1,local_30,auStack_70);
  QJsonValue::~QJsonValue(auStack_70);
  if (*local_30[0] == 0) {
LAB_0015d9dc:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015d9dc;
  }
  local_30[0] = (int *)QString::fromAscii_helper(DAT_0015da98 + 0x15d77c,8);
  QJsonValue::QJsonValue(auStack_60,param_10);
  QJsonObject::insert(auStack_d0,param_1,local_30,auStack_60);
  QJsonValue::~QJsonValue(auStack_60);
  if (*local_30[0] == 0) {
LAB_0015d97c:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015d97c;
  }
  local_30[0] = (int *)QString::fromAscii_helper(DAT_0015da9c + 0x15d7fc,0xb);
  QJsonValue::QJsonValue(auStack_50,param_5);
  QJsonObject::insert(auStack_c8,param_1,local_30,auStack_50);
  QJsonValue::~QJsonValue(auStack_50);
  if (*local_30[0] == 0) {
LAB_0015d99c:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0015d99c;
  }
  local_30[0] = (int *)QString::fromAscii_helper(DAT_0015daa0 + 0x15d87c,0xb);
  QJsonValue::QJsonValue(local_40,param_6);
  QJsonObject::insert(auStack_c0,param_1,local_30,local_40);
  QJsonValue::~QJsonValue(local_40);
  if (*local_30[0] != 0) {
    if (*local_30[0] == -1) goto LAB_0015d8ec;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0015d8ec;
  }
  QArrayData::deallocate(local_30[0],2,4);
LAB_0015d8ec:
  local_40[0] = (int *)QString::fromAscii_helper(DAT_0015daa4 + 0x15d8fc,10);
  QJsonValue::QJsonValue(local_30,param_7);
  QJsonObject::insert(auStack_b8,param_1,local_40,local_30);
  QJsonValue::~QJsonValue(local_30);
  if (*local_40[0] != 0) {
    if (*local_40[0] == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40[0];
      bVar1 = (bool)hasExclusiveAccess(local_40[0]);
    } while (!bVar1);
    *local_40[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return param_1;
    }
  }
  QArrayData::deallocate(local_40[0],2,4);
  return param_1;
}

// 0x0015daa8  AirmxAPI::packageNormalSettingToJson(Airmx::normalSetting)
undefined4
AirmxAPI::packageNormalSettingToJson
          (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 uStack_c3;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int *apiStack_30 [4];
  int *local_20 [4];

  QJsonObject::QJsonObject();
  local_20[0] = (int *)QString::fromAscii_helper(DAT_0015df10 + 0x15dad0,5);
  uStack_c3 = (undefined1)(param_2 >> 8);
  QJsonValue::QJsonValue(auStack_80,uStack_c3);
  QJsonObject::insert(auStack_b8,param_1,local_20,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  if (*local_20[0] == 0) {
LAB_0015de94:
    QArrayData::deallocate(local_20[0],2,4);
  }
  else if (*local_20[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_20[0];
      bVar1 = (bool)hasExclusiveAccess(local_20[0]);
    } while (!bVar1);
    *local_20[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0015de94;
  }
  local_20[0] = (int *)QString::fromAscii_helper(DAT_0015df14 + 0x15db54,10);
  QJsonValue::QJsonValue(auStack_70,param_2 & 0xff);
  QJsonObject::insert(auStack_b0,param_1,local_20,auStack_70);
  QJsonValue::~QJsonValue(auStack_70);
  if (*local_20[0] == 0) {
LAB_0015de84:
    QArrayData::deallocate(local_20[0],2,4);
  }
  else if (*local_20[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_20[0];
      bVar1 = (bool)hasExclusiveAccess(local_20[0]);
    } while (!bVar1);
    *local_20[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0015de84;
  }
  local_20[0] = (int *)QString::fromAscii_helper(DAT_0015df18 + 0x15dbd4,4);
  QJsonValue::QJsonValue(auStack_60,param_3);
  QJsonObject::insert(auStack_a8,param_1,local_20,auStack_60);
  QJsonValue::~QJsonValue(auStack_60);
  if (*local_20[0] == 0) {
LAB_0015de74:
    QArrayData::deallocate(local_20[0],2,4);
  }
  else if (*local_20[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_20[0];
      bVar1 = (bool)hasExclusiveAccess(local_20[0]);
    } while (!bVar1);
    *local_20[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0015de74;
  }
  switch(param_4) {
  case 0x1000:
    local_20[0] = (int *)QString::fromAscii_helper(DAT_0015df1c + 0x15dc78,4);
    QJsonValue::QJsonValue(auStack_50,2);
    QJsonObject::insert(auStack_a0,param_1,local_20,auStack_50);
    QJsonValue::~QJsonValue(auStack_50);
    piVar2 = local_20[0];
    if (*local_20[0] == 0) goto LAB_0015dd74;
    if (*local_20[0] == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_20[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_20[0]);
    } while (!bVar1);
    *local_20[0] = iVar3;
    break;
  case 0x1001:
    local_20[0] = (int *)QString::fromAscii_helper(DAT_0015df28 + 0x15de10,4);
    QJsonValue::QJsonValue(auStack_40,1);
    QJsonObject::insert(auStack_98,param_1,local_20,auStack_40);
    QJsonValue::~QJsonValue(auStack_40);
    piVar2 = local_20[0];
    if (*local_20[0] == 0) goto LAB_0015dd74;
    if (*local_20[0] == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_20[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_20[0]);
    } while (!bVar1);
    *local_20[0] = iVar3;
    break;
  case 0x1002:
    local_20[0] = (int *)QString::fromAscii_helper(DAT_0015df24 + 0x15dd9c,4);
    QJsonValue::QJsonValue(apiStack_30,3);
    QJsonObject::insert(auStack_90,param_1,local_20,apiStack_30);
    QJsonValue::~QJsonValue(apiStack_30);
    piVar2 = local_20[0];
    if (*local_20[0] == 0) goto LAB_0015dd74;
    if (*local_20[0] == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_20[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_20[0]);
    } while (!bVar1);
    *local_20[0] = iVar3;
    break;
  case 0x1003:
    apiStack_30[0] = (int *)QString::fromAscii_helper(DAT_0015df20 + 0x15dd04,4);
    QJsonValue::QJsonValue(local_20,0);
    QJsonObject::insert(auStack_88,param_1,apiStack_30,local_20);
    QJsonValue::~QJsonValue(local_20);
    piVar2 = apiStack_30[0];
    if (*apiStack_30[0] == 0) goto LAB_0015dd74;
    if (*apiStack_30[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *apiStack_30[0];
        bVar1 = (bool)hasExclusiveAccess(apiStack_30[0]);
      } while (!bVar1);
      *apiStack_30[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0015dd74;
    }
  default:
    goto switchD_0015dc50_default;
  }
  DataMemoryBarrier(0xf);
  if (iVar3 == 0) {
    piVar2 = local_20[0];
LAB_0015dd74:
    QArrayData::deallocate(piVar2,2,4);
    return param_1;
  }
switchD_0015dc50_default:
  return param_1;
}

// 0x0015df2c  AirmxAPI::parseJsonToTimerSetting(QJsonObject, Airmx::timerSetting&)
undefined4
AirmxAPI::parseJsonToTimerSetting
          (undefined4 param_1,undefined1 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_2c;
  int *local_28 [5];

  iVar2 = QJsonObject::isEmpty();
  if (iVar2 != 0) {
    return 0;
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015e9c0 + 0x15df68,8);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015e814:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015e814;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015e9c4 + 0x15dfd8,8);
    QJsonObject::value(local_28,param_1,&local_2c);
    iVar2 = QJsonValue::toInt(local_28,0);
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015e8cc:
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
      if (iVar4 + -1 == 0) goto LAB_0015e8cc;
    }
    if (iVar2 == 1) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015e9c8 + 0x15e064,8);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015e874:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015e874;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015e9cc + 0x15e0d4,8);
    QJsonObject::value(local_28,param_1,&local_2c);
    uVar3 = QJsonValue::toInt(local_28,0);
    *(undefined4 *)(param_2 + 4) = uVar3;
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015e90c:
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
      if (iVar2 + -1 == 0) goto LAB_0015e90c;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015e9d0 + 0x15e150,7);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015e8a4:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015e8a4;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015e9d4 + 0x15e1c0,7);
    QJsonObject::value(local_28,param_1,&local_2c);
    uVar3 = QJsonValue::toInt(local_28,0);
    *(undefined4 *)(param_2 + 8) = uVar3;
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015e8bc:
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
      if (iVar2 + -1 == 0) goto LAB_0015e8bc;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015e9d8 + 0x15e23c,0xb);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015e7e4:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015e7e4;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015e9dc + 0x15e2ac,0xb);
    QJsonObject::value(local_28,param_1,&local_2c);
    iVar2 = QJsonValue::toInt(local_28,0);
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015e8ec:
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
      if (iVar4 + -1 == 0) goto LAB_0015e8ec;
    }
    if (iVar2 == 1) {
      param_2[0xc] = 1;
    }
    else {
      param_2[0xc] = 0;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015e9e0 + 0x15e338,0xb);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015e85c:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015e85c;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015e9e4 + 0x15e3a8,0xb);
    QJsonObject::value(local_28,param_1,&local_2c);
    uVar3 = QJsonValue::toInt(local_28,0);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015e91c:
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
      if (iVar2 + -1 == 0) goto LAB_0015e91c;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015e9e8 + 0x15e424,10);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015e82c:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015e82c;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015e9ec + 0x15e494,10);
    QJsonObject::value(local_28,param_1,&local_2c);
    uVar3 = QJsonValue::toInt(local_28,0);
    *(undefined4 *)(param_2 + 0x14) = uVar3;
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015e8dc:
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
      if (iVar2 + -1 == 0) goto LAB_0015e8dc;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015e9f0 + 0x15e510,9);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015e88c:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015e88c;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015e9f4 + 0x15e580,9);
    QJsonObject::value(local_28,param_1,&local_2c);
    iVar2 = QJsonValue::toInt(local_28,0);
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015e92c:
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
      if (iVar4 + -1 == 0) goto LAB_0015e92c;
    }
    if (iVar2 == 1) {
      param_2[0x18] = 1;
    }
    else {
      param_2[0x18] = 0;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015e9f8 + 0x15e60c,9);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015e844:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015e844;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015e9fc + 0x15e67c,9);
    QJsonObject::value(local_28,param_1,&local_2c);
    uVar3 = QJsonValue::toInt(local_28,0);
    *(undefined4 *)(param_2 + 0x1c) = uVar3;
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015e8fc:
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
      if (iVar2 + -1 == 0) goto LAB_0015e8fc;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015ea00 + 0x15e6f8,8);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] != 0) {
    if (*local_28[0] == -1) goto joined_r0x0015e80c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto joined_r0x0015e80c;
  }
  QArrayData::deallocate(local_28[0],2,4);
joined_r0x0015e80c:
  if (iVar2 == 0) {
    return 0;
  }
  local_2c = (int *)QString::fromAscii_helper(DAT_0015ea04 + 0x15e768,8);
  QJsonObject::value(local_28,param_1,&local_2c);
  uVar3 = QJsonValue::toInt(local_28,0);
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  QJsonValue::~QJsonValue(local_28);
  if (*local_2c != 0) {
    if (*local_2c == -1) {
      return 0;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return 0;
    }
  }
  QArrayData::deallocate(local_2c,2,4);
  return 0;
}

// 0x0015ea08  AirmxAPI::parseJsonToNormalSetting(QJsonObject, Airmx::normalSetting&)
undefined4
AirmxAPI::parseJsonToNormalSetting
          (undefined4 param_1,undefined1 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_2c;
  int *local_28 [4];

  iVar2 = QJsonObject::isEmpty();
  if (iVar2 != 0) {
    return 0;
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015f060 + 0x15ea44,5);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015ef80:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015ef80;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015f064 + 0x15eab4,5);
    QJsonObject::value(local_28,param_1,&local_2c);
    iVar2 = QJsonValue::toInt(local_28,0);
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015efa8:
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
      if (iVar4 + -1 == 0) goto LAB_0015efa8;
    }
    if (iVar2 == 1) {
      param_2[1] = 1;
    }
    else {
      param_2[1] = 0;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015f068 + 0x15eb40,10);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015ef4c:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015ef4c;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015f06c + 0x15ebb0,10);
    QJsonObject::value(local_28,param_1,&local_2c);
    iVar2 = QJsonValue::toInt(local_28,0);
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015efb8:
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
      if (iVar4 + -1 == 0) goto LAB_0015efb8;
    }
    if (iVar2 == 1) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015f070 + 0x15ec3c,4);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015ef34:
    QArrayData::deallocate(local_28[0],2,4);
  }
  else if (*local_28[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015ef34;
  }
  if (iVar2 != 0) {
    local_2c = (int *)QString::fromAscii_helper(DAT_0015f074 + 0x15ecac,4);
    QJsonObject::value(local_28,param_1,&local_2c);
    uVar3 = QJsonValue::toInt(local_28,0);
    *(undefined4 *)(param_2 + 4) = uVar3;
    QJsonValue::~QJsonValue(local_28);
    if (*local_2c == 0) {
LAB_0015ef98:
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
      if (iVar2 + -1 == 0) goto LAB_0015ef98;
    }
  }
  local_28[0] = (int *)QString::fromAscii_helper(DAT_0015f078 + 0x15ed28,4);
  iVar2 = QJsonObject::contains(param_1,local_28);
  if (*local_28[0] == 0) {
LAB_0015ef64:
    QArrayData::deallocate(local_28[0],2,4);
    if (iVar2 == 0) {
      return 1;
    }
  }
  else {
    if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015ef64;
    }
    if (iVar2 == 0) {
      return 1;
    }
  }
  local_2c = (int *)QString::fromAscii_helper(DAT_0015f07c + 0x15ed9c,4);
  QJsonObject::value(local_28,param_1,&local_2c);
  iVar2 = QJsonValue::toInt(local_28,0);
  QJsonValue::~QJsonValue(local_28);
  if (*local_2c == 0) {
LAB_0015efc8:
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
    if (iVar4 + -1 == 0) goto LAB_0015efc8;
  }
  if (iVar2 == 1) {
    *(undefined4 *)(param_2 + 8) = 0x1001;
    return 1;
  }
  local_2c = (int *)QString::fromAscii_helper(DAT_0015f080 + 0x15ee20,4);
  QJsonObject::value(local_28,param_1,&local_2c);
  iVar2 = QJsonValue::toInt(local_28,0);
  QJsonValue::~QJsonValue(local_28);
  if (*local_2c == 0) {
LAB_0015ee8c:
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
    if (iVar4 + -1 == 0) goto LAB_0015ee8c;
  }
  if (iVar2 == 2) {
    *(undefined4 *)(param_2 + 8) = 0x1000;
    return 1;
  }
  local_2c = (int *)QString::fromAscii_helper(DAT_0015f084 + 0x15eeb0,4);
  QJsonObject::value(local_28,param_1,&local_2c);
  iVar2 = QJsonValue::toInt(local_28,0);
  QJsonValue::~QJsonValue(local_28);
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0015ef1c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0015ef1c;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0015ef1c:
  if (iVar2 == 3) {
    uVar3 = 0x1002;
  }
  else {
    uVar3 = 0x1003;
  }
  *(undefined4 *)(param_2 + 8) = uVar3;
  return 1;
}

// 0x0015f088  AirmxAPI::updatePairStatus(bool&, QString&, QString&)
undefined4
AirmxAPI::updatePairStatus
          (undefined1 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 in_stack_fffffec0;
  undefined2 uVar9;
  undefined1 auStack_11c [4];
  int *local_118;
  int *local_114;
  int *local_110;
  int *local_10c;
  int *local_108;
  int *local_104;
  int local_100;
  int *local_fc;
  int *local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  int *local_b8;
  int *local_b4;
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  int *local_a0 [4];
  int *local_90 [4];
  undefined1 auStack_80 [16];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar4 = DAT_00160088;
  uVar9 = (undefined2)((uint)in_stack_fffffec0 >> 0x10);
  QJsonObject::QJsonObject(auStack_e8);
  local_40 = (int *)QString::fromAscii_helper(DAT_0016008c + 0x15f0c0,4);
  local_a8 = 0;
  local_a4 = 3;
  QString::fromUtf8_helper(&local_ec,DAT_00160090 + 0x15f0e0,0x12);
  QJsonValue::stringDataFromQStringHelper(auStack_b0,&local_ec);
  if (*local_ec == 0) {
LAB_0015fcb8:
    QArrayData::deallocate(local_ec,2,4);
  }
  else if (*local_ec != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_ec;
      bVar1 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar1);
    *local_ec = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0015fcb8;
  }
  QJsonObject::insert(auStack_e0,auStack_e8,&local_40,auStack_b0);
  QJsonValue::~QJsonValue(auStack_b0);
  if (*local_40 == 0) {
LAB_0015fcd8:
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
    if (iVar6 + -1 == 0) goto LAB_0015fcd8;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00160094 + 0x15f1ac,6);
  QJsonValue::QJsonValue(local_a0,4);
  QJsonObject::insert(auStack_d8,auStack_e8,&local_40,local_a0);
  QJsonValue::~QJsonValue(local_a0);
  if (*local_40 == 0) {
LAB_0015fd20:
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
    if (iVar6 + -1 == 0) goto LAB_0015fd20;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00160098 + 0x15f22c,5);
  QDateTime::currentDateTime(auStack_11c);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_0016009c + 0x15f24c,0x11);
  QDateTime::toString(&local_118,auStack_11c,local_50);
  QJsonValue::QJsonValue(local_90,&local_118);
  QJsonObject::insert(auStack_d0,auStack_e8,&local_40,local_90);
  QJsonValue::~QJsonValue(local_90);
  if (*local_118 == 0) {
LAB_0015fd10:
    QArrayData::deallocate(local_118,2,4);
  }
  else if (*local_118 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_118;
      bVar1 = (bool)hasExclusiveAccess(local_118);
    } while (!bVar1);
    *local_118 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0015fd10;
  }
  if (*local_50[0] == 0) {
LAB_0015fd00:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0015fd00;
  }
  QDateTime::~QDateTime(auStack_11c);
  if (*local_40 == 0) {
LAB_0015fcf0:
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
    if (iVar6 + -1 == 0) goto LAB_0015fcf0;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001600a0 + 0x15f36c,6);
  local_a0[0] = (int *)QString::fromAscii_helper(DAT_001600a4 + 0x15f380,0xc);
  piVar2 = (int *)GlobalController::getInstance();
  local_90[0] = *(int **)(*piVar2 + 0x14);
  if (1 < *local_90[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_90[0]);
    } while (!bVar1);
    *local_90[0] = *local_90[0] + 1;
    DataMemoryBarrier(0xf);
  }
  QString::arg(&local_114,local_a0,local_90,0,CONCAT22(uVar9,0x20));
  local_70[0] = *(int **)(iVar4 + 0x15f0bc + DAT_001600a8);
  if (local_114 == local_70[0]) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_114 + local_114[3];
  }
  QString::toLocal8Bit_helper(&local_110,iVar4,local_114[1]);
  local_60[0] = local_70[0];
  QByteArray::toPercentEncoding(&local_10c,&local_110,local_70,local_60,0x25);
  pcVar3 = (char *)((int)local_10c + local_10c[3]);
  if (pcVar3 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if (local_10c[1] != 0) {
      if (*(char *)((int)local_10c + local_10c[3]) == '\0') {
        iVar4 = 0;
      }
      else {
        pcVar5 = pcVar3;
        do {
          pcVar5 = pcVar5 + 1;
          iVar4 = (int)pcVar5 - (int)pcVar3;
          if (pcVar5 == pcVar3 + local_10c[1]) break;
        } while (*pcVar5 != '\0');
      }
    }
  }
  local_50[0] = (int *)QString::fromAscii_helper(pcVar3,iVar4);
  QJsonValue::QJsonValue(auStack_80,local_50);
  QJsonObject::insert(auStack_c8,auStack_e8,&local_40,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  if (*local_50[0] == 0) {
LAB_0015fc98:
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
    if (iVar4 + -1 == 0) goto LAB_0015fc98;
  }
  if (*local_10c == 0) {
LAB_0015fbb4:
    QArrayData::deallocate(local_10c,1,4);
    iVar4 = *local_60[0];
    if (iVar4 != 0) goto LAB_0015f52c;
LAB_0015fbd0:
    QArrayData::deallocate(local_60[0],1,4);
    iVar4 = *local_70[0];
    if (iVar4 == 0) goto LAB_0015fbec;
LAB_0015f56c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_70[0];
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015fbec;
    }
    iVar4 = *local_110;
    if (iVar4 != 0) goto LAB_0015f5ac;
LAB_0015fc08:
    QArrayData::deallocate(local_110,1,4);
    iVar4 = *local_114;
    if (iVar4 == 0) goto LAB_0015fc24;
LAB_0015f5ec:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_114;
        bVar1 = (bool)hasExclusiveAccess(local_114);
      } while (!bVar1);
      *local_114 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015fc24;
    }
    iVar4 = *local_90[0];
    if (iVar4 != 0) goto LAB_0015f62c;
LAB_0015fc40:
    QArrayData::deallocate(local_90[0],2,4);
    iVar4 = *local_a0[0];
    if (iVar4 == 0) goto LAB_0015fc5c;
LAB_0015f66c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_a0[0];
        bVar1 = (bool)hasExclusiveAccess(local_a0[0]);
      } while (!bVar1);
      *local_a0[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015fc5c;
    }
    iVar4 = *local_40;
    if (iVar4 != 0) goto LAB_0015f6ac;
LAB_0015fc78:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_10c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_10c;
        bVar1 = (bool)hasExclusiveAccess(local_10c);
      } while (!bVar1);
      *local_10c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015fbb4;
    }
    iVar4 = *local_60[0];
    if (iVar4 == 0) goto LAB_0015fbd0;
LAB_0015f52c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015fbd0;
    }
    iVar4 = *local_70[0];
    if (iVar4 != 0) goto LAB_0015f56c;
LAB_0015fbec:
    QArrayData::deallocate(local_70[0],1,4);
    iVar4 = *local_110;
    if (iVar4 == 0) goto LAB_0015fc08;
LAB_0015f5ac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_110;
        bVar1 = (bool)hasExclusiveAccess(local_110);
      } while (!bVar1);
      *local_110 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015fc08;
    }
    iVar4 = *local_114;
    if (iVar4 != 0) goto LAB_0015f5ec;
LAB_0015fc24:
    QArrayData::deallocate(local_114,2,4);
    iVar4 = *local_90[0];
    if (iVar4 == 0) goto LAB_0015fc40;
LAB_0015f62c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_90[0];
        bVar1 = (bool)hasExclusiveAccess(local_90[0]);
      } while (!bVar1);
      *local_90[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015fc40;
    }
    iVar4 = *local_a0[0];
    if (iVar4 != 0) goto LAB_0015f66c;
LAB_0015fc5c:
    QArrayData::deallocate(local_a0[0],2,4);
    iVar4 = *local_40;
    if (iVar4 == 0) goto LAB_0015fc78;
LAB_0015f6ac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0015fc78;
    }
  }
  QJsonObject::QJsonObject(auStack_c0,auStack_e8);
  HttpHandler::jsonToString(&local_104,auStack_c0);
  local_108 = *(int **)(DAT_001600ac + 0x15f708);
  if (1 < *local_108 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_108);
    } while (!bVar1);
    *local_108 = *local_108 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_108,&local_104);
  if (*local_104 == 0) {
LAB_0015fca8:
    QArrayData::deallocate(local_104,2,4);
  }
  else if (*local_104 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_104;
      bVar1 = (bool)hasExclusiveAccess(local_104);
    } while (!bVar1);
    *local_104 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0015fca8;
  }
  QJsonObject::~QJsonObject(auStack_c0);
  piVar2 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar2,0);
  local_b8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_b4 = piVar2;
  if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(0,0x15fd48);
    (*pcVar8)();
  }
  pcVar8 = *(code **)(*piVar2 + 0x38);
  local_40 = local_108;
  if (1 < *local_108 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_108);
    } while (!bVar1);
    *local_108 = *local_108 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(local_70,DAT_001600b0 + 0x15f810);
  (*pcVar8)(piVar2,&local_40,local_70);
  QVariant::~QVariant(local_70);
  if (*local_40 == 0) {
LAB_0015fcc8:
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
    if (iVar4 + -1 == 0) goto LAB_0015fcc8;
  }
  if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_b4;
  }
  iVar4 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar4 == 0) {
    uVar7 = 0;
  }
  else {
    local_30 = DAT_001600b4 + 0x15f8ac;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_100,&local_40);
    if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_b4;
    }
    (**(code **)(*piVar2 + 0x34))(&local_fc);
    QDebug::putString(&local_100,(int)local_fc + local_fc[3],local_fc[1]);
    if (*(char *)(local_100 + 0x14) != '\0') {
      QTextStream::operator<<(local_100,0x20);
    }
    if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x15fd54);
      (*pcVar8)();
    }
    local_50[0] = (int *)local_b4[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_100,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_100 + 0x14) == '\0') {
      iVar4 = *local_50[0];
      if (iVar4 != 0) goto LAB_0015f9a8;
LAB_0015fb64:
      QArrayData::deallocate(local_50[0],2,4);
      iVar4 = *local_fc;
      if (iVar4 == 0) goto LAB_0015fb80;
LAB_0015f9e8:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_fc;
          bVar1 = (bool)hasExclusiveAccess(local_fc);
        } while (!bVar1);
        *local_fc = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015fb80;
      }
    }
    else {
      QTextStream::operator<<(local_100,0x20);
      iVar4 = *local_50[0];
      if (iVar4 == 0) goto LAB_0015fb64;
LAB_0015f9a8:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0015fb64;
      }
      iVar4 = *local_fc;
      if (iVar4 != 0) goto LAB_0015f9e8;
LAB_0015fb80:
      QArrayData::deallocate(local_fc,2,4);
    }
    QDebug::~QDebug(&local_100);
    if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x15fd68);
      (*pcVar8)();
    }
    if ((char)local_b4[0xd] == '\0') {
LAB_0015fa60:
      uVar7 = 0;
    }
    else {
      if (local_b8[1] == 0) goto LAB_0015fbac;
      if (local_b4[0x1e] != 200) goto LAB_0015fa60;
      piVar2 = local_b4;
      if (local_b8[1] == 0) {
        piVar2 = (int *)0x0;
      }
      QVariant::QVariant(local_60,piVar2 + 0x16);
      QVariant::toJsonObject(local_70,local_60);
      QVariant::~QVariant(local_60);
      local_f8 = (int *)QString::fromAscii_helper(DAT_001600b8 + 0x15fdac,7);
      iVar6 = QJsonObject::contains(local_70,&local_f8);
      iVar4 = 0;
      if (iVar6 != 0) {
        local_40 = (int *)QString::fromAscii_helper(DAT_001600c4 + 0x15ffec,3);
        iVar4 = QJsonObject::contains(local_70,&local_40);
        if (*local_40 == 0) {
LAB_00160040:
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
          if (iVar6 + -1 == 0) goto LAB_00160040;
        }
      }
      if (*local_f8 == 0) {
LAB_0015ffcc:
        QArrayData::deallocate(local_f8,2,4);
      }
      else if (*local_f8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_f8;
          bVar1 = (bool)hasExclusiveAccess(local_f8);
        } while (!bVar1);
        *local_f8 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0015ffcc;
      }
      uVar7 = 0;
      if (iVar4 != 0) {
        local_40 = (int *)QString::fromAscii_helper(DAT_001600bc + 0x15fe20,7);
        QJsonObject::value(local_50,local_70,&local_40);
        uVar7 = QJsonValue::toInt(local_50,0);
        QString::number(&local_f4,uVar7,10);
        piVar2 = (int *)*param_2;
        *param_2 = local_f4;
        local_f4 = piVar2;
        if (*piVar2 == 0) {
LAB_00160060:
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
          if (iVar4 + -1 == 0) goto LAB_00160060;
        }
        QJsonValue::~QJsonValue(local_50);
        if (*local_40 == 0) {
LAB_001600c8:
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
          if (iVar4 + -1 == 0) goto LAB_001600c8;
        }
        local_50[0] = (int *)QString::fromAscii_helper(DAT_001600c0 + 0x15fef4,3);
        QJsonObject::value(&local_40,local_70,local_50);
        QJsonValue::toString(&local_f0,&local_40);
        piVar2 = (int *)*param_3;
        *param_3 = local_f0;
        local_f0 = piVar2;
        if (*piVar2 == 0) {
LAB_00160074:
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
          if (iVar4 + -1 == 0) goto LAB_00160074;
        }
        QJsonValue::~QJsonValue(&local_40);
        if (*local_50[0] == 0) {
LAB_00160050:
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
          if (iVar4 + -1 == 0) goto LAB_00160050;
        }
        uVar7 = 1;
        *param_1 = 1;
      }
      QJsonObject::~QJsonObject(local_70);
    }
    if (local_b8 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x15ffc8);
      (*pcVar8)();
    }
    if (local_b8[1] == 0) {
LAB_0015fbac:
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x15fbb0);
      (*pcVar8)();
    }
    if (local_b4[0x1e] == 400) {
      uVar7 = 1;
      *param_1 = 0;
    }
  }
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar4 + -1 == 0) && (local_b8 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_108 != 0) {
    if (*local_108 == -1) goto LAB_0015fb10;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_108;
      bVar1 = (bool)hasExclusiveAccess(local_108);
    } while (!bVar1);
    *local_108 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0015fb10;
  }
  QArrayData::deallocate(local_108,2,4);
LAB_0015fb10:
  QJsonObject::~QJsonObject(auStack_e8);
  return uVar7;
}

// 0x001602ac  AirmxAPI::updatePairCode(QString&)
bool AirmxAPI::updatePairCode(int *param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  undefined4 in_stack_fffffed0;
  undefined2 uVar9;
  undefined1 auStack_114 [4];
  int *local_110;
  int *local_10c;
  int *local_108;
  int *local_104;
  int *local_100;
  int *local_fc;
  int local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  int *local_b8;
  int *local_b4;
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  int *local_a0 [4];
  int *local_90 [4];
  undefined1 auStack_80 [16];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  uVar9 = (undefined2)((uint)in_stack_fffffed0 >> 0x10);
  piVar7 = *(int **)(DAT_001612a0 + 0x1602bc + DAT_001612a4);
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar7) {
    *param_1 = (int)piVar7;
    if (*piVar2 == 0) {
LAB_00160bd8:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00160bd8;
    }
  }
  QJsonObject::QJsonObject(auStack_e8);
  local_40 = (int *)QString::fromAscii_helper(DAT_001612a8 + 0x16032c,4);
  local_a8 = 0;
  local_a4 = 3;
  QString::fromUtf8_helper(&local_ec,DAT_001612ac + 0x16034c,0x12);
  QJsonValue::stringDataFromQStringHelper(auStack_b0,&local_ec);
  if (*local_ec == 0) {
LAB_00160be8:
    QArrayData::deallocate(local_ec,2,4);
  }
  else if (*local_ec != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_ec;
      bVar1 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar1);
    *local_ec = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00160be8;
  }
  QJsonObject::insert(auStack_e0,auStack_e8,&local_40,auStack_b0);
  QJsonValue::~QJsonValue(auStack_b0);
  if (*local_40 == 0) {
LAB_00160d30:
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
    if (iVar6 + -1 == 0) goto LAB_00160d30;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001612b0 + 0x160418,6);
  QJsonValue::QJsonValue(local_a0,4);
  QJsonObject::insert(auStack_d8,auStack_e8,&local_40,local_a0);
  QJsonValue::~QJsonValue(local_a0);
  if (*local_40 == 0) {
LAB_00160d20:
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
    if (iVar6 + -1 == 0) goto LAB_00160d20;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001612b4 + 0x160498,5);
  QDateTime::currentDateTime(auStack_114);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_001612b8 + 0x1604b8,0x11);
  QDateTime::toString(&local_110,auStack_114,local_50);
  QJsonValue::QJsonValue(local_90,&local_110);
  QJsonObject::insert(auStack_d0,auStack_e8,&local_40,local_90);
  QJsonValue::~QJsonValue(local_90);
  if (*local_110 == 0) {
LAB_00160d00:
    QArrayData::deallocate(local_110,2,4);
  }
  else if (*local_110 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00160d00;
  }
  if (*local_50[0] == 0) {
LAB_00160cf0:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00160cf0;
  }
  QDateTime::~QDateTime(auStack_114);
  if (*local_40 == 0) {
LAB_00160ce0:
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
    if (iVar6 + -1 == 0) goto LAB_00160ce0;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001612bc + 0x1605dc,6);
  local_a0[0] = (int *)QString::fromAscii_helper(DAT_001612c0 + 0x1605f0,0xc);
  piVar2 = (int *)GlobalController::getInstance();
  local_90[0] = *(int **)(*piVar2 + 0x14);
  if (1 < *local_90[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_90[0]);
    } while (!bVar1);
    *local_90[0] = *local_90[0] + 1;
    DataMemoryBarrier(0xf);
  }
  QString::arg(&local_10c,local_a0,local_90,0,CONCAT22(uVar9,0x20));
  if (local_10c == piVar7) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)local_10c + local_10c[3];
  }
  QString::toLocal8Bit_helper(&local_108,iVar6,local_10c[1]);
  local_70[0] = piVar7;
  local_60[0] = piVar7;
  QByteArray::toPercentEncoding(&local_104,&local_108,local_70,local_60,0x25);
  pcVar3 = (char *)((int)local_104 + local_104[3]);
  if (pcVar3 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (local_104[1] != 0) {
      if (*(char *)((int)local_104 + local_104[3]) == '\0') {
        iVar6 = 0;
      }
      else {
        pcVar5 = pcVar3;
        do {
          pcVar5 = pcVar5 + 1;
          iVar6 = (int)pcVar5 - (int)pcVar3;
          if (pcVar5 == pcVar3 + local_104[1]) break;
        } while (*pcVar5 != '\0');
      }
    }
  }
  local_50[0] = (int *)QString::fromAscii_helper(pcVar3,iVar6);
  QJsonValue::QJsonValue(auStack_80,local_50);
  QJsonObject::insert(auStack_c8,auStack_e8,&local_40,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  if (*local_50[0] == 0) {
LAB_00160d10:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00160d10;
  }
  if (*local_104 == 0) {
LAB_00160cd0:
    QArrayData::deallocate(local_104,1,4);
  }
  else if (*local_104 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_104;
      bVar1 = (bool)hasExclusiveAccess(local_104);
    } while (!bVar1);
    *local_104 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00160cd0;
  }
  if (*local_60[0] == 0) {
LAB_00160c18:
    QArrayData::deallocate(local_60[0],1,4);
    iVar6 = *local_70[0];
    if (iVar6 != 0) goto LAB_001607d4;
LAB_00160c34:
    QArrayData::deallocate(local_70[0],1,4);
    iVar6 = *local_108;
    if (iVar6 == 0) goto LAB_00160c50;
LAB_00160814:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_108;
        bVar1 = (bool)hasExclusiveAccess(local_108);
      } while (!bVar1);
      *local_108 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00160c50;
    }
    iVar6 = *local_10c;
    if (iVar6 != 0) goto LAB_00160854;
LAB_00160c6c:
    QArrayData::deallocate(local_10c,2,4);
    iVar6 = *local_90[0];
    if (iVar6 == 0) goto LAB_00160c88;
LAB_00160894:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_90[0];
        bVar1 = (bool)hasExclusiveAccess(local_90[0]);
      } while (!bVar1);
      *local_90[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00160c88;
    }
    iVar6 = *local_a0[0];
    if (iVar6 != 0) goto LAB_001608d4;
LAB_00160ca4:
    QArrayData::deallocate(local_a0[0],2,4);
    iVar6 = *local_40;
    if (iVar6 == 0) goto LAB_00160cc0;
LAB_00160914:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00160cc0;
    }
  }
  else {
    if (*local_60[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00160c18;
    }
    iVar6 = *local_70[0];
    if (iVar6 == 0) goto LAB_00160c34;
LAB_001607d4:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_70[0];
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00160c34;
    }
    iVar6 = *local_108;
    if (iVar6 != 0) goto LAB_00160814;
LAB_00160c50:
    QArrayData::deallocate(local_108,1,4);
    iVar6 = *local_10c;
    if (iVar6 == 0) goto LAB_00160c6c;
LAB_00160854:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_10c;
        bVar1 = (bool)hasExclusiveAccess(local_10c);
      } while (!bVar1);
      *local_10c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00160c6c;
    }
    iVar6 = *local_90[0];
    if (iVar6 != 0) goto LAB_00160894;
LAB_00160c88:
    QArrayData::deallocate(local_90[0],2,4);
    iVar6 = *local_a0[0];
    if (iVar6 == 0) goto LAB_00160ca4;
LAB_001608d4:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_a0[0];
        bVar1 = (bool)hasExclusiveAccess(local_a0[0]);
      } while (!bVar1);
      *local_a0[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00160ca4;
    }
    iVar6 = *local_40;
    if (iVar6 != 0) goto LAB_00160914;
LAB_00160cc0:
    QArrayData::deallocate(local_40,2,4);
  }
  QJsonObject::QJsonObject(auStack_c0,auStack_e8);
  HttpHandler::jsonToString(&local_fc,auStack_c0);
  local_100 = *(int **)(DAT_001612c4 + 0x160970);
  if (1 < *local_100 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar1);
    *local_100 = *local_100 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_100,&local_fc);
  if (*local_fc == 0) {
LAB_00160d40:
    QArrayData::deallocate(local_fc,2,4);
  }
  else if (*local_fc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_fc;
      bVar1 = (bool)hasExclusiveAccess(local_fc);
    } while (!bVar1);
    *local_fc = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00160d40;
  }
  QJsonObject::~QJsonObject(auStack_c0);
  piVar2 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar2,0);
  local_b8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_b4 = piVar2;
  if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(0,0x160fdc);
    (*pcVar8)();
  }
  pcVar8 = *(code **)(*piVar2 + 0x38);
  local_40 = local_100;
  if (1 < *local_100 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar1);
    *local_100 = *local_100 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(local_70,DAT_001612c8 + 0x160a78);
  (*pcVar8)(piVar2,&local_40,local_70);
  QVariant::~QVariant(local_70);
  if (*local_40 == 0) {
LAB_00160c08:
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
    if (iVar6 + -1 == 0) goto LAB_00160c08;
  }
  if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_b4;
  }
  iVar6 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar6 != 0) {
    local_30 = DAT_001612cc + 0x160d68;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_f8,&local_40);
    if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_b4;
    }
    (**(code **)(*piVar2 + 0x34))(&local_f4);
    QDebug::putString(&local_f8,(int)local_f4 + local_f4[3],local_f4[1]);
    if (*(char *)(local_f8 + 0x14) != '\0') {
      QTextStream::operator<<(local_f8,0x20);
    }
    if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x160ff0);
      (*pcVar8)();
    }
    local_50[0] = (int *)local_b4[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_f8,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_f8 + 0x14) == '\0') {
      iVar6 = *local_50[0];
      if (iVar6 != 0) goto LAB_00160e64;
LAB_00160f68:
      QArrayData::deallocate(local_50[0],2,4);
      iVar6 = *local_f4;
      if (iVar6 == 0) goto LAB_00160f84;
LAB_00160ea4:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_f4;
          bVar1 = (bool)hasExclusiveAccess(local_f4);
        } while (!bVar1);
        *local_f4 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00160f84;
      }
    }
    else {
      QTextStream::operator<<(local_f8,0x20);
      iVar6 = *local_50[0];
      if (iVar6 == 0) goto LAB_00160f68;
LAB_00160e64:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00160f68;
      }
      iVar6 = *local_f4;
      if (iVar6 != 0) goto LAB_00160ea4;
LAB_00160f84:
      QArrayData::deallocate(local_f4,2,4);
    }
    QDebug::~QDebug(&local_f8);
    if (local_b8 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x16116c);
      (*pcVar8)();
    }
    if (local_b8[1] == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x160fc0);
      (*pcVar8)();
    }
    if ((char)local_b4[0xd] != '\0') {
      piVar2 = local_b4;
      if (local_b8[1] == 0) {
        piVar2 = (int *)0x0;
      }
      QVariant::QVariant(local_60,piVar2 + 0x16);
      QVariant::toJsonObject(local_70,local_60);
      QVariant::~QVariant(local_60);
      if (local_b8 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)software_udf(0,0x1611a8);
        (*pcVar8)();
      }
      if (local_b8[1] == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)software_udf(0,0x160fe4);
        (*pcVar8)();
      }
      if (local_b4[0x1e] == 200) {
        piVar2 = local_b4;
        if (local_b8[1] == 0) {
          piVar2 = (int *)0x0;
        }
        QVariant::QVariant(local_50,piVar2 + 0x16);
        QVariant::toJsonObject(local_60,local_50);
        QVariant::~QVariant(local_50);
        local_40 = (int *)QString::fromAscii_helper(DAT_001612d0 + 0x161040,8);
        iVar6 = QJsonObject::contains(local_60,&local_40);
        if (*local_40 == 0) {
LAB_00161170:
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
          if (iVar4 + -1 == 0) goto LAB_00161170;
        }
        if (iVar6 != 0) {
          local_50[0] = (int *)QString::fromAscii_helper(DAT_001612d4 + 0x1610ac,8);
          QJsonObject::value(&local_40,local_60,local_50);
          QJsonValue::toString(&local_f0,&local_40);
          piVar2 = (int *)*param_1;
          *param_1 = (int)local_f0;
          local_f0 = piVar2;
          if (*piVar2 == 0) {
LAB_00161190:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_00161190;
          }
          QJsonValue::~QJsonValue(&local_40);
          if (*local_50[0] == 0) {
LAB_00161180:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_50[0];
              bVar1 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar1);
            *local_50[0] = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_00161180;
          }
        }
        QJsonObject::~QJsonObject(local_60);
      }
      QJsonObject::~QJsonObject(local_70);
    }
  }
  iVar6 = *(int *)(*param_1 + 4);
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar4 + -1 == 0) && (local_b8 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_100 != 0) {
    if (*local_100 == -1) goto LAB_00160b90;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_100;
      bVar1 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar1);
    *local_100 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00160b90;
  }
  QArrayData::deallocate(local_100,2,4);
LAB_00160b90:
  QJsonObject::~QJsonObject(auStack_e8);
  return iVar6 == 4;
}

// 0x00161394  AirmxAPI::removePair()
bool AirmxAPI::removePair(void)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  undefined4 in_stack_ffffff08;
  undefined2 uVar9;
  undefined1 auStack_e0 [4];
  int *local_dc;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int local_c4;
  int *local_c0;
  int *local_bc;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  int *local_90 [2];
  int *local_88;
  int *local_84;
  int *local_80 [2];
  undefined4 local_78;
  undefined4 local_74;
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  uVar9 = (undefined2)((uint)in_stack_ffffff08 >> 0x10);
  iVar8 = DAT_00162188 + 0x1613b0;
  QJsonObject::QJsonObject(auStack_b8);
  local_40 = (int *)QString::fromAscii_helper(DAT_0016218c + 0x1613c0,4);
  local_78 = 0;
  local_74 = 3;
  QString::fromUtf8_helper(&local_bc,DAT_00162190 + 0x1613e0,0x12);
  QJsonValue::stringDataFromQStringHelper(local_80,&local_bc);
  if (*local_bc == 0) {
LAB_00161f68:
    QArrayData::deallocate(local_bc,2,4);
  }
  else if (*local_bc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_bc;
      bVar6 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar6);
    *local_bc = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00161f68;
  }
  QJsonObject::insert(auStack_b0,auStack_b8,&local_40,local_80);
  QJsonValue::~QJsonValue(local_80);
  if (*local_40 == 0) {
LAB_00161f88:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_40;
      bVar6 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar6);
    *local_40 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00161f88;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00162194 + 0x1614b0,6);
  QJsonValue::QJsonValue(local_70,4);
  QJsonObject::insert(auStack_a8,auStack_b8,&local_40,local_70);
  QJsonValue::~QJsonValue(local_70);
  if (*local_40 == 0) {
LAB_00161fd4:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_40;
      bVar6 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar6);
    *local_40 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00161fd4;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00162198 + 0x161530,5);
  QDateTime::currentDateTime(auStack_e0);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_0016219c + 0x161550,0x11);
  QDateTime::toString(&local_dc,auStack_e0,local_50);
  QJsonValue::QJsonValue(local_60,&local_dc);
  QJsonObject::insert(auStack_a0,auStack_b8,&local_40,local_60);
  QJsonValue::~QJsonValue(local_60);
  if (*local_dc == 0) {
LAB_00161fc4:
    QArrayData::deallocate(local_dc,2,4);
  }
  else if (*local_dc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_dc;
      bVar6 = (bool)hasExclusiveAccess(local_dc);
    } while (!bVar6);
    *local_dc = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00161fc4;
  }
  if (*local_50[0] == 0) {
LAB_00161fb4:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_50[0];
      bVar6 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar6);
    *local_50[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00161fb4;
  }
  QDateTime::~QDateTime(auStack_e0);
  if (*local_40 == 0) {
LAB_00161fa4:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_40;
      bVar6 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar6);
    *local_40 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00161fa4;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001621a0 + 0x161670,6);
  local_90[0] = (int *)QString::fromAscii_helper(DAT_001621a4 + 0x161684,0xc);
  piVar2 = (int *)GlobalController::getInstance();
  local_88 = *(int **)(*piVar2 + 0x14);
  if (1 < *local_88 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar6);
    *local_88 = *local_88 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::arg(&local_d8,local_90,&local_88,0,CONCAT22(uVar9,0x20));
  local_80[0] = *(int **)(iVar8 + DAT_001621a8);
  if (local_d8 == local_80[0]) {
    iVar8 = 0;
  }
  else {
    iVar8 = local_d8[3];
  }
  if (local_d8 != local_80[0]) {
    iVar8 = (int)local_d8 + iVar8;
  }
  QString::toLocal8Bit_helper(&local_d4,iVar8,local_d8[1]);
  local_70[0] = local_80[0];
  QByteArray::toPercentEncoding(&local_d0,&local_d4,local_80,local_70,0x25);
  pcVar3 = (char *)((int)local_d0 + local_d0[3]);
  if (pcVar3 == (char *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    if (local_d0[1] != 0) {
      if (*(char *)((int)local_d0 + local_d0[3]) == '\0') {
        iVar8 = 0;
      }
      else {
        pcVar4 = pcVar3;
        do {
          pcVar4 = pcVar4 + 1;
          iVar8 = (int)pcVar4 - (int)pcVar3;
          if (pcVar4 == pcVar3 + local_d0[1]) break;
        } while (*pcVar4 != '\0');
      }
    }
  }
  local_60[0] = (int *)QString::fromAscii_helper(pcVar3,iVar8);
  QJsonValue::QJsonValue(local_50,local_60);
  QJsonObject::insert(auStack_98,auStack_b8,&local_40,local_50);
  QJsonValue::~QJsonValue(local_50);
  if (*local_60[0] == 0) {
LAB_00161f48:
    QArrayData::deallocate(local_60[0],2,4);
  }
  else if (*local_60[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_60[0];
      bVar6 = (bool)hasExclusiveAccess(local_60[0]);
    } while (!bVar6);
    *local_60[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00161f48;
  }
  if (*local_d0 == 0) {
LAB_00161e64:
    QArrayData::deallocate(local_d0,1,4);
    iVar8 = *local_70[0];
    if (iVar8 != 0) goto LAB_0016182c;
LAB_00161e80:
    QArrayData::deallocate(local_70[0],1,4);
    iVar8 = *local_80[0];
    if (iVar8 == 0) goto LAB_00161e9c;
LAB_0016186c:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_80[0];
        bVar6 = (bool)hasExclusiveAccess(local_80[0]);
      } while (!bVar6);
      *local_80[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00161e9c;
    }
    iVar8 = *local_d4;
    if (iVar8 != 0) goto LAB_001618ac;
LAB_00161eb8:
    QArrayData::deallocate(local_d4,1,4);
    iVar8 = *local_d8;
    if (iVar8 == 0) goto LAB_00161ed4;
LAB_001618ec:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_d8;
        bVar6 = (bool)hasExclusiveAccess(local_d8);
      } while (!bVar6);
      *local_d8 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00161ed4;
    }
    iVar8 = *local_88;
    if (iVar8 != 0) goto LAB_0016192c;
LAB_00161ef0:
    QArrayData::deallocate(local_88,2,4);
    iVar8 = *local_90[0];
    if (iVar8 == 0) goto LAB_00161f0c;
LAB_0016196c:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_90[0];
        bVar6 = (bool)hasExclusiveAccess(local_90[0]);
      } while (!bVar6);
      *local_90[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00161f0c;
    }
    iVar8 = *local_40;
    if (iVar8 != 0) goto LAB_001619ac;
LAB_00161f28:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_d0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_d0;
        bVar6 = (bool)hasExclusiveAccess(local_d0);
      } while (!bVar6);
      *local_d0 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00161e64;
    }
    iVar8 = *local_70[0];
    if (iVar8 == 0) goto LAB_00161e80;
LAB_0016182c:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_70[0];
        bVar6 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar6);
      *local_70[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00161e80;
    }
    iVar8 = *local_80[0];
    if (iVar8 != 0) goto LAB_0016186c;
LAB_00161e9c:
    QArrayData::deallocate(local_80[0],1,4);
    iVar8 = *local_d4;
    if (iVar8 == 0) goto LAB_00161eb8;
LAB_001618ac:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_d4;
        bVar6 = (bool)hasExclusiveAccess(local_d4);
      } while (!bVar6);
      *local_d4 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00161eb8;
    }
    iVar8 = *local_d8;
    if (iVar8 != 0) goto LAB_001618ec;
LAB_00161ed4:
    QArrayData::deallocate(local_d8,2,4);
    iVar8 = *local_88;
    if (iVar8 == 0) goto LAB_00161ef0;
LAB_0016192c:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_88;
        bVar6 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar6);
      *local_88 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00161ef0;
    }
    iVar8 = *local_90[0];
    if (iVar8 != 0) goto LAB_0016196c;
LAB_00161f0c:
    QArrayData::deallocate(local_90[0],2,4);
    iVar8 = *local_40;
    if (iVar8 == 0) goto LAB_00161f28;
LAB_001619ac:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar6 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar6);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00161f28;
    }
  }
  QJsonObject::QJsonObject(local_90,auStack_b8);
  HttpHandler::jsonToString(&local_c8,local_90);
  local_cc = *(int **)(DAT_001621ac + 0x161a04);
  if (1 < *local_cc + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar6);
    *local_cc = *local_cc + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_cc,&local_c8);
  if (*local_c8 == 0) {
LAB_00161f58:
    QArrayData::deallocate(local_c8,2,4);
  }
  else if (*local_c8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_c8;
      bVar6 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar6);
    *local_c8 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00161f58;
  }
  QJsonObject::~QJsonObject(local_90);
  piVar2 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar2,0);
  local_88 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_84 = piVar2;
  if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(0,0x161ffc);
    (*pcVar7)();
  }
  pcVar7 = *(code **)(*piVar2 + 0x38);
  local_50[0] = local_cc;
  if (1 < *local_cc + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar6);
    *local_cc = *local_cc + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(&local_40,DAT_001621b0 + 0x161b0c);
  (*pcVar7)(piVar2,local_50,&local_40);
  QVariant::~QVariant(&local_40);
  if (*local_50[0] == 0) {
LAB_00161f78:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_50[0];
      bVar6 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar6);
    *local_50[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00161f78;
  }
  if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_84;
  }
  iVar8 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar8 == 0) {
    bVar6 = false;
  }
  else {
    local_30 = DAT_001621b4 + 0x161ba8;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_c4,&local_40);
    if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_84;
    }
    (**(code **)(*piVar2 + 0x34))(&local_c0);
    QDebug::putString(&local_c4,(int)local_c0 + local_c0[3],local_c0[1]);
    if (*(char *)(local_c4 + 0x14) != '\0') {
      QTextStream::operator<<(local_c4,0x20);
    }
    if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x162014);
      (*pcVar7)();
    }
    local_50[0] = (int *)local_84[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar6 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar6);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_c4,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_c4 + 0x14) == '\0') {
      iVar8 = *local_50[0];
      if (iVar8 != 0) goto LAB_00161ca4;
LAB_00161e1c:
      QArrayData::deallocate(local_50[0],2,4);
      iVar8 = *local_c0;
      if (iVar8 == 0) goto LAB_00161e38;
LAB_00161ce4:
      if (iVar8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_c0;
          bVar6 = (bool)hasExclusiveAccess(local_c0);
        } while (!bVar6);
        *local_c0 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00161e38;
      }
    }
    else {
      QTextStream::operator<<(local_c4,0x20);
      iVar8 = *local_50[0];
      if (iVar8 == 0) goto LAB_00161e1c;
LAB_00161ca4:
      if (iVar8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_50[0];
          bVar6 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar6);
        *local_50[0] = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00161e1c;
      }
      iVar8 = *local_c0;
      if (iVar8 != 0) goto LAB_00161ce4;
LAB_00161e38:
      QArrayData::deallocate(local_c0,2,4);
    }
    QDebug::~QDebug(&local_c4);
    if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x162008);
      (*pcVar7)();
    }
    bVar6 = local_84[0x1e] == 200;
  }
  if (local_88 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_88;
      bVar1 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar1);
    *local_88 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar8 + -1 == 0) && (local_88 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_cc != 0) {
    if (*local_cc == -1) goto LAB_00161dc8;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_cc;
      bVar1 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar1);
    *local_cc = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_00161dc8;
  }
  QArrayData::deallocate(local_cc,2,4);
LAB_00161dc8:
  QJsonObject::~QJsonObject(auStack_b8);
  return bVar6;
}

// 0x001621b8  AirmxAPI::updateDeviceStatus(QString, QString, bool&)
undefined4
AirmxAPI::updateDeviceStatus
          (undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int *local_158;
  undefined1 auStack_154 [4];
  int *local_150;
  int *local_14c;
  int *local_148;
  int *local_144;
  int *local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  int local_118;
  int *local_114;
  int *local_110;
  int *local_10c;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  int *local_c8;
  int *local_c4;
  undefined1 auStack_c0 [8];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar7 = DAT_00163148 + 0x1621e0;
  QJsonObject::QJsonObject(auStack_108);
  local_40 = (int *)QString::fromAscii_helper(DAT_0016314c + 0x1621f0,4);
  local_b8 = 0;
  local_b4 = 3;
  QString::fromUtf8_helper(&local_110,DAT_00163150 + 0x162210,0x10);
  QJsonValue::stringDataFromQStringHelper(auStack_c0,&local_110);
  if (*local_110 == 0) {
LAB_0016335c:
    QArrayData::deallocate(local_110,2,4);
  }
  else if (*local_110 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0016335c;
  }
  QJsonObject::insert(auStack_100,auStack_108,&local_40,auStack_c0);
  QJsonValue::~QJsonValue(auStack_c0);
  if (*local_40 == 0) {
LAB_0016337c:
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
    if (iVar6 + -1 == 0) goto LAB_0016337c;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00163154 + 0x1622dc,6);
  QJsonValue::QJsonValue(auStack_b0,4);
  QJsonObject::insert(auStack_f8,auStack_108,&local_40,auStack_b0);
  QJsonValue::~QJsonValue(auStack_b0);
  if (*local_40 == 0) {
LAB_0016336c:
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
    if (iVar6 + -1 == 0) goto LAB_0016336c;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00163158 + 0x16235c,7);
  uVar2 = QString::toInt(param_1,0,10);
  QJsonValue::QJsonValue(auStack_a0,uVar2);
  QJsonObject::insert(auStack_f0,auStack_108,&local_40,auStack_a0);
  QJsonValue::~QJsonValue(auStack_a0);
  if (*local_40 == 0) {
LAB_00163298:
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
    if (iVar6 + -1 == 0) goto LAB_00163298;
  }
  QDateTime::currentDateTime(auStack_154);
  local_40 = (int *)QString::fromAscii_helper(DAT_0016315c + 0x1623f8,0x11);
  QDateTime::toString(&local_158,auStack_154,&local_40);
  if (*local_40 == 0) {
LAB_00163288:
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
    if (iVar6 + -1 == 0) goto LAB_00163288;
  }
  QDateTime::~QDateTime(auStack_154);
  local_40 = (int *)QString::fromAscii_helper(DAT_00163160 + 0x16246c,5);
  QJsonValue::QJsonValue(auStack_90,&local_158);
  QJsonObject::insert(auStack_e8,auStack_108,&local_40,auStack_90);
  QJsonValue::~QJsonValue(auStack_90);
  if (*local_40 == 0) {
LAB_001633ac:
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
    if (iVar6 + -1 == 0) goto LAB_001633ac;
  }
  local_150 = (int *)QString::fromAscii_helper(DAT_00163164 + 0x1624ec,2);
  local_40 = (int *)QString::fromAscii_helper(DAT_00163168 + 0x162500,6);
  piVar4 = *(int **)(iVar7 + DAT_0016316c);
  if (local_150 == piVar4) {
    iVar7 = 0;
  }
  else {
    iVar7 = local_150[3];
  }
  if (local_150 != piVar4) {
    iVar7 = (int)local_150 + iVar7;
  }
  QString::toLocal8Bit_helper(&local_14c,iVar7,local_150[1]);
  local_70[0] = piVar4;
  local_60[0] = piVar4;
  QByteArray::toPercentEncoding(&local_148,&local_14c,local_70,local_60,0x25);
  pcVar3 = (char *)((int)local_148 + local_148[3]);
  if (pcVar3 == (char *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    if (local_148[1] != 0) {
      if (*(char *)((int)local_148 + local_148[3]) == '\0') {
        iVar7 = 0;
      }
      else {
        pcVar5 = pcVar3;
        do {
          pcVar5 = pcVar5 + 1;
          iVar7 = (int)pcVar5 - (int)pcVar3;
          if (pcVar5 == pcVar3 + local_148[1]) break;
        } while (*pcVar5 != '\0');
      }
    }
  }
  local_50[0] = (int *)QString::fromAscii_helper(pcVar3,iVar7);
  QJsonValue::QJsonValue(auStack_80,local_50);
  QJsonObject::insert(auStack_e0,auStack_108,&local_40,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  if (*local_50[0] == 0) {
LAB_00163314:
    QArrayData::deallocate(local_50[0],2,4);
    iVar7 = *local_148;
    if (iVar7 != 0) goto LAB_00162610;
LAB_00163330:
    QArrayData::deallocate(local_148,1,4);
    iVar7 = *local_60[0];
    if (iVar7 == 0) goto LAB_0016334c;
LAB_00162650:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0016334c;
    }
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
      if (iVar7 + -1 == 0) goto LAB_00163314;
    }
    iVar7 = *local_148;
    if (iVar7 == 0) goto LAB_00163330;
LAB_00162610:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_148;
        bVar1 = (bool)hasExclusiveAccess(local_148);
      } while (!bVar1);
      *local_148 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00163330;
    }
    iVar7 = *local_60[0];
    if (iVar7 != 0) goto LAB_00162650;
LAB_0016334c:
    QArrayData::deallocate(local_60[0],1,4);
  }
  if (*local_70[0] == 0) {
LAB_001632e4:
    QArrayData::deallocate(local_70[0],1,4);
  }
  else if (*local_70[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_70[0];
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001632e4;
  }
  if (*local_14c == 0) {
LAB_001632b8:
    QArrayData::deallocate(local_14c,1,4);
    iVar7 = *local_40;
    if (iVar7 != 0) goto LAB_00162710;
LAB_001632d4:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_14c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_14c;
        bVar1 = (bool)hasExclusiveAccess(local_14c);
      } while (!bVar1);
      *local_14c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001632b8;
    }
    iVar7 = *local_40;
    if (iVar7 == 0) goto LAB_001632d4;
LAB_00162710:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001632d4;
    }
  }
  QString::fromUtf8_helper(&local_140,DAT_00163170 + 0x162758,0x10);
  QString::append(&local_140,param_1);
  local_13c = local_140;
  if (1 < *local_140 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_140);
    } while (!bVar1);
    *local_140 = *local_140 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::fromUtf8_helper(&local_10c,DAT_00163174 + 0x1627b0,1);
  QString::append(&local_13c,&local_10c);
  if (*local_10c == 0) {
LAB_0016339c:
    QArrayData::deallocate(local_10c,2,4);
  }
  else if (*local_10c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_10c;
      bVar1 = (bool)hasExclusiveAccess(local_10c);
    } while (!bVar1);
    *local_10c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0016339c;
  }
  local_138 = local_13c;
  if (1 < *local_13c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_13c);
    } while (!bVar1);
    *local_13c = *local_13c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_138,&local_158);
  local_134 = local_138;
  if (1 < *local_138 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_138);
    } while (!bVar1);
    *local_138 = *local_138 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_134,param_2);
  local_144 = local_134;
  if (1 < *local_134 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_134);
    } while (!bVar1);
    *local_134 = *local_134 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_144,&local_150);
  if (*local_134 == 0) {
LAB_0016338c:
    QArrayData::deallocate(local_134,2,4);
  }
  else if (*local_134 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_134;
      bVar1 = (bool)hasExclusiveAccess(local_134);
    } while (!bVar1);
    *local_134 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0016338c;
  }
  if (*local_138 == 0) {
LAB_00163304:
    QArrayData::deallocate(local_138,2,4);
  }
  else if (*local_138 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_138;
      bVar1 = (bool)hasExclusiveAccess(local_138);
    } while (!bVar1);
    *local_138 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00163304;
  }
  if (*local_13c == 0) {
LAB_001632f4:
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
    if (iVar7 + -1 == 0) goto LAB_001632f4;
  }
  if (*local_140 == 0) {
LAB_001632a8:
    QArrayData::deallocate(local_140,2,4);
  }
  else if (*local_140 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_140;
      bVar1 = (bool)hasExclusiveAccess(local_140);
    } while (!bVar1);
    *local_140 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001632a8;
  }
  if (local_144 == piVar4) {
    iVar7 = 0;
  }
  else {
    iVar7 = (int)local_144 + local_144[3];
  }
  QString::toLocal8Bit_helper(&local_12c,iVar7,local_144[1]);
  QCryptographicHash::hash(&local_128,&local_12c,1);
  QByteArray::toHex(&local_124,&local_128);
  pcVar3 = (char *)((int)local_124 + local_124[3]);
  if (pcVar3 == (char *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    if (local_124[1] != 0) {
      if (*(char *)((int)local_124 + local_124[3]) == '\0') {
        iVar7 = 0;
      }
      else {
        pcVar5 = pcVar3;
        do {
          pcVar5 = pcVar5 + 1;
          iVar7 = (int)pcVar5 - (int)pcVar3;
          if (pcVar5 == pcVar3 + local_124[1]) break;
        } while (*pcVar5 != '\0');
      }
    }
  }
  local_130 = (int *)QString::fromAscii_helper(pcVar3,iVar7);
  if (*local_124 == 0) {
LAB_00163220:
    QArrayData::deallocate(local_124,1,4);
    iVar7 = *local_128;
    if (iVar7 != 0) goto LAB_00162ac8;
LAB_00163240:
    QArrayData::deallocate(local_128,1,4);
  }
  else {
    if (*local_124 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_124;
        bVar1 = (bool)hasExclusiveAccess(local_124);
      } while (!bVar1);
      *local_124 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00163220;
    }
    iVar7 = *local_128;
    if (iVar7 == 0) goto LAB_00163240;
LAB_00162ac8:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_128;
        bVar1 = (bool)hasExclusiveAccess(local_128);
      } while (!bVar1);
      *local_128 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00163240;
    }
  }
  if (*local_12c == 0) {
LAB_00163210:
    QArrayData::deallocate(local_12c,1,4);
  }
  else if (*local_12c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_12c;
      bVar1 = (bool)hasExclusiveAccess(local_12c);
    } while (!bVar1);
    *local_12c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00163210;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00163178 + 0x162b4c,3);
  QJsonValue::QJsonValue(local_70,&local_130);
  QJsonObject::insert(auStack_d8,auStack_108,&local_40,local_70);
  QJsonValue::~QJsonValue(local_70);
  if (*local_40 == 0) {
LAB_00163250:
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
    if (iVar7 + -1 == 0) goto LAB_00163250;
  }
  QJsonObject::QJsonObject(auStack_d0,auStack_108);
  HttpHandler::jsonToString(&local_11c,auStack_d0);
  local_120 = *(int **)(DAT_0016317c + 0x162be8);
  if (1 < *local_120 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_120);
    } while (!bVar1);
    *local_120 = *local_120 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_120,&local_11c);
  if (*local_11c == 0) {
LAB_00163270:
    QArrayData::deallocate(local_11c,2,4);
  }
  else if (*local_11c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_11c;
      bVar1 = (bool)hasExclusiveAccess(local_11c);
    } while (!bVar1);
    *local_11c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00163270;
  }
  QJsonObject::~QJsonObject(auStack_d0);
  piVar4 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar4,0);
  local_c8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar4);
  local_c4 = piVar4;
  if ((local_c8 == (int *)0x0) || (local_c8[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(0,0x163544);
    (*pcVar8)();
  }
  pcVar8 = *(code **)(*piVar4 + 0x38);
  local_40 = local_120;
  if (1 < *local_120 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_120);
    } while (!bVar1);
    *local_120 = *local_120 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(local_60,DAT_00163180 + 0x162cf0);
  (*pcVar8)(piVar4,&local_40,local_60);
  QVariant::~QVariant(local_60);
  if (*local_40 == 0) {
LAB_00163260:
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
    if (iVar7 + -1 == 0) goto LAB_00163260;
  }
  if ((local_c8 == (int *)0x0) || (local_c8[1] == 0)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_c4;
  }
  iVar7 = HandlerBaseClass::waitForFinished(piVar4,10000);
  if (iVar7 == 0) {
LAB_00162f28:
    uVar2 = 0;
  }
  else {
    local_30 = DAT_00163184 + 0x162d8c;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_118,&local_40);
    if ((local_c8 == (int *)0x0) || (local_c8[1] == 0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = local_c4;
    }
    (**(code **)(*piVar4 + 0x34))(&local_114);
    QDebug::putString(&local_118,(int)local_114 + local_114[3],local_114[1]);
    if (*(char *)(local_118 + 0x14) != '\0') {
      QTextStream::operator<<(local_118,0x20);
    }
    if ((local_c8 == (int *)0x0) || (local_c8[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x163558);
      (*pcVar8)();
    }
    local_50[0] = (int *)local_c4[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_118,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_118 + 0x14) == '\0') {
      iVar7 = *local_50[0];
      if (iVar7 != 0) goto LAB_00162e88;
LAB_00163108:
      QArrayData::deallocate(local_50[0],2,4);
      iVar7 = *local_114;
      if (iVar7 == 0) goto LAB_00163124;
LAB_00162ec8:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_114;
          bVar1 = (bool)hasExclusiveAccess(local_114);
        } while (!bVar1);
        *local_114 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00163124;
      }
    }
    else {
      QTextStream::operator<<(local_118,0x20);
      iVar7 = *local_50[0];
      if (iVar7 == 0) goto LAB_00163108;
LAB_00162e88:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00163108;
      }
      iVar7 = *local_114;
      if (iVar7 != 0) goto LAB_00162ec8;
LAB_00163124:
      QArrayData::deallocate(local_114,2,4);
    }
    QDebug::~QDebug(&local_118);
    if (local_c8 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x163560);
      (*pcVar8)();
    }
    if (local_c8[1] == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x163144);
      (*pcVar8)();
    }
    if ((char)local_c4[0xd] == '\0') goto LAB_00162f28;
    if (local_c8[1] == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x163520);
      (*pcVar8)();
    }
    if (local_c4[0x1e] != 200) goto LAB_00162f28;
    piVar4 = local_c4;
    if (local_c8[1] == 0) {
      piVar4 = (int *)0x0;
    }
    QVariant::QVariant(local_50,piVar4 + 0x16);
    QVariant::toJsonObject(local_60,local_50);
    QVariant::~QVariant(local_50);
    local_40 = (int *)QString::fromAscii_helper(DAT_00163188 + 0x163414,5);
    iVar7 = QJsonObject::contains(local_60,&local_40);
    if (*local_40 == 0) {
LAB_0016356c:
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
      if (iVar6 + -1 == 0) goto LAB_0016356c;
    }
    if (iVar7 == 0) {
      uVar2 = 0;
    }
    else {
      local_50[0] = (int *)QString::fromAscii_helper(DAT_0016318c + 0x163480,5);
      QJsonObject::value(&local_40,local_60,local_50);
      iVar7 = QJsonValue::toInt(&local_40,0);
      QJsonValue::~QJsonValue(&local_40);
      if (*local_50[0] == 0) {
LAB_0016357c:
        QArrayData::deallocate(local_50[0],2,4);
      }
      else if (*local_50[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0016357c;
      }
      if (iVar7 == 1) {
        *param_3 = 1;
        uVar2 = 1;
      }
      else {
        uVar2 = 1;
        *param_3 = 0;
      }
    }
    QJsonObject::~QJsonObject(local_60);
  }
  if (local_c8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_c8;
      bVar1 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar1);
    *local_c8 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar7 + -1 == 0) && (local_c8 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_120 == 0) {
LAB_00163190:
    QArrayData::deallocate(local_120,2,4);
    iVar7 = *local_130;
    if (iVar7 != 0) goto LAB_00162fb8;
LAB_001631ac:
    QArrayData::deallocate(local_130,2,4);
    iVar7 = *local_144;
    if (iVar7 == 0) goto LAB_001631c8;
LAB_00162ff8:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_144;
        bVar1 = (bool)hasExclusiveAccess(local_144);
      } while (!bVar1);
      *local_144 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001631c8;
    }
    iVar7 = *local_150;
    if (iVar7 != 0) goto LAB_00163038;
LAB_001631e4:
    QArrayData::deallocate(local_150,2,4);
    iVar7 = *local_158;
  }
  else {
    if (*local_120 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_120;
        bVar1 = (bool)hasExclusiveAccess(local_120);
      } while (!bVar1);
      *local_120 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00163190;
    }
    iVar7 = *local_130;
    if (iVar7 == 0) goto LAB_001631ac;
LAB_00162fb8:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_130;
        bVar1 = (bool)hasExclusiveAccess(local_130);
      } while (!bVar1);
      *local_130 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001631ac;
    }
    iVar7 = *local_144;
    if (iVar7 != 0) goto LAB_00162ff8;
LAB_001631c8:
    QArrayData::deallocate(local_144,2,4);
    iVar7 = *local_150;
    if (iVar7 == 0) goto LAB_001631e4;
LAB_00163038:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_150;
        bVar1 = (bool)hasExclusiveAccess(local_150);
      } while (!bVar1);
      *local_150 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001631e4;
    }
    iVar7 = *local_158;
  }
  if (iVar7 != 0) {
    if (iVar7 == -1) goto LAB_001630a8;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_158;
      bVar1 = (bool)hasExclusiveAccess(local_158);
    } while (!bVar1);
    *local_158 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001630a8;
  }
  QArrayData::deallocate(local_158,2,4);
LAB_001630a8:
  QJsonObject::~QJsonObject(auStack_108);
  return uVar2;
}

// 0x001637fc  AirmxAPI::updateSetting(QString, QString, Airmx::normalSetting&, Airmx::timerSetting&)
undefined4
AirmxAPI::updateSetting
          (undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  int *local_238;
  undefined1 auStack_234 [4];
  int *local_230;
  int *local_22c;
  int *local_228;
  int *local_224;
  int *local_220;
  int *local_21c;
  int *local_218;
  int *local_214;
  int *local_210;
  int *local_20c;
  int *local_208;
  int *local_204;
  int *local_200;
  int *local_1fc;
  int local_1f8;
  int *local_1f4;
  int *local_1f0;
  int *local_1ec;
  undefined1 auStack_1e8 [8];
  undefined1 auStack_1e0 [8];
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [8];
  int *local_1a8;
  int *local_1a4;
  undefined1 auStack_1a0 [8];
  undefined4 local_198;
  undefined4 local_194;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar4 = DAT_00164794;
  QJsonObject::QJsonObject(auStack_1e8);
  local_40 = (int *)QString::fromAscii_helper(DAT_00164798 + 0x163838,4);
  local_198 = 0;
  local_194 = 3;
  QString::fromUtf8_helper(&local_1f0,DAT_0016479c + 0x163858,0x15);
  QJsonValue::stringDataFromQStringHelper(auStack_1a0,&local_1f0);
  if (*local_1f0 == 0) {
LAB_00164a08:
    QArrayData::deallocate(local_1f0,2,4);
  }
  else if (*local_1f0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_1f0;
      bVar1 = (bool)hasExclusiveAccess(local_1f0);
    } while (!bVar1);
    *local_1f0 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00164a08;
  }
  QJsonObject::insert(auStack_1e0,auStack_1e8,&local_40,auStack_1a0);
  QJsonValue::~QJsonValue(auStack_1a0);
  if (*local_40 == 0) {
LAB_00164a28:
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
    if (iVar6 + -1 == 0) goto LAB_00164a28;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001647a0 + 0x163924,6);
  QJsonValue::QJsonValue(auStack_190,4);
  QJsonObject::insert(auStack_1d8,auStack_1e8,&local_40,auStack_190);
  QJsonValue::~QJsonValue(auStack_190);
  if (*local_40 == 0) {
LAB_00164a18:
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
    if (iVar6 + -1 == 0) goto LAB_00164a18;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001647a4 + 0x1639a4,7);
  uVar2 = QString::toInt(param_1,0,10);
  QJsonValue::QJsonValue(auStack_180,uVar2);
  QJsonObject::insert(auStack_1d0,auStack_1e8,&local_40,auStack_180);
  QJsonValue::~QJsonValue(auStack_180);
  if (*local_40 == 0) {
LAB_00164944:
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
    if (iVar6 + -1 == 0) goto LAB_00164944;
  }
  QDateTime::currentDateTime(auStack_234);
  local_40 = (int *)QString::fromAscii_helper(DAT_001647a8 + 0x163a40,0x11);
  QDateTime::toString(&local_238,auStack_234,&local_40);
  if (*local_40 == 0) {
LAB_00164934:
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
    if (iVar6 + -1 == 0) goto LAB_00164934;
  }
  QDateTime::~QDateTime(auStack_234);
  local_40 = (int *)QString::fromAscii_helper(DAT_001647ac + 0x163ab4,5);
  QJsonValue::QJsonValue(auStack_170,&local_238);
  QJsonObject::insert(auStack_1c8,auStack_1e8,&local_40,auStack_170);
  QJsonValue::~QJsonValue(auStack_170);
  if (*local_40 == 0) {
LAB_00164a58:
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
    if (iVar6 + -1 == 0) goto LAB_00164a58;
  }
  local_230 = (int *)QString::fromAscii_helper(DAT_001647b0 + 0x163b34,2);
  local_40 = (int *)QString::fromAscii_helper(DAT_001647b4 + 0x163b48,6);
  piVar7 = *(int **)(iVar4 + 0x163834 + DAT_001647b8);
  if (local_230 == piVar7) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_230 + local_230[3];
  }
  QString::toLocal8Bit_helper(&local_22c,iVar4,local_230[1]);
  local_70[0] = piVar7;
  local_60[0] = piVar7;
  QByteArray::toPercentEncoding(&local_228,&local_22c,local_70,local_60,0x25);
  pcVar3 = (char *)((int)local_228 + local_228[3]);
  if (pcVar3 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if (local_228[1] != 0) {
      if (*(char *)((int)local_228 + local_228[3]) == '\0') {
        iVar4 = 0;
      }
      else {
        pcVar5 = pcVar3;
        do {
          pcVar5 = pcVar5 + 1;
          iVar4 = (int)pcVar5 - (int)pcVar3;
          if (pcVar5 == pcVar3 + local_228[1]) break;
        } while (*pcVar5 != '\0');
      }
    }
  }
  local_50[0] = (int *)QString::fromAscii_helper(pcVar3,iVar4);
  QJsonValue::QJsonValue(auStack_160,local_50);
  QJsonObject::insert(auStack_1c0,auStack_1e8,&local_40,auStack_160);
  QJsonValue::~QJsonValue(auStack_160);
  if (*local_50[0] == 0) {
LAB_001649c0:
    QArrayData::deallocate(local_50[0],2,4);
    iVar4 = *local_228;
    if (iVar4 != 0) goto LAB_00163c5c;
LAB_001649dc:
    QArrayData::deallocate(local_228,1,4);
    iVar4 = *local_60[0];
    if (iVar4 == 0) goto LAB_001649f8;
LAB_00163c9c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001649f8;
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
      if (iVar4 + -1 == 0) goto LAB_001649c0;
    }
    iVar4 = *local_228;
    if (iVar4 == 0) goto LAB_001649dc;
LAB_00163c5c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_228;
        bVar1 = (bool)hasExclusiveAccess(local_228);
      } while (!bVar1);
      *local_228 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001649dc;
    }
    iVar4 = *local_60[0];
    if (iVar4 != 0) goto LAB_00163c9c;
LAB_001649f8:
    QArrayData::deallocate(local_60[0],1,4);
  }
  if (*local_70[0] == 0) {
LAB_00164990:
    QArrayData::deallocate(local_70[0],1,4);
  }
  else if (*local_70[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_70[0];
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00164990;
  }
  if (*local_22c == 0) {
LAB_00164964:
    QArrayData::deallocate(local_22c,1,4);
    iVar4 = *local_40;
    if (iVar4 != 0) goto LAB_00163d5c;
LAB_00164980:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_22c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_22c;
        bVar1 = (bool)hasExclusiveAccess(local_22c);
      } while (!bVar1);
      *local_22c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00164964;
    }
    iVar4 = *local_40;
    if (iVar4 == 0) goto LAB_00164980;
LAB_00163d5c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00164980;
    }
  }
  QString::fromUtf8_helper(&local_220,DAT_001647bc + 0x163da4,0x15);
  QString::append(&local_220,param_1);
  local_21c = local_220;
  if (1 < *local_220 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_220);
    } while (!bVar1);
    *local_220 = *local_220 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::fromUtf8_helper(&local_1ec,DAT_001647c0 + 0x163dfc,1);
  QString::append(&local_21c,&local_1ec);
  if (*local_1ec == 0) {
LAB_00164a48:
    QArrayData::deallocate(local_1ec,2,4);
  }
  else if (*local_1ec != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1ec;
      bVar1 = (bool)hasExclusiveAccess(local_1ec);
    } while (!bVar1);
    *local_1ec = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00164a48;
  }
  local_218 = local_21c;
  if (1 < *local_21c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_21c);
    } while (!bVar1);
    *local_21c = *local_21c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_218,&local_238);
  local_214 = local_218;
  if (1 < *local_218 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_218);
    } while (!bVar1);
    *local_218 = *local_218 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_214,param_2);
  local_224 = local_214;
  if (1 < *local_214 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_214);
    } while (!bVar1);
    *local_214 = *local_214 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_224,&local_230);
  if (*local_214 == 0) {
LAB_00164a38:
    QArrayData::deallocate(local_214,2,4);
  }
  else if (*local_214 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_214;
      bVar1 = (bool)hasExclusiveAccess(local_214);
    } while (!bVar1);
    *local_214 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00164a38;
  }
  if (*local_218 == 0) {
LAB_001649b0:
    QArrayData::deallocate(local_218,2,4);
  }
  else if (*local_218 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_218;
      bVar1 = (bool)hasExclusiveAccess(local_218);
    } while (!bVar1);
    *local_218 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001649b0;
  }
  if (*local_21c == 0) {
LAB_001649a0:
    QArrayData::deallocate(local_21c,2,4);
  }
  else if (*local_21c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_21c;
      bVar1 = (bool)hasExclusiveAccess(local_21c);
    } while (!bVar1);
    *local_21c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001649a0;
  }
  if (*local_220 == 0) {
LAB_00164954:
    QArrayData::deallocate(local_220,2,4);
  }
  else if (*local_220 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_220;
      bVar1 = (bool)hasExclusiveAccess(local_220);
    } while (!bVar1);
    *local_220 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00164954;
  }
  if (local_224 == piVar7) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_224 + local_224[3];
  }
  QString::toLocal8Bit_helper(&local_20c,iVar4,local_224[1]);
  QCryptographicHash::hash(&local_208,&local_20c,1);
  QByteArray::toHex(&local_204,&local_208);
  pcVar3 = (char *)((int)local_204 + local_204[3]);
  if (pcVar3 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if (local_204[1] != 0) {
      if (*(char *)((int)local_204 + local_204[3]) == '\0') {
        iVar4 = 0;
      }
      else {
        pcVar5 = pcVar3;
        do {
          pcVar5 = pcVar5 + 1;
          iVar4 = (int)pcVar5 - (int)pcVar3;
          if (pcVar5 == pcVar3 + local_204[1]) break;
        } while (*pcVar5 != '\0');
      }
    }
  }
  local_210 = (int *)QString::fromAscii_helper(pcVar3,iVar4);
  if (*local_204 == 0) {
LAB_001648cc:
    QArrayData::deallocate(local_204,1,4);
    iVar4 = *local_208;
    if (iVar4 != 0) goto LAB_0016410c;
LAB_001648ec:
    QArrayData::deallocate(local_208,1,4);
  }
  else {
    if (*local_204 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_204;
        bVar1 = (bool)hasExclusiveAccess(local_204);
      } while (!bVar1);
      *local_204 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001648cc;
    }
    iVar4 = *local_208;
    if (iVar4 == 0) goto LAB_001648ec;
LAB_0016410c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_208;
        bVar1 = (bool)hasExclusiveAccess(local_208);
      } while (!bVar1);
      *local_208 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001648ec;
    }
  }
  if (*local_20c == 0) {
LAB_001648bc:
    QArrayData::deallocate(local_20c,1,4);
  }
  else if (*local_20c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_20c;
      bVar1 = (bool)hasExclusiveAccess(local_20c);
    } while (!bVar1);
    *local_20c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001648bc;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001647c4 + 0x164190,3);
  QJsonValue::QJsonValue(auStack_150,&local_210);
  QJsonObject::insert(auStack_1b8,auStack_1e8,&local_40,auStack_150);
  QJsonValue::~QJsonValue(auStack_150);
  if (*local_40 == 0) {
LAB_001648fc:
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
    if (iVar4 + -1 == 0) goto LAB_001648fc;
  }
  QJsonObject::QJsonObject(auStack_1b0,auStack_1e8);
  HttpHandler::jsonToString(&local_1fc,auStack_1b0);
  local_200 = *(int **)(DAT_001647c8 + 0x164230);
  if (1 < *local_200 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_200);
    } while (!bVar1);
    *local_200 = *local_200 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_200,&local_1fc);
  if (*local_1fc == 0) {
LAB_0016491c:
    QArrayData::deallocate(local_1fc,2,4);
  }
  else if (*local_1fc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1fc;
      bVar1 = (bool)hasExclusiveAccess(local_1fc);
    } while (!bVar1);
    *local_1fc = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0016491c;
  }
  QJsonObject::~QJsonObject(auStack_1b0);
  piVar7 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar7,0);
  local_1a8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar7);
  local_1a4 = piVar7;
  if ((local_1a8 == (int *)0x0) || (local_1a8[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(0,0x16578c);
    (*pcVar8)();
  }
  pcVar8 = *(code **)(*piVar7 + 0x38);
  local_40 = local_200;
  if (1 < *local_200 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_200);
    } while (!bVar1);
    *local_200 = *local_200 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_140,DAT_001647cc + 0x16433c);
  (*pcVar8)(piVar7,&local_40,auStack_140);
  QVariant::~QVariant(auStack_140);
  if (*local_40 == 0) {
LAB_0016490c:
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
    if (iVar4 + -1 == 0) goto LAB_0016490c;
  }
  if ((local_1a8 == (int *)0x0) || (local_1a8[1] == 0)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = local_1a4;
  }
  iVar4 = HandlerBaseClass::waitForFinished(piVar7,10000);
  if (iVar4 == 0) {
LAB_00164574:
    uVar2 = 0;
  }
  else {
    local_30 = DAT_001647d0 + 0x1643d8;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_1f8,&local_40);
    if ((local_1a8 == (int *)0x0) || (local_1a8[1] == 0)) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = local_1a4;
    }
    (**(code **)(*piVar7 + 0x34))(&local_1f4);
    QDebug::putString(&local_1f8,(int)local_1f4 + local_1f4[3],local_1f4[1]);
    if (*(char *)(local_1f8 + 0x14) != '\0') {
      QTextStream::operator<<(local_1f8,0x20);
    }
    if ((local_1a8 == (int *)0x0) || (local_1a8[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x1657a0);
      (*pcVar8)();
    }
    local_50[0] = (int *)local_1a4[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_1f8,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_1f8 + 0x14) == '\0') {
      iVar4 = *local_50[0];
      if (iVar4 != 0) goto LAB_001644d4;
LAB_00164754:
      QArrayData::deallocate(local_50[0],2,4);
      iVar4 = *local_1f4;
      if (iVar4 == 0) goto LAB_00164770;
LAB_00164514:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_1f4;
          bVar1 = (bool)hasExclusiveAccess(local_1f4);
        } while (!bVar1);
        *local_1f4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00164770;
      }
    }
    else {
      QTextStream::operator<<(local_1f8,0x20);
      iVar4 = *local_50[0];
      if (iVar4 == 0) goto LAB_00164754;
LAB_001644d4:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00164754;
      }
      iVar4 = *local_1f4;
      if (iVar4 != 0) goto LAB_00164514;
LAB_00164770:
      QArrayData::deallocate(local_1f4,2,4);
    }
    QDebug::~QDebug(&local_1f8);
    if (local_1a8 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x1657a8);
      (*pcVar8)();
    }
    if (local_1a8[1] == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x164790);
      (*pcVar8)();
    }
    if ((char)local_1a4[0xd] == '\0') goto LAB_00164574;
    if (local_1a8[1] == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x165768);
      (*pcVar8)();
    }
    if (local_1a4[0x1e] != 200) goto LAB_00164574;
    piVar7 = local_1a4;
    if (local_1a8[1] == 0) {
      piVar7 = (int *)0x0;
    }
    QVariant::QVariant(auStack_130,piVar7 + 0x16);
    QVariant::toJsonObject(auStack_140,auStack_130);
    QVariant::~QVariant(auStack_130);
    local_40 = (int *)QString::fromAscii_helper(DAT_001647d4 + 0x164ac0,5);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_0016583c:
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
      if (iVar6 + -1 == 0) goto LAB_0016583c;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_001647d8 + 0x164b2c,5);
      QJsonObject::value(auStack_120,auStack_140,&local_40);
      iVar4 = QJsonValue::toInt(auStack_120,0);
      QJsonValue::~QJsonValue(auStack_120);
      if (*local_40 == 0) {
LAB_001659c4:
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
        if (iVar6 + -1 == 0) goto LAB_001659c4;
      }
      if (iVar4 == 1) {
        param_3[1] = 1;
      }
      else {
        param_3[1] = 0;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001647dc + 0x164bc4,10);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_0016584c:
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
      if (iVar6 + -1 == 0) goto LAB_0016584c;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_001647e0 + 0x164c30,10);
      QJsonObject::value(auStack_110,auStack_140,&local_40);
      iVar4 = QJsonValue::toInt(auStack_110,0);
      QJsonValue::~QJsonValue(auStack_110);
      if (*local_40 == 0) {
LAB_001659a4:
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
        if (iVar6 + -1 == 0) goto LAB_001659a4;
      }
      if (iVar4 == 1) {
        *param_3 = 1;
      }
      else {
        *param_3 = 0;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001647e4 + 0x164cc8,4);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_0016585c:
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
      if (iVar6 + -1 == 0) goto LAB_0016585c;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_001647e8 + 0x164d34,4);
      QJsonObject::value(auStack_100,auStack_140,&local_40);
      uVar2 = QJsonValue::toInt(auStack_100,0);
      *(undefined4 *)(param_3 + 4) = uVar2;
      QJsonValue::~QJsonValue(auStack_100);
      if (*local_40 == 0) {
LAB_00165974:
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
        if (iVar4 + -1 == 0) goto LAB_00165974;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001647ec + 0x164db8,4);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_0016586c:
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
      if (iVar6 + -1 == 0) goto LAB_0016586c;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_001647f0 + 0x164e24,4);
      QJsonObject::value(auStack_f0,auStack_140,&local_40);
      iVar4 = QJsonValue::toInt(auStack_f0,0);
      QJsonValue::~QJsonValue(auStack_f0);
      if (*local_40 == 0) {
LAB_00165944:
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
        if (iVar6 + -1 == 0) goto LAB_00165944;
      }
      if (iVar4 == 1) {
        *(undefined4 *)(param_3 + 8) = 0x1001;
      }
      else {
        local_40 = (int *)QString::fromAscii_helper(DAT_00165dcc + 0x16588c,4);
        QJsonObject::value(auStack_e0,auStack_140,&local_40);
        iVar4 = QJsonValue::toInt(auStack_e0,0);
        QJsonValue::~QJsonValue(auStack_e0);
        if (*local_40 == 0) {
LAB_00165a7c:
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
          if (iVar6 + -1 == 0) goto LAB_00165a7c;
        }
        if (iVar4 == 2) {
          *(undefined4 *)(param_3 + 8) = 0x1000;
        }
        else {
          local_40 = (int *)QString::fromAscii_helper(DAT_00165dd0 + 0x1659f4,4);
          QJsonObject::value(auStack_d0,auStack_140,&local_40);
          iVar4 = QJsonValue::toInt(auStack_d0,0);
          QJsonValue::~QJsonValue(auStack_d0);
          if (*local_40 == 0) {
LAB_00165a8c:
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
            if (iVar6 + -1 == 0) goto LAB_00165a8c;
          }
          if (iVar4 == 3) {
            uVar2 = 0x1002;
          }
          else {
            uVar2 = 0x1003;
          }
          *(undefined4 *)(param_3 + 8) = uVar2;
        }
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001647f4 + 0x164eb8,8);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_001657dc:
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
      if (iVar6 + -1 == 0) goto LAB_001657dc;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_001647f8 + 0x164f24,8);
      QJsonObject::value(auStack_c0,auStack_140,&local_40);
      iVar4 = QJsonValue::toInt(auStack_c0,0);
      QJsonValue::~QJsonValue(auStack_c0);
      if (*local_40 == 0) {
LAB_00165954:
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
        if (iVar6 + -1 == 0) goto LAB_00165954;
      }
      if (iVar4 == 1) {
        *param_4 = 1;
      }
      else {
        *param_4 = 0;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001647fc + 0x164fbc,8);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_001657ec:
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
      if (iVar6 + -1 == 0) goto LAB_001657ec;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_00164800 + 0x165028,8);
      QJsonObject::value(auStack_b0,auStack_140,&local_40);
      uVar2 = QJsonValue::toInt(auStack_b0,0);
      *(undefined4 *)(param_4 + 4) = uVar2;
      QJsonValue::~QJsonValue(auStack_b0);
      if (*local_40 == 0) {
LAB_00165924:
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
        if (iVar4 + -1 == 0) goto LAB_00165924;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00164804 + 0x1650ac,7);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_001657fc:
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
      if (iVar6 + -1 == 0) goto LAB_001657fc;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_00164808 + 0x165118,7);
      QJsonObject::value(auStack_a0,auStack_140,&local_40);
      uVar2 = QJsonValue::toInt(auStack_a0,0);
      *(undefined4 *)(param_4 + 8) = uVar2;
      QJsonValue::~QJsonValue(auStack_a0);
      if (*local_40 == 0) {
LAB_00165994:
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
        if (iVar4 + -1 == 0) goto LAB_00165994;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0016480c + 0x16519c,0xb);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_0016581c:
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
      if (iVar6 + -1 == 0) goto LAB_0016581c;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_00164810 + 0x165208,0xb);
      QJsonObject::value(auStack_90,auStack_140,&local_40);
      iVar4 = QJsonValue::toInt(auStack_90,0);
      QJsonValue::~QJsonValue(auStack_90);
      if (*local_40 == 0) {
LAB_00165984:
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
        if (iVar6 + -1 == 0) goto LAB_00165984;
      }
      if (iVar4 == 1) {
        param_4[0xc] = 1;
      }
      else {
        param_4[0xc] = 0;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00164814 + 0x1652a0,0xb);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_0016580c:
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
      if (iVar6 + -1 == 0) goto LAB_0016580c;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_00164818 + 0x16530c,0xb);
      QJsonObject::value(auStack_80,auStack_140,&local_40);
      uVar2 = QJsonValue::toInt(auStack_80,0);
      *(undefined4 *)(param_4 + 0x10) = uVar2;
      QJsonValue::~QJsonValue(auStack_80);
      if (*local_40 == 0) {
LAB_00165914:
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
        if (iVar4 + -1 == 0) goto LAB_00165914;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0016481c + 0x165390,10);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_0016582c:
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
      if (iVar6 + -1 == 0) goto LAB_0016582c;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_00164820 + 0x1653fc,10);
      QJsonObject::value(local_70,auStack_140,&local_40);
      uVar2 = QJsonValue::toInt(local_70,0);
      *(undefined4 *)(param_4 + 0x14) = uVar2;
      QJsonValue::~QJsonValue(local_70);
      if (*local_40 == 0) {
LAB_001659b4:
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
        if (iVar4 + -1 == 0) goto LAB_001659b4;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00164824 + 0x165480,9);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_001657bc:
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
      if (iVar6 + -1 == 0) goto LAB_001657bc;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_00164828 + 0x1654ec,9);
      QJsonObject::value(local_60,auStack_140,&local_40);
      iVar4 = QJsonValue::toInt(local_60,0);
      QJsonValue::~QJsonValue(local_60);
      if (*local_40 == 0) {
LAB_00165964:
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
        if (iVar6 + -1 == 0) goto LAB_00165964;
      }
      if (iVar4 == 1) {
        param_4[0x18] = 1;
      }
      else {
        param_4[0x18] = 0;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0016482c + 0x165584,9);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_001657cc:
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
      if (iVar6 + -1 == 0) goto LAB_001657cc;
    }
    if (iVar4 != 0) {
      local_40 = (int *)QString::fromAscii_helper(DAT_00164830 + 0x1655f0,9);
      QJsonObject::value(local_50,auStack_140,&local_40);
      uVar2 = QJsonValue::toInt(local_50,0);
      *(undefined4 *)(param_4 + 0x1c) = uVar2;
      QJsonValue::~QJsonValue(local_50);
      if (*local_40 == 0) {
LAB_00165934:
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
        if (iVar4 + -1 == 0) goto LAB_00165934;
      }
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00164834 + 0x165674,8);
    iVar4 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_001657ac:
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
      if (iVar6 + -1 == 0) goto LAB_001657ac;
    }
    if (iVar4 != 0) {
      local_50[0] = (int *)QString::fromAscii_helper(DAT_00164838 + 0x1656e0,8);
      QJsonObject::value(&local_40,auStack_140,local_50);
      uVar2 = QJsonValue::toInt(&local_40,0);
      *(undefined4 *)(param_4 + 0x20) = uVar2;
      QJsonValue::~QJsonValue(&local_40);
      if (*local_50[0] == 0) {
LAB_001659d4:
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
        if (iVar4 + -1 == 0) goto LAB_001659d4;
      }
    }
    uVar2 = 1;
    QJsonObject::~QJsonObject(auStack_140);
  }
  if (local_1a8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1a8;
      bVar1 = (bool)hasExclusiveAccess(local_1a8);
    } while (!bVar1);
    *local_1a8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar4 + -1 == 0) && (local_1a8 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_200 == 0) {
LAB_0016483c:
    QArrayData::deallocate(local_200,2,4);
    iVar4 = *local_210;
    if (iVar4 != 0) goto LAB_00164604;
LAB_00164858:
    QArrayData::deallocate(local_210,2,4);
    iVar4 = *local_224;
    if (iVar4 == 0) goto LAB_00164874;
LAB_00164644:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_224;
        bVar1 = (bool)hasExclusiveAccess(local_224);
      } while (!bVar1);
      *local_224 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00164874;
    }
    iVar4 = *local_230;
    if (iVar4 != 0) goto LAB_00164684;
LAB_00164890:
    QArrayData::deallocate(local_230,2,4);
    iVar4 = *local_238;
  }
  else {
    if (*local_200 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_200;
        bVar1 = (bool)hasExclusiveAccess(local_200);
      } while (!bVar1);
      *local_200 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0016483c;
    }
    iVar4 = *local_210;
    if (iVar4 == 0) goto LAB_00164858;
LAB_00164604:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_210;
        bVar1 = (bool)hasExclusiveAccess(local_210);
      } while (!bVar1);
      *local_210 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00164858;
    }
    iVar4 = *local_224;
    if (iVar4 != 0) goto LAB_00164644;
LAB_00164874:
    QArrayData::deallocate(local_224,2,4);
    iVar4 = *local_230;
    if (iVar4 == 0) goto LAB_00164890;
LAB_00164684:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_230;
        bVar1 = (bool)hasExclusiveAccess(local_230);
      } while (!bVar1);
      *local_230 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00164890;
    }
    iVar4 = *local_238;
  }
  if (iVar4 != 0) {
    if (iVar4 == -1) goto LAB_001646f4;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_238;
      bVar1 = (bool)hasExclusiveAccess(local_238);
    } while (!bVar1);
    *local_238 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001646f4;
  }
  QArrayData::deallocate(local_238,2,4);
LAB_001646f4:
  QJsonObject::~QJsonObject(auStack_1e8);
  return uVar2;
}

// 0x0027925c  AirmxAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirmxAPI::qt_static_metacall(void)

{
  return;
}

// 0x00279260  AirmxAPI::metaObject() const
undefined4 AirmxAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00279288 + 0x279274 + DAT_0027928c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00279290  AirmxAPI::qt_metacast(char const*)
undefined4
AirmxAPI::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002792dc + 0x2792c4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002792e0  AirmxAPI::qt_metacall(QMetaObject::Call, int, void**)
void AirmxAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002792e4  AirmxAPI::~AirmxAPI()
int * AirmxAPI::~AirmxAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_00279310 + 0x2792f4 + DAT_00279314) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00279318  AirmxAPI::~AirmxAPI()
int * AirmxAPI::~AirmxAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_0027934c + 0x279328 + DAT_00279350) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
