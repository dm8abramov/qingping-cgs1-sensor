// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00235310  MiioHandler::MiioHandler(QObject*)
int * MiioHandler::MiioHandler(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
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
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_002355e8;
  HandlerBaseClass::HandlerBaseClass();
  iVar6 = iVar6 + 0x23532c;
  *param_1 = *(int *)(iVar6 + DAT_002355ec) + 8;
  piVar2 = (int *)MiioRunner::getInstance();
  iVar4 = *piVar2;
  piVar2 = (int *)piVar2[1];
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    piVar7 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = (int *)param_1[0x1c];
  param_1[0x1b] = iVar4;
  param_1[0x1c] = (int)piVar2;
  if (piVar7 != (int *)0x0) {
    piVar2 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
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
      iVar4 = param_1[0x1b];
    }
    else {
      iVar4 = param_1[0x1b];
    }
  }
  local_50 = *(undefined4 *)(iVar6 + DAT_002355f0);
  local_4c = 0;
  local_48 = 0x34;
  local_44 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar10 = DAT_002355f4;
  *puVar3 = 1;
  iVar9 = DAT_002355f8;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar10);
  puVar3[2] = local_48;
  puVar3[3] = local_44;
  uVar8 = *(undefined4 *)(iVar6 + iVar9);
  QObject::connectImpl
            (auStack_5c,param_1,&local_50,iVar4,&local_48,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_5c);
  iVar10 = param_1[0x1b];
  local_40 = *(undefined4 *)(iVar6 + DAT_002355fc);
  local_3c = 0;
  local_38 = 0x38;
  local_34 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00235600;
  *puVar3 = 1;
  uVar5 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_38;
  puVar3[1] = uVar5;
  puVar3[3] = local_34;
  QObject::connectImpl
            (auStack_58,param_1,&local_40,iVar10,&local_38,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_58);
  iVar9 = param_1[0x1b];
  local_30 = *(undefined4 *)(iVar6 + DAT_00235604);
  local_2c = 0;
  local_28 = 0x3c;
  local_24 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00235608;
  *puVar3 = 1;
  iVar10 = DAT_0023560c;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_54,param_1,&local_30,iVar9,&local_28,puVar3,0,0,*(undefined4 *)(iVar6 + iVar10)
            );
  QMetaObject::Connection::~Connection(auStack_54);
  return param_1;
}

// 0x00235610  MiioHandler::callbackRecive(bool, QVariant, QString)
void MiioHandler::callbackRecive
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  int iVar7;
  char *__s;
  undefined1 *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  int local_88;
  int iStack_84;
  int iStack_80;
  undefined1 auStack_78 [16];
  int local_68;
  int iStack_64;
  int iStack_60;
  undefined1 auStack_58 [16];
  int *local_48 [4];
  undefined8 local_38;
  undefined4 local_30;

  piVar6 = param_1 + 0x12;
  iVar7 = DAT_00235f84 + 0x235630;
  QVariant::operator=(piVar6,param_3);
  QString::operator=(param_1 + 0x1a,param_4);
  if (param_2 == 0) {
    *(undefined1 *)((int)param_1 + 0x29) = 1;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    QTimer::stop(param_1[6]);
    QEventLoop::quit(param_1 + 8);
    return;
  }
  QVariant::toJsonObject(auStack_d8,piVar6);
  uVar2 = QString::fromAscii_helper(DAT_00235f88 + 0x235698,6);
  local_38 = CONCAT44(local_38._4_4_,uVar2);
  iVar3 = QJsonObject::contains(auStack_d8,&local_38);
  if (*(int *)local_38 == 0) {
LAB_00235914:
    QArrayData::deallocate((int *)local_38,2,4);
  }
  else if (*(int *)local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *(int *)local_38;
      bVar1 = (bool)hasExclusiveAccess((int *)local_38);
    } while (!bVar1);
    *(int *)local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00235914;
  }
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0xd) = 0;
    (**(code **)(*param_1 + 0x34))(&local_e8,param_1);
    piVar6 = (int *)param_1[0x1a];
    param_1[0x1a] = (int)local_e8;
    local_e8 = piVar6;
    if (*piVar6 == 0) {
LAB_00235c34:
      QArrayData::deallocate(piVar6,2,4);
    }
    else if (*piVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00235c34;
    }
    uVar2 = QString::fromAscii_helper(DAT_00235f94 + 0x235998,5);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    iVar3 = QJsonObject::contains(auStack_d8,&local_38);
    if (*(int *)local_38 == 0) {
LAB_00235c24:
      QArrayData::deallocate((int *)local_38,2,4);
    }
    else if (*(int *)local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *(int *)local_38;
        bVar1 = (bool)hasExclusiveAccess((int *)local_38);
      } while (!bVar1);
      *(int *)local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00235c24;
    }
    if (iVar3 == 0) goto LAB_002358f0;
    uVar2 = QString::fromAscii_helper(DAT_00235f98 + 0x235a04,5);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    QJsonObject::value(auStack_58,auStack_d8,&local_38);
    iVar3 = QJsonValue::type(auStack_58);
    QJsonValue::~QJsonValue(auStack_58);
    if (*(int *)local_38 == 0) {
LAB_00235d70:
      QArrayData::deallocate((int *)local_38,2,4);
    }
    else if (*(int *)local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *(int *)local_38;
        bVar1 = (bool)hasExclusiveAccess((int *)local_38);
      } while (!bVar1);
      *(int *)local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00235d70;
    }
    if (iVar3 == 3) {
      uVar2 = QString::fromAscii_helper(DAT_00235fa4 + 0x235d90,5);
      local_38 = CONCAT44(local_38._4_4_,uVar2);
      QJsonObject::value(local_48,auStack_d8,&local_38);
      QJsonValue::toString(&local_e4,local_48);
      piVar6 = (int *)param_1[0x1a];
      param_1[0x1a] = (int)local_e4;
      local_e4 = piVar6;
      if (*piVar6 == 0) {
LAB_00235e94:
        QArrayData::deallocate(piVar6,2,4);
      }
      else if (*piVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00235e94;
      }
      QJsonValue::~QJsonValue(local_48);
      if (*(int *)local_38 != 0) {
        if (*(int *)local_38 == -1) goto LAB_002358f0;
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *(int *)local_38;
          bVar1 = (bool)hasExclusiveAccess((int *)local_38);
        } while (!bVar1);
        *(int *)local_38 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 != 0) goto LAB_002358f0;
      }
      QArrayData::deallocate((int *)local_38,2,4);
      goto LAB_002358f0;
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_00235f9c + 0x235a88,5);
    QJsonObject::value(&local_38,auStack_d8,local_48);
    QJsonValue::toObject(auStack_b0,&local_38);
    QJsonDocument::QJsonDocument(auStack_58,auStack_b0);
    QJsonObject::~QJsonObject(auStack_b0);
    QJsonValue::~QJsonValue(&local_38);
    if (*local_48[0] == 0) {
LAB_00235e84:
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
      if (iVar3 + -1 == 0) goto LAB_00235e84;
    }
    QJsonDocument::toJson(&local_e0,auStack_58,1);
    iVar3 = QByteArray::isNull(&local_e0);
    if (iVar3 == 0) {
      __s = (char *)((int)local_e0 + local_e0[3]);
      if (__s == (char *)0x0) {
        sVar5 = 0;
      }
      else {
        sVar5 = 0;
        if ((local_e0[1] != 0) && (sVar5 = 0, *(char *)((int)local_e0 + local_e0[3]) != '\0')) {
          pcVar9 = __s;
          do {
            pcVar9 = pcVar9 + 1;
            sVar5 = (int)pcVar9 - (int)__s;
            if (pcVar9 == __s + local_e0[1]) break;
          } while (*pcVar9 != '\0');
          if (sVar5 == 0xffffffff) {
            sVar5 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_dc,__s,sVar5);
    }
    else {
      local_dc = *(int **)(iVar7 + DAT_00235fa8);
    }
    piVar6 = (int *)param_1[0x1a];
    param_1[0x1a] = (int)local_dc;
    local_dc = piVar6;
    if (*piVar6 == 0) {
LAB_00235e64:
      QArrayData::deallocate(piVar6,2,4);
    }
    else if (*piVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00235e64;
    }
    if (*local_e0 == 0) {
LAB_00235e54:
      QArrayData::deallocate(local_e0,1,4);
    }
    else if (*local_e0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_e0;
        bVar1 = (bool)hasExclusiveAccess(local_e0);
      } while (!bVar1);
      *local_e0 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00235e54;
    }
    QJsonDocument::~QJsonDocument(auStack_58);
    goto LAB_002358f0;
  }
  QVariant::toJsonObject(auStack_d0,piVar6);
  uVar2 = QString::fromAscii_helper(DAT_00235f8c + 0x235718,6);
  local_38 = CONCAT44(local_38._4_4_,uVar2);
  QJsonObject::value(auStack_a8,auStack_d0,&local_38);
  iVar7 = QJsonValue::type(auStack_a8);
  QJsonValue::~QJsonValue(auStack_a8);
  if (*(int *)local_38 == 0) {
LAB_00235c48:
    QArrayData::deallocate((int *)local_38,2,4);
  }
  else if (*(int *)local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *(int *)local_38;
      bVar1 = (bool)hasExclusiveAccess((int *)local_38);
    } while (!bVar1);
    *(int *)local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00235c48;
  }
  QJsonObject::~QJsonObject(auStack_d0);
  if (iVar7 == 5) {
    puVar8 = auStack_c8;
    QVariant::toJsonObject(puVar8,piVar6);
    local_48[0] = (int *)QString::fromAscii_helper(DAT_00235fa0 + 0x235c98,6);
    QJsonObject::value(auStack_98,puVar8,local_48);
    QJsonValue::toObject(auStack_c0,auStack_98);
    QVariant::QVariant(&local_88,auStack_c0);
    uVar10 = *(undefined8 *)(param_1 + 0x16);
    local_30._0_3_ = (undefined3)(param_1[0x18] & 0x3fffffffU);
    local_30 = CONCAT13((byte)((param_1[0x18] & 0x3fffffffU) >> 0x18) |
                        *(byte *)((int)param_1 + 99) & 0x40 | *(byte *)((int)param_1 + 99) & 0x80,
                        (undefined3)local_30);
    param_1[0x16] = local_88;
    param_1[0x17] = iStack_84;
    param_1[0x18] = iStack_80;
    local_38._0_4_ = (int *)uVar10;
    local_38._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
    local_88 = (int)(int *)local_38;
    iStack_84 = local_38._4_4_;
    iStack_80 = local_30;
    local_38 = uVar10;
    QVariant::~QVariant(&local_88);
    QJsonObject::~QJsonObject(auStack_c0);
    QJsonValue::~QJsonValue(auStack_98);
    if (*local_48[0] != 0) {
      if (*local_48[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_48[0] + -1;
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar7;
        goto LAB_002358d0;
      }
      goto LAB_002358e0;
    }
LAB_00235c58:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else {
    puVar8 = auStack_b8;
    QVariant::toJsonObject(puVar8,piVar6);
    local_48[0] = (int *)QString::fromAscii_helper(DAT_00235f90 + 0x2357b4,6);
    QJsonObject::value(auStack_78,puVar8,local_48);
    QJsonValue::toString(&local_ec,auStack_78);
    QVariant::QVariant(&local_68,&local_ec);
    uVar10 = *(undefined8 *)(param_1 + 0x16);
    local_30._0_3_ = (undefined3)(param_1[0x18] & 0x3fffffffU);
    local_30 = CONCAT13((byte)((param_1[0x18] & 0x3fffffffU) >> 0x18) |
                        *(byte *)((int)param_1 + 99) & 0x40 | *(byte *)((int)param_1 + 99) & 0x80,
                        (undefined3)local_30);
    param_1[0x16] = local_68;
    param_1[0x17] = iStack_64;
    param_1[0x18] = iStack_60;
    local_38._0_4_ = (int *)uVar10;
    local_38._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
    local_68 = (int)(int *)local_38;
    iStack_64 = local_38._4_4_;
    iStack_60 = local_30;
    local_38 = uVar10;
    QVariant::~QVariant(&local_68);
    if (*local_ec == 0) {
LAB_0023588c:
      QArrayData::deallocate(local_ec,2,4);
    }
    else if (*local_ec != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_ec;
        bVar1 = (bool)hasExclusiveAccess(local_ec);
      } while (!bVar1);
      *local_ec = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0023588c;
    }
    QJsonValue::~QJsonValue(auStack_78);
    if (*local_48[0] == 0) goto LAB_00235c58;
    if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_48[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = iVar7;
LAB_002358d0:
      DataMemoryBarrier(0xf);
      if (iVar7 == 0) goto LAB_00235c58;
    }
  }
LAB_002358e0:
  QJsonObject::~QJsonObject(puVar8);
  *(undefined1 *)(param_1 + 0xd) = 1;
LAB_002358f0:
  QJsonObject::~QJsonObject(auStack_d8);
  *(undefined1 *)((int)param_1 + 0x29) = 1;
  *(undefined1 *)(param_1 + 0xb) = 1;
  QEventLoop::quit(param_1 + 8);
  return;
}

// 0x00235fac  MiioHandler::requestString() const
undefined4 * MiioHandler::requestString(undefined4 *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_1c [4];
  int *local_18 [2];

  QVariant::toJsonObject(local_18,param_2 + 0x38);
  QJsonDocument::QJsonDocument(auStack_1c,local_18);
  QJsonObject::~QJsonObject(local_18);
  QJsonDocument::toJson(local_18,auStack_1c,1);
  pcVar2 = (char *)((int)local_18[0] + local_18[0][3]);
  if (pcVar2 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if ((local_18[0][1] != 0) && (iVar4 = 0, *(char *)((int)local_18[0] + local_18[0][3]) != '\0'))
    {
      pcVar5 = pcVar2;
      do {
        pcVar5 = pcVar5 + 1;
        iVar4 = (int)pcVar5 - (int)pcVar2;
        if (pcVar5 == pcVar2 + local_18[0][1]) break;
      } while (*pcVar5 != '\0');
    }
  }
  uVar3 = QString::fromAscii_helper(pcVar2,iVar4);
  *param_1 = uVar3;
  if (*local_18[0] != 0) {
    if (*local_18[0] == -1) goto LAB_00236084;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18[0];
      bVar1 = (bool)hasExclusiveAccess(local_18[0]);
    } while (!bVar1);
    *local_18[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00236084;
  }
  QArrayData::deallocate(local_18[0],1,4);
LAB_00236084:
  QJsonDocument::~QJsonDocument(auStack_1c);
  return param_1;
}

// 0x002360d8  MiioHandler::reponseString() const
undefined4 * MiioHandler::reponseString(undefined4 *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_1c [4];
  int *local_18 [2];

  QVariant::toJsonObject(local_18,param_2 + 0x48);
  QJsonDocument::QJsonDocument(auStack_1c,local_18);
  QJsonObject::~QJsonObject(local_18);
  QJsonDocument::toJson(local_18,auStack_1c,1);
  pcVar2 = (char *)((int)local_18[0] + local_18[0][3]);
  if (pcVar2 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if ((local_18[0][1] != 0) && (iVar4 = 0, *(char *)((int)local_18[0] + local_18[0][3]) != '\0'))
    {
      pcVar5 = pcVar2;
      do {
        pcVar5 = pcVar5 + 1;
        iVar4 = (int)pcVar5 - (int)pcVar2;
        if (pcVar5 == pcVar2 + local_18[0][1]) break;
      } while (*pcVar5 != '\0');
    }
  }
  uVar3 = QString::fromAscii_helper(pcVar2,iVar4);
  *param_1 = uVar3;
  if (*local_18[0] != 0) {
    if (*local_18[0] == -1) goto LAB_002361b0;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18[0];
      bVar1 = (bool)hasExclusiveAccess(local_18[0]);
    } while (!bVar1);
    *local_18[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_002361b0;
  }
  QArrayData::deallocate(local_18[0],1,4);
LAB_002361b0:
  QJsonDocument::~QJsonDocument(auStack_1c);
  return param_1;
}

// 0x002a4914  MiioHandler::metaObject() const
undefined4 MiioHandler::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a493c + 0x2a4928 + DAT_002a4940);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a4944  MiioHandler::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MiioHandler::qt_static_metacall
               (int *param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  int *local_2c;
  undefined1 auStack_28 [16];

  if (param_2 != 0) {
    return;
  }
  if (param_3 != 0) {
    return;
  }
  pcVar4 = *(code **)(*param_1 + 0x44);
  uVar1 = **(undefined1 **)(param_4 + 4);
  QVariant::QVariant(auStack_28,*(undefined4 *)(param_4 + 8));
  local_2c = (int *)**(undefined4 **)(param_4 + 0xc);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar2);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  (*pcVar4)(param_1,uVar1,auStack_28,&local_2c);
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_002a4a14;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar2 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar2);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a4a14;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_002a4a14:
  QVariant::~QVariant(auStack_28);
  return;
}

// 0x002a4a48  MiioHandler::qt_metacast(char const*)
undefined4
MiioHandler::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002a4a94 + 0x2a4acc));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = HandlerBaseClass::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002a4a98  MiioHandler::qt_metacall(QMetaObject::Call, int, void**)
int MiioHandler::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = HandlerBaseClass::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        MiioHandler::qt_static_metacall
                  (param_1,0,0,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}

// 0x002a4b04  MiioHandler::~MiioHandler()
int * MiioHandler::~MiioHandler(int *param_1)

{
  *param_1 = *(int *)(DAT_002a4b30 + 0x2a4b14 + DAT_002a4b34) + 8;
  HandlerBaseClass::~HandlerBaseClass();
  return param_1;
}

// 0x002a4b38  MiioHandler::~MiioHandler()
int * MiioHandler::~MiioHandler(int *param_1)

{
  *param_1 = *(int *)(DAT_002a4b6c + 0x2a4b48 + DAT_002a4b70) + 8;
  HandlerBaseClass::~HandlerBaseClass();
  operator delete(param_1);
  return param_1;
}
