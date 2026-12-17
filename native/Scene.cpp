// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0025d4e4  Scene::currentTimeInRange()
undefined4 Scene::currentTimeInRange(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x10) == 0)) {
    return 1;
  }
  iVar1 = QTime::currentTime();
  uVar5 = *(uint *)(param_1 + 0xc);
  if (iVar1 == -1) {
    if (*(uint *)(param_1 + 0x10) < uVar5) {
      return 1;
    }
    bVar2 = true;
    uVar4 = 0;
LAB_0025d544:
    if (uVar4 < uVar5) {
      bVar2 = false;
    }
    if (bVar2) {
      return 1;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar4 = iVar1 / 1000;
    if (uVar5 <= uVar3) {
      if (uVar3 < uVar4) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      goto LAB_0025d544;
    }
    if (uVar3 <= uVar4 || uVar4 <= uVar5) {
      return 1;
    }
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0025d8bc + 0x25d570,0x30);
  QString::arg(&local_34,&local_38,uVar4,0,0,10,0x20);
  QString::arg(&local_30,&local_34,*(undefined4 *)(param_1 + 0xc),0,0,10,0x20);
  QString::arg(&local_2c,&local_30,*(undefined4 *)(param_1 + 0x10),0,0,10,0x20);
  QString::arg(&local_3c,&local_2c,0,0,0,10,0x20);
  if (*local_2c == 0) {
LAB_0025d814:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_2c;
      bVar2 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar2);
    *local_2c = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_0025d814;
  }
  if (*local_30 == 0) {
LAB_0025d824:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_30;
      bVar2 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar2);
    *local_30 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_0025d824;
  }
  if (*local_34 == 0) {
LAB_0025d854:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_34;
      bVar2 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar2);
    *local_34 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_0025d854;
  }
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_0025d720;
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 != 0) goto LAB_0025d720;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_0025d720:
  local_1c = DAT_0025d8c0 + 0x25d734;
  local_2c = (int *)0x2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  QMessageLogger::debug(&local_30,&local_2c);
  QDebug::putString(&local_30,(int)local_3c + local_3c[3],local_3c[1]);
  if ((char)local_30[5] != '\0') {
    QTextStream::operator<<(local_30,0x20);
  }
  endl(local_30);
  QDebug::~QDebug(&local_30);
  if (*local_3c != 0) {
    if (*local_3c == -1) {
      return 0;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_3c;
      bVar2 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar2);
    *local_3c = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 != 0) {
      return 0;
    }
  }
  QArrayData::deallocate(local_3c,2,4);
  return 0;
}

// 0x0025db7c  Scene::setRules(QJsonArray)
void Scene::setRules(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  int *local_40;
  int local_3c;
  char local_2c;

  iVar2 = QJsonArray::size(param_2);
  if (0 < iVar2) {
    QJsonArray::detach2(param_2,0);
    QJsonArray::detach2(param_2,0);
    iVar2 = QJsonArray::size(param_2);
    if (iVar2 != 0) {
      iVar4 = 0;
      do {
        local_3c = iVar4 << 1;
        local_40 = param_2;
        QJsonValueRef::toValue(auStack_50,&local_40);
        QJsonValue::toObject(auStack_58,auStack_50);
        Rule::Rule(&local_40,auStack_58);
        QJsonObject::~QJsonObject(auStack_58);
        if (local_2c == '\0') {
          *(undefined1 *)(param_1 + 0x20) = 0;
          if (*local_40 == 0) goto LAB_0025dd28;
          if (*local_40 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) {
LAB_0025dd28:
              QArrayData::deallocate(local_40,2,4);
            }
          }
          QJsonValue::~QJsonValue(auStack_50);
          return;
        }
        QList<Rule>::append(param_1 + 8,&local_40);
        if (*local_40 == 0) {
LAB_0025dc90:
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
          if (iVar3 + -1 == 0) goto LAB_0025dc90;
        }
        iVar4 = iVar4 + 1;
        QJsonValue::~QJsonValue(auStack_50);
      } while (iVar2 != iVar4);
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8) < 2) {
      return;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}

// 0x0025dd5c  Scene::Scene(QJsonObject)
int Scene::Scene(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_9c;
  int local_98;
  int *local_94;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  int *local_68 [4];
  undefined1 auStack_58 [16];
  int *local_48 [4];
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;

  iVar4 = DAT_0025e8ac;
  uVar5 = *(undefined4 *)(DAT_0025e8a4 + 0x25dd70 + DAT_0025e8a8);
  *(undefined4 *)(param_1 + 0x14) = 10;
  *(undefined4 *)(param_1 + 8) = uVar5;
  *(undefined4 *)(param_1 + 0x18) = 300;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  local_9c = (int *)QString::fromAscii_helper(iVar4 + 0x25dd94,2);
  iVar3 = QJsonObject::contains(param_2,&local_9c);
  iVar4 = 0;
  if (iVar3 != 0) {
    local_38 = (int *)QString::fromAscii_helper(DAT_0025e8f0 + 0x25e628,0xc);
    iVar4 = QJsonObject::contains(param_2,&local_38);
    if (*local_38 == 0) {
LAB_0025e680:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0025e680;
    }
  }
  if (*local_9c == 0) {
LAB_0025e608:
    QArrayData::deallocate(local_9c,2,4);
  }
  else if (*local_9c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_9c;
      bVar2 = (bool)hasExclusiveAccess(local_9c);
    } while (!bVar2);
    *local_9c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0025e608;
  }
  if (iVar4 == 0) {
    local_28 = DAT_0025e8e8 + 0x25e534;
    local_38 = (int *)0x2;
    local_34 = iVar4;
    local_30 = iVar4;
    local_2c = iVar4;
    QMessageLogger::debug(&local_98,&local_38);
    iVar4 = local_98;
    QString::fromUtf8_helper(&local_94,DAT_0025e8ec + 0x25e564,0xd);
    QTextStream::operator<<(iVar4,&local_94);
    if (*local_94 == 0) {
LAB_0025e6a0:
      QArrayData::deallocate(local_94,2,4);
      cVar1 = *(char *)(local_98 + 0x14);
    }
    else {
      if (*local_94 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_94;
          bVar2 = (bool)hasExclusiveAccess(local_94);
        } while (!bVar2);
        *local_94 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0025e6a0;
      }
      cVar1 = *(char *)(local_98 + 0x14);
    }
    if (cVar1 != '\0') {
      QTextStream::operator<<(local_98,0x20);
    }
    uVar5 = QJsonObject::size(param_2);
    QTextStream::operator<<(local_98,uVar5);
    if (*(char *)(local_98 + 0x14) != '\0') {
      QTextStream::operator<<(local_98,0x20);
    }
    endl(local_98);
    QDebug::~QDebug(&local_98);
    *(undefined1 *)(param_1 + 0x20) = 0;
    return param_1;
  }
  local_48[0] = (int *)QString::fromAscii_helper(DAT_0025e8b0 + 0x25de2c,2);
  QJsonObject::operator[](&local_38,param_2,local_48);
  QJsonValueRef::toValue(auStack_88,&local_38);
  uVar5 = QJsonValue::toInt(auStack_88,0);
  QJsonValue::~QJsonValue(auStack_88);
  *(undefined4 *)(param_1 + 4) = uVar5;
  if (*local_48[0] == 0) {
LAB_0025e690:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48[0];
      bVar2 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar2);
    *local_48[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025e690;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0025e8b4 + 0x25dec4,10);
  iVar4 = QJsonObject::contains(param_2,&local_38);
  if (*local_38 == 0) {
LAB_0025e780:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0025e780;
  }
  if (iVar4 != 0) {
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0025e8b8 + 0x25df30,10);
    QJsonObject::operator[](&local_38,param_2,local_48);
    QJsonValueRef::toValue(auStack_78,&local_38);
    uVar5 = QJsonValue::toInt(auStack_78,0);
    QJsonValue::~QJsonValue(auStack_78);
    *(undefined4 *)(param_1 + 0xc) = uVar5;
    if (*local_48[0] == 0) {
LAB_0025e710:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48[0];
        bVar2 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar2);
      *local_48[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025e710;
    }
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0025e8bc + 0x25dfc0,8);
  iVar4 = QJsonObject::contains(param_2,&local_38);
  if (*local_38 == 0) {
LAB_0025e740:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0025e740;
  }
  if (iVar4 != 0) {
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0025e8c0 + 0x25e02c,8);
    QJsonObject::operator[](&local_38,param_2,local_48);
    QJsonValueRef::toValue(local_68,&local_38);
    uVar5 = QJsonValue::toInt(local_68,0);
    QJsonValue::~QJsonValue(local_68);
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    if (*local_48[0] == 0) {
LAB_0025e720:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48[0];
        bVar2 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar2);
      *local_48[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025e720;
    }
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0025e8c4 + 0x25e0bc,9);
  iVar4 = QJsonObject::contains(param_2,&local_38);
  if (*local_38 == 0) {
LAB_0025e730:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0025e730;
  }
  if (iVar4 != 0) {
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0025e8c8 + 0x25e128,9);
    QJsonObject::operator[](&local_38,param_2,local_48);
    QJsonValueRef::toValue(auStack_58,&local_38);
    uVar5 = QJsonValue::toInt(auStack_58,0);
    QJsonValue::~QJsonValue(auStack_58);
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    if (*local_48[0] == 0) {
LAB_0025e6f0:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48[0];
        bVar2 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar2);
      *local_48[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025e6f0;
    }
  }
  local_48[0] = (int *)QString::fromAscii_helper(DAT_0025e8cc + 0x25e1b8,0xc);
  QJsonObject::operator[](&local_38,param_2,local_48);
  QJsonValueRef::toObject(auStack_58,&local_38);
  if (*local_48[0] == 0) {
LAB_0025e750:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48[0];
      bVar2 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar2);
    *local_48[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025e750;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0025e8d0 + 0x25e22c,9);
  iVar4 = QJsonObject::contains(auStack_58,&local_38);
  if (*local_38 == 0) {
LAB_0025e760:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0025e760;
  }
  if (iVar4 != 0) {
    local_68[0] = (int *)QString::fromAscii_helper(DAT_0025e8d4 + 0x25e298,9);
    QJsonObject::operator[](&local_38,auStack_58,local_68);
    QJsonValueRef::toValue(local_48,&local_38);
    uVar5 = QJsonValue::toInt(local_48,0);
    QJsonValue::~QJsonValue(local_48);
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    if (*local_68[0] == 0) {
LAB_0025e6e0:
      QArrayData::deallocate(local_68[0],2,4);
    }
    else if (*local_68[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_68[0];
        bVar2 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar2);
      *local_68[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025e6e0;
    }
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0025e8d8 + 0x25e328,5);
  iVar4 = QJsonObject::contains(auStack_58,&local_38);
  if (*local_38 == 0) {
LAB_0025e770:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0025e770;
  }
  if (iVar4 != 0) {
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0025e8dc + 0x25e394,5);
    QJsonObject::operator[](&local_38,auStack_58,local_48);
    QJsonValueRef::toArray(auStack_90,&local_38);
    Scene::setRules(param_1,auStack_90);
    QJsonArray::~QJsonArray(auStack_90);
    if (*local_48[0] == 0) {
LAB_0025e700:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48[0];
        bVar2 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar2);
      *local_48[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025e700;
    }
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0025e8e0 + 0x25e41c,8);
  iVar4 = QJsonObject::contains(auStack_58,&local_38);
  if (*local_38 == 0) {
LAB_0025e790:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0025e790;
  }
  if (iVar4 != 0) {
    local_68[0] = (int *)QString::fromAscii_helper(DAT_0025e8e4 + 0x25e488,8);
    QJsonObject::operator[](local_48,auStack_58,local_68);
    QJsonValueRef::toValue(&local_38,local_48);
    uVar5 = QJsonValue::toInt(&local_38,0);
    QJsonValue::~QJsonValue(&local_38);
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    if (*local_68[0] == 0) {
LAB_0025e6c8:
      QArrayData::deallocate(local_68[0],2,4);
      QJsonObject::~QJsonObject(auStack_58);
      return param_1;
    }
    if (*local_68[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_68[0];
        bVar2 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar2);
      *local_68[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025e6c8;
    }
  }
  QJsonObject::~QJsonObject(auStack_58);
  return param_1;
}

// 0x0025f64c  Scene::trigger(QJsonObject&)
undefined4 Scene::trigger(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;

  iVar2 = Scene::currentTimeInRange();
  if (iVar2 == 0) {
    return 0;
  }
  puVar5 = *(uint **)(param_1 + 8);
  uVar6 = (uint)(*(int *)(param_1 + 0x1c) == 2);
  if (0 < (int)(puVar5[3] - puVar5[2])) {
    iVar2 = 0;
    do {
      if (1 < *puVar5) {
        QList<Rule>::detach_helper(param_1 + 8,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
        puVar5 = *(uint **)(param_1 + 8);
      }
      iVar4 = iVar2 + puVar5[2];
      iVar2 = iVar2 + 1;
      uVar3 = Rule::isTrigger(puVar5[iVar4 + 4],param_2);
      bVar7 = *(int *)(param_1 + 0x1c) == 2;
      puVar5 = *(uint **)(param_1 + 8);
      if (bVar7) {
        uVar6 = uVar6 & uVar3;
      }
      else {
        uVar6 = uVar3 | uVar6;
      }
      if (!bVar7) {
        uVar6 = uVar6 & 0xff;
      }
    } while (iVar2 < (int)(puVar5[3] - puVar5[2]));
  }
  QDateTime::currentDateTime(&local_34);
  iVar2 = QDateTime::toTime_t(&local_34);
  QDateTime::~QDateTime(&local_34);
  if (*(byte *)(param_1 + 0x21) != uVar6) {
    if (uVar6 != 0) {
      local_30 = *(int *)(param_1 + 0x24);
      if (local_30 == 0) {
        local_24 = DAT_00260014 + 0x25fad0;
        local_34 = 2;
        local_2c = local_30;
        local_28 = local_30;
        QMessageLogger::debug(&local_40,&local_34);
        piVar1 = local_40;
        QString::fromUtf8_helper(&local_3c,DAT_00260018 + 0x25fb04,0x12);
        QTextStream::operator<<(piVar1,&local_3c);
        if (*local_3c == 0) {
LAB_0025fb50:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_3c;
            bVar7 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar7);
          *local_3c = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0025fb50;
        }
        if ((char)local_40[5] != '\0') {
          QTextStream::operator<<(local_40,0x20);
        }
        QTextStream::operator<<(local_40,iVar2);
        if ((char)local_40[5] != '\0') {
          QTextStream::operator<<(local_40,0x20);
        }
        piVar1 = local_40;
        QString::fromUtf8_helper(&local_38,DAT_0026001c + 0x25fb9c,4);
        QTextStream::operator<<(piVar1,&local_38);
        if (*local_38 != 0) {
          if (*local_38 == -1) goto LAB_0025fbf4;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_38;
            bVar7 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar7);
          *local_38 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto LAB_0025fbf4;
        }
        QArrayData::deallocate(local_38,2,4);
LAB_0025fbf4:
        if ((char)local_40[5] != '\0') {
          QTextStream::operator<<(local_40,0x20);
        }
        endl(local_40);
        QDebug::~QDebug(&local_40);
        *(int *)(param_1 + 0x24) = iVar2;
        return 0;
      }
      if (iVar2 - local_30 < *(uint *)(param_1 + 0x14)) {
        return 0;
      }
      local_24 = DAT_00260020 + 0x25fc84;
      local_34 = 2;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      QMessageLogger::debug(&local_44,&local_34);
      iVar4 = local_44;
      QString::fromUtf8_helper(&local_40,DAT_00260024 + 0x25fcbc,0x13);
      QTextStream::operator<<(iVar4,&local_40);
      if (*local_40 == 0) {
LAB_0025fee4:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_40;
          bVar7 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar7);
        *local_40 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0025fee4;
      }
      if (*(char *)(local_44 + 0x14) != '\0') {
        QTextStream::operator<<(local_44,0x20);
      }
      QTextStream::operator<<(local_44,iVar2);
      if (*(char *)(local_44 + 0x14) != '\0') {
        QTextStream::operator<<(local_44,0x20);
      }
      iVar2 = local_44;
      QString::fromUtf8_helper(&local_3c,DAT_00260028 + 0x25fd48,0xb);
      QTextStream::operator<<(iVar2,&local_3c);
      if (*local_3c == 0) {
LAB_0025feb0:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_3c;
          bVar7 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar7);
        *local_3c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0025feb0;
      }
      if (*(char *)(local_44 + 0x14) != '\0') {
        QTextStream::operator<<(local_44,0x20);
      }
      QTextStream::operator<<(local_44,*(undefined4 *)(param_1 + 0x24));
      if (*(char *)(local_44 + 0x14) != '\0') {
        QTextStream::operator<<(local_44,0x20);
      }
      iVar2 = local_44;
      QString::fromUtf8_helper(&local_38,DAT_0026002c + 0x25fdd4,4);
      QTextStream::operator<<(iVar2,&local_38);
      if (*local_38 != 0) {
        if (*local_38 == -1) goto LAB_0025fe20;
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar7 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar7);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 != 0) goto LAB_0025fe20;
      }
      QArrayData::deallocate(local_38,2,4);
LAB_0025fe20:
      if (*(char *)(local_44 + 0x14) != '\0') {
        QTextStream::operator<<(local_44,0x20);
      }
      endl(local_44);
      QDebug::~QDebug(&local_44);
      *(undefined1 *)(param_1 + 0x21) = 1;
      return 1;
    }
    local_24 = DAT_00260008 + 0x25f978;
    local_34 = 2;
    local_30 = uVar6;
    local_2c = uVar6;
    local_28 = uVar6;
    QMessageLogger::debug(&local_40,&local_34);
    piVar1 = local_40;
    QString::fromUtf8_helper(&local_3c,DAT_0026000c + 0x25f9ac,0x14);
    QTextStream::operator<<(piVar1,&local_3c);
    if (*local_3c == 0) {
LAB_0025fc4c:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar7 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar7);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025fc4c;
    }
    if ((char)local_40[5] != '\0') {
      QTextStream::operator<<(local_40,0x20);
    }
    QTextStream::operator<<(local_40,iVar2);
    if ((char)local_40[5] != '\0') {
      QTextStream::operator<<(local_40,0x20);
    }
    piVar1 = local_40;
    QString::fromUtf8_helper(&local_38,DAT_00260010 + 0x25fa38,4);
    QTextStream::operator<<(piVar1,&local_38);
    if (*local_38 != 0) {
      if (*local_38 == -1) goto LAB_0025fa84;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar7 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar7);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_0025fa84;
    }
    QArrayData::deallocate(local_38,2,4);
LAB_0025fa84:
    if ((char)local_40[5] != '\0') {
      QTextStream::operator<<(local_40,0x20);
    }
    endl(local_40);
    QDebug::~QDebug(&local_40);
    *(undefined1 *)(param_1 + 0x21) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    return 2;
  }
  if (uVar6 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    return 0;
  }
  if ((uint)(iVar2 - *(int *)(param_1 + 0x24)) < *(uint *)(param_1 + 0x18)) {
    return 0;
  }
  local_24 = DAT_0025fff8 + 0x25f798;
  local_34 = 2;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  QMessageLogger::debug(&local_44,&local_34);
  iVar4 = local_44;
  QString::fromUtf8_helper(&local_40,DAT_0025fffc + 0x25f7d0,0x15);
  QTextStream::operator<<(iVar4,&local_40);
  if (*local_40 == 0) {
LAB_0025ff7c:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_40;
      bVar7 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar7);
    *local_40 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025ff7c;
  }
  if (*(char *)(local_44 + 0x14) != '\0') {
    QTextStream::operator<<(local_44,0x20);
  }
  QTextStream::operator<<(local_44,iVar2);
  if (*(char *)(local_44 + 0x14) != '\0') {
    QTextStream::operator<<(local_44,0x20);
  }
  iVar4 = local_44;
  QString::fromUtf8_helper(&local_3c,DAT_00260000 + 0x25f85c,0xb);
  QTextStream::operator<<(iVar4,&local_3c);
  if (*local_3c == 0) {
LAB_0025ff48:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c;
      bVar7 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar7);
    *local_3c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025ff48;
  }
  if (*(char *)(local_44 + 0x14) != '\0') {
    QTextStream::operator<<(local_44,0x20);
  }
  QTextStream::operator<<(local_44,*(undefined4 *)(param_1 + 0x24));
  if (*(char *)(local_44 + 0x14) != '\0') {
    QTextStream::operator<<(local_44,0x20);
  }
  iVar4 = local_44;
  QString::fromUtf8_helper(&local_38,DAT_00260004 + 0x25f8e8,4);
  QTextStream::operator<<(iVar4,&local_38);
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_0025f934;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar7 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar7);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0025f934;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_0025f934:
  if (*(char *)(local_44 + 0x14) != '\0') {
    QTextStream::operator<<(local_44,0x20);
  }
  endl(local_44);
  QDebug::~QDebug(&local_44);
  *(int *)(param_1 + 0x24) = iVar2;
  *(undefined1 *)(param_1 + 0x21) = 1;
  return 1;
}
