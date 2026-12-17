// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001eed1c  WiFiAPI::WiFiAPI(QObject*)
int * WiFiAPI::WiFiAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_001eed4c;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x1eed3c + DAT_001eed50) + 8;
  return param_1;
}

// 0x001eed54  WiFiAPI::getInstance()
int * WiFiAPI::getInstance(void)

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

  iVar7 = DAT_001eee4c + 0x1eed68;
  piVar6 = *(int **)(iVar7 + DAT_001eee50);
  if (*piVar6 == 0) {
    iVar3 = operator new(8);
    WiFiAPI::WiFiAPI(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001eee54;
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

// 0x001eee58  WiFiAPI::waitBusing(int)
undefined4 WiFiAPI::waitBusing(void)

{
  return 1;
}

// 0x001eee60  WiFiAPI::turnWlanEnabled(bool)
undefined4 WiFiAPI::turnWlanEnabled(void)

{
  return 1;
}

// 0x001eee68  WiFiAPI::transKeymgmt(QString)
undefined4 WiFiAPI::transKeymgmt(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_14;

  local_14 = (int *)QString::fromAscii_helper(DAT_001eefb0 + 0x1eee7c,3);
  iVar2 = QString::indexOf(param_2,&local_14,0,1);
  if (*local_14 == 0) {
LAB_001eeef8:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001eeef8;
  }
  if (iVar2 != -1) {
    return 1;
  }
  local_14 = (int *)QString::fromAscii_helper(DAT_001eefb4 + 0x1eef20,3);
  iVar2 = QString::indexOf(param_2,&local_14,0,1);
  if (*local_14 != 0) {
    if (*local_14 == -1) goto LAB_001eef7c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001eef7c;
  }
  QArrayData::deallocate(local_14,2,4);
LAB_001eef7c:
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}

// 0x001eefb8  WiFiAPI::installMods()
undefined4 WiFiAPI::installMods(void)

{
  return 1;
}

// 0x001eefc0  WiFiAPI::transUtf8(QString)
undefined4 *
WiFiAPI::transUtf8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint *puVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_50 [4];
  int *local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  uint *local_34;
  int *local_30;
  undefined4 local_2c;

  local_4c = (int *)*param_3;
  iVar10 = DAT_001ef6d0 + 0x1eefe8;
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001ef6d4 + 0x1ef020,2);
  local_38 = (int *)QString::fromAscii_helper(DAT_001ef6d8 + 0x1ef034,1);
  uVar2 = QString::replace(&local_4c,&local_3c,&local_38,1);
  local_34 = (uint *)QString::fromAscii_helper(DAT_001ef6dc + 0x1ef074,2);
  local_30 = (int *)QString::fromAscii_helper(DAT_001ef6e0 + 0x1ef088,1);
  QString::replace(uVar2,&local_34,&local_30,1);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  local_30 = (int *)QString::fromAscii_helper(DAT_001ef6e4 + 0x1ef0e0,2);
  iVar3 = QString::indexOf(&local_4c,&local_30,0,1);
  QString::~QString(&local_30);
  if (iVar3 == -1) {
    local_34 = (uint *)QString::fromAscii_helper(DAT_001ef6f8 + 0x1ef52c,2);
    local_30 = (int *)QString::fromAscii_helper(DAT_001ef6fc + 0x1ef540,1);
    puVar4 = (undefined4 *)
             QString::replace(&local_4c,&local_34,&local_30,1);
    *param_1 = *puVar4;
    QtPrivate::RefCount::ref();
    QString::~QString(&local_30);
    QString::~QString(&local_34);
    goto LAB_001ef4f8;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001ef6e8 + 0x1ef11c,2);
  QString::split
            (&local_48,&local_4c,&local_30,0,1);
  QString::~QString(&local_30);
  local_44 = *(int **)(local_48 + (*(int *)(local_48 + 8) + 4) * 4);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar3 = *(int *)(local_48 + 8);
  if (1 < *(int *)(local_48 + 0xc) - iVar3) {
    iVar8 = 1;
    pcVar5 = (char *)(DAT_001ef6ec + 0x1ef1bc);
    do {
      QString::mid(&local_40,local_48 + (iVar8 + iVar3 + 4) * 4,0,2);
      QString::toUtf8_helper(&local_30,&local_40);
      std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_34,(int)local_30 + local_30[3],local_30[1],auStack_50);
      if (*local_30 == 0) {
LAB_001ef3a0:
        QArrayData::deallocate(local_30,1,4);
        iVar3 = *local_40;
        if (iVar3 == 0) goto LAB_001ef3bc;
LAB_001ef204:
        if (iVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_001ef3bc;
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
          if (iVar3 + -1 == 0) goto LAB_001ef3a0;
        }
        iVar3 = *local_40;
        if (iVar3 != 0) goto LAB_001ef204;
LAB_001ef3bc:
        QArrayData::deallocate(local_40,2,4);
      }
      local_30 = (int *)0x0;
      local_2c = 0;
      sscanf((char *)local_34,pcVar5,&local_30);
      QString::fromUcs4(&local_3c,&local_30,0xffffffff);
      QString::append(&local_44,&local_3c);
      if (*local_3c == 0) {
LAB_001ef3dc:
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
        if (iVar3 + -1 == 0) goto LAB_001ef3dc;
      }
      QString::mid(&local_38,local_48 + (iVar8 + *(int *)(local_48 + 8) + 4) * 4,2,0xffffffff
                         );
      QString::append(&local_44,&local_38);
      if (*local_38 == 0) {
LAB_001ef3cc:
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
        if (iVar3 + -1 == 0) goto LAB_001ef3cc;
      }
      if (local_34 + -3 != *(uint **)(iVar10 + DAT_001ef6f0)) {
        if (*(int *)(iVar10 + DAT_001ef6f4) == 0) {
          uVar9 = local_34[-1];
          local_34[-1] = uVar9 - 1;
        }
        else {
          puVar6 = local_34 + -1;
          DataMemoryBarrier(0xf);
          do {
            uVar9 = *puVar6;
            bVar1 = (bool)hasExclusiveAccess(puVar6);
          } while (!bVar1);
          *puVar6 = uVar9 - 1;
          DataMemoryBarrier(0xf);
        }
        if ((int)uVar9 < 1) {
          std::string::_Rep::_M_destroy(local_34 + -3,&local_38);
        }
      }
      iVar8 = iVar8 + 1;
      iVar3 = *(int *)(local_48 + 8);
    } while (iVar8 < *(int *)(local_48 + 0xc) - iVar3);
  }
  QString::toLatin1_helper(&local_34,&local_44);
  if ((*local_34 < 2) && (local_34[3] == 0x10)) {
    uVar9 = 0x10;
  }
  else {
    QByteArray::reallocData
              (&local_34,local_34[1] + 1,(uint)(int)*(char *)((int)local_34 + 0xb) >> 0x1f);
    uVar9 = local_34[3];
  }
  pcVar5 = (char *)((int)local_34 + uVar9);
  if (pcVar5 == (char *)0x0) {
    sVar7 = 0xffffffff;
  }
  else {
    sVar7 = strlen(pcVar5);
  }
  QString::fromUtf8_helper(param_1,pcVar5,sVar7);
  if (*local_34 == 0) {
LAB_001ef50c:
    QArrayData::deallocate(local_34,1,4);
  }
  else if (*local_34 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar9 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = uVar9 - 1;
    DataMemoryBarrier(0xf);
    if (uVar9 - 1 == 0) goto LAB_001ef50c;
  }
  QString::~QString(&local_44);
  QList<QString>::~QList(&local_48);
LAB_001ef4f8:
  QString::~QString(&local_4c);
  return param_1;
}

// 0x001ef700  WiFiAPI::parseKeymgmt(QString)
undefined4
WiFiAPI::parseKeymgmt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  int *local_1c [2];

  local_20 = *(undefined4 *)(DAT_001ef94c + 0x1ef714 + DAT_001ef950);
  local_1c[0] = (int *)QString::fromAscii_helper(DAT_001ef954 + 0x1ef730,7);
  QList<QString>::append(&local_20,local_1c);
  if (*local_1c[0] == 0) {
LAB_001ef918:
    QArrayData::deallocate(local_1c[0],2,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001ef918;
  }
  local_1c[0] = (int *)QString::fromAscii_helper(DAT_001ef958 + 0x1ef7a0,3);
  iVar2 = QString::indexOf(param_3,local_1c,0,1);
  if (*local_1c[0] == 0) {
LAB_001ef908:
    QArrayData::deallocate(local_1c[0],2,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001ef908;
  }
  if (iVar2 != -1) {
    local_1c[0] = (int *)QString::fromAscii_helper(DAT_001ef95c + 0x1ef814,3);
    QList<QString>::append(&local_20,local_1c);
    if (*local_1c[0] == 0) {
LAB_001ef8e8:
      QArrayData::deallocate(local_1c[0],2,4);
    }
    else if (*local_1c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c[0];
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001ef8e8;
    }
  }
  local_1c[0] = (int *)QString::fromAscii_helper(DAT_001ef960 + 0x1ef874,1);
  QtPrivate::QStringList_join
            (param_1,&local_20,(int)local_1c[0] + local_1c[0][3],local_1c[0][1]);
  if (*local_1c[0] != 0) {
    if (*local_1c[0] == -1) goto LAB_001ef8d4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001ef8d4;
  }
  QArrayData::deallocate(local_1c[0],2,4);
LAB_001ef8d4:
  QList<QString>::~QList(&local_20);
  return param_1;
}

// 0x001ef964  WiFiAPI::parsePairwiseFromFlags(QString)
undefined4
WiFiAPI::parsePairwiseFromFlags
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  int *local_1c [2];

  local_20 = *(undefined4 *)(DAT_001efc4c + 0x1ef978 + DAT_001efc50);
  local_1c[0] = (int *)QString::fromAscii_helper(DAT_001efc54 + 0x1ef99c,4);
  iVar2 = QString::indexOf(param_3,local_1c,0,1);
  if (*local_1c[0] == 0) {
LAB_001efc08:
    QArrayData::deallocate(local_1c[0],2,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001efc08;
  }
  if (iVar2 != -1) {
    local_1c[0] = (int *)QString::fromAscii_helper(DAT_001efc58 + 0x1efa1c,4);
    QList<QString>::append(&local_20,local_1c);
    if (*local_1c[0] == 0) {
LAB_001efbd8:
      QArrayData::deallocate(local_1c[0],2,4);
    }
    else if (*local_1c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c[0];
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001efbd8;
    }
  }
  local_1c[0] = (int *)QString::fromAscii_helper(DAT_001efc5c + 0x1efa80,4);
  iVar2 = QString::indexOf(param_3,local_1c,0,1);
  if (*local_1c[0] == 0) {
LAB_001efbf8:
    QArrayData::deallocate(local_1c[0],2,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001efbf8;
  }
  if (iVar2 != -1) {
    local_1c[0] = (int *)QString::fromAscii_helper(DAT_001efc60 + 0x1efaf4,4);
    QList<QString>::append(&local_20,local_1c);
    if (*local_1c[0] == 0) {
LAB_001efbc8:
      QArrayData::deallocate(local_1c[0],2,4);
    }
    else if (*local_1c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c[0];
        bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar1);
      *local_1c[0] = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001efbc8;
    }
  }
  local_1c[0] = (int *)QString::fromAscii_helper(DAT_001efc64 + 0x1efb54,1);
  QtPrivate::QStringList_join
            (param_1,&local_20,(int)local_1c[0] + local_1c[0][3],local_1c[0][1]);
  if (*local_1c[0] != 0) {
    if (*local_1c[0] == -1) goto LAB_001efbb4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001efbb4;
  }
  QArrayData::deallocate(local_1c[0],2,4);
LAB_001efbb4:
  QList<QString>::~QList(&local_20);
  return param_1;
}

// 0x001efc68  WiFiAPI::executeCmd(QString, QStringList, int)
undefined4
WiFiAPI::executeCmd
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined1 uStack_19;
  int *local_18;
  undefined1 auStack_14 [4];

  local_18 = (int *)*param_3;
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  QList<QString>::QList(auStack_14,param_4);
  AppUtils::excuteCmd(param_1,&local_18,auStack_14,&uStack_19,param_5);
  QList<QString>::~QList(auStack_14);
  if (*local_18 == 0) {
LAB_001efd2c:
    QArrayData::deallocate(local_18,2,4);
    return param_1;
  }
  if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001efd2c;
  }
  return param_1;
}

// 0x001efd60  WiFiAPI::removeNetworkByNetId(QString)
undefined4 WiFiAPI::removeNetworkByNetId(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  undefined1 auStack_58 [4];
  int *local_54;
  int *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_3c = *(int **)(DAT_001f0878 + 0x1efd74);
  iVar3 = DAT_001f087c + 0x1efd90;
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001f0880 + 0x1efdc4,0x14);
  LOG::LOG(&local_30,&local_3c,&local_38);
  QString::fromUtf8_helper(&local_34,DAT_001f0884 + 0x1efdfc,0x13);
  QString::append(&local_34,param_2);
  LOG::debug(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001f0364:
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
    if (iVar2 + -1 == 0) goto LAB_001f0364;
  }
  if (*local_2c == 0) {
LAB_001f0300:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001efea4;
LAB_001f031c:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001f0338;
LAB_001efee4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001f0338;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_001eff24;
LAB_001f0354:
    QArrayData::deallocate(local_3c,2,4);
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
      if (iVar2 + -1 == 0) goto LAB_001f0300;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001f031c;
LAB_001efea4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001f031c;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001efee4;
LAB_001f0338:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_001f0354;
LAB_001eff24:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001f0354;
    }
  }
  local_5c = (int *)QString::fromAscii_helper(DAT_001f0888 + 0x1eff64,7);
  uVar4 = *(undefined4 *)(iVar3 + DAT_001f088c);
  local_6c = uVar4;
  local_68 = (int *)QString::fromAscii_helper(DAT_001f0890 + 0x1eff80,2);
  QList<QString>::append(&local_6c,&local_68);
  local_64 = (int *)QString::fromAscii_helper(DAT_001f0894 + 0x1effa8,5);
  QList<QString>::append(&local_6c);
  local_60 = (int *)QString::fromAscii_helper(DAT_001f0898 + 0x1effc8,0xe);
  QList<QString>::append(&local_6c);
  QList<QString>::append(&local_6c,param_2);
  QList<QString>::QList(auStack_58,&local_6c);
  WiFiAPI::executeCmd(&local_54,param_1,&local_5c,auStack_58,60000);
  local_50 = (int *)QString::fromAscii_helper(DAT_001f089c + 0x1f0024,2);
  iVar3 = QString::indexOf(&local_54,&local_50,0,1);
  if (iVar3 != -1) {
    local_3c = (int *)QString::fromAscii_helper(DAT_001f08a0 + 0x1f0054,7);
    local_4c = uVar4;
    local_48 = QString::fromAscii_helper(DAT_001f08a4 + 0x1f006c,2);
    QList<QString>::append(&local_4c,&local_48);
    local_44 = QString::fromAscii_helper(DAT_001f08a8 + 0x1f0098,5);
    QList<QString>::append(&local_4c,&local_44);
    local_40 = QString::fromAscii_helper(DAT_001f08ac + 0x1f00bc,0xb);
    QList<QString>::append(&local_4c,&local_40);
    QList<QString>::QList(&local_38,&local_4c);
    WiFiAPI::executeCmd(&local_34,param_1,&local_3c,&local_38,60000);
    local_30 = (int *)QString::fromAscii_helper(DAT_001f08b0 + 0x1f010c,2);
    QString::indexOf(&local_34,&local_30,0,1);
    QString::~QString(&local_30);
    QString::~QString(&local_34);
    QList<QString>::~QList(&local_38);
    QString::~QString(&local_40);
    QString::~QString(&local_44);
    QString::~QString(&local_48);
    QList<QString>::~QList(&local_4c);
    QString::~QString(&local_3c);
  }
  if (*local_50 == 0) {
LAB_001f0374:
    QArrayData::deallocate(local_50,2,4);
    iVar3 = *local_54;
    if (iVar3 != 0) goto LAB_001f01b4;
LAB_001f0390:
    QArrayData::deallocate(local_54,2,4);
  }
  else {
    if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001f0374;
    }
    iVar3 = *local_54;
    if (iVar3 == 0) goto LAB_001f0390;
LAB_001f01b4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001f0390;
    }
  }
  QList<QString>::~QList(auStack_58);
  if (*local_60 == 0) {
LAB_001f03d8:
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
    if (iVar3 + -1 == 0) goto LAB_001f03d8;
  }
  if (*local_64 == 0) {
LAB_001f03c8:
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
    if (iVar3 + -1 == 0) goto LAB_001f03c8;
  }
  if (*local_68 == 0) {
LAB_001f03b8:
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
    if (iVar3 + -1 == 0) goto LAB_001f03b8;
  }
  QList<QString>::~QList(&local_6c);
  if (*local_5c == 0) {
LAB_001f03a0:
    QArrayData::deallocate(local_5c,2,4);
    return 1;
  }
  if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001f03a0;
  }
  return 1;
}

// 0x001f08b4  WiFiAPI::checkWlanEnabled()
bool WiFiAPI::checkWlanEnabled(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar3 = DAT_001f0bd0 + 0x1f08d8;
  local_28 = (int *)QString::fromAscii_helper(DAT_001f0bcc + 0x1f08d4,7);
  local_34 = *(undefined4 *)(iVar3 + DAT_001f0bd4);
  local_30 = (int *)QString::fromAscii_helper(DAT_001f0bd8 + 0x1f08f8,7);
  QList<QString>::append(&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001f0bdc + 0x1f0924,6);
  QList<QString>::append(&local_34,&local_2c);
  QList<QString>::QList(&local_24,&local_34);
  WiFiAPI::executeCmd(&local_38,param_1,&local_28,&local_24,60000);
  QList<QString>::~QList(&local_24);
  if (*local_2c == 0) {
LAB_001f0b04:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_001f09c4;
LAB_001f0b20:
    QArrayData::deallocate(local_30,2,4);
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
      if (iVar3 + -1 == 0) goto LAB_001f0b04;
    }
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_001f0b20;
LAB_001f09c4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001f0b20;
    }
  }
  QList<QString>::~QList(&local_34);
  if (*local_28 == 0) {
LAB_001f0b30:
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
    if (iVar3 + -1 == 0) goto LAB_001f0b30;
  }
  QString::trimmed_helper(&local_24,&local_38);
  iVar3 = QString::compare_helper
                    ((int)local_24 + local_24[3],local_24[1],DAT_001f0be0 + 0x1f0a68,0xffffffff,1);
  if (*local_24 == 0) {
LAB_001f0b58:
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
    if (iVar2 + -1 == 0) goto LAB_001f0b58;
  }
  if (*local_38 == 0) {
LAB_001f0b40:
    QArrayData::deallocate(local_38,2,4);
    return iVar3 == 0;
  }
  if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001f0b40;
  }
  return iVar3 == 0;
}

// 0x001f0be4  WiFiAPI::reconnect()
undefined4 WiFiAPI::reconnect(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [4];
  int *local_24;

  iVar2 = DAT_001f0ecc + 0x1f0c08;
  local_2c = (int *)QString::fromAscii_helper(DAT_001f0ec8 + 0x1f0c04,7);
  local_3c = *(undefined4 *)(iVar2 + DAT_001f0ed0);
  local_38 = (int *)QString::fromAscii_helper(DAT_001f0ed4 + 0x1f0c28,2);
  QList<QString>::append(&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_001f0ed8 + 0x1f0c54,5);
  QList<QString>::append(&local_3c,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001f0edc + 0x1f0c78,9);
  QList<QString>::append(&local_3c,&local_30);
  QList<QString>::QList(auStack_28,&local_3c);
  WiFiAPI::executeCmd(&local_24,param_1,&local_2c,auStack_28,60000);
  if (*local_24 == 0) {
LAB_001f0e60:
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
    if (iVar2 + -1 == 0) goto LAB_001f0e60;
  }
  QList<QString>::~QList(auStack_28);
  if (*local_30 == 0) {
LAB_001f0e50:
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
    if (iVar2 + -1 == 0) goto LAB_001f0e50;
  }
  if (*local_34 == 0) {
LAB_001f0e40:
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
    if (iVar2 + -1 == 0) goto LAB_001f0e40;
  }
  if (*local_38 == 0) {
LAB_001f0e30:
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
    if (iVar2 + -1 == 0) goto LAB_001f0e30;
  }
  QList<QString>::~QList(&local_3c);
  if (*local_2c == 0) {
LAB_001f0e18:
    QArrayData::deallocate(local_2c,2,4);
    return 1;
  }
  if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001f0e18;
  }
  return 1;
}

// 0x001f0ee0  WiFiAPI::getConnectionSsid()
undefined4 * WiFiAPI::getConnectionSsid(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int *local_50;
  int *local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  int *local_3c;
  uint *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  iVar8 = DAT_001f15e0 + 0x1f0f08;
  local_50 = (int *)QString::fromAscii_helper(DAT_001f15dc + 0x1f0f04,0);
  local_30 = (int *)QString::fromAscii_helper(DAT_001f15e4 + 0x1f0f1c,7);
  local_40 = *(undefined4 *)(iVar8 + DAT_001f15e8);
  local_3c = (int *)QString::fromAscii_helper(DAT_001f15ec + 0x1f0f38,2);
  QList<QString>::append(&local_40,&local_3c);
  local_38 = (uint *)QString::fromAscii_helper(DAT_001f15f0 + 0x1f0f64,5);
  QList<QString>::append(&local_40,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_001f15f4 + 0x1f0f88,6);
  QList<QString>::append(&local_40,&local_34);
  QList<QString>::QList(&local_4c,&local_40);
  WiFiAPI::executeCmd(local_2c,param_2,&local_30,&local_4c,60000);
  piVar3 = local_2c[0];
  piVar2 = local_50;
  local_2c[0] = local_50;
  local_50 = piVar3;
  if (*piVar2 == 0) {
LAB_001f1350:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f1350;
  }
  QList<QString>::~QList(&local_4c);
  if (*local_34 == 0) {
LAB_001f1390:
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
    if (iVar8 + -1 == 0) goto LAB_001f1390;
  }
  if (*local_38 == 0) {
LAB_001f1364:
    QArrayData::deallocate(local_38,2,4);
    iVar8 = *local_3c;
    if (iVar8 != 0) goto LAB_001f10b0;
LAB_001f1380:
    QArrayData::deallocate(local_3c,2,4);
  }
  else {
    if (*local_38 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar6 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = uVar6 - 1;
      DataMemoryBarrier(0xf);
      if (uVar6 - 1 == 0) goto LAB_001f1364;
    }
    iVar8 = *local_3c;
    if (iVar8 == 0) goto LAB_001f1380;
LAB_001f10b0:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001f1380;
    }
  }
  QList<QString>::~QList(&local_40);
  if (*local_30 == 0) {
LAB_001f13a0:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f13a0;
  }
  local_4c = (int *)QString::fromAscii_helper(DAT_001f15f8 + 0x1f1138,5);
  iVar8 = QString::indexOf(&local_50,&local_4c,0,1);
  if (iVar8 == -1) {
    uVar5 = QString::fromAscii_helper(DAT_001f160c + 0x1f13e8,0);
    *param_1 = uVar5;
  }
  else {
    local_48 = QString::fromAscii_helper(DAT_001f15fc + 0x1f1170,1);
    QString::split
              (auStack_44,&local_50,&local_48,0,1);
    local_40 = QString::fromAscii_helper(DAT_001f1600 + 0x1f11b0,6);
    QRegularExpression::QRegularExpression(&local_3c,&local_40,0);
    QtPrivate::QStringList_filter
              (&local_38,auStack_44,&local_3c);
    if (1 < *local_38) {
      QList<QString>::detach_helper(&local_38,local_38[1]);
    }
    puVar7 = local_38 + local_38[2] + 4;
    local_34 = (int *)QString::fromAscii_helper(DAT_001f1604 + 0x1f1208,5);
    local_30 = (int *)QString::fromAscii_helper(DAT_001f1608 + 0x1f1228,0);
    puVar4 = (undefined4 *)
             QString::replace(puVar7,&local_34,&local_30,1);
    local_2c[0] = (int *)*puVar4;
    if (1 < *local_2c[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = *local_2c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiAPI::transUtf8(param_1,param_2,local_2c);
    QString::~QString(local_2c);
    QString::~QString(&local_30);
    QString::~QString(&local_34);
    QList<QString>::~QList(&local_38);
    QRegularExpression::~QRegularExpression(&local_3c);
    QString::~QString(&local_40);
    QList<QString>::~QList(auStack_44);
    QString::~QString(&local_48);
  }
  if (*local_4c == 0) {
LAB_001f13c8:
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
    if (iVar8 + -1 == 0) goto LAB_001f13c8;
  }
  if (*local_50 == 0) {
LAB_001f13b0:
    QArrayData::deallocate(local_50,2,4);
    return param_1;
  }
  if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f13b0;
  }
  return param_1;
}

// 0x001f1610  WiFiAPI::getConnectionState()
undefined4 WiFiAPI::getConnectionState(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  int *local_74;
  undefined1 auStack_70 [4];
  int *local_6c;
  int *local_68;
  undefined4 local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined1 auStack_58 [4];
  uint *local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  int *local_48;
  int *local_44;
  int *local_40;
  undefined1 auStack_3c [4];
  int *local_38;
  undefined1 auStack_34 [4];
  int *local_30;
  undefined1 auStack_2c [8];

  iVar8 = DAT_001f2128 + 0x1f1634;
  local_74 = (int *)QString::fromAscii_helper(DAT_001f212c + 0x1f1638,9);
  local_30 = (int *)QString::fromAscii_helper(DAT_001f2130 + 0x1f164c,7);
  local_48 = *(int **)(iVar8 + DAT_001f2134);
  local_44 = (int *)QString::fromAscii_helper(DAT_001f2138 + 0x1f1668,2);
  QList<QString>::append(&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001f213c + 0x1f1694,5);
  QList<QString>::append(&local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001f2140 + 0x1f16b8,6);
  ppiVar5 = &local_38;
  QList<QString>::append(&local_48,ppiVar5);
  QList<QString>::QList(auStack_70,&local_48);
  uVar10 = 0;
  WiFiAPI::executeCmd(&local_6c,param_1,&local_30,auStack_70,60000);
  piVar3 = local_6c;
  piVar2 = local_74;
  local_6c = local_74;
  local_74 = piVar3;
  if (*piVar2 == 0) {
LAB_001f1d7c:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f1d7c;
  }
  QList<QString>::~QList(auStack_70);
  if (*local_38 == 0) {
LAB_001f1dc0:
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
    if (iVar8 + -1 == 0) goto LAB_001f1dc0;
  }
  if (*local_40 == 0) {
LAB_001f1da0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f1da0;
  }
  if (*local_44 == 0) {
LAB_001f1d90:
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
    if (iVar8 + -1 == 0) goto LAB_001f1d90;
  }
  QList<QString>::~QList(&local_48);
  if (*local_30 == 0) {
LAB_001f1db0:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f1db0;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001f2144 + 0x1f1864,5);
  iVar8 = QString::indexOf(&local_74,ppiVar5,0,1);
  if (iVar8 == -1) {
    local_68 = (int *)QString::fromAscii_helper(DAT_001f2174 + 0x1f1df8,0);
  }
  else {
    local_64 = QString::fromAscii_helper(DAT_001f2148 + 0x1f1898,1);
    uVar10 = 0;
    QString::split
              (auStack_60,&local_74,&local_64,0,1);
    local_5c = QString::fromAscii_helper(DAT_001f214c + 0x1f18d8,6);
    QRegularExpression::QRegularExpression(auStack_58,&local_5c,0);
    QtPrivate::QStringList_filter
              (&local_54,auStack_60,auStack_58);
    if (1 < *local_54) {
      QList<QString>::detach_helper(&local_54,local_54[1]);
    }
    uVar7 = local_54[2];
    local_50 = QString::fromAscii_helper(DAT_001f2150 + 0x1f1948,5);
    puVar4 = (undefined4 *)
             QString::remove(local_54 + uVar7 + 4,&local_50,1);
    local_30 = (int *)*puVar4;
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiAPI::transUtf8(&local_68,param_1,&local_30);
    QString::~QString(&local_30);
    QString::~QString(&local_50);
    QList<QString>::~QList(&local_54);
    QRegularExpression::~QRegularExpression(auStack_58);
    QString::~QString(&local_5c);
    QList<QString>::~QList(auStack_60);
    QString::~QString(&local_64);
  }
  if (*local_38 == 0) {
LAB_001f1dd0:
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
    if (iVar8 + -1 == 0) goto LAB_001f1dd0;
  }
  if (local_68[1] == 0) {
    uVar9 = 1;
LAB_001f1bc4:
    iVar8 = *local_68;
    if (iVar8 == 0) goto LAB_001f1d48;
LAB_001f1bd0:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001f1d48;
    }
    iVar8 = *local_74;
  }
  else {
    local_30 = (int *)QString::fromAscii_helper(DAT_001f2154 + 0x1f1a48,0x13);
    iVar8 = QString::indexOf(&local_74,&local_30,0,1);
    if (*local_30 == 0) {
LAB_001f1c4c:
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
      if (iVar6 + -1 == 0) goto LAB_001f1c4c;
    }
    if (iVar8 != -1) {
      local_30 = (int *)QString::fromAscii_helper(DAT_001f2158 + 0x1f1abc,0xb);
      iVar8 = QString::indexOf(&local_74,&local_30,0,1);
      QString::~QString(&local_30);
      if (iVar8 == -1) {
        local_44 = *(int **)(DAT_001f2178 + 0x1f1e0c);
        if (1 < *local_44 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_44);
          } while (!bVar1);
          *local_44 = *local_44 + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_001f217c + 0x1f1e60,0x12);
        LOG::LOG(&local_40,&local_44,ppiVar5);
        local_30 = (int *)QString::fromAscii_helper(DAT_001f2180 + 0x1f1e70,0x1d);
        QString::arg(auStack_4c,&local_30,&local_68,0,CONCAT22(uVar10,0x20));
        LOG::debug(&local_40,auStack_4c);
        uVar9 = 5;
        QString::~QString(auStack_4c);
        QString::~QString(&local_30);
        QString::~QString(auStack_3c);
        QString::~QString(&local_40);
      }
      else {
        local_44 = *(int **)(DAT_001f215c + 0x1f1af4);
        if (1 < *local_44 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_44);
          } while (!bVar1);
          *local_44 = *local_44 + 1;
          DataMemoryBarrier(0xf);
        }
        local_40 = (int *)QString::fromAscii_helper(DAT_001f2160 + 0x1f1b48,0x12);
        LOG::LOG(ppiVar5,&local_44,&local_40);
        local_30 = (int *)QString::fromAscii_helper(DAT_001f2164 + 0x1f1b58,0x17);
        QString::arg(&local_48,&local_30,&local_68,0,CONCAT22(uVar10,0x20));
        LOG::debug(ppiVar5,&local_48);
        uVar9 = 4;
        QString::~QString(&local_48);
        QString::~QString(&local_30);
        QString::~QString(auStack_34);
        QString::~QString(ppiVar5);
        ppiVar5 = &local_40;
      }
      QString::~QString(ppiVar5);
      QString::~QString(&local_44);
      goto LAB_001f1bc4;
    }
    local_48 = *(int **)(DAT_001f2168 + 0x1f1c6c);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001f216c + 0x1f1cc0,0x12);
    LOG::LOG(&local_30,&local_48,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_001f2170 + 0x1f1cd0,0x1a);
    QString::arg(&local_44,ppiVar5,&local_68,0,CONCAT22(uVar10,0x20));
    LOG::debug(&local_30,&local_44);
    uVar9 = 2;
    QString::~QString(&local_44);
    QString::~QString(ppiVar5);
    QString::~QString(auStack_2c);
    QString::~QString(&local_30);
    QString::~QString(&local_40);
    QString::~QString(&local_48);
    iVar8 = *local_68;
    if (iVar8 != 0) goto LAB_001f1bd0;
LAB_001f1d48:
    QArrayData::deallocate(local_68,2,4);
    iVar8 = *local_74;
  }
  if (iVar8 == 0) {
LAB_001f1d64:
    QArrayData::deallocate(local_74,2,4);
    return uVar9;
  }
  if (iVar8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f1d64;
  }
  return uVar9;
}

// 0x001f250c  WiFiAPI::removeNetwork(QString)
undefined4 WiFiAPI::removeNetwork(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int *local_44;
  uint *local_40;
  int *local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  uint local_2c;

  iVar4 = DAT_001f29e0 + 0x1f2530;
  local_3c = (int *)QString::fromAscii_helper(DAT_001f29e4 + 0x1f2534,7);
  local_4c = *(undefined4 *)(iVar4 + DAT_001f29e8);
  local_48 = QString::fromAscii_helper(DAT_001f29ec + 0x1f2550,2);
  QList<QString>::append(&local_4c,&local_48);
  local_44 = (int *)QString::fromAscii_helper(DAT_001f29f0 + 0x1f258c,5);
  QList<QString>::append(&local_4c,&local_44);
  local_40 = (uint *)QString::fromAscii_helper(DAT_001f29f4 + 0x1f25b0,0xd);
  QList<QString>::append(&local_4c,&local_40);
  QList<QString>::QList(&local_38,&local_4c);
  WiFiAPI::executeCmd(&local_50,param_1,&local_3c,&local_38,60000);
  QList<QString>::~QList(&local_38);
  QString::~QString(&local_40);
  QString::~QString(&local_44);
  QString::~QString(&local_48);
  QList<QString>::~QList(&local_4c);
  QString::~QString(&local_3c);
  if (*(int *)(local_50 + 4) == 0) {
    uVar3 = 1;
  }
  else {
    local_38 = QString::fromAscii_helper(DAT_001f29f8 + 0x1f2650,1);
    QString::split
              (&local_4c,&local_50,&local_38,0,1);
    QString::~QString(&local_38);
    local_48 = *(int *)(iVar4 + DAT_001f29fc);
    QList<QString>::QList(&local_38,&local_4c);
    local_2c = 1;
    local_34 = (undefined4 *)(local_38 + (*(int *)(local_38 + 8) + 4) * 4);
    local_30 = (undefined4 *)(local_38 + (*(int *)(local_38 + 0xc) + 4) * 4);
    if (local_34 != local_30) {
      iVar4 = DAT_001f2a00 + 0x1f26d4;
      do {
        local_44 = (int *)*local_34;
        if (1 < *local_44 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_44);
          } while (!bVar1);
          *local_44 = *local_44 + 1;
          DataMemoryBarrier(0xf);
        }
        if (local_2c == 0) {
LAB_001f2760:
          iVar2 = *local_44;
          if (iVar2 == 0) goto LAB_001f28a0;
LAB_001f2770:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_44;
              bVar1 = (bool)hasExclusiveAccess(local_44);
            } while (!bVar1);
            *local_44 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_001f28a0;
          }
        }
        else {
          local_3c = (int *)QString::fromAscii_helper(iVar4,1);
          QString::split
                    (&local_40,&local_44,&local_3c,0,1);
          if (*local_3c == 0) {
LAB_001f2844:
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
            if (iVar2 + -1 == 0) goto LAB_001f2844;
          }
          if ((int)(local_40[3] - local_40[2]) < 2) {
LAB_001f2754:
            QList<QString>::~QList(&local_40);
            local_2c = 0;
            goto LAB_001f2760;
          }
          if (1 < *local_40) {
            QList<QString>::detach_helper(&local_40,local_40[1]);
          }
          iVar2 = operator==(local_40 + local_40[2] + 5,param_2);
          if (iVar2 == 0) goto LAB_001f2754;
          if (1 < *local_40) {
            QList<QString>::detach_helper(&local_40,local_40[1]);
          }
          QString::operator=(&local_48,local_40 + local_40[2] + 4);
          QList<QString>::~QList(&local_40);
          iVar2 = *local_44;
          if (iVar2 != 0) goto LAB_001f2770;
LAB_001f28a0:
          QArrayData::deallocate(local_44,2,4);
        }
        local_2c = local_2c ^ 1;
        local_34 = local_34 + 1;
      } while ((local_2c != 0) && (local_34 != local_30));
    }
    QList<QString>::~QList(&local_38);
    if (*(int *)(local_48 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      local_38 = local_48;
      QtPrivate::RefCount::ref();
      uVar3 = WiFiAPI::removeNetworkByNetId(param_1,&local_38);
      QString::~QString(&local_38);
    }
    QString::~QString(&local_48);
    QList<QString>::~QList(&local_4c);
  }
  QString::~QString(&local_50);
  return uVar3;
}

// 0x001f2a04  WiFiAPI::updateConnectionInfo(QString&, WiFiState::State&)
undefined4
WiFiAPI::updateConnectionInfo
          (undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined2 uVar10;
  int *local_8c;
  undefined1 auStack_88 [4];
  int *local_84;
  int *local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined1 auStack_70 [4];
  uint *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  int *local_54;
  undefined1 auStack_50 [4];
  int *local_4c;
  int *local_48;
  undefined1 auStack_44 [4];
  int *local_40;
  undefined1 auStack_3c [4];
  int *local_38;
  undefined1 auStack_34 [4];
  int *local_30;
  undefined1 auStack_2c [8];

  iVar8 = DAT_001f37e0;
  local_8c = (int *)QString::fromAscii_helper(DAT_001f37dc + 0x1f2a28,0);
  local_30 = (int *)QString::fromAscii_helper(DAT_001f37e4 + 0x1f2a44,7);
  local_4c = *(int **)(iVar8 + 0x1f2a40 + DAT_001f37e8);
  local_48 = (int *)QString::fromAscii_helper(DAT_001f37ec + 0x1f2a60,2);
  QList<QString>::append(&local_4c,&local_48);
  local_40 = (int *)QString::fromAscii_helper(DAT_001f37f0 + 0x1f2a90,5);
  QList<QString>::append(&local_4c,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_001f37f4 + 0x1f2ab4,6);
  QList<QString>::append(&local_4c,&local_38);
  QList<QString>::QList(auStack_88,&local_4c);
  uVar10 = 0;
  WiFiAPI::executeCmd(&local_84,param_1,&local_30,auStack_88,60000);
  piVar3 = local_84;
  piVar2 = local_8c;
  local_84 = local_8c;
  local_8c = piVar3;
  if (*piVar2 == 0) {
LAB_001f3208:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f3208;
  }
  QList<QString>::~QList(auStack_88);
  if (*local_38 == 0) {
LAB_001f31dc:
    QArrayData::deallocate(local_38,2,4);
    iVar8 = *local_40;
    if (iVar8 != 0) goto LAB_001f2b98;
LAB_001f31f8:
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
      if (iVar8 + -1 == 0) goto LAB_001f31dc;
    }
    iVar8 = *local_40;
    if (iVar8 == 0) goto LAB_001f31f8;
LAB_001f2b98:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001f31f8;
    }
  }
  if (*local_48 == 0) {
LAB_001f31cc:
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
    if (iVar8 + -1 == 0) goto LAB_001f31cc;
  }
  QList<QString>::~QList(&local_4c);
  if (*local_30 == 0) {
LAB_001f31bc:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f31bc;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001f37f8 + 0x1f2c60,5);
  iVar8 = QString::indexOf(&local_8c,&local_38,0,1);
  if (iVar8 == -1) {
    local_80 = (int *)QString::fromAscii_helper(DAT_001f3830 + 0x1f323c,0);
  }
  else {
    local_7c = QString::fromAscii_helper(DAT_001f37fc + 0x1f2c98,1);
    uVar10 = 0;
    QString::split
              (auStack_78,&local_8c,&local_7c,0,1);
    local_74 = QString::fromAscii_helper(DAT_001f3800 + 0x1f2cd4,6);
    QRegularExpression::QRegularExpression(auStack_70,&local_74,0);
    QtPrivate::QStringList_filter
              (&local_6c,auStack_78,auStack_70);
    if (1 < *local_6c) {
      QList<QString>::detach_helper(&local_6c,local_6c[1]);
    }
    uVar9 = local_6c[2];
    local_68 = QString::fromAscii_helper(DAT_001f3804 + 0x1f2d40,5);
    local_64 = QString::fromAscii_helper(DAT_001f3808 + 0x1f2d60,0);
    puVar4 = (undefined4 *)
             QString::replace
                       (local_6c + uVar9 + 4,&local_68,&local_64,1);
    local_30 = (int *)*puVar4;
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiAPI::transUtf8(&local_80,param_1,&local_30);
    QString::~QString(&local_30);
    QString::~QString(&local_64);
    QString::~QString(&local_68);
    QList<QString>::~QList(&local_6c);
    QRegularExpression::~QRegularExpression(auStack_70);
    QString::~QString(&local_74);
    QList<QString>::~QList(auStack_78);
    QString::~QString(&local_7c);
  }
  if (*local_38 == 0) {
LAB_001f321c:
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
    if (iVar8 + -1 == 0) goto LAB_001f321c;
  }
  if (local_80[1] == 0) {
    local_48 = *(int **)(DAT_001f3824 + 0x1f30b0);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_001f3828 + 0x1f312c,0x14);
    LOG::LOG(&local_30,&local_48,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_001f382c + 0x1f3118,0x28);
    LOG::debug(&local_30,&local_38);
    uVar7 = 0;
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(&local_30);
    QString::~QString(&local_40);
    QString::~QString(&local_48);
LAB_001f3154:
    iVar8 = *local_80;
    if (iVar8 == 0) goto LAB_001f304c;
LAB_001f3164:
    if (iVar8 == -1) goto LAB_001f3058;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f304c;
    iVar8 = *local_8c;
  }
  else {
    iVar8 = operator==(param_2,&local_80);
    QString::operator=(param_2,&local_80);
    local_30 = (int *)QString::fromAscii_helper(DAT_001f380c + 0x1f2e8c,0x13);
    iVar5 = QString::indexOf(&local_8c,&local_30,0,1);
    QString::~QString(&local_30);
    if (iVar5 == -1) {
      local_54 = *(int **)(DAT_001f3834 + 0x1f3250);
      if (1 < *local_54 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = (int *)QString::fromAscii_helper(DAT_001f3838 + 0x1f32cc,0x14);
      LOG::LOG(&local_38,&local_54,&local_48);
      local_40 = (int *)QString::fromAscii_helper(DAT_001f383c + 0x1f32b8,0x1e);
      uVar7 = CONCAT22(uVar10,0x20);
      QString::arg(auStack_50,&local_40,&local_80,0,uVar7);
      uVar10 = (undefined2)((uint)uVar7 >> 0x10);
      if (iVar8 == 0) {
        uVar7 = 0xd;
        iVar8 = DAT_001f3840 + 0x1f32f4;
      }
      else {
        uVar7 = 10;
        iVar8 = DAT_001f3858 + 0x1f34c8;
      }
      local_30 = (int *)QString::fromAscii_helper(iVar8,uVar7);
      QString::arg(&local_4c,auStack_50,&local_30,0,CONCAT22(uVar10,0x20));
      LOG::debug(&local_38,&local_4c);
      uVar7 = 1;
      QString::~QString(&local_4c);
      QString::~QString(&local_30);
      QString::~QString(auStack_50);
      QString::~QString(&local_40);
      QString::~QString(auStack_34);
      QString::~QString(&local_38);
      QString::~QString(&local_48);
      QString::~QString(&local_54);
      *param_3 = 2;
      goto LAB_001f3154;
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001f3810 + 0x1f2ecc,0xb);
    iVar5 = QString::indexOf(&local_8c,&local_30,0,1);
    QString::~QString(&local_30);
    if (iVar5 == -1) {
      local_4c = *(int **)(DAT_001f3848 + 0x1f3390);
      if (1 < *local_4c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_001f384c + 0x1f340c,0x14);
      LOG::LOG(&local_48,&local_4c,&local_40);
      local_38 = (int *)QString::fromAscii_helper(DAT_001f3850 + 0x1f33f4,0x20);
      uVar7 = CONCAT22(uVar10,0x20);
      QString::arg(auStack_60,&local_38,&local_80,0,uVar7);
      uVar10 = (undefined2)((uint)uVar7 >> 0x10);
      if (iVar8 == 0) {
        uVar7 = 0xd;
        puVar6 = (undefined *)(DAT_001f3854 + 0x1f3430);
      }
      else {
        uVar7 = 10;
        puVar6 = &UNK_001f34d8 + DAT_001f385c;
      }
      local_30 = (int *)QString::fromAscii_helper(puVar6,uVar7);
      QString::arg(auStack_5c,auStack_60,&local_30,0,CONCAT22(uVar10,0x20));
      LOG::debug(&local_48,auStack_5c);
      uVar7 = 1;
      QString::~QString(auStack_5c);
      QString::~QString(&local_30);
      QString::~QString(auStack_60);
      QString::~QString(&local_38);
      QString::~QString(auStack_44);
      QString::~QString(&local_48);
      QString::~QString(&local_40);
      QString::~QString(&local_4c);
      *param_3 = 5;
      goto LAB_001f3154;
    }
    local_4c = *(int **)(DAT_001f3814 + 0x1f2f04);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_001f3818 + 0x1f2f80,0x14);
    LOG::LOG(&local_40,&local_4c,&local_48);
    local_38 = (int *)QString::fromAscii_helper(DAT_001f381c + 0x1f2f68,0x1c);
    uVar7 = CONCAT22(uVar10,0x20);
    QString::arg(auStack_58,&local_38,&local_80,0,uVar7);
    uVar10 = (undefined2)((uint)uVar7 >> 0x10);
    if (iVar8 == 0) {
      uVar7 = 0xd;
      iVar5 = DAT_001f3820 + 0x1f2fa4;
    }
    else {
      uVar7 = 10;
      iVar5 = DAT_001f3844 + 0x1f3384;
    }
    local_30 = (int *)QString::fromAscii_helper(iVar5,uVar7);
    QString::arg(&local_54,auStack_58,&local_30,0,CONCAT22(uVar10,0x20));
    LOG::debug(&local_40,&local_54);
    QString::~QString(&local_54);
    QString::~QString(&local_30);
    QString::~QString(auStack_58);
    QString::~QString(&local_38);
    QString::~QString(auStack_3c);
    QString::~QString(&local_40);
    QString::~QString(&local_48);
    QString::~QString(&local_4c);
    if (iVar8 == 0) {
      iVar8 = *param_3;
      if (iVar8 != 3) {
        iVar8 = 4;
      }
    }
    else {
      iVar8 = 4;
    }
    uVar7 = 1;
    *param_3 = iVar8;
    iVar8 = *local_80;
    if (iVar8 != 0) goto LAB_001f3164;
LAB_001f304c:
    QArrayData::deallocate(local_80,2,4);
LAB_001f3058:
    iVar8 = *local_8c;
  }
  if (iVar8 == 0) {
LAB_001f31a4:
    QArrayData::deallocate(local_8c,2,4);
    return uVar7;
  }
  if (iVar8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_8c;
      bVar1 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar1);
    *local_8c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001f31a4;
  }
  return uVar7;
}

// 0x001f3860  WiFiAPI::scanResults(QMap<QString, apInfo>&)
undefined4 WiFiAPI::scanResults(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  uint **ppuVar19;
  uint uVar20;
  uint uVar21;
  undefined2 uVar23;
  undefined4 uVar22;
  undefined1 auStack_c0 [4];
  uint *local_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  int local_b0;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  int local_a4;
  int *local_a0;
  uint *local_9c;
  uint *local_98;
  int *local_94;
  int *local_90;
  uint *local_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint *local_70;
  int local_6c;
  uint *local_68;
  uint *local_64;
  uint *local_60;
  uint *local_5c;
  uint local_58;
  uint *local_54;
  uint *local_50;
  uint *local_4c;
  uint *local_48;
  undefined4 local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c [2];

  iVar10 = DAT_001f4858 + 0x1f3874;
  piVar15 = (int *)*param_2;
  piVar14 = *(int **)(iVar10 + DAT_001f485c);
  *param_2 = (int)piVar14;
  if (*piVar15 == 0) {
LAB_001f46b4:
    if (piVar15[3] != 0) {
      QMapNode<QString, apInfo>::destroySubTree();
      QMapDataBase::freeTree(piVar15,piVar15[3],4);
    }
    QMapDataBase::freeData(piVar15);
  }
  else if (*piVar15 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_001f46b4;
  }
  if (*piVar14 == 0) {
LAB_001f391c:
    iVar11 = piVar14[3];
    if (iVar11 != 0) {
      QMapNode<QString, apInfo>::destroySubTree(iVar11);
      QMapDataBase::freeTree(piVar14,iVar11,4);
    }
    QMapDataBase::freeData(piVar14);
    iVar11 = WiFiAPI::checkWlanEnabled(param_1);
  }
  else {
    if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar14;
        bVar1 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar1);
      *piVar14 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) goto LAB_001f391c;
    }
    iVar11 = WiFiAPI::checkWlanEnabled(param_1);
  }
  if (iVar11 == 0) {
    return 0;
  }
  local_68 = *(uint **)(DAT_001f4860 + 0x1f3964);
  QtPrivate::RefCount::ref();
  local_64 = (uint *)QString::fromAscii_helper(DAT_001f4864 + 0x1f39d0,0xb);
  LOG::LOG(&local_3c,&local_68,&local_64);
  QString::QString(&local_50,DAT_001f4868 + 0x1f39b4);
  LOG::debug(&local_3c,&local_50);
  QString::~QString(&local_50);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(&local_64);
  QString::~QString(&local_68);
  puVar12 = *(uint **)(iVar10 + DAT_001f486c);
  local_64 = puVar12;
  local_50 = (uint *)QString::fromAscii_helper(DAT_001f4870 + 0x1f3a14,2);
  QList<QString>::append(&local_64,&local_50);
  local_3c = (uint *)QString::fromAscii_helper(DAT_001f4874 + 0x1f3a3c,0x3d);
  QList<QString>::append(&local_64,&local_3c);
  QList<QString>::QList(auStack_c0,&local_64);
  QString::~QString(&local_3c);
  QString::~QString(&local_50);
  QList<QString>::~QList(&local_64);
  QString::QString(auStack_b8,DAT_001f4878 + 0x1f3a90);
  QList<QString>::QList(auStack_b4,auStack_c0);
  WiFiAPI::executeCmd(&local_bc,param_1,auStack_b8,auStack_b4,60000);
  QList<QString>::~QList(auStack_b4);
  QString::~QString(auStack_b8);
  local_3c = local_bc;
  QtPrivate::RefCount::ref();
  QString::trimmed_helper(auStack_ac,&local_3c);
  QString::QString(auStack_a8,DAT_001f487c + 0x1f3b04);
  uVar23 = 0;
  QString::split
            (&local_b0,auStack_ac,auStack_a8,0,1);
  QString::~QString(auStack_a8);
  QString::~QString(auStack_ac);
  QString::~QString(&local_3c);
  iVar11 = *(int *)(local_b0 + 8);
  if (1 < *(int *)(local_b0 + 0xc) - iVar11) {
    iVar16 = 1;
    iVar6 = DAT_001f4880 + 0x1f3b68;
    puVar7 = (uint *)(DAT_001f4884 + 0x1f3b74);
    iVar8 = DAT_001f4888 + 0x1f3b80;
    iVar9 = DAT_001f488c + 0x1f3b8c;
    do {
      iVar11 = local_b0 + (iVar16 + iVar11 + 4) * 4;
      local_3c = (uint *)QString::fromAscii_helper(iVar6,1);
      uVar22 = 0;
      QString::split
                (&local_68,iVar11,&local_3c,0,1);
      if (*local_3c == 0) {
LAB_001f4824:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar13 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = uVar13 - 1;
        DataMemoryBarrier(0xf);
        if (uVar13 - 1 == 0) goto LAB_001f4824;
      }
      uVar23 = (undefined2)((uint)uVar22 >> 0x10);
      if ((int)(local_68[3] - local_68[2]) < 5) {
LAB_001f43c0:
        QList<QString>::~QList(&local_68);
      }
      else {
        local_38 = (uint *)0x0;
        local_34 = (uint *)0x0;
        local_30 = (uint *)0x0;
        local_3c = (uint *)0x2;
        local_2c[0] = puVar7;
        QMessageLogger::debug(&local_a4,&local_3c);
        iVar11 = *(int *)(local_b0 + (iVar16 + *(int *)(local_b0 + 8) + 4) * 4);
        QDebug::putString
                  (&local_a4,iVar11 + *(int *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 4));
        if (*(char *)(local_a4 + 0x14) != '\0') {
          QTextStream::operator<<(local_a4,0x20);
        }
        QDebug::~QDebug(&local_a4);
        puVar17 = *(uint **)(iVar10 + DAT_001f4890);
        local_64 = puVar17;
        local_60 = puVar17;
        local_5c = puVar17;
        local_54 = puVar17;
        if (1 < *local_68) {
          QList<QString>::detach_helper(&local_68,local_68[1]);
        }
        QString::trimmed_helper(&local_a0,local_68 + local_68[2] + 4);
        QString::toUpper_helper(&local_9c,&local_a0);
        puVar18 = local_60;
        puVar3 = local_9c;
        local_9c = local_60;
        local_60 = puVar3;
        if (*puVar18 == 0) {
LAB_001f4918:
          QArrayData::deallocate(puVar18,2,4);
        }
        else if (*puVar18 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar13 = *puVar18;
            bVar1 = (bool)hasExclusiveAccess(puVar18);
          } while (!bVar1);
          *puVar18 = uVar13 - 1;
          DataMemoryBarrier(0xf);
          if (uVar13 - 1 == 0) goto LAB_001f4918;
        }
        if (*local_a0 == 0) {
LAB_001f4908:
          QArrayData::deallocate(local_a0,2,4);
        }
        else if (*local_a0 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_a0;
            bVar1 = (bool)hasExclusiveAccess(local_a0);
          } while (!bVar1);
          *local_a0 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_001f4908;
        }
        if (1 < *local_68) {
          QList<QString>::detach_helper(&local_68,local_68[1]);
        }
        QString::trimmed_helper(&local_98,local_68 + local_68[2] + 5);
        puVar18 = local_5c;
        puVar3 = local_98;
        local_98 = local_5c;
        local_5c = puVar3;
        if (*puVar18 == 0) {
LAB_001f48f4:
          QArrayData::deallocate(puVar18,2,4);
        }
        else if (*puVar18 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar13 = *puVar18;
            bVar1 = (bool)hasExclusiveAccess(puVar18);
          } while (!bVar1);
          *puVar18 = uVar13 - 1;
          DataMemoryBarrier(0xf);
          if (uVar13 - 1 == 0) goto LAB_001f48f4;
        }
        if (1 < *local_68) {
          QList<QString>::detach_helper(&local_68,local_68[1]);
        }
        QString::trimmed_helper(&local_94,local_68 + local_68[2] + 6);
        local_58 = QString::toInt(&local_94,0,10);
        if (*local_94 == 0) {
LAB_001f48e0:
          QArrayData::deallocate(local_94,2,4);
        }
        else if (*local_94 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_94;
            bVar1 = (bool)hasExclusiveAccess(local_94);
          } while (!bVar1);
          *local_94 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_001f48e0;
        }
        if (1 < *local_68) {
          QList<QString>::detach_helper(&local_68,local_68[1]);
        }
        QString::trimmed_helper(&local_90,local_68 + local_68[2] + 7);
        local_50 = (uint *)QString::fromAscii_helper(iVar8,5);
        uVar2 = QString::remove(&local_90,&local_50,1);
        local_3c = (uint *)QString::fromAscii_helper(iVar9,5);
        uVar2 = QString::remove(uVar2,&local_3c,1);
        QString::operator=(&local_54,uVar2);
        if (*local_3c == 0) {
LAB_001f48d0:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar13 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = uVar13 - 1;
          DataMemoryBarrier(0xf);
          if (uVar13 - 1 == 0) goto LAB_001f48d0;
        }
        if (*local_50 == 0) {
LAB_001f48c0:
          QArrayData::deallocate(local_50,2,4);
        }
        else if (*local_50 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar13 = *local_50;
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = uVar13 - 1;
          DataMemoryBarrier(0xf);
          if (uVar13 - 1 == 0) goto LAB_001f48c0;
        }
        if (*local_90 == 0) {
LAB_001f48b0:
          QArrayData::deallocate(local_90,2,4);
        }
        else if (*local_90 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_90;
            bVar1 = (bool)hasExclusiveAccess(local_90);
          } while (!bVar1);
          *local_90 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_001f48b0;
        }
        if (1 < *local_68) {
          QList<QString>::detach_helper(&local_68,local_68[1]);
        }
        local_3c = (uint *)local_68[local_68[2] + 8];
        if (1 < *local_3c + 1) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = *local_3c + 1;
          DataMemoryBarrier(0xf);
        }
        WiFiAPI::transUtf8(&local_8c,param_1,&local_3c);
        puVar18 = local_64;
        puVar3 = local_8c;
        local_8c = local_64;
        local_64 = puVar3;
        if (*puVar18 == 0) {
LAB_001f4844:
          QArrayData::deallocate(puVar18,2,4);
        }
        else if (*puVar18 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar13 = *puVar18;
            bVar1 = (bool)hasExclusiveAccess(puVar18);
          } while (!bVar1);
          *puVar18 = uVar13 - 1;
          DataMemoryBarrier(0xf);
          if (uVar13 - 1 == 0) goto LAB_001f4844;
        }
        if (*local_3c == 0) {
LAB_001f4834:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar13 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = uVar13 - 1;
          DataMemoryBarrier(0xf);
          if (uVar13 - 1 == 0) goto LAB_001f4834;
        }
        uVar23 = (undefined2)((uint)uVar22 >> 0x10);
        if ((local_64[1] == 0) || (local_60[1] == 0)) {
LAB_001f43a0:
          QString::~QString(&local_54);
          QString::~QString(&local_5c);
          QString::~QString(&local_60);
          QString::~QString(&local_64);
          goto LAB_001f43c0;
        }
        puVar3 = (uint *)*param_2;
        if (puVar3[3] == 0) {
LAB_001f42d8:
          if (1 < *puVar3) {
            QMap<QString, apInfo>::detach_helper(param_2);
            puVar3 = (uint *)*param_2;
          }
          if ((uint *)puVar3[3] == (uint *)0x0) {
            puVar17 = puVar3 + 2;
            uVar13 = 1;
          }
          else {
            puVar18 = (uint *)0x0;
            puVar17 = (uint *)puVar3[3];
            while( true ) {
              iVar11 = operator<(puVar17 + 3,&local_64);
              uVar23 = (undefined2)((uint)uVar22 >> 0x10);
              if (iVar11 == 0) {
                puVar3 = (uint *)puVar17[1];
                puVar18 = puVar17;
              }
              else {
                puVar3 = (uint *)puVar17[2];
              }
              uVar13 = (uint)(iVar11 == 0);
              if (puVar3 == (uint *)0x0) break;
              puVar17 = puVar3;
            }
            if ((puVar18 != (uint *)0x0) &&
               (iVar11 = operator<(&local_64,puVar18 + 3), iVar11 == 0)) {
              QString::operator=(puVar18 + 4,&local_64);
              QString::operator=(puVar18 + 5,&local_60);
              QString::operator=(puVar18 + 6,&local_5c);
              puVar18[7] = local_58;
              QString::operator=(puVar18 + 8,&local_54);
              goto LAB_001f43a0;
            }
            puVar3 = (uint *)*param_2;
          }
          iVar11 = QMapDataBase::createNode(puVar3,0x24,4,puVar17,uVar13);
          uVar23 = (undefined2)(uVar13 >> 0x10);
          if ((iVar11 != -0xc) && (*(uint **)(iVar11 + 0xc) = local_64, 1 < *local_64 + 1)) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_64);
            } while (!bVar1);
            *local_64 = *local_64 + 1;
            DataMemoryBarrier(0xf);
          }
          if (iVar11 != -0x10) {
            *(uint **)(iVar11 + 0x10) = local_64;
            if (1 < *local_64 + 1) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_64);
              } while (!bVar1);
              *local_64 = *local_64 + 1;
              DataMemoryBarrier(0xf);
            }
            *(uint **)(iVar11 + 0x14) = local_60;
            if (1 < *local_60 + 1) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_60);
              } while (!bVar1);
              *local_60 = *local_60 + 1;
              DataMemoryBarrier(0xf);
            }
            *(uint **)(iVar11 + 0x18) = local_5c;
            if (1 < *local_5c + 1) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_5c);
              } while (!bVar1);
              *local_5c = *local_5c + 1;
              DataMemoryBarrier(0xf);
            }
            *(uint *)(iVar11 + 0x1c) = local_58;
            *(uint **)(iVar11 + 0x20) = local_54;
            if (1 < *local_54 + 1) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_54);
              } while (!bVar1);
              *local_54 = *local_54 + 1;
              DataMemoryBarrier(0xf);
            }
          }
          goto LAB_001f43a0;
        }
        uVar13 = 0;
        uVar20 = puVar3[3];
        do {
          iVar11 = operator<(uVar20 + 0xc,&local_64);
          if (iVar11 == 0) {
            uVar21 = *(uint *)(uVar20 + 4);
            uVar13 = uVar20;
          }
          else {
            uVar21 = *(uint *)(uVar20 + 8);
          }
          uVar20 = uVar21;
        } while (uVar21 != 0);
        if ((uVar13 == 0) || (iVar11 = operator<(&local_64,uVar13 + 0xc), iVar11 != 0)) {
LAB_001f42d0:
          puVar3 = (uint *)*param_2;
          goto LAB_001f42d8;
        }
        local_44 = 0;
        ppuVar19 = &local_50;
        local_50 = puVar17;
        local_4c = puVar17;
        local_48 = puVar17;
        local_40 = puVar17;
        if (*(int *)(*param_2 + 0xc) != 0) {
          iVar11 = 0;
          iVar5 = *(int *)(*param_2 + 0xc);
          do {
            iVar4 = operator<(iVar5 + 0xc,&local_64);
            if (iVar4 == 0) {
              iVar4 = *(int *)(iVar5 + 4);
              iVar11 = iVar5;
            }
            else {
              iVar4 = *(int *)(iVar5 + 8);
            }
            iVar5 = iVar4;
          } while (iVar4 != 0);
          if ((iVar11 == 0) || (iVar5 = operator<(&local_64,iVar11 + 0xc), iVar5 != 0)) {
            puVar17 = local_50;
          }
          else {
            puVar17 = *(uint **)(iVar11 + 0x10);
            ppuVar19 = (uint **)(iVar11 + 0x10);
          }
        }
        uVar13 = local_58;
        if (1 < *puVar17 + 1) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(puVar17);
          } while (!bVar1);
          *puVar17 = *puVar17 + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = ppuVar19[1];
        if (1 < *local_38 + 1) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = *local_38 + 1;
          DataMemoryBarrier(0xf);
        }
        local_34 = ppuVar19[2];
        if (1 < *local_34 + 1) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = *local_34 + 1;
          DataMemoryBarrier(0xf);
        }
        puVar3 = ppuVar19[3];
        local_2c[0] = ppuVar19[4];
        if (1 < *local_2c[0] + 1) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = *local_2c[0] + 1;
          DataMemoryBarrier(0xf);
        }
        local_3c = puVar17;
        local_30 = puVar3;
        QString::~QString(local_2c);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_40);
        QString::~QString(&local_48);
        QString::~QString(&local_4c);
        QString::~QString(&local_50);
        uVar23 = (undefined2)((uint)uVar22 >> 0x10);
        if ((int)puVar3 < (int)uVar13) goto LAB_001f42d0;
        QString::~QString(&local_54);
        QString::~QString(&local_5c);
        QString::~QString(&local_60);
        QString::~QString(&local_64);
        QList<QString>::~QList(&local_68);
      }
      iVar16 = iVar16 + 1;
      iVar11 = *(int *)(local_b0 + 8);
    } while (iVar16 < *(int *)(local_b0 + 0xc) - iVar11);
  }
  if (*(int *)(*param_2 + 4) == 0) {
    local_64 = *(uint **)(DAT_001f4894 + 0x1f440c);
    QtPrivate::RefCount::ref();
    QString::QString(auStack_88,DAT_001f4898 + 0x1f447c);
    LOG::LOG(&local_50,&local_64,auStack_88);
    QString::QString(auStack_84,DAT_001f489c + 0x1f4450);
    local_3c = local_bc;
    QtPrivate::RefCount::ref();
    QString::trimmed_helper(auStack_80,&local_3c);
    QString::arg(&local_7c,auStack_84,auStack_80,0,CONCAT22(uVar23,0x20));
    LOG::warning(&local_50,&local_7c);
    QString::~QString(&local_7c);
    QString::~QString(auStack_80);
    QString::~QString(&local_3c);
    QString::~QString(auStack_84);
    QString::~QString(&local_4c);
    QString::~QString(&local_50);
    QString::~QString(auStack_88);
    QString::~QString(&local_64);
  }
  local_7c = *(undefined4 *)(DAT_001f48a0 + 0x1f44e4);
  QtPrivate::RefCount::ref();
  local_50 = (uint *)QString::fromAscii_helper(DAT_001f48a4 + 0x1f4550,0xb);
  LOG::LOG(&local_3c,&local_7c,&local_50);
  QString::QString(auStack_78,DAT_001f48a8 + 0x1f4524);
  uVar22 = 0;
  QString::arg
            (auStack_74,auStack_78,*(int *)(*param_2 + 4),*(int *)(*param_2 + 4) >> 0x1f,0,10,0x20);
  iVar10 = *param_2;
  local_70 = puVar12;
  if ((int)puVar12[1] < *(int *)(iVar10 + 4)) {
    if (*puVar12 < 2) {
      QListData::realloc(&local_70);
    }
    else {
      QList<QString>::detach_helper();
    }
    iVar10 = *param_2;
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    iVar11 = iVar10 + 8;
  }
  else {
    iVar11 = *(int *)(iVar10 + 0x14);
  }
  while (uVar23 = (undefined2)((uint)uVar22 >> 0x10), iVar10 + 8 != iVar11) {
    QList<QString>::append(&local_70,iVar11 + 0xc);
    iVar11 = QMapNodeBase::nextNode(iVar11);
    iVar10 = *param_2;
  }
  QString::QString(&local_6c,DAT_001f48ac + 0x1f45d8);
  QtPrivate::QStringList_join
            (&local_68,&local_70,local_6c + *(int *)(local_6c + 0xc),*(undefined4 *)(local_6c + 4));
  QString::arg(&local_64,auStack_74,&local_68,0,CONCAT22(uVar23,0x20));
  LOG::debug(&local_3c,&local_64);
  QString::~QString(&local_64);
  QString::~QString(&local_68);
  QString::~QString(&local_6c);
  QList<QString>::~QList(&local_70);
  QString::~QString(auStack_74);
  QString::~QString(auStack_78);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(&local_50);
  QString::~QString(&local_7c);
  uVar22 = 0;
  if ((local_bc[1] != 0) && (uVar22 = 0, *(int *)(*param_2 + 4) != 0)) {
    uVar22 = 1;
  }
  QList<QString>::~QList(&local_b0);
  QString::~QString(&local_bc);
  QList<QString>::~QList(auStack_c0);
  return uVar22;
}

// 0x001f4ba0  WiFiAPI::retrieveAllSSIDsFromWpaSupplicantConf()
undefined4 * WiFiAPI::retrieveAllSSIDsFromWpaSupplicantConf(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];

  iVar4 = DAT_001f5040;
  *param_1 = *(undefined4 *)(DAT_001f5038 + 0x1f4bb8 + DAT_001f503c);
  QFile::QFile(auStack_38,iVar4 + 0x1f4c90);
  iVar4 = QFile::open(auStack_38,0x11);
  if (iVar4 != 0) {
    QTextStream::QTextStream(auStack_30,auStack_38);
    iVar4 = DAT_001f5044 + 0x1f4c18;
    iVar8 = DAT_001f5048 + 0x1f4c24;
    iVar6 = DAT_001f504c + 0x1f4c28;
LAB_001f4c28:
    iVar5 = QTextStream::atEnd(auStack_30);
    if (iVar5 == 0) {
      QTextStream::readLine(&local_48,auStack_30,0,0);
      QString::trimmed_helper(&local_4c,&local_48);
      if (*local_48 == 0) {
LAB_001f4ef4:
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
        if (iVar5 + -1 == 0) goto LAB_001f4ef4;
      }
      local_3c = (int *)QString::fromAscii_helper(iVar8,5);
      iVar5 = QString::startsWith(&local_4c,&local_3c,1);
      if (*local_3c == 0) {
LAB_001f4ee4:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_001f4ee4;
      }
      if (iVar5 != 0) {
        QString::mid(&local_44,&local_4c,5,0xffffffff);
        QString::trimmed_helper(&local_48,&local_44);
        if (*local_44 == 0) {
LAB_001f4f14:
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
          if (iVar5 + -1 == 0) goto LAB_001f4f14;
        }
        local_40 = (int *)QString::fromAscii_helper(iVar4,1);
        iVar7 = QString::startsWith(&local_48,&local_40,1);
        iVar5 = 0;
        if (iVar7 != 0) {
          local_3c = (int *)QString::fromAscii_helper(iVar6,1);
          iVar5 = QString::endsWith(&local_48,&local_3c,1);
          QString::~QString(&local_3c);
        }
        if (*local_40 == 0) {
LAB_001f4f04:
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
          if (iVar7 + -1 == 0) goto LAB_001f4f04;
        }
        if (iVar5 != 0) {
          QString::mid(&local_3c,&local_48,1,local_48[1] + -2);
          piVar3 = local_3c;
          piVar2 = local_48;
          local_3c = local_48;
          local_48 = piVar3;
          if (*piVar2 == 0) {
LAB_001f4f64:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001f4f64;
          }
        }
        QList<QString>::append(param_1,&local_48);
        if (*local_48 == 0) {
LAB_001f4f24:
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
          if (iVar5 + -1 == 0) goto LAB_001f4f24;
        }
      }
      if (*local_4c != 0) goto code_r0x001f4ea4;
      goto LAB_001f4ed4;
    }
    QFileDevice::close(auStack_38);
    QTextStream::~QTextStream(auStack_30);
  }
  QFile::~QFile(auStack_38);
  return param_1;
code_r0x001f4ea4:
  if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
LAB_001f4ed4:
      QArrayData::deallocate(local_4c,2,4);
    }
  }
  goto LAB_001f4c28;
}

// 0x001f5050  WiFiAPI::listNetworks(QMap<QString, netInfo>&)
undefined4 WiFiAPI::listNetworks(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  int *local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  int local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined1 auStack_50 [4];
  uint *local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  iVar2 = DAT_001f5e74 + 0x1f5070;
  local_48 = *(int **)(DAT_001f5e70 + 0x1f5068);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar14 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar14);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = QString::fromAscii_helper(DAT_001f5e78 + 0x1f5124,0xc);
  LOG::LOG(&local_3c,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001f5e7c + 0x1f5100,0x18);
  LOG::debug(&local_3c,&local_40);
  QString::~QString(&local_40);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(&local_44);
  QString::~QString(&local_48);
  local_6c = (int *)QString::fromAscii_helper(DAT_001f5e80 + 0x1f5160,0);
  local_3c = (int *)QString::fromAscii_helper(DAT_001f5e84 + 0x1f5174,7);
  puVar4 = *(uint **)(iVar2 + DAT_001f5e88);
  local_4c = puVar4;
  local_48 = (int *)QString::fromAscii_helper(DAT_001f5e8c + 0x1f5194,2);
  QList<QString>::append(&local_4c,&local_48);
  local_44 = QString::fromAscii_helper(DAT_001f5e90 + 0x1f51c0,5);
  QList<QString>::append(&local_4c,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001f5e94 + 0x1f51e0,0xd);
  QList<QString>::append(&local_4c,&local_40);
  QList<QString>::QList(auStack_68,&local_4c);
  WiFiAPI::executeCmd(&local_5c,param_1,&local_3c,auStack_68,60000);
  piVar7 = local_5c;
  local_5c = local_6c;
  local_6c = piVar7;
  QString::~QString(&local_5c);
  QList<QString>::~QList(auStack_68);
  QString::~QString(&local_40);
  QString::~QString(&local_44);
  QString::~QString(&local_48);
  QList<QString>::~QList(&local_4c);
  QString::~QString(&local_3c);
  piVar9 = (int *)*param_2;
  piVar7 = *(int **)(iVar2 + DAT_001f5e98);
  *param_2 = (int)piVar7;
  if (*piVar9 == 0) {
LAB_001f5c84:
    if (piVar9[3] != 0) {
      QMapNode<QString, netInfo>::destroySubTree();
      QMapDataBase::freeTree(piVar9,piVar9[3],4);
    }
    QMapDataBase::freeData(piVar9);
  }
  else if (*piVar9 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar9;
      bVar14 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar14);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001f5c84;
  }
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_001f52f4;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar14 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar14);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001f52f4;
  }
  iVar5 = piVar7[3];
  if (iVar5 != 0) {
    QMapNode<QString, netInfo>::destroySubTree(iVar5);
    QMapDataBase::freeTree(piVar7,iVar5,4);
  }
  QMapDataBase::freeData(piVar7);
LAB_001f52f4:
  WiFiAPI::retrieveAllSSIDsFromWpaSupplicantConf(auStack_64,param_1);
  local_3c = (int *)QString::fromAscii_helper(DAT_001f5e9c + 0x1f5318,1);
  QString::split
            (&local_60,&local_6c,&local_3c,0,1);
  QString::~QString(&local_3c);
  iVar5 = *(int *)(local_60 + 8);
  if (0 < *(int *)(local_60 + 0xc) - iVar5) {
    iVar8 = 0;
    iVar3 = DAT_001f5ea0 + 0x1f537c;
    iVar10 = DAT_001f5ea4 + 0x1f5380;
    do {
      iVar5 = local_60 + (iVar8 + iVar5 + 4) * 4;
      local_3c = (int *)QString::fromAscii_helper(iVar10,10);
      iVar5 = QString::startsWith(iVar5,&local_3c,1);
      if (*local_3c == 0) {
LAB_001f5418:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_3c;
          bVar14 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar14);
        *local_3c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001f5418;
      }
      if (iVar5 == 0) {
        iVar5 = local_60 + (iVar8 + *(int *)(local_60 + 8) + 4) * 4;
        local_3c = (int *)QString::fromAscii_helper(iVar3,1);
        QString::split
                  (&local_44,iVar5,&local_3c,0,1);
        if (*local_3c == 0) {
LAB_001f5848:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_3c;
            bVar14 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar14);
          *local_3c = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_001f5848;
        }
        if (2 < *(int *)(local_44 + 0xc) - *(int *)(local_44 + 8)) {
          local_3c = *(int **)(iVar2 + DAT_001f5ea8);
          local_38 = local_3c;
          local_34 = local_3c;
          local_30 = local_3c;
          local_2c[0] = local_3c;
          QString::trimmed_helper(&local_58,local_44 + (*(int *)(local_44 + 8) + 4) * 4);
          piVar9 = local_34;
          piVar7 = local_58;
          local_58 = local_34;
          local_34 = piVar7;
          if (*piVar9 == 0) {
LAB_001f588c:
            QArrayData::deallocate(piVar9,2,4);
          }
          else if (*piVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar9;
              bVar14 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar14);
            *piVar9 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001f588c;
          }
          QString::operator=(&local_3c,local_44 + (*(int *)(local_44 + 8) + 5) * 4);
          local_40 = *(int **)(local_44 + (*(int *)(local_44 + 8) + 5) * 4);
          if (1 < *local_40 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar14 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar14);
            *local_40 = *local_40 + 1;
            DataMemoryBarrier(0xf);
          }
          WiFiAPI::transUtf8(&local_54,param_1,&local_40);
          piVar9 = local_38;
          piVar7 = local_54;
          local_54 = local_38;
          local_38 = piVar7;
          if (*piVar9 == 0) {
LAB_001f5878:
            QArrayData::deallocate(piVar9,2,4);
          }
          else if (*piVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar9;
              bVar14 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar14);
            *piVar9 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001f5878;
          }
          if (*local_40 == 0) {
LAB_001f5868:
            QArrayData::deallocate(local_40,2,4);
          }
          else if (*local_40 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_40;
              bVar14 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar14);
            *local_40 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001f5868;
          }
          iVar5 = QtPrivate::QStringList_contains
                            (auStack_64,&local_38,1);
          if (iVar5 == 0) {
            QString::~QString(local_2c);
            QString::~QString(&local_30);
            QString::~QString(&local_34);
            QString::~QString(&local_38);
            QString::~QString(&local_3c);
            QList<QString>::~QList(&local_44);
            goto LAB_001f53bc;
          }
          if ((local_38[1] != 0) && (local_34[1] != 0)) {
            local_40 = local_38;
            if (1 < *local_38 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar14 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar14);
              *local_38 = *local_38 + 1;
              DataMemoryBarrier(0xf);
            }
            WiFiAPI::transUtf8(&local_48,param_1,&local_40);
            puVar11 = (uint *)*param_2;
            if (1 < *puVar11) {
              iVar5 = QMapDataBase::createData();
              piVar7 = (int *)*param_2;
              if (piVar7[3] != 0) {
                puVar11 = (uint *)QMapNode<QString, netInfo>::copy
                                            (piVar7[3],iVar5);
                piVar7 = (int *)*param_2;
                uVar1 = *puVar11;
                *(uint **)(iVar5 + 0xc) = puVar11;
                *puVar11 = uVar1 & 3 | iVar5 + 8U;
              }
              if (*piVar7 == 0) {
LAB_001f5c28:
                if (piVar7[3] != 0) {
                  QMapNode<QString, netInfo>::destroySubTree();
                  QMapDataBase::freeTree(piVar7,piVar7[3],4);
                }
                QMapDataBase::freeData(piVar7);
              }
              else if (*piVar7 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *piVar7;
                  bVar14 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar14);
                *piVar7 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) {
                  piVar7 = (int *)*param_2;
                  goto LAB_001f5c28;
                }
              }
              *param_2 = iVar5;
              QMapDataBase::recalcMostLeftNode(iVar5);
              puVar11 = (uint *)*param_2;
            }
            if ((uint *)puVar11[3] == (uint *)0x0) {
              puVar13 = puVar11 + 2;
              bVar14 = true;
LAB_001f58d8:
              iVar5 = QMapDataBase::createNode
                                (puVar11,0x24,4,puVar13,bVar14);
              if ((iVar5 != -0xc) && (*(int **)(iVar5 + 0xc) = local_48, 1 < *local_48 + 1U)) {
                DataMemoryBarrier(0xf);
                do {
                  bVar14 = (bool)hasExclusiveAccess(local_48);
                } while (!bVar14);
                *local_48 = *local_48 + 1;
                DataMemoryBarrier(0xf);
              }
              if (iVar5 != -0x10) {
                *(int **)(iVar5 + 0x10) = local_3c;
                if (1 < *local_3c + 1U) {
                  DataMemoryBarrier(0xf);
                  do {
                    bVar14 = (bool)hasExclusiveAccess(local_3c);
                  } while (!bVar14);
                  *local_3c = *local_3c + 1;
                  DataMemoryBarrier(0xf);
                }
                *(int **)(iVar5 + 0x14) = local_38;
                if (1 < *local_38 + 1U) {
                  DataMemoryBarrier(0xf);
                  do {
                    bVar14 = (bool)hasExclusiveAccess(local_38);
                  } while (!bVar14);
                  *local_38 = *local_38 + 1;
                  DataMemoryBarrier(0xf);
                }
                *(int **)(iVar5 + 0x18) = local_34;
                if (1 < *local_34 + 1U) {
                  DataMemoryBarrier(0xf);
                  do {
                    bVar14 = (bool)hasExclusiveAccess(local_34);
                  } while (!bVar14);
                  *local_34 = *local_34 + 1;
                  DataMemoryBarrier(0xf);
                }
                *(int **)(iVar5 + 0x1c) = local_30;
                if (1 < *local_30 + 1U) {
                  DataMemoryBarrier(0xf);
                  do {
                    bVar14 = (bool)hasExclusiveAccess(local_30);
                  } while (!bVar14);
                  *local_30 = *local_30 + 1;
                  DataMemoryBarrier(0xf);
                }
                *(int **)(iVar5 + 0x20) = local_2c[0];
                if (1 < *local_2c[0] + 1U) {
                  DataMemoryBarrier(0xf);
                  do {
                    bVar14 = (bool)hasExclusiveAccess(local_2c[0]);
                  } while (!bVar14);
                  *local_2c[0] = *local_2c[0] + 1;
                  DataMemoryBarrier(0xf);
                }
              }
            }
            else {
              puVar12 = (uint *)0x0;
              puVar13 = (uint *)puVar11[3];
              while( true ) {
                iVar5 = operator<(puVar13 + 3,&local_48);
                bVar14 = iVar5 == 0;
                if (bVar14) {
                  puVar11 = (uint *)puVar13[1];
                  puVar12 = puVar13;
                }
                else {
                  puVar11 = (uint *)puVar13[2];
                }
                if (puVar11 == (uint *)0x0) break;
                puVar13 = puVar11;
              }
              if ((puVar12 == (uint *)0x0) ||
                 (iVar5 = operator<(&local_48,puVar12 + 3), iVar5 != 0)) {
                puVar11 = (uint *)*param_2;
                goto LAB_001f58d8;
              }
              QString::operator=(puVar12 + 4,&local_3c);
              QString::operator=(puVar12 + 5,&local_38);
              QString::operator=(puVar12 + 6,&local_34);
              QString::operator=(puVar12 + 7,&local_30);
              QString::operator=(puVar12 + 8,local_2c);
            }
            QString::~QString(&local_48);
            QString::~QString(&local_40);
          }
          QString::~QString(local_2c);
          QString::~QString(&local_30);
          QString::~QString(&local_34);
          QString::~QString(&local_38);
          QString::~QString(&local_3c);
        }
        QList<QString>::~QList(&local_44);
      }
LAB_001f53bc:
      iVar8 = iVar8 + 1;
      iVar5 = *(int *)(local_60 + 8);
    } while (iVar8 < *(int *)(local_60 + 0xc) - iVar5);
  }
  local_5c = *(int **)(DAT_001f5eac + 0x1f5a50);
  if (1 < *local_5c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar14 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar14);
    *local_5c = *local_5c + 1;
    DataMemoryBarrier(0xf);
  }
  local_58 = (int *)QString::fromAscii_helper(DAT_001f5eb0 + 0x1f5af4,0xc);
  LOG::LOG(&local_3c,&local_5c,&local_58);
  local_54 = (int *)QString::fromAscii_helper(DAT_001f5eb4 + 0x1f5ab8,0x33);
  uVar15 = 0;
  QString::arg
            (auStack_50,&local_54,*(int *)(*param_2 + 4),*(int *)(*param_2 + 4) >> 0x1f,0,10,0x20);
  iVar2 = *param_2;
  local_4c = puVar4;
  if ((int)puVar4[1] < *(int *)(iVar2 + 4)) {
    if (*puVar4 < 2) {
      QListData::realloc(&local_4c);
    }
    else {
      QList<QString>::detach_helper();
    }
    iVar2 = *param_2;
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    iVar5 = iVar2 + 8;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x14);
  }
  while (uVar16 = (undefined2)((uint)uVar15 >> 0x10), iVar2 + 8 != iVar5) {
    QList<QString>::append(&local_4c,iVar5 + 0xc);
    iVar5 = QMapNodeBase::nextNode(iVar5);
    iVar2 = *param_2;
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_001f5eb8 + 0x1f5b64,1);
  QtPrivate::QStringList_join
            (&local_44,&local_4c,(int)local_48 + local_48[3],local_48[1]);
  QString::arg(&local_40,auStack_50,&local_44,0,CONCAT22(uVar16,0x20));
  LOG::debug(&local_3c,&local_40);
  QString::~QString(&local_40);
  QString::~QString(&local_44);
  QString::~QString(&local_48);
  QList<QString>::~QList(&local_4c);
  QString::~QString(auStack_50);
  QString::~QString(&local_54);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(&local_58);
  QString::~QString(&local_5c);
  QList<QString>::~QList(&local_60);
  QList<QString>::~QList(auStack_64);
  QString::~QString(&local_6c);
  return 1;
}

// 0x001f5ebc  WiFiAPI::clearNetworks()
undefined4 WiFiAPI::clearNetworks(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint in_stack_ffffff78;
  undefined2 uVar15;
  uint *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  uint *local_54;
  int *local_50;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  uint local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  iVar8 = DAT_001f6a04 + 0x1f5ed0;
  local_64 = *(uint **)(iVar8 + DAT_001f6a08);
  WiFiAPI::listNetworks();
  puVar11 = *(uint **)(iVar8 + DAT_001f6a0c);
  local_54 = puVar11;
  if ((int)puVar11[1] < (int)local_64[1]) {
    if (*puVar11 < 2) {
      QListData::realloc(&local_54);
    }
    else {
      QList<QString>::detach_helper();
    }
  }
  if (local_64[3] == 0) {
    puVar12 = local_64 + 2;
  }
  else {
    puVar12 = (uint *)local_64[5];
  }
  for (; puVar12 != local_64 + 2; puVar12 = (uint *)QMapNodeBase::nextNode(puVar12)) {
    QList<QString>::append(&local_54,puVar12 + 3);
  }
  local_4c = local_54;
  local_40 = 1;
  local_48 = local_54 + local_54[2] + 4;
  local_44 = local_54 + local_54[3] + 4;
  local_54 = puVar11;
  QList<QString>::~QList(&local_54);
  if ((local_40 != 0) && (local_48 != local_44)) {
    iVar14 = DAT_001f6a14 + 0x1f5fc4;
    iVar5 = DAT_001f6a10 + 0x1f6038;
    piVar2 = (int *)(DAT_001f6a18 + 0x1f5fcc);
    piVar4 = piVar2;
    do {
      local_60 = (int *)*local_48;
      if (1 < *local_60 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = *local_60 + 1;
        DataMemoryBarrier(0xf);
      }
      if (local_40 != 0) {
        if (1 < *local_64) {
          puVar11 = (uint *)QMapDataBase::createData(piVar4);
          if (local_64[3] != 0) {
            puVar12 = (uint *)QMapNode<QString, netInfo>::copy
                                        (local_64[3],puVar11);
            uVar6 = *puVar12;
            puVar11[3] = (uint)puVar12;
            *puVar12 = uVar6 & 3 | (uint)(puVar11 + 2);
          }
          if (*local_64 == 0) {
LAB_001f66e4:
            if (local_64[3] != 0) {
              QMapNode<QString, netInfo>::destroySubTree();
              QMapDataBase::freeTree(local_64,local_64[3],4);
            }
            QMapDataBase::freeData(local_64);
          }
          else if (*local_64 != 0xffffffff) {
            DataMemoryBarrier(0xf);
            do {
              uVar6 = *local_64;
              bVar1 = (bool)hasExclusiveAccess(local_64);
            } while (!bVar1);
            *local_64 = uVar6 - 1;
            DataMemoryBarrier(0xf);
            if (uVar6 - 1 == 0) goto LAB_001f66e4;
          }
          QMapDataBase::recalcMostLeftNode(puVar11);
          local_64 = puVar11;
        }
        if (local_64[3] == 0) {
LAB_001f6108:
          local_3c = *(int **)(iVar8 + DAT_001f6a1c);
          uVar6 = in_stack_ffffff78;
          local_38 = local_3c;
          local_34 = local_3c;
          local_30 = local_3c;
          local_2c[0] = local_3c;
          if (1 < *local_64) {
            puVar11 = (uint *)QMapDataBase::createData();
            uVar6 = in_stack_ffffff78;
            if (local_64[3] != 0) {
              puVar12 = (uint *)QMapNode<QString, netInfo>::copy
                                          (local_64[3],puVar11);
              uVar6 = *puVar12;
              puVar11[3] = (uint)puVar12;
              *puVar12 = uVar6 & 3 | (uint)(puVar11 + 2);
              uVar6 = in_stack_ffffff78;
            }
            if (*local_64 == 0) {
LAB_001f68d8:
              if (local_64[3] != 0) {
                QMapNode<QString, netInfo>::destroySubTree();
                QMapDataBase::freeTree(local_64,local_64[3],4);
              }
              QMapDataBase::freeData(local_64);
            }
            else if (*local_64 != 0xffffffff) {
              DataMemoryBarrier(0xf);
              do {
                uVar9 = *local_64;
                bVar1 = (bool)hasExclusiveAccess(local_64);
              } while (!bVar1);
              *local_64 = uVar9 - 1;
              DataMemoryBarrier(0xf);
              if (uVar9 - 1 == 0) goto LAB_001f68d8;
            }
            QMapDataBase::recalcMostLeftNode(puVar11);
            local_64 = puVar11;
          }
          if ((uint *)local_64[3] == (uint *)0x0) {
            puVar11 = local_64 + 2;
            in_stack_ffffff78 = 1;
LAB_001f6764:
            iVar3 = QMapDataBase::createNode
                              (local_64,0x24,4,puVar11,in_stack_ffffff78);
            if ((iVar3 != -0xc) && (*(int **)(iVar3 + 0xc) = local_60, 1 < *local_60 + 1U)) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_60);
              } while (!bVar1);
              *local_60 = *local_60 + 1;
              DataMemoryBarrier(0xf);
            }
            puVar11 = (uint *)(iVar3 + 0x10);
            if (puVar11 != (uint *)0x0) {
              *(int **)(iVar3 + 0x10) = local_3c;
              if (1 < *local_3c + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar1 = (bool)hasExclusiveAccess(local_3c);
                } while (!bVar1);
                *local_3c = *local_3c + 1;
                DataMemoryBarrier(0xf);
              }
              *(int **)(iVar3 + 0x14) = local_38;
              if (1 < *local_38 + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar1 = (bool)hasExclusiveAccess(local_38);
                } while (!bVar1);
                *local_38 = *local_38 + 1;
                DataMemoryBarrier(0xf);
              }
              *(int **)(iVar3 + 0x18) = local_34;
              if (1 < *local_34 + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar1 = (bool)hasExclusiveAccess(local_34);
                } while (!bVar1);
                *local_34 = *local_34 + 1;
                DataMemoryBarrier(0xf);
              }
              *(int **)(iVar3 + 0x1c) = local_30;
              if (1 < *local_30 + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar1 = (bool)hasExclusiveAccess(local_30);
                } while (!bVar1);
                *local_30 = *local_30 + 1;
                DataMemoryBarrier(0xf);
              }
              *(int **)(iVar3 + 0x20) = local_2c[0];
              if (1 < *local_2c[0] + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
                } while (!bVar1);
                *local_2c[0] = *local_2c[0] + 1;
                DataMemoryBarrier(0xf);
              }
            }
          }
          else {
            puVar12 = (uint *)0x0;
            puVar11 = (uint *)local_64[3];
            while( true ) {
              iVar3 = operator<(puVar11 + 3,&local_60);
              if (iVar3 == 0) {
                puVar10 = (uint *)puVar11[1];
                puVar12 = puVar11;
              }
              else {
                puVar10 = (uint *)puVar11[2];
              }
              in_stack_ffffff78 = (uint)(iVar3 == 0);
              if (puVar10 == (uint *)0x0) break;
              puVar11 = puVar10;
            }
            if ((puVar12 == (uint *)0x0) ||
               (iVar3 = operator<(&local_60,puVar12 + 3), iVar3 != 0)) goto LAB_001f6764;
            puVar11 = puVar12 + 4;
            QString::operator=(puVar11,&local_3c);
            QString::operator=(puVar12 + 5,&local_38);
            QString::operator=(puVar12 + 6,&local_34);
            QString::operator=(puVar12 + 7,&local_30);
            QString::operator=(puVar12 + 8,local_2c);
            in_stack_ffffff78 = uVar6;
          }
          QString::~QString(local_2c);
          QString::~QString(&local_30);
          QString::~QString(&local_34);
          QString::~QString(&local_38);
          QString::~QString(&local_3c);
        }
        else {
          uVar6 = 0;
          uVar9 = local_64[3];
          do {
            iVar3 = operator<(uVar9 + 0xc,&local_60);
            if (iVar3 == 0) {
              uVar13 = *(uint *)(uVar9 + 4);
              uVar6 = uVar9;
            }
            else {
              uVar13 = *(uint *)(uVar9 + 8);
            }
            uVar9 = uVar13;
          } while (uVar13 != 0);
          if ((uVar6 == 0) || (iVar3 = operator<(&local_60,uVar6 + 0xc), iVar3 != 0))
          goto LAB_001f6108;
          puVar11 = (uint *)(uVar6 + 0x10);
        }
        local_3c = (int *)puVar11[2];
        if (1 < *local_3c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = *local_3c + 1;
          DataMemoryBarrier(0xf);
        }
        iVar3 = WiFiAPI::removeNetworkByNetId(param_1,&local_3c);
        if (*local_3c == 0) {
LAB_001f64a0:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_001f64a0;
        }
        uVar15 = (undefined2)(in_stack_ffffff78 >> 0x10);
        if (iVar3 == 0) {
          local_5c = (int *)*piVar2;
          if (1 < *local_5c + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_5c);
            } while (!bVar1);
            *local_5c = *local_5c + 1;
            DataMemoryBarrier(0xf);
          }
          local_58 = (int *)QString::fromAscii_helper(iVar5,0xd);
          LOG::LOG(&local_3c,&local_5c,&local_58);
          local_54 = (uint *)QString::fromAscii_helper(iVar14,0x1a);
          in_stack_ffffff78 = CONCAT22(uVar15,0x20);
          QString::arg(&local_50,&local_54,&local_60,0,in_stack_ffffff78);
          LOG::error(&local_3c,&local_50);
          if (*local_50 == 0) {
LAB_001f6750:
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
            if (iVar3 + -1 == 0) goto LAB_001f6750;
          }
          if (*local_54 == 0) {
LAB_001f6740:
            QArrayData::deallocate(local_54,2,4);
          }
          else if (*local_54 != 0xffffffff) {
            DataMemoryBarrier(0xf);
            do {
              uVar6 = *local_54;
              bVar1 = (bool)hasExclusiveAccess(local_54);
            } while (!bVar1);
            *local_54 = uVar6 - 1;
            DataMemoryBarrier(0xf);
            if (uVar6 - 1 == 0) goto LAB_001f6740;
          }
          if (*local_38 == 0) {
LAB_001f6730:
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
            if (iVar3 + -1 == 0) goto LAB_001f6730;
          }
          if (*local_3c == 0) {
LAB_001f6720:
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
            if (iVar3 + -1 == 0) goto LAB_001f6720;
          }
          if (*local_58 == 0) {
LAB_001f6710:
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
            if (iVar3 + -1 == 0) goto LAB_001f6710;
          }
          if (*local_5c == 0) {
LAB_001f66d4:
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
            if (iVar3 + -1 == 0) goto LAB_001f66d4;
          }
        }
        local_40 = 0;
      }
      if (*local_60 == 0) {
LAB_001f6904:
        piVar4 = (int *)QArrayData::deallocate(local_60,2,4);
      }
      else {
        piVar4 = local_60;
        if (*local_60 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_60;
            bVar1 = (bool)hasExclusiveAccess(local_60);
          } while (!bVar1);
          *local_60 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_001f6904;
        }
      }
      local_40 = local_40 ^ 1;
      local_48 = local_48 + 1;
    } while ((local_40 != 0) && (local_48 != local_44));
  }
  QList<QString>::~QList(&local_4c);
  if (*local_64 != 0) {
    if (*local_64 == 0xffffffff) {
      return 1;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar6 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = uVar6 - 1;
    DataMemoryBarrier(0xf);
    if (uVar6 - 1 != 0) {
      return 1;
    }
  }
  if (local_64[3] != 0) {
    QMapNode<QString, netInfo>::destroySubTree();
    QMapDataBase::freeTree(local_64,local_64[3],4);
  }
  QMapDataBase::freeData(local_64);
  return 1;
}

// 0x001f6a20  WiFiAPI::syncCheckWifiStatus(QString)
int WiFiAPI::syncCheckWifiStatus(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  int *local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  int *local_6c;
  undefined1 auStack_68 [8];
  int *local_60;
  int *local_5c;
  int *local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [28];

  local_84 = 0;
  iVar5 = DAT_001f7274 + 0x1f6a48;
  local_80 = 1;
  QTimer::QTimer(auStack_40,0);
  QTimer::setInterval(auStack_40,2000);
  QEventLoop::QEventLoop(auStack_68,0);
  local_48 = *(undefined4 *)(iVar5 + DAT_001f7278);
  local_44 = 0;
  puVar2 = (undefined4 *)operator new(0x1c);
  iVar4 = DAT_001f7280;
  iVar3 = DAT_001f727c + 0x1f6aac;
  puVar2[4] = param_1;
  puVar2[1] = iVar3;
  puVar2[5] = auStack_40;
  puVar2[6] = auStack_68;
  puVar2[2] = &local_84;
  puVar2[3] = &local_80;
  *puVar2 = 1;
  uVar6 = 0;
  QObject::connectImpl
            (&local_7c,auStack_40,&local_48,auStack_40,0,puVar2,1,0,*(undefined4 *)(iVar5 + iVar4));
  QMetaObject::Connection::~Connection(&local_7c);
  QTimer::start(auStack_40);
  QEventLoop::exec(auStack_68,0);
  local_6c = *(int **)(DAT_001f7284 + 0x1f6b28);
  if (1 < *local_6c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = *local_6c + 1;
    DataMemoryBarrier(0xf);
  }
  local_58 = (int *)QString::fromAscii_helper(DAT_001f7288 + 0x1f6bec,0x13);
  LOG::LOG(&local_60,&local_6c,&local_58);
  local_50 = (int *)QString::fromAscii_helper(DAT_001f728c + 0x1f6b9c,0x15);
  QString::arg
            (&local_78,&local_50,local_80,local_80 >> 0x1f,0,10,CONCAT22(uVar6,0x20));
  LOG::debug(&local_60,&local_78);
  if (*local_78 == 0) {
LAB_001f6f5c:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001f6f5c;
  }
  if (*local_50 == 0) {
LAB_001f6da4:
    QArrayData::deallocate(local_50,2,4);
    iVar4 = *local_5c;
    if (iVar4 != 0) goto LAB_001f6c74;
LAB_001f6dc0:
    QArrayData::deallocate(local_5c,2,4);
    iVar4 = *local_60;
    if (iVar4 == 0) goto LAB_001f6ddc;
LAB_001f6cb4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001f6ddc;
    }
    iVar4 = *local_58;
    if (iVar4 != 0) goto LAB_001f6cf4;
LAB_001f6df8:
    QArrayData::deallocate(local_58,2,4);
    iVar4 = *local_6c;
  }
  else {
    if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001f6da4;
    }
    iVar4 = *local_5c;
    if (iVar4 == 0) goto LAB_001f6dc0;
LAB_001f6c74:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001f6dc0;
    }
    iVar4 = *local_60;
    if (iVar4 != 0) goto LAB_001f6cb4;
LAB_001f6ddc:
    QArrayData::deallocate(local_60,2,4);
    iVar4 = *local_58;
    if (iVar4 == 0) goto LAB_001f6df8;
LAB_001f6cf4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001f6df8;
    }
    iVar4 = *local_6c;
  }
  if (iVar4 != 0) {
    if (iVar4 == -1) goto joined_r0x001f6d6c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto joined_r0x001f6d6c;
  }
  QArrayData::deallocate(local_6c,2,4);
joined_r0x001f6d6c:
  if (local_80 == 4) {
    local_58 = (int *)QString::fromAscii_helper(DAT_001f7290 + 0x1f6e3c,7);
    local_7c = *(undefined4 *)(iVar5 + DAT_001f7294);
    local_78 = (int *)QString::fromAscii_helper(DAT_001f7298 + 0x1f6e58,2);
    QList<QString>::append(&local_7c,&local_78);
    local_6c = (int *)QString::fromAscii_helper(DAT_001f729c + 0x1f6e7c,5);
    QList<QString>::append(&local_7c,&local_6c);
    local_60 = (int *)QString::fromAscii_helper(DAT_001f72a0 + 0x1f6e9c,0xb);
    QList<QString>::append(&local_7c,&local_60);
    QList<QString>::QList(auStack_74,&local_7c);
    WiFiAPI::executeCmd(auStack_70,param_1,&local_58,auStack_74,60000);
    local_50 = (int *)QString::fromAscii_helper(DAT_001f72a4 + 0x1f6eec,2);
    iVar4 = QString::indexOf(auStack_70,&local_50,0,1);
    QString::~QString(&local_50);
    QString::~QString(auStack_70);
    QList<QString>::~QList(auStack_74);
    QString::~QString(&local_60);
    QString::~QString(&local_6c);
    QString::~QString(&local_78);
    QList<QString>::~QList(&local_7c);
    QString::~QString(&local_58);
    if (iVar4 == -1) {
      local_6c = *(int **)(DAT_001f72b4 + 0x1f70a4);
      if (1 < *local_6c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = *local_6c + 1;
        DataMemoryBarrier(0xf);
      }
      local_60 = (int *)QString::fromAscii_helper(&UNK_001f7168 + DAT_001f72b8,0x13);
      LOG::LOG(&local_58,&local_6c,&local_60);
      local_50 = (int *)QString::fromAscii_helper(DAT_001f72bc + 0x1f710c,0x12);
      LOG::error(&local_58,&local_50);
      QString::~QString(&local_50);
      QString::~QString(auStack_54);
      QString::~QString(&local_58);
      QString::~QString(&local_60);
      QString::~QString(&local_6c);
    }
  }
  else if (*(int *)(*param_2 + 4) != 0) {
    WiFiAPI::retrieveAllSSIDsFromWpaSupplicantConf(&local_6c,param_1);
    iVar4 = QtPrivate::QStringList_contains
                      (&local_6c,param_2,1);
    QList<QString>::~QList(&local_6c);
    if (iVar4 == 0) {
      local_6c = *(int **)(DAT_001f72a8 + 0x1f6fa8);
      if (1 < *local_6c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = *local_6c + 1;
        DataMemoryBarrier(0xf);
      }
      local_60 = (int *)QString::fromAscii_helper(DAT_001f72ac + 0x1f706c,0x13);
      LOG::LOG(&local_50,&local_6c,&local_60);
      local_58 = (int *)QString::fromAscii_helper(DAT_001f72b0 + 0x1f700c,0x3a);
      LOG::error(&local_50,&local_58);
      QString::~QString(&local_58);
      QString::~QString(auStack_4c);
      QString::~QString(&local_50);
      QString::~QString(&local_60);
      QString::~QString(&local_6c);
      local_50 = (int *)*param_2;
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      WiFiAPI::removeNetwork(param_1,&local_50);
      QString::~QString(&local_50);
    }
  }
  iVar4 = local_80;
  QEventLoop::~QEventLoop(auStack_68);
  QTimer::~QTimer(auStack_40);
  return iVar4;
}

// 0x001f72c0  WiFiAPI::connectNetwork(QString, QString, QString, WiFiError::Error&, bool)
uint WiFiAPI::connectNetwork
               (undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
               undefined4 param_5,char param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  int *local_c8;
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  int local_90;
  int *local_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  iVar6 = DAT_001f81c8;
  uVar2 = WiFiAPI::checkWlanEnabled();
  if (uVar2 == 0) {
    return 0;
  }
  local_2c[0] = (int *)*param_2;
  if (1 < *local_2c[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = *local_2c[0] + 1;
    DataMemoryBarrier(0xf);
  }
  WiFiAPI::removeNetwork(param_1,local_2c);
  if (*local_2c[0] == 0) {
LAB_001f8198:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001f8198;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001f81cc + 0x1f7398,7);
  piVar5 = *(int **)(iVar6 + 0x1f72f0 + DAT_001f81d0);
  local_40 = piVar5;
  local_3c = (int *)QString::fromAscii_helper(DAT_001f81d4 + 0x1f73b4,2);
  QList<QString>::append(&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_001f81d8 + 0x1f73e8,5);
  QList<QString>::append(&local_40,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_001f81dc + 0x1f740c,0xb);
  QList<QString>::append(&local_40,&local_34);
  QList<QString>::QList(local_2c,&local_40);
  WiFiAPI::executeCmd(&local_c8,param_1,&local_30,local_2c,60000);
  QList<QString>::~QList(local_2c);
  if (*local_34 == 0) {
LAB_001f816c:
    QArrayData::deallocate(local_34,2,4);
    iVar6 = *local_38;
    if (iVar6 != 0) goto LAB_001f74b0;
LAB_001f8188:
    QArrayData::deallocate(local_38,2,4);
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
      if (iVar6 + -1 == 0) goto LAB_001f816c;
    }
    iVar6 = *local_38;
    if (iVar6 == 0) goto LAB_001f8188;
LAB_001f74b0:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001f8188;
    }
  }
  if (*local_3c == 0) {
LAB_001f815c:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001f815c;
  }
  QList<QString>::~QList(&local_40);
  if (*local_30 == 0) {
LAB_001f814c:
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
    if (iVar6 + -1 == 0) goto LAB_001f814c;
  }
  if (local_c8[1] == 0) {
    uVar2 = 0;
  }
  else {
    local_30 = (int *)QString::fromAscii_helper(DAT_001f81e0 + 0x1f758c,7);
    local_4c = piVar5;
    local_48 = (int *)QString::fromAscii_helper(DAT_001f81e4 + 0x1f75a4,2);
    QList<QString>::append(&local_4c,&local_48);
    local_44 = (int *)QString::fromAscii_helper(DAT_001f81e8 + 0x1f75d8,5);
    QList<QString>::append(&local_4c,&local_44);
    local_40 = (int *)QString::fromAscii_helper(DAT_001f81ec + 0x1f7600,0xb);
    QList<QString>::append(&local_4c,&local_40);
    local_3c = (int *)QString::fromAscii_helper(DAT_001f81f0 + 0x1f7624,2);
    QString::trimmed_helper(auStack_c4,&local_c8);
    uVar3 = QString::toInt(auStack_c4,0,10);
    uVar7 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
    uVar8 = 0;
    QString::arg
              (auStack_c0,&local_3c,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,10,0x20);
    QList<QString>::append(&local_4c,auStack_c0);
    local_38 = (int *)QString::fromAscii_helper(DAT_001f81f4 + 0x1f76a0,4);
    QList<QString>::append(&local_4c,&local_38);
    local_34 = (int *)QString::fromAscii_helper(DAT_001f81f8 + 0x1f76c0,4);
    QString::arg(auStack_bc,&local_34,param_2,0,CONCAT22(uVar8,0x20));
    QList<QString>::append(&local_4c,auStack_bc);
    QList<QString>::QList(auStack_b8,&local_4c);
    uVar8 = 0;
    WiFiAPI::executeCmd(auStack_b4,param_1,&local_30,auStack_b8,60000);
    local_2c[0] = (int *)QString::fromAscii_helper(DAT_001f81fc + 0x1f7740,2);
    iVar6 = QString::indexOf(auStack_b4,local_2c,0,1);
    QString::~QString(local_2c);
    QString::~QString(auStack_b4);
    QList<QString>::~QList(auStack_b8);
    QString::~QString(auStack_bc);
    QString::~QString(&local_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_c0);
    QString::~QString(auStack_c4);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QString::~QString(&local_44);
    QString::~QString(&local_48);
    QList<QString>::~QList(&local_4c);
    QString::~QString(&local_30);
    if (iVar6 != -1) {
      if (*(int *)(*param_3 + 4) != 0) {
        local_30 = (int *)QString::fromAscii_helper(DAT_001f8200 + 0x1f77fc,7);
        local_48 = piVar5;
        local_44 = (int *)QString::fromAscii_helper(DAT_001f8204 + 0x1f7814,2);
        QList<QString>::append(&local_48,&local_44);
        local_40 = (int *)QString::fromAscii_helper(DAT_001f8208 + 0x1f7838,5);
        QList<QString>::append(&local_48,&local_40);
        local_3c = (int *)QString::fromAscii_helper(DAT_001f820c + 0x1f7858,0xb);
        QList<QString>::append(&local_48,&local_3c);
        QList<QString>::append(&local_48,&local_c8);
        local_38 = (int *)QString::fromAscii_helper(DAT_001f8210 + 0x1f7884,3);
        QList<QString>::append(&local_48,&local_38);
        local_34 = (int *)QString::fromAscii_helper(DAT_001f8214 + 0x1f78a4,4);
        QString::arg(auStack_b0,&local_34,param_3,0,CONCAT22(uVar8,0x20));
        QList<QString>::append(&local_48,auStack_b0);
        QList<QString>::QList(auStack_ac,&local_48);
        WiFiAPI::executeCmd
                  (auStack_a8,param_1,&local_30,auStack_ac,60000);
        local_2c[0] = (int *)QString::fromAscii_helper(DAT_001f8218 + 0x1f791c,2);
        iVar6 = QString::indexOf(auStack_a8,local_2c,0,1);
        QString::~QString(local_2c);
        QString::~QString(auStack_a8);
        QList<QString>::~QList(auStack_ac);
        QString::~QString(auStack_b0);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_40);
        QString::~QString(&local_44);
        QList<QString>::~QList(&local_48);
        QString::~QString(&local_30);
        if (iVar6 == -1) goto LAB_001f81a8;
      }
      local_30 = (int *)QString::fromAscii_helper(DAT_001f821c + 0x1f79ac,7);
      local_48 = piVar5;
      local_44 = (int *)QString::fromAscii_helper(DAT_001f8220 + 0x1f79c4,2);
      QList<QString>::append(&local_48,&local_44);
      local_40 = (int *)QString::fromAscii_helper(DAT_001f8224 + 0x1f79e8,5);
      QList<QString>::append(&local_48,&local_40);
      local_3c = (int *)QString::fromAscii_helper(DAT_001f8228 + 0x1f7a08,0xb);
      QList<QString>::append(&local_48,&local_3c);
      QList<QString>::append(&local_48,&local_c8);
      local_38 = (int *)QString::fromAscii_helper(DAT_001f822c + 0x1f7a34,9);
      QList<QString>::append(&local_48,&local_38);
      local_34 = (int *)QString::fromAscii_helper(DAT_001f8230 + 0x1f7a54,1);
      QList<QString>::append(&local_48,&local_34);
      QList<QString>::QList(auStack_a4,&local_48);
      WiFiAPI::executeCmd(auStack_a0,param_1,&local_30,auStack_a4,60000);
      local_2c[0] = (int *)QString::fromAscii_helper(DAT_001f8234 + 0x1f7aac,2);
      iVar6 = QString::indexOf(auStack_a0,local_2c,0,1);
      QString::~QString(local_2c);
      QString::~QString(auStack_a0);
      QList<QString>::~QList(auStack_a4);
      QString::~QString(&local_34);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_40);
      QString::~QString(&local_44);
      QList<QString>::~QList(&local_48);
      QString::~QString(&local_30);
      if (iVar6 != -1) {
        if (*(int *)(*param_3 + 4) == 0) {
          uVar3 = 4;
          iVar6 = (int)&DAT_001f81c8 + DAT_001f8294;
        }
        else {
          uVar3 = 7;
          iVar6 = DAT_001f8238 + 0x1f7b48;
        }
        local_9c = QString::fromAscii_helper(iVar6,uVar3);
        local_30 = (int *)QString::fromAscii_helper(DAT_001f823c + 0x1f7b5c,7);
        local_44 = piVar5;
        local_40 = (int *)QString::fromAscii_helper(DAT_001f8240 + 0x1f7b74,2);
        QList<QString>::append(&local_44,&local_40);
        local_3c = (int *)QString::fromAscii_helper(DAT_001f8244 + 0x1f7b9c,5);
        QList<QString>::append(&local_44,&local_3c);
        local_38 = (int *)QString::fromAscii_helper(DAT_001f8248 + 0x1f7bbc,0xb);
        QList<QString>::append(&local_44,&local_38);
        QList<QString>::append(&local_44,&local_c8);
        local_34 = (int *)QString::fromAscii_helper(DAT_001f824c + 0x1f7be8,8);
        QList<QString>::append(&local_44,&local_34);
        QList<QString>::append(&local_44,&local_9c);
        QList<QString>::QList(auStack_98,&local_44);
        WiFiAPI::executeCmd
                  (auStack_94,param_1,&local_30,auStack_98,60000);
        local_2c[0] = (int *)QString::fromAscii_helper(DAT_001f8250 + 0x1f7c60,2);
        iVar6 = QString::indexOf(auStack_94,local_2c,0,1);
        QString::~QString(local_2c);
        QString::~QString(auStack_94);
        QList<QString>::~QList(auStack_98);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_40);
        QList<QString>::~QList(&local_44);
        QString::~QString(&local_30);
        if (iVar6 == -1) {
          uVar2 = 0;
        }
        else {
          local_2c[0] = (int *)*param_4;
          QtPrivate::RefCount::ref();
          WiFiAPI::parsePairwiseFromFlags(&local_90,param_1,local_2c);
          QString::~QString(local_2c);
          if ((*(int *)(*param_3 + 4) == 0) || (*(int *)(local_90 + 4) == 0)) {
LAB_001f7d28:
            local_30 = (int *)QString::fromAscii_helper(DAT_001f8254 + 0x1f7d38,7);
            local_40 = piVar5;
            local_3c = (int *)QString::fromAscii_helper(DAT_001f8258 + 0x1f7d50,2);
            QList<QString>::append(&local_40,&local_3c);
            local_38 = (int *)QString::fromAscii_helper(DAT_001f825c + 0x1f7d74,5);
            QList<QString>::append(&local_40,&local_38);
            local_34 = (int *)QString::fromAscii_helper(DAT_001f8260 + 0x1f7d94,0xe);
            QList<QString>::append(&local_40,&local_34);
            QList<QString>::append(&local_40,&local_c8);
            QList<QString>::QList(auStack_68,&local_40);
            WiFiAPI::executeCmd
                      (auStack_64,param_1,&local_30,auStack_68,60000);
            local_2c[0] = (int *)QString::fromAscii_helper(DAT_001f8264 + 0x1f7df4,2);
            iVar6 = QString::indexOf(auStack_64,local_2c,0,1);
            QString::~QString(local_2c);
            QString::~QString(auStack_64);
            QList<QString>::~QList(auStack_68);
            QString::~QString(&local_34);
            QString::~QString(&local_38);
            QString::~QString(&local_3c);
            QList<QString>::~QList(&local_40);
            QString::~QString(&local_30);
            if (iVar6 == -1) goto LAB_001f8438;
            QString::QString(auStack_54,DAT_001f8268 + 0x1f7e74);
            local_2c[0] = piVar5;
            QString::QString(auStack_60,DAT_001f826c + 0x1f7e94);
            QList<QString>::append(local_2c,auStack_60);
            QString::QString(auStack_5c,DAT_001f8270 + 0x1f7ec0);
            QList<QString>::append(local_2c,auStack_5c);
            QString::QString(auStack_58,DAT_001f8274 + 0x1f7ee8);
            QList<QString>::append(local_2c,auStack_58);
            QList<QString>::append(local_2c,&local_c8);
            QList<QString>::QList(auStack_50,local_2c);
            WiFiAPI::executeCmd
                      (&local_4c,param_1,auStack_54,auStack_50,60000);
            QString::QString(&local_48,DAT_001f8278 + 0x1f7f40);
            iVar6 = QString::indexOf(&local_4c,&local_48,0,1);
            QString::~QString(&local_48);
            QString::~QString(&local_4c);
            QList<QString>::~QList(auStack_50);
            QString::~QString(auStack_58);
            QString::~QString(auStack_5c);
            QString::~QString(auStack_60);
            QList<QString>::~QList(local_2c);
            QString::~QString(auStack_54);
            if (iVar6 == -1) goto LAB_001f8438;
            QString::QString(&local_38,DAT_001f827c + 0x1f7fb4);
            local_48 = piVar5;
            QString::QString(&local_44,DAT_001f8280 + 0x1f7fc8);
            QList<QString>::append(&local_48,&local_44);
            QString::QString(&local_40,DAT_001f8284 + 0x1f7ff0);
            QList<QString>::append(&local_48,&local_40);
            QString::QString(&local_3c,DAT_001f8288 + 0x1f8010);
            QList<QString>::append(&local_48,&local_3c);
            QList<QString>::QList(&local_34,&local_48);
            WiFiAPI::executeCmd
                      (&local_30,param_1,&local_38,&local_34,60000);
            QString::QString(local_2c,DAT_001f828c + 0x1f805c);
            iVar6 = QString::indexOf(&local_30,local_2c,0,1);
            QString::~QString(local_2c);
            QString::~QString(&local_30);
            QList<QString>::~QList(&local_34);
            QString::~QString(&local_3c);
            QString::~QString(&local_40);
            QString::~QString(&local_44);
            QList<QString>::~QList(&local_48);
            QString::~QString(&local_38);
            if (iVar6 == -1) goto LAB_001f8438;
            system((char *)(DAT_001f8290 + 0x1f80cc));
            if (param_6 != '\0') {
              local_2c[0] = (int *)*param_2;
              QtPrivate::RefCount::ref();
              iVar6 = WiFiAPI::syncCheckWifiStatus(param_1,local_2c);
              uVar2 = (uint)(iVar6 == 4);
              QString::~QString(local_2c);
            }
          }
          else {
            QString::QString(auStack_78,DAT_001f8298 + 0x1f82c8);
            local_8c = piVar5;
            QString::QString(auStack_88,DAT_001f829c + 0x1f82e0);
            QList<QString>::append(&local_8c,auStack_88);
            QString::QString(auStack_84,DAT_001f82a0 + 0x1f8310);
            QList<QString>::append(&local_8c,auStack_84);
            QString::QString(auStack_80,DAT_001f82a4 + 0x1f8334);
            QList<QString>::append(&local_8c,auStack_80);
            QList<QString>::append(&local_8c,&local_c8);
            QString::QString(auStack_7c,DAT_001f82a8 + 0x1f8364);
            QList<QString>::append(&local_8c,auStack_7c);
            QList<QString>::append(&local_8c,&local_90);
            QList<QString>::QList(auStack_74,&local_8c);
            WiFiAPI::executeCmd
                      (auStack_70,param_1,auStack_78,auStack_74,60000);
            QString::QString(auStack_6c,DAT_001f82ac + 0x1f83cc);
            iVar6 = QString::indexOf(auStack_70,auStack_6c,0,1);
            QString::~QString(auStack_6c);
            QString::~QString(auStack_70);
            QList<QString>::~QList(auStack_74);
            QString::~QString(auStack_7c);
            QString::~QString(auStack_80);
            QString::~QString(auStack_84);
            QString::~QString(auStack_88);
            QList<QString>::~QList(&local_8c);
            QString::~QString(auStack_78);
            if (iVar6 != -1) goto LAB_001f7d28;
LAB_001f8438:
            uVar2 = 0;
          }
          QString::~QString(&local_90);
        }
        QString::~QString(&local_9c);
        goto LAB_001f80f8;
      }
    }
LAB_001f81a8:
    uVar2 = 0;
  }
LAB_001f80f8:
  if (*local_c8 == 0) {
LAB_001f8134:
    QArrayData::deallocate(local_c8,2,4);
    return uVar2;
  }
  if (*local_c8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_c8;
      bVar1 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar1);
    *local_c8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001f8134;
  }
  return uVar2;
}

// 0x001f8978  WiFiAPI::connectNetwork(QString, WiFiError::Error&, bool)
uint WiFiAPI::connectNetwork
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined1 auStack_34 [4];
  int *local_30;
  int *local_2c [2];

  iVar3 = DAT_001f909c;
  uVar2 = WiFiAPI::checkWlanEnabled();
  if (uVar2 == 0) {
    return 0;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001f90a0 + 0x1f89c0,7);
  uVar4 = *(undefined4 *)(iVar3 + 0x1f899c + DAT_001f90a4);
  local_48 = uVar4;
  local_44 = (int *)QString::fromAscii_helper(DAT_001f90a8 + 0x1f89dc,2);
  QList<QString>::append(&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001f90ac + 0x1f8a10,5);
  QList<QString>::append(&local_48,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_001f90b0 + 0x1f8a34,0xe);
  QList<QString>::append(&local_48,&local_3c);
  QList<QString>::append(&local_48,param_2);
  QList<QString>::QList(auStack_34,&local_48);
  WiFiAPI::executeCmd(&local_30,param_1,&local_38,auStack_34,60000);
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001f90b4 + 0x1f8a9c,2);
  iVar3 = QString::indexOf(&local_30,local_2c,0,1);
  if (*local_2c[0] == 0) {
LAB_001f8f94:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001f8f94;
  }
  if (*local_30 == 0) {
LAB_001f8f74:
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
    if (iVar5 + -1 == 0) goto LAB_001f8f74;
  }
  QList<QString>::~QList(auStack_34);
  if (*local_3c == 0) {
LAB_001f8f2c:
    QArrayData::deallocate(local_3c,2,4);
    iVar5 = *local_40;
    if (iVar5 != 0) goto LAB_001f8b94;
LAB_001f8f48:
    QArrayData::deallocate(local_40,2,4);
    iVar5 = *local_44;
    if (iVar5 == 0) goto LAB_001f8f64;
LAB_001f8bd4:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001f8f64;
    }
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001f8f2c;
    }
    iVar5 = *local_40;
    if (iVar5 == 0) goto LAB_001f8f48;
LAB_001f8b94:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001f8f48;
    }
    iVar5 = *local_44;
    if (iVar5 != 0) goto LAB_001f8bd4;
LAB_001f8f64:
    QArrayData::deallocate(local_44,2,4);
  }
  QList<QString>::~QList(&local_48);
  if (*local_38 == 0) {
LAB_001f8f84:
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
    if (iVar5 + -1 == 0) goto LAB_001f8f84;
  }
  if (iVar3 == -1) {
    return 0;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001f90b8 + 0x1f8c68,7);
  local_48 = uVar4;
  local_44 = (int *)QString::fromAscii_helper(DAT_001f90bc + 0x1f8c80,2);
  QList<QString>::append(&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001f90c0 + 0x1f8ca4,5);
  QList<QString>::append(&local_48,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_001f90c4 + 0x1f8cc4,0xe);
  QList<QString>::append(&local_48,&local_3c);
  QList<QString>::append(&local_48,param_2);
  QList<QString>::QList(auStack_34,&local_48);
  WiFiAPI::executeCmd(&local_30,param_1,&local_38,auStack_34,60000);
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001f90c8 + 0x1f8d18,2);
  iVar3 = QString::indexOf(&local_30,local_2c,0,1);
  if (*local_2c[0] == 0) {
LAB_001f8f1c:
    QArrayData::deallocate(local_2c[0],2,4);
  }
  else if (*local_2c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001f8f1c;
  }
  if (*local_30 == 0) {
LAB_001f8fe4:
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
    if (iVar5 + -1 == 0) goto LAB_001f8fe4;
  }
  QList<QString>::~QList(auStack_34);
  if (*local_3c == 0) {
LAB_001f8fd4:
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
    if (iVar5 + -1 == 0) goto LAB_001f8fd4;
  }
  if (*local_40 == 0) {
LAB_001f8fc4:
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
    if (iVar5 + -1 == 0) goto LAB_001f8fc4;
  }
  if (*local_44 == 0) {
LAB_001f8fb4:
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
    if (iVar5 + -1 == 0) goto LAB_001f8fb4;
  }
  QList<QString>::~QList(&local_48);
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_001f8ec4;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001f8ec4;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001f8ec4:
  if (iVar3 == -1) {
    return 0;
  }
  system((char *)(DAT_001f90cc + 0x1f8ed8));
  if (param_4 == 0) {
    return uVar2;
  }
  local_2c[0] = (int *)QString::fromAscii_helper(DAT_001f90d0 + 0x1f8ef4,0);
  iVar3 = WiFiAPI::syncCheckWifiStatus(param_1,local_2c);
  QString::~QString(local_2c);
  return (uint)(iVar3 == 4);
}

// 0x0029bf58  WiFiAPI::metaObject() const
undefined4 WiFiAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029bf80 + 0x29bf6c + DAT_0029bf84);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029bf88  WiFiAPI::refreshConnectionInfo()
void WiFiAPI::refreshConnectionInfo(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029bfa4 + 0x29bfa0 + DAT_0029bfa8),0,0);
  return;
}

// 0x0029bfac  WiFiAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void WiFiAPI::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      WiFiAPI::refreshConnectionInfo();
      return;
    }
    return;
  }
  if (param_2 != 10) {
    return;
  }
  if (*(int *)param_4[1] != *(int *)(DAT_0029bffc + 0x29bfbc + DAT_0029c000)) {
    return;
  }
  if (((int *)param_4[1])[1] == 0) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

// 0x0029c004  WiFiAPI::qt_metacast(char const*)
undefined4
WiFiAPI::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(WiFiAPI::qt_metacall +
                                 DAT_0029c050 + 4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029c054  WiFiAPI::qt_metacall(QMetaObject::Call, int, void**)
int WiFiAPI::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        WiFiAPI::refreshConnectionInfo(param_1);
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

// 0x0029c0b4  WiFiAPI::~WiFiAPI()
int * WiFiAPI::~WiFiAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_0029c0e0 + 0x29c0c4 + DAT_0029c0e4) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0029c0e8  WiFiAPI::~WiFiAPI()
int * WiFiAPI::~WiFiAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_0029c11c + 0x29c0f8 + DAT_0029c120) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
