// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0022a140  HttpHandler::startDownload(QString, QString)
undefined4 HttpHandler::startDownload(int param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_18;
  int *local_14;

  piVar2 = *(int **)(param_1 + 0x68);
  piVar3 = *(int **)(DAT_0022a3c0 + 0x22a150 + DAT_0022a3c4);
  if (piVar2 != piVar3) {
    *(int **)(param_1 + 0x68) = piVar3;
    if (*piVar2 == 0) {
LAB_0022a26c:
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
      if (iVar4 + -1 == 0) goto LAB_0022a26c;
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  QVariant::clear(param_1 + 0x38);
  QVariant::clear(param_1 + 0x48);
  local_18 = (int *)*param_2;
  if ((local_18[1] == 0) || (piVar2 = (int *)*param_3, piVar2[1] == 0)) {
    QString::fromUtf8_helper(&local_14,DAT_0022a3c8 + 0x22a208,0x15);
    piVar2 = *(int **)(param_1 + 0x68);
    *(int **)(param_1 + 0x68) = local_14;
    if (*piVar2 != 0) {
      if (*piVar2 == -1) {
        return 0;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return 0;
      }
    }
    local_14 = piVar2;
    QArrayData::deallocate(piVar2,2,4);
    return 0;
  }
  *(undefined1 *)(param_1 + 0x74) = 1;
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
    piVar2 = (int *)*param_3;
  }
  if (1 < *piVar2 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = piVar2;
  HttpHandler::download(param_1,&local_18,&local_14);
  if (*local_14 != 0) {
    if (*local_14 == -1) goto LAB_0022a340;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0022a340;
  }
  QArrayData::deallocate(local_14,2,4);
LAB_0022a340:
  if (*local_18 != 0) {
    if (*local_18 == -1) {
      return 1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return 1;
    }
  }
  QArrayData::deallocate(local_18,2,4);
  return 1;
}

// 0x0022a3cc  HttpHandler::callbackRecive(bool, QVariant, QString)
void HttpHandler::callbackRecive
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  char *__s;
  undefined8 uVar9;
  int *local_10c;
  int *local_108;
  int *local_104;
  int *local_100;
  int *local_fc;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  int local_98;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_88 [16];
  int local_78;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  int *local_48 [4];
  undefined8 local_38;
  undefined4 local_30;

  iVar8 = DAT_0022b0cc + 0x22a3ec;
  QVariant::operator=(param_1 + 0x12,param_3);
  QString::operator=(param_1 + 0x1a,param_4);
  if ((char)param_1[0x1d] != '\0') {
    *(char *)(param_1 + 0xd) = (char)param_2;
    *(char *)(param_1 + 0xb) = (char)param_2;
    *(undefined1 *)((int)param_1 + 0x29) = 1;
    if (param_2 == 0) goto LAB_0022a428;
    goto LAB_0022a754;
  }
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 1;
LAB_0022a428:
    QTimer::stop(param_1[6]);
    QEventLoop::quit(param_1 + 8);
    HttpHandler::checkNetwork(param_1);
    return;
  }
  QVariant::toJsonObject(auStack_f8,param_1 + 0x12);
  uVar2 = QString::fromAscii_helper(DAT_0022b0e4 + 0x22a784,4);
  local_38 = CONCAT44(local_38._4_4_,uVar2);
  iVar3 = QJsonObject::contains(auStack_f8,&local_38);
  if (*(int *)local_38 == 0) {
LAB_0022a858:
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
    if (iVar4 + -1 == 0) goto LAB_0022a858;
  }
  if (iVar3 == 0) {
    uVar2 = QString::fromAscii_helper(DAT_0022b0d0 + 0x22a474,6);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    iVar3 = QJsonObject::contains(auStack_f8,&local_38);
    if (*(int *)local_38 == 0) {
LAB_0022a878:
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
      if (iVar4 + -1 == 0) goto LAB_0022a878;
    }
    if (iVar3 == 0) {
      uVar2 = QString::fromAscii_helper(DAT_0022b100 + 0x22acf4,4);
      local_38 = CONCAT44(local_38._4_4_,uVar2);
      iVar3 = QJsonObject::contains(auStack_f8,&local_38);
      if (*(int *)local_38 == 0) {
LAB_0022ae98:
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
        if (iVar4 + -1 == 0) goto LAB_0022ae98;
      }
      if (iVar3 != 0) {
        param_1[0x1e] = 0;
      }
      goto LAB_0022a550;
    }
    uVar2 = QString::fromAscii_helper(DAT_0022b0d4 + 0x22a4e0,6);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    QJsonObject::value(auStack_c8,auStack_f8,&local_38);
    iVar3 = QJsonValue::toInt(auStack_c8,0);
    param_1[0x1e] = iVar3;
    QJsonValue::~QJsonValue(auStack_c8);
    if (*(int *)local_38 != 0) {
      if (*(int *)local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *(int *)local_38 + -1;
          bVar1 = (bool)hasExclusiveAccess((int *)local_38);
        } while (!bVar1);
        *(int *)local_38 = iVar3;
        goto LAB_0022a540;
      }
      goto LAB_0022a550;
    }
LAB_0022a868:
    QArrayData::deallocate((int *)local_38,2,4);
  }
  else {
    uVar2 = QString::fromAscii_helper(DAT_0022b0e8 + 0x22a7f4,4);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    QJsonObject::value(auStack_d8,auStack_f8,&local_38);
    iVar3 = QJsonValue::toInt(auStack_d8,0);
    param_1[0x1e] = iVar3;
    QJsonValue::~QJsonValue(auStack_d8);
    if (*(int *)local_38 == 0) goto LAB_0022a868;
    if (*(int *)local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *(int *)local_38 + -1;
        bVar1 = (bool)hasExclusiveAccess((int *)local_38);
      } while (!bVar1);
      *(int *)local_38 = iVar3;
LAB_0022a540:
      DataMemoryBarrier(0xf);
      if (iVar3 == 0) {
        goto LAB_0022a868;
      }
    }
  }
LAB_0022a550:
  uVar2 = QString::fromAscii_helper(DAT_0022b0d8 + 0x22a560,4);
  local_38 = CONCAT44(local_38._4_4_,uVar2);
  iVar3 = QJsonObject::contains(auStack_f8,&local_38);
  if (*(int *)local_38 == 0) {
LAB_0022acd4:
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
    if (iVar4 + -1 == 0) goto LAB_0022acd4;
  }
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0xd) = 0;
    (**(code **)(*param_1 + 0x34))(&local_10c,param_1);
    piVar6 = (int *)param_1[0x1a];
    param_1[0x1a] = (int)local_10c;
    local_10c = piVar6;
    if (*piVar6 == 0) {
LAB_0022ad88:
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
      if (iVar3 + -1 == 0) goto LAB_0022ad88;
    }
    uVar2 = QString::fromAscii_helper(DAT_0022b0ec + 0x22a8f8,5);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    iVar3 = QJsonObject::contains(auStack_f8,&local_38);
    if (*(int *)local_38 == 0) {
LAB_0022ad78:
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
      if (iVar4 + -1 == 0) goto LAB_0022ad78;
    }
    if (iVar3 == 0) goto LAB_0022ab84;
    uVar2 = QString::fromAscii_helper(DAT_0022b0f0 + 0x22a964,5);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    QJsonObject::value(auStack_68,auStack_f8,&local_38);
    iVar3 = QJsonValue::type(auStack_68);
    QJsonValue::~QJsonValue(auStack_68);
    if (*(int *)local_38 == 0) {
LAB_0022aea8:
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
      if (iVar4 + -1 == 0) goto LAB_0022aea8;
    }
    if (iVar3 == 3) {
      uVar2 = QString::fromAscii_helper(DAT_0022b10c + 0x22af08,5);
      local_38 = CONCAT44(local_38._4_4_,uVar2);
      QJsonObject::value(auStack_58,auStack_f8,&local_38);
      QJsonValue::toString(&local_108,auStack_58);
      piVar6 = (int *)param_1[0x1a];
      param_1[0x1a] = (int)local_108;
      local_108 = piVar6;
      if (*piVar6 == 0) {
LAB_0022afe0:
        QArrayData::deallocate(piVar6,2,4);
      }
      else if (*piVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_0022afe0;
      }
      QJsonValue::~QJsonValue(auStack_58);
      if (*(int *)local_38 == 0) {
LAB_0022afbc:
        QArrayData::deallocate((int *)local_38,2,4);
      }
      else if (*(int *)local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *(int *)local_38;
          bVar1 = (bool)hasExclusiveAccess((int *)local_38);
        } while (!bVar1);
        *(int *)local_38 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_0022afbc;
      }
    }
    else {
      uVar2 = QString::fromAscii_helper(DAT_0022b0f4 + 0x22a9e8,5);
      local_38 = CONCAT44(local_38._4_4_,uVar2);
      QJsonObject::value(local_48,auStack_f8,&local_38);
      QJsonValue::toObject(auStack_e0,local_48);
      QJsonDocument::QJsonDocument(auStack_58,auStack_e0);
      QJsonObject::~QJsonObject(auStack_e0);
      QJsonValue::~QJsonValue(local_48);
      if (*(int *)local_38 == 0) {
LAB_0022aee8:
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
        if (iVar3 + -1 == 0) goto LAB_0022aee8;
      }
      QJsonDocument::toJson(&local_104,auStack_58,1);
      iVar3 = QByteArray::isNull(&local_104);
      if (iVar3 == 0) {
        __s = (char *)((int)local_104 + local_104[3]);
        if (__s == (char *)0x0) {
          sVar5 = 0;
        }
        else {
          sVar5 = 0;
          if ((local_104[1] != 0) && (sVar5 = 0, *(char *)((int)local_104 + local_104[3]) != '\0'))
          {
            pcVar7 = __s;
            do {
              pcVar7 = pcVar7 + 1;
              sVar5 = (int)pcVar7 - (int)__s;
              if (pcVar7 == __s + local_104[1]) break;
            } while (*pcVar7 != '\0');
            if (sVar5 == 0xffffffff) {
              sVar5 = strlen(__s);
            }
          }
        }
        QString::fromUtf8_helper(&local_fc,__s,sVar5);
      }
      else {
        local_fc = *(int **)(iVar8 + DAT_0022b108);
      }
      piVar6 = (int *)param_1[0x1a];
      param_1[0x1a] = (int)local_fc;
      local_fc = piVar6;
      if (*piVar6 == 0) {
LAB_0022aec8:
        QArrayData::deallocate(piVar6,2,4);
      }
      else if (*piVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_0022aec8;
      }
      if (*local_104 == 0) {
LAB_0022aeb8:
        QArrayData::deallocate(local_104,1,4);
      }
      else if (*local_104 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_104;
          bVar1 = (bool)hasExclusiveAccess(local_104);
        } while (!bVar1);
        *local_104 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_0022aeb8;
      }
      QJsonDocument::~QJsonDocument(auStack_58);
    }
LAB_0022ab84:
    uVar2 = QString::fromAscii_helper(DAT_0022b0f8 + 0x22ab94,4);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    iVar8 = QJsonObject::contains(auStack_f8,&local_38);
    if (*(int *)local_38 == 0) {
LAB_0022ad68:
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
      if (iVar3 + -1 == 0) goto LAB_0022ad68;
    }
    if (iVar8 != 0) {
      local_48[0] = (int *)QString::fromAscii_helper(DAT_0022b0fc + 0x22ac00,4);
      QJsonObject::value(&local_38,auStack_f8,local_48);
      QJsonValue::toString(&local_100,&local_38);
      piVar6 = (int *)param_1[0x1a];
      param_1[0x1a] = (int)local_100;
      local_100 = piVar6;
      if (*piVar6 == 0) {
LAB_0022afcc:
        QArrayData::deallocate(piVar6,2,4);
      }
      else if (*piVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_0022afcc;
      }
      QJsonValue::~QJsonValue(&local_38);
      if (*local_48[0] == 0) {
LAB_0022acb4:
        QArrayData::deallocate(local_48[0],2,4);
      }
      else if (*local_48[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_0022acb4;
      }
    }
  }
  else {
    uVar2 = QString::fromAscii_helper(DAT_0022b0dc + 0x22a5cc,4);
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    QJsonObject::value(auStack_b8,auStack_f8,&local_38);
    iVar8 = QJsonValue::type(auStack_b8);
    QJsonValue::~QJsonValue(auStack_b8);
    if (*(int *)local_38 == 0) {
LAB_0022ad58:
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
      if (iVar3 + -1 == 0) goto LAB_0022ad58;
    }
    if (iVar8 == 4) {
      local_48[0] = (int *)QString::fromAscii_helper(DAT_0022b104 + 0x22adbc,4);
      QJsonObject::value(auStack_a8,auStack_f8,local_48);
      QJsonValue::toArray(auStack_f0,auStack_a8);
      QVariant::QVariant(&local_98,auStack_f0);
      uVar9 = *(undefined8 *)(param_1 + 0x16);
      local_30._0_3_ = (undefined3)(param_1[0x18] & 0x3fffffffU);
      local_30 = CONCAT13((byte)((param_1[0x18] & 0x3fffffffU) >> 0x18) |
                          *(byte *)((int)param_1 + 99) & 0x40 | *(byte *)((int)param_1 + 99) & 0x80,
                          (undefined3)local_30);
      param_1[0x16] = local_98;
      param_1[0x17] = iStack_94;
      param_1[0x18] = iStack_90;
      local_38._0_4_ = (int *)uVar9;
      local_38._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
      local_98 = (int)(int *)local_38;
      iStack_94 = local_38._4_4_;
      iStack_90 = local_30;
      local_38 = uVar9;
      QVariant::~QVariant(&local_98);
      QJsonArray::~QJsonArray(auStack_f0);
      QJsonValue::~QJsonValue(auStack_a8);
      if (*local_48[0] != 0) {
        if (*local_48[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_48[0] + -1;
            bVar1 = (bool)hasExclusiveAccess(local_48[0]);
          } while (!bVar1);
          *local_48[0] = iVar8;
          goto LAB_0022a728;
        }
        goto LAB_0022a738;
      }
LAB_0022ad9c:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else {
      local_48[0] = (int *)QString::fromAscii_helper(DAT_0022b0e0 + 0x22a650,4);
      QJsonObject::value(auStack_88,auStack_f8,local_48);
      QJsonValue::toObject(auStack_e8,auStack_88);
      QVariant::QVariant(&local_78,auStack_e8);
      uVar9 = *(undefined8 *)(param_1 + 0x16);
      local_30._0_3_ = (undefined3)(param_1[0x18] & 0x3fffffffU);
      local_30 = CONCAT13((byte)((param_1[0x18] & 0x3fffffffU) >> 0x18) |
                          *(byte *)((int)param_1 + 99) & 0x40 | *(byte *)((int)param_1 + 99) & 0x80,
                          (undefined3)local_30);
      param_1[0x16] = local_78;
      param_1[0x17] = iStack_74;
      param_1[0x18] = iStack_70;
      local_38._0_4_ = (int *)uVar9;
      local_38._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
      local_78 = (int)(int *)local_38;
      iStack_74 = local_38._4_4_;
      iStack_70 = local_30;
      local_38 = uVar9;
      QVariant::~QVariant(&local_78);
      QJsonObject::~QJsonObject(auStack_e8);
      QJsonValue::~QJsonValue(auStack_88);
      if (*local_48[0] == 0) goto LAB_0022ad9c;
      if (*local_48[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_48[0] + -1;
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar8;
LAB_0022a728:
        DataMemoryBarrier(0xf);
        if (iVar8 == 0) goto LAB_0022ad9c;
      }
    }
LAB_0022a738:
    *(undefined1 *)(param_1 + 0xd) = 1;
  }
  QJsonObject::~QJsonObject(auStack_f8);
  *(undefined1 *)((int)param_1 + 0x29) = 1;
  *(undefined1 *)(param_1 + 0xb) = 1;
LAB_0022a754:
  QEventLoop::quit(param_1 + 8);
  return;
}

// 0x0022b110  HttpHandler::callbackProgress(int)
void HttpHandler::callbackProgress(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;

  puStack_c = &uStack_14;
  uStack_10 = 0;
  uStack_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a2cec + 0x2a2cc0 + DAT_002a2cf0),1,&uStack_10);
  return;
}

// 0x0022b114  HttpHandler::reponseString() const
undefined4 * HttpHandler::reponseString(undefined4 *param_1,int param_2)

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
    if (*local_18[0] == -1) goto LAB_0022b1ec;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18[0];
      bVar1 = (bool)hasExclusiveAccess(local_18[0]);
    } while (!bVar1);
    *local_18[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0022b1ec;
  }
  QArrayData::deallocate(local_18[0],1,4);
LAB_0022b1ec:
  QJsonDocument::~QJsonDocument(auStack_1c);
  return param_1;
}

// 0x0022b240  HttpHandler::jsonToString(QJsonObject)
undefined4 * HttpHandler::jsonToString(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  int *local_38 [5];

  iVar2 = DAT_0022bb70;
  *param_1 = *(undefined4 *)(DAT_0022bb68 + 0x22b250 + DAT_0022bb6c);
  iVar9 = 0;
  iVar5 = DAT_0022bb74 + 0x22b27c;
  iVar6 = DAT_0022bb78 + 0x22b28c;
  iVar7 = DAT_0022bb7c + 0x22b298;
  iVar8 = DAT_0022bb80 + 0x22b2a4;
  do {
    iVar3 = QJsonObject::size(param_2);
    if (iVar3 == iVar9) {
      return param_1;
    }
    if (iVar9 == 0) {
      QString::fromUtf8_helper(&local_68,iVar5,1);
      QString::append(param_1,&local_68);
      piVar4 = local_68;
      if (*local_68 != 0) {
        if (*local_68 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_68;
            bVar1 = (bool)hasExclusiveAccess(local_68);
          } while (!bVar1);
          *local_68 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_0022b664;
        }
        goto LAB_0022b308;
      }
LAB_0022b664:
      QArrayData::deallocate(piVar4,2,4);
    }
    else {
      QString::fromUtf8_helper(&local_64,iVar2 + 0x22b278,1);
      QString::append(param_1,&local_64);
      piVar4 = local_64;
      if (*local_64 == 0) goto LAB_0022b664;
      if (*local_64 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022b664;
      }
    }
LAB_0022b308:
    QJsonObject::valueAt(auStack_58,param_2,iVar9);
    iVar3 = QJsonValue::type(auStack_58);
    QJsonValue::~QJsonValue(auStack_58);
    if (iVar3 == 2) {
      QJsonObject::keyAt(&local_90,param_2,iVar9);
      local_8c = (int *)*param_1;
      if (1 < *local_8c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_8c);
        } while (!bVar1);
        *local_8c = *local_8c + 1;
        DataMemoryBarrier(0xf);
      }
      QString::append(&local_8c,&local_90);
      local_88 = local_8c;
      if (1 < *local_8c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_8c);
        } while (!bVar1);
        *local_8c = *local_8c + 1;
        DataMemoryBarrier(0xf);
      }
      QString::fromUtf8_helper(&local_60,iVar7,1);
      QString::append(&local_88,&local_60);
      if (*local_60 == 0) {
LAB_0022ba54:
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
        if (iVar3 + -1 == 0) goto LAB_0022ba54;
      }
      local_38[0] = (int *)QString::fromAscii_helper(iVar8,2);
      QJsonObject::valueAt(auStack_48,param_2,iVar9);
      QJsonValue::toDouble((int)DAT_0022bb60,auStack_48);
      QString::arg(&local_84,local_38,0,0x67,0xffffffff,0x20);
      local_80 = local_88;
      if (1 < *local_88 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar1);
        *local_88 = *local_88 + 1;
        DataMemoryBarrier(0xf);
      }
      QString::append(&local_80,&local_84);
      QString::operator=(param_1,&local_80);
      if (*local_80 == 0) {
LAB_0022ba44:
        QArrayData::deallocate(local_80,2,4);
      }
      else if (*local_80 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_80;
          bVar1 = (bool)hasExclusiveAccess(local_80);
        } while (!bVar1);
        *local_80 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022ba44;
      }
      if (*local_84 == 0) {
LAB_0022ba34:
        QArrayData::deallocate(local_84,2,4);
      }
      else if (*local_84 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_84;
          bVar1 = (bool)hasExclusiveAccess(local_84);
        } while (!bVar1);
        *local_84 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022ba34;
      }
      QJsonValue::~QJsonValue(auStack_48);
      if (*local_38[0] == 0) {
LAB_0022ba24:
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
        if (iVar3 + -1 == 0) goto LAB_0022ba24;
      }
      if (*local_88 == 0) {
LAB_0022ba14:
        QArrayData::deallocate(local_88,2,4);
      }
      else if (*local_88 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_88;
          bVar1 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar1);
        *local_88 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022ba14;
      }
      if (*local_8c == 0) {
LAB_0022ba04:
        QArrayData::deallocate(local_8c,2,4);
      }
      else if (*local_8c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_8c;
          bVar1 = (bool)hasExclusiveAccess(local_8c);
        } while (!bVar1);
        *local_8c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022ba04;
      }
      piVar4 = local_90;
      if (*local_90 != 0) {
        if (*local_90 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_90;
            bVar1 = (bool)hasExclusiveAccess(local_90);
          } while (!bVar1);
          *local_90 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_0022b9a4;
        }
        goto LAB_0022b5e8;
      }
LAB_0022b9a4:
      QArrayData::deallocate(piVar4,2,4);
    }
    else {
      QJsonObject::keyAt(&local_7c,param_2,iVar9);
      local_78 = (int *)*param_1;
      if (1 < *local_78 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_78);
        } while (!bVar1);
        *local_78 = *local_78 + 1;
        DataMemoryBarrier(0xf);
      }
      QString::append(&local_78,&local_7c);
      local_74 = local_78;
      if (1 < *local_78 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_78);
        } while (!bVar1);
        *local_78 = *local_78 + 1;
        DataMemoryBarrier(0xf);
      }
      QString::fromUtf8_helper(&local_5c,iVar6,1);
      QString::append(&local_74,&local_5c);
      if (*local_5c == 0) {
LAB_0022b9f4:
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
        if (iVar3 + -1 == 0) goto LAB_0022b9f4;
      }
      QJsonObject::valueAt(local_38,param_2,iVar9);
      QJsonValue::toString(&local_70,local_38);
      local_6c = local_74;
      if (1 < *local_74 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_74);
        } while (!bVar1);
        *local_74 = *local_74 + 1;
        DataMemoryBarrier(0xf);
      }
      QString::append(&local_6c,&local_70);
      QString::operator=(param_1,&local_6c);
      if (*local_6c == 0) {
LAB_0022b9e4:
        QArrayData::deallocate(local_6c,2,4);
      }
      else if (*local_6c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_6c;
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022b9e4;
      }
      if (*local_70 == 0) {
LAB_0022b9d4:
        QArrayData::deallocate(local_70,2,4);
      }
      else if (*local_70 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022b9d4;
      }
      QJsonValue::~QJsonValue(local_38);
      if (*local_74 == 0) {
LAB_0022b9c4:
        QArrayData::deallocate(local_74,2,4);
      }
      else if (*local_74 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_74;
          bVar1 = (bool)hasExclusiveAccess(local_74);
        } while (!bVar1);
        *local_74 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022b9c4;
      }
      if (*local_78 == 0) {
LAB_0022b9b4:
        QArrayData::deallocate(local_78,2,4);
      }
      else if (*local_78 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_78;
          bVar1 = (bool)hasExclusiveAccess(local_78);
        } while (!bVar1);
        *local_78 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022b9b4;
      }
      piVar4 = local_7c;
      if (*local_7c == 0) goto LAB_0022b9a4;
      if (*local_7c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_7c;
          bVar1 = (bool)hasExclusiveAccess(local_7c);
        } while (!bVar1);
        *local_7c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0022b9a4;
      }
    }
LAB_0022b5e8:
    iVar9 = iVar9 + 1;
  } while( true );
}

// 0x0022bb84  HttpHandler::HttpHandler(QObject*)
int * HttpHandler::HttpHandler(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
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
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_0022c00c;
  HandlerBaseClass::HandlerBaseClass();
  iVar6 = iVar6 + 0x22bba0;
  iVar4 = *(int *)(iVar6 + DAT_0022c010);
  param_1[0x1e] = -1;
  param_1[0x1f] = 0;
  *param_1 = iVar4 + 8;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  piVar2 = (int *)HttpRunner::getInstance();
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
    }
  }
  piVar2 = (int *)WiFiRunner::getInstance();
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
  piVar7 = (int *)param_1[0x20];
  param_1[0x1f] = iVar4;
  param_1[0x20] = (int)piVar2;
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
    }
  }
  iVar8 = param_1[0x1b];
  local_60 = *(undefined4 *)(iVar6 + DAT_0022c014);
  local_5c = 0;
  local_58 = 0x34;
  local_54 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0022c018;
  *puVar3 = 1;
  iVar10 = DAT_0022c01c;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_58;
  puVar3[3] = local_54;
  uVar9 = *(undefined4 *)(iVar6 + iVar10);
  QObject::connectImpl
            (auStack_74,param_1,&local_60,iVar8,&local_58,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_74);
  iVar10 = param_1[0x1b];
  local_50 = *(undefined4 *)(iVar6 + DAT_0022c020);
  local_4c = 0;
  local_48 = 0x38;
  local_44 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0022c024;
  *puVar3 = 1;
  uVar5 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_48;
  puVar3[1] = uVar5;
  puVar3[3] = local_44;
  QObject::connectImpl
            (auStack_70,param_1,&local_50,iVar10,&local_48,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_70);
  iVar8 = param_1[0x1b];
  local_40 = *(undefined4 *)(iVar6 + DAT_0022c028);
  local_3c = 0;
  local_38 = 0x3c;
  local_34 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0022c02c;
  *puVar3 = 1;
  iVar10 = DAT_0022c030;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_38;
  puVar3[3] = local_34;
  QObject::connectImpl
            (auStack_6c,param_1,&local_40,iVar8,&local_38,puVar3,0,0,*(undefined4 *)(iVar6 + iVar10)
            );
  QMetaObject::Connection::~Connection(auStack_6c);
  local_30 = *(undefined4 *)(iVar6 + DAT_0022c034);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar6 + DAT_0022c038);
  iVar8 = param_1[0x1f];
  local_24 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0022c03c;
  *puVar3 = 1;
  iVar10 = DAT_0022c040;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_68,param_1,&local_30,iVar8,&local_28,puVar3,0,0,*(undefined4 *)(iVar6 + iVar10)
            );
  QMetaObject::Connection::~Connection(auStack_68);
  QObject::connect
            (auStack_64,param_1,DAT_0022c048 + 0x22bfc4,param_1[0x1b],DAT_0022c044 + 0x22bfb4,0);
  QMetaObject::Connection::~Connection(auStack_64);
  return param_1;
}

// 0x002a2c30  HttpHandler::metaObject() const
undefined4 HttpHandler::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a2c58 + 0x2a2c44 + DAT_002a2c5c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a2c60  HttpHandler::download(QString, QString)
void HttpHandler::download(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_10 = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a2ca0 + 0x2a2c74 + DAT_002a2ca4),0,&local_14);
  return;
}

// 0x002a2ca8  HttpHandler::progressChanged(int)
void HttpHandler::progressChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a2cec + 0x2a2cc0 + DAT_002a2cf0),1,&local_10);
  return;
}

// 0x002a2cf4  HttpHandler::checkNetwork()
void HttpHandler::checkNetwork(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a2d10 + 0x2a2d0c + DAT_002a2d14),2,0);
  return;
}

// 0x002a2d18  HttpHandler::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HttpHandler::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  int *local_2c;
  int *local_28 [4];

  iVar7 = DAT_002a3018 + 0x2a2d30;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar3 = (int *)param_4[1];
    iVar4 = *piVar3;
    if (iVar4 == *(int *)(iVar7 + DAT_002a301c)) {
      uVar5 = 0;
      if (piVar3[1] != 0) {
        return;
      }
    }
    else {
      if (iVar4 != *(int *)(iVar7 + DAT_002a3020)) {
        if (iVar4 != *(int *)(iVar7 + DAT_002a3024)) {
          return;
        }
        if (piVar3[1] == 0) {
          *(undefined4 *)*param_4 = 2;
          return;
        }
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar5 = 1;
    }
    *(undefined4 *)*param_4 = uVar5;
    return;
  }
  switch(param_3) {
  case 0:
    local_2c = *(int **)param_4[1];
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28[0] = *(int **)param_4[2];
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar2);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    HttpHandler::download(param_1,&local_2c,local_28);
    if (*local_28[0] == 0) {
LAB_002a2e20:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_28[0];
        bVar2 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar2);
      *local_28[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002a2e20;
    }
    if (*local_2c != 0) {
      if (*local_2c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_2c,2,4);
    break;
  case 1:
    HttpHandler::progressChanged(param_1,*(undefined4 *)param_4[1]);
    break;
  case 2:
    HttpHandler::checkNetwork();
    break;
  case 3:
    pcVar6 = *(code **)(*param_1 + 0x44);
    uVar1 = *(undefined1 *)param_4[1];
    QVariant::QVariant(local_28,param_4[2]);
    local_2c = *(int **)param_4[3];
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar6)(param_1,uVar1,local_28,&local_2c);
    if (*local_2c == 0) {
LAB_002a2f98:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002a2f98;
    }
    QVariant::~QVariant(local_28);
    break;
  case 4:
    HttpHandler::callbackProgress(param_1,*(undefined4 *)param_4[1]);
  }
  return;
}

// 0x002a3028  HttpHandler::qt_metacast(char const*)
undefined4
HttpHandler::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002a3074 + 0x2a312c));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = HandlerBaseClass::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002a3078  HttpHandler::qt_metacall(QMetaObject::Call, int, void**)
int HttpHandler::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = HandlerBaseClass::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 5) {
        HttpHandler::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -5;
  }
  return iVar1;
}

// 0x002a30e4  HttpHandler::~HttpHandler()
int * HttpHandler::~HttpHandler(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x20];
  *param_1 = *(int *)(DAT_002a318c + 0x2a30fc + DAT_002a3190) + 8;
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
  HandlerBaseClass::~HandlerBaseClass(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x002a3194  HttpHandler::~HttpHandler()
int * HttpHandler::~HttpHandler(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x20];
  *param_1 = *(int *)(DAT_002a3234 + 0x2a31ac + DAT_002a3238) + 8;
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
  HandlerBaseClass::~HandlerBaseClass(param_1);
  return param_1;
}
