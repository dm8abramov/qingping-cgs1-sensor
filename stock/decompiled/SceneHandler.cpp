// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002541dc  SceneHandler::~SceneHandler()
int * SceneHandler::~SceneHandler(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;

  *param_1 = *(int *)(DAT_0025433c + 0x2541ec + DAT_00254340) + 8;
  QString::~QString(param_1 + 3);
  piVar9 = (int *)param_1[2];
  if (*piVar9 != 0) {
    if (*piVar9 == -1) goto LAB_00254244;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00254244;
    piVar9 = (int *)param_1[2];
  }
  iVar2 = piVar9[2];
  piVar5 = piVar9 + piVar9[3] + 4;
  while (piVar9 + iVar2 + 4 != piVar5) {
    piVar5 = piVar5 + -1;
    iVar7 = *piVar5;
    if (iVar7 != 0) {
      piVar6 = *(int **)(iVar7 + 8);
      if (*piVar6 == 0) {
LAB_002542e0:
        iVar4 = piVar6[2];
        piVar3 = piVar6 + piVar6[3] + 4;
        while (piVar6 + iVar4 + 4 != piVar3) {
          piVar3 = piVar3 + -1;
          iVar8 = *piVar3;
          if (iVar8 != 0) {
            QString::~QString(iVar8);
            operator delete(iVar8);
          }
        }
        QListData::dispose(piVar6);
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
          piVar6 = *(int **)(iVar7 + 8);
          goto LAB_002542e0;
        }
      }
      operator delete(iVar7);
    }
  }
  QListData::dispose(piVar9);
LAB_00254244:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00254344  SceneHandler::~SceneHandler()
int * SceneHandler::~SceneHandler(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;

  *param_1 = *(int *)(DAT_002544ac + 0x254354 + DAT_002544b0) + 8;
  QString::~QString(param_1 + 3);
  piVar9 = (int *)param_1[2];
  if (*piVar9 != 0) {
    if (*piVar9 == -1) goto LAB_002543ac;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_002543ac;
    piVar9 = (int *)param_1[2];
  }
  iVar2 = piVar9[2];
  piVar5 = piVar9 + piVar9[3] + 4;
  while (piVar9 + iVar2 + 4 != piVar5) {
    piVar5 = piVar5 + -1;
    iVar7 = *piVar5;
    if (iVar7 != 0) {
      piVar6 = *(int **)(iVar7 + 8);
      if (*piVar6 == 0) {
LAB_00254450:
        iVar4 = piVar6[2];
        piVar3 = piVar6 + piVar6[3] + 4;
        while (piVar6 + iVar4 + 4 != piVar3) {
          piVar3 = piVar3 + -1;
          iVar8 = *piVar3;
          if (iVar8 != 0) {
            QString::~QString(iVar8);
            operator delete(iVar8);
          }
        }
        QListData::dispose(piVar6);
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
          piVar6 = *(int **)(iVar7 + 8);
          goto LAB_00254450;
        }
      }
      operator delete(iVar7);
    }
  }
  QListData::dispose(piVar9);
LAB_002543ac:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0025d8c4  SceneHandler::SceneHandler(QObject*)
int * SceneHandler::SceneHandler(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c [2];

  iVar6 = DAT_0025db64;
  QObject::QObject();
  iVar3 = DAT_0025db70;
  iVar2 = DAT_0025db6c;
  iVar6 = iVar6 + 0x25d8e0;
  *param_1 = *(int *)(iVar6 + DAT_0025db68) + 8;
  param_1[2] = *(int *)(iVar6 + iVar2);
  param_1[3] = *(int *)(iVar6 + iVar3);
  piVar4 = (int *)GlobalController::getInstance();
  local_24 = *(int **)(*piVar4 + 0x14);
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  local_20 = (int *)QString::fromAscii_helper(DAT_0025db74 + 0x25d954,1);
  local_1c[0] = (int *)QString::fromAscii_helper(DAT_0025db78 + 0x25d968,0);
  uVar5 = QString::replace(&local_24,&local_20,local_1c,1);
  QString::toUpper_helper(&local_28,uVar5);
  piVar4 = (int *)param_1[3];
  param_1[3] = (int)local_28;
  local_28 = piVar4;
  if (*piVar4 == 0) {
LAB_0025daf8:
    QArrayData::deallocate(piVar4,2,4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0025daf8;
  }
  if (*local_1c[0] == 0) {
LAB_0025dae8:
    QArrayData::deallocate(local_1c[0],2,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0025dae8;
  }
  if (*local_20 == 0) {
LAB_0025dad8:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0025dad8;
  }
  if (*local_24 != 0) {
    if (*local_24 == -1) goto LAB_0025daa0;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0025daa0;
  }
  QArrayData::deallocate(local_24,2,4);
LAB_0025daa0:
  QDateTime::currentDateTime(local_1c);
  iVar6 = QDateTime::toTime_t(local_1c);
  param_1[4] = iVar6;
  QDateTime::~QDateTime(local_1c);
  return param_1;
}

// 0x0025e8f4  SceneHandler::updateScenes(QString)
undefined4 SceneHandler::updateScenes(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 auStack_14c [4];
  int *local_148;
  int *local_144;
  int local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  int aiStack_f8 [2];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50;
  int local_4c;
  int *local_48;
  undefined4 local_44;
  int local_40;
  char local_30;

  iVar8 = DAT_0025f604 + 0x25e910;
  QJsonObject::QJsonObject();
  iVar7 = *param_3;
  if (iVar7 == *(int *)(iVar8 + DAT_0025f608)) {
    iVar6 = 0;
  }
  else {
    iVar6 = iVar7 + *(int *)(iVar7 + 0xc);
  }
  QString::toLocal8Bit_helper(&local_148,iVar6,*(undefined4 *)(iVar7 + 4));
  QJsonDocument::fromJson(auStack_14c,&local_148,0);
  if (*local_148 == 0) {
LAB_0025ed70:
    QArrayData::deallocate(local_148,1,4);
  }
  else if (*local_148 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_148;
      bVar1 = (bool)hasExclusiveAccess(local_148);
    } while (!bVar1);
    *local_148 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0025ed70;
  }
  QJsonObject::QJsonObject(auStack_130);
  uVar3 = QJsonDocument::isObject(auStack_14c);
  if (uVar3 == 0) {
    local_50 = (int *)QString::fromAscii_helper(DAT_0025f61c + 0x25ebf8,4);
    local_c8 = 0;
    local_c4 = 3;
    QString::fromUtf8_helper(&local_13c,DAT_0025f620 + 0x25ec18,0x12);
    QJsonValue::stringDataFromQStringHelper(auStack_d0,&local_13c);
    if (*local_13c == 0) {
LAB_0025ec74:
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
      if (iVar7 + -1 == 0) goto LAB_0025ec74;
    }
    QJsonObject::insert(auStack_120,param_1,&local_50,auStack_d0);
    QJsonValue::~QJsonValue(auStack_d0);
    if (*local_50 == 0) {
LAB_0025f10c:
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
      if (iVar7 + -1 == 0) goto LAB_0025f10c;
    }
    local_50 = (int *)QString::fromAscii_helper(DAT_0025f624 + 0x25ecf0,4);
    QJsonValue::QJsonValue(auStack_c0,0xffffffff);
    QJsonObject::insert(auStack_118,param_1,&local_50,auStack_c0);
    QJsonValue::~QJsonValue(auStack_c0);
    if (*local_50 != 0) {
      if (*local_50 == -1) goto LAB_0025ebcc;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar7;
      DataMemoryBarrier(0xf);
      goto joined_r0x0025ed58;
    }
  }
  else {
    QJsonDocument::object(auStack_128,auStack_14c);
    QJsonObject::operator=(auStack_130,auStack_128);
    QJsonObject::~QJsonObject(auStack_128);
    local_144 = (int *)QString::fromAscii_helper(DAT_0025f60c + 0x25e9f0,6);
    iVar7 = QJsonObject::contains(auStack_130,&local_144);
    if (iVar7 != 0) {
      local_50 = (int *)QString::fromAscii_helper(DAT_0025f638 + 0x25f12c,2);
      uVar3 = QJsonObject::contains(auStack_130,&local_50);
      uVar3 = (uVar3 ^ 1) & 0xff;
      if (*local_50 == 0) {
LAB_0025f188:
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
        if (iVar7 + -1 == 0) goto LAB_0025f188;
      }
    }
    if (*local_144 == 0) {
LAB_0025ea4c:
      QArrayData::deallocate(local_144,2,4);
    }
    else if (*local_144 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_144;
        bVar1 = (bool)hasExclusiveAccess(local_144);
      } while (!bVar1);
      *local_144 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0025ea4c;
    }
    if (uVar3 == 0) {
      local_70[0] = (int *)QString::fromAscii_helper(DAT_0025f628 + 0x25ed90,2);
      QJsonObject::operator[](local_60,auStack_130,local_70);
      QJsonValueRef::toValue(&local_50,local_60);
      uVar4 = QJsonValue::toInt(&local_50,0);
      QJsonValue::~QJsonValue(&local_50);
      if (*local_70[0] == 0) {
LAB_0025f19c:
        QArrayData::deallocate(local_70[0],2,4);
      }
      else if (*local_70[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_70[0];
          bVar1 = (bool)hasExclusiveAccess(local_70[0]);
        } while (!bVar1);
        *local_70[0] = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0025f19c;
      }
      local_60[0] = (int *)QString::fromAscii_helper(DAT_0025f62c + 0x25ee28,6);
      QJsonObject::operator[](&local_50,auStack_130,local_60);
      QJsonValueRef::toObject(auStack_100,&local_50);
      if (*local_60[0] == 0) {
LAB_0025f420:
        QArrayData::deallocate(local_60[0],2,4);
      }
      else if (*local_60[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_60[0];
          bVar1 = (bool)hasExclusiveAccess(local_60[0]);
        } while (!bVar1);
        *local_60[0] = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0025f420;
      }
      local_50 = (int *)QString::fromAscii_helper(DAT_0025f630 + 0x25eea0,6);
      QJsonObject::value(auStack_90,auStack_100,&local_50);
      QJsonValue::toArray(aiStack_f8,auStack_90);
      QJsonValue::~QJsonValue(auStack_90);
      if (*local_50 == 0) {
LAB_0025f410:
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
        if (iVar7 + -1 == 0) goto LAB_0025f410;
      }
      QJsonArray::QJsonArray(auStack_f0);
      local_50 = *(int **)(iVar8 + DAT_0025f634);
      local_60[0] = *(int **)(param_2 + 8);
      *(int **)(param_2 + 8) = local_50;
      QList<Scene>::~QList(local_60);
      QList<Scene>::~QList(&local_50);
      QJsonArray::detach2(aiStack_f8,0);
      QJsonArray::detach2(aiStack_f8,0);
      iVar7 = QJsonArray::size(aiStack_f8);
      if (iVar7 != 0) {
        iVar8 = 0;
        do {
          local_4c = iVar8 << 1;
          local_50 = aiStack_f8;
          QJsonValueRef::toValue(local_60,&local_50);
          QJsonValue::toObject(auStack_e8,local_60);
          Scene::Scene(&local_50,auStack_e8);
          QJsonObject::~QJsonObject(auStack_e8);
          if (local_30 != '\0') {
            QJsonValue::QJsonValue(auStack_80,local_4c);
            QJsonArray::append(auStack_f0,auStack_80);
            QJsonValue::~QJsonValue(auStack_80);
            QList<Scene>::append(param_2 + 8,&local_50);
          }
          piVar2 = local_48;
          if (*local_48 == 0) {
LAB_0025f07c:
            piVar9 = local_48 + local_48[2] + 4;
            piVar11 = local_48 + local_48[3] + 4;
            while (piVar9 != piVar11) {
              piVar11 = piVar11 + -1;
              puVar10 = (undefined4 *)*piVar11;
              if (puVar10 != (undefined4 *)0x0) {
                piVar5 = (int *)*puVar10;
                if (*piVar5 == 0) {
LAB_0025f0fc:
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
                  if (iVar6 + -1 == 0) {
                    piVar5 = (int *)*puVar10;
                    goto LAB_0025f0fc;
                  }
                }
                operator delete(puVar10);
              }
            }
            QListData::dispose(piVar2);
          }
          else if (*local_48 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_48;
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_0025f07c;
          }
          iVar8 = iVar8 + 1;
          QJsonValue::~QJsonValue(local_60);
        } while (iVar7 != iVar8);
      }
      local_40 = DAT_0025f63c + 0x25f1e0;
      local_50 = (int *)0x2;
      local_4c = 0;
      local_48 = (int *)0x0;
      local_44 = 0;
      QMessageLogger::debug(&local_140,&local_50);
      iVar7 = local_140;
      QString::fromUtf8_helper(&local_134,DAT_0025f640 + 0x25f214,0xb);
      QTextStream::operator<<(iVar7,&local_134);
      if (*local_134 == 0) {
LAB_0025f400:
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
        if (iVar7 + -1 == 0) goto LAB_0025f400;
      }
      if (*(char *)(local_140 + 0x14) != '\0') {
        QTextStream::operator<<(local_140,0x20);
      }
      QTextStream::operator<<
                (local_140,
                 *(int *)(*(int *)(param_2 + 8) + 0xc) - *(int *)(*(int *)(param_2 + 8) + 8));
      if (*(char *)(local_140 + 0x14) != '\0') {
        QTextStream::operator<<(local_140,0x20);
      }
      endl(local_140);
      QDebug::~QDebug(&local_140);
      local_50 = (int *)QString::fromAscii_helper(DAT_0025f644 + 0x25f2b8,0xd);
      QJsonValue::QJsonValue(local_70,auStack_f0);
      QJsonObject::insert(auStack_e0,param_1,&local_50,local_70);
      QJsonValue::~QJsonValue(local_70);
      if (*local_50 == 0) {
LAB_0025f3d0:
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
        if (iVar7 + -1 == 0) goto LAB_0025f3d0;
      }
      local_50 = (int *)QString::fromAscii_helper(DAT_0025f648 + 0x25f338,6);
      QJsonValue::QJsonValue(local_60,uVar4);
      QJsonObject::insert(auStack_d8,param_1,&local_50,local_60);
      QJsonValue::~QJsonValue(local_60);
      if (*local_50 == 0) {
LAB_0025f3c0:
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
        if (iVar7 + -1 == 0) goto LAB_0025f3c0;
      }
      QJsonArray::~QJsonArray(auStack_f0);
      QJsonArray::~QJsonArray(aiStack_f8);
      QJsonObject::~QJsonObject(auStack_100);
      goto LAB_0025ebcc;
    }
    local_50 = (int *)QString::fromAscii_helper(DAT_0025f610 + 0x25ea70,4);
    local_a8 = 0;
    local_a4 = 3;
    QString::fromUtf8_helper(&local_138,DAT_0025f614 + 0x25ea90,0xd);
    QJsonValue::stringDataFromQStringHelper(auStack_b0,&local_138);
    if (*local_138 == 0) {
LAB_0025f1ac:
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
      if (iVar7 + -1 == 0) goto LAB_0025f1ac;
    }
    QJsonObject::insert(auStack_110,param_1,&local_50,auStack_b0);
    QJsonValue::~QJsonValue(auStack_b0);
    if (*local_50 == 0) {
LAB_0025f430:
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
      if (iVar7 + -1 == 0) goto LAB_0025f430;
    }
    local_50 = (int *)QString::fromAscii_helper(DAT_0025f618 + 0x25eb5c,4);
    QJsonValue::QJsonValue(auStack_a0,0xfffffffe);
    QJsonObject::insert(auStack_108,param_1,&local_50,auStack_a0);
    QJsonValue::~QJsonValue(auStack_a0);
    if (*local_50 != 0) {
      if (*local_50 == -1) goto LAB_0025ebcc;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar7;
      DataMemoryBarrier(0xf);
joined_r0x0025ed58:
      if (iVar7 != 0) goto LAB_0025ebcc;
    }
  }
  QArrayData::deallocate(local_50,2,4);
LAB_0025ebcc:
  QJsonObject::~QJsonObject(auStack_130);
  QJsonDocument::~QJsonDocument(auStack_14c);
  return param_1;
}

// 0x00260030  SceneHandler::trigger(QJsonObject)
undefined4
SceneHandler::trigger(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined4 *puVar25;
  int iVar26;
  undefined4 *puVar27;
  int *piVar28;
  int iVar29;
  uint uVar30;
  undefined8 uVar31;
  int local_184;
  int local_13c;
  int local_138;
  undefined1 auStack_134 [4];
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int *local_70 [2];
  undefined4 local_68;
  undefined4 local_64;
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  QJsonObject::QJsonObject();
  QJsonArray::QJsonArray(auStack_118);
  QJsonArray::QJsonArray(auStack_110);
  puVar18 = *(uint **)(param_2 + 8);
  if (0 < (int)(puVar18[3] - puVar18[2])) {
    iVar11 = DAT_00261064 + 0x260094;
    iVar12 = param_2 + 8;
    iVar13 = DAT_00261068 + 0x2600ac;
    local_184 = 0;
    iVar14 = DAT_0026106c + 0x2600c0;
    iVar15 = DAT_00261070 + 0x2600cc;
    iVar16 = DAT_00261074 + 0x2600d8;
    iVar17 = DAT_00261078 + 0x2600e4;
    do {
      if (1 < *puVar18) {
        QList<Scene>::detach_helper(iVar12,*(undefined4 *)(*(int *)(param_2 + 8) + 4));
        puVar18 = *(uint **)(param_2 + 8);
      }
      iVar5 = Scene::trigger(puVar18[local_184 + puVar18[2] + 4],param_3);
      if (iVar5 == 1) {
        puVar18 = *(uint **)(param_2 + 8);
        if (1 < *puVar18) {
          uVar30 = puVar18[2];
          piVar6 = (int *)QListData::detach(iVar12,puVar18[1]);
          iVar5 = *(int *)(param_2 + 8);
          piVar9 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
          piVar19 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
          if (piVar9 != piVar19) {
            puVar18 = puVar18 + uVar30 + 3;
            do {
              puVar7 = (undefined4 *)operator new(0x28);
              puVar18 = puVar18 + 1;
              puVar27 = (undefined4 *)*puVar18;
              uVar21 = puVar27[1];
              *puVar7 = *puVar27;
              puVar7[1] = uVar21;
              piVar22 = (int *)puVar27[2];
              puVar7[2] = piVar22;
              if (*piVar22 == 0) {
                QListData::detach(puVar7 + 2,piVar22[1]);
                iVar5 = puVar7[2];
                piVar22 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
                piVar28 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
                if (piVar22 != piVar28) {
                  puVar25 = (undefined4 *)(puVar27[2] + (*(int *)(puVar27[2] + 8) + 4) * 4 + -4);
                  do {
                    puVar8 = (undefined4 *)operator new(0x18);
                    puVar25 = puVar25 + 1;
                    puVar23 = (undefined4 *)*puVar25;
                    piVar10 = (int *)*puVar23;
                    *puVar8 = piVar10;
                    if (1 < *piVar10 + 1U) {
                      DataMemoryBarrier(0xf);
                      do {
                        bVar4 = (bool)hasExclusiveAccess(piVar10);
                      } while (!bVar4);
                      *piVar10 = *piVar10 + 1;
                      DataMemoryBarrier(0xf);
                    }
                    uVar31 = *(undefined8 *)(puVar23 + 2);
                    uVar2 = *(undefined1 *)(puVar23 + 5);
                    puVar8[4] = puVar23[4];
                    *(undefined8 *)(puVar8 + 2) = uVar31;
                    *(undefined1 *)(puVar8 + 5) = uVar2;
                    piVar10 = piVar22 + 1;
                    *piVar22 = (int)puVar8;
                    piVar22 = piVar10;
                  } while (piVar28 != piVar10);
                }
              }
              else if (*piVar22 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  bVar4 = (bool)hasExclusiveAccess(piVar22);
                } while (!bVar4);
                *piVar22 = *piVar22 + 1;
                DataMemoryBarrier(0xf);
              }
              uVar21 = puVar27[4];
              puVar7[3] = puVar27[3];
              uVar20 = puVar27[5];
              puVar7[4] = uVar21;
              uVar21 = puVar27[6];
              puVar7[5] = uVar20;
              uVar2 = *(undefined1 *)(puVar27 + 8);
              puVar7[7] = puVar27[7];
              uVar20 = puVar27[9];
              puVar7[6] = uVar21;
              uVar1 = *(undefined1 *)((int)puVar27 + 0x21);
              puVar7[9] = uVar20;
              *(undefined1 *)(puVar7 + 8) = uVar2;
              *(undefined1 *)((int)puVar7 + 0x21) = uVar1;
              piVar22 = piVar9 + 1;
              *piVar9 = (int)puVar7;
              piVar9 = piVar22;
            } while (piVar19 != piVar22);
          }
          if (*piVar6 == 0) {
LAB_00260c7c:
            iVar5 = piVar6[2];
            piVar9 = piVar6 + piVar6[3] + 4;
            while (piVar6 + iVar5 + 4 != piVar9) {
              piVar9 = piVar9 + -1;
              iVar26 = *piVar9;
              if (iVar26 != 0) {
                piVar19 = *(int **)(iVar26 + 8);
                if (*piVar19 == 0) {
LAB_00260d00:
                  iVar29 = piVar19[2];
                  piVar22 = piVar19 + piVar19[3] + 4;
                  while (piVar19 + iVar29 + 4 != piVar22) {
                    piVar22 = piVar22 + -1;
                    puVar7 = (undefined4 *)*piVar22;
                    if (puVar7 != (undefined4 *)0x0) {
                      piVar28 = (int *)*puVar7;
                      if (*piVar28 == 0) {
LAB_00260d80:
                        QArrayData::deallocate(piVar28,2,4);
                      }
                      else if (*piVar28 != -1) {
                        DataMemoryBarrier(0xf);
                        do {
                          iVar24 = *piVar28;
                          bVar4 = (bool)hasExclusiveAccess(piVar28);
                        } while (!bVar4);
                        *piVar28 = iVar24 + -1;
                        DataMemoryBarrier(0xf);
                        if (iVar24 + -1 == 0) {
                          piVar28 = (int *)*puVar7;
                          goto LAB_00260d80;
                        }
                      }
                      operator delete(puVar7);
                    }
                  }
                  QListData::dispose(piVar19);
                }
                else if (*piVar19 != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar29 = *piVar19;
                    bVar4 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar4);
                  *piVar19 = iVar29 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar29 + -1 == 0) {
                    piVar19 = *(int **)(iVar26 + 8);
                    goto LAB_00260d00;
                  }
                }
                operator delete(iVar26);
              }
            }
            QListData::dispose(piVar6);
          }
          else if (*piVar6 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar6;
              bVar4 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar4);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_00260c7c;
          }
        }
        QJsonValue::QJsonValue(auStack_d0,
                            *(undefined4 *)
                             (*(int *)(*(int *)(param_2 + 8) +
                                      (local_184 + *(int *)(*(int *)(param_2 + 8) + 8) + 4) * 4) + 4
                             ));
        QJsonArray::append(auStack_118,auStack_d0);
        QJsonValue::~QJsonValue(auStack_d0);
        local_40 = (int *)&DAT_00000002;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = iVar15;
        QMessageLogger::debug(&local_13c,&local_40);
        iVar5 = local_13c;
        QString::fromUtf8_helper(&local_12c,iVar16,3);
        QTextStream::operator<<(iVar5,&local_12c);
        if (*local_12c == 0) {
LAB_002610a4:
          QArrayData::deallocate(local_12c,2,4);
          cVar3 = *(char *)(local_13c + 0x14);
        }
        else {
          if (*local_12c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_12c;
              bVar4 = (bool)hasExclusiveAccess(local_12c);
            } while (!bVar4);
            *local_12c = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_002610a4;
          }
          cVar3 = *(char *)(local_13c + 0x14);
        }
        if (cVar3 != '\0') {
          QTextStream::operator<<(local_13c,0x20);
        }
        puVar18 = *(uint **)(param_2 + 8);
        if (1 < *puVar18) {
          uVar30 = puVar18[2];
          piVar6 = (int *)QListData::detach(iVar12,puVar18[1]);
          iVar5 = *(int *)(param_2 + 8);
          piVar9 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
          piVar19 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
          if (piVar9 != piVar19) {
            puVar18 = puVar18 + uVar30 + 3;
            do {
              puVar7 = (undefined4 *)operator new(0x28);
              puVar18 = puVar18 + 1;
              puVar27 = (undefined4 *)*puVar18;
              uVar21 = puVar27[1];
              *puVar7 = *puVar27;
              puVar7[1] = uVar21;
              piVar22 = (int *)puVar27[2];
              puVar7[2] = piVar22;
              if (*piVar22 == 0) {
                QListData::detach(puVar7 + 2,piVar22[1]);
                iVar5 = puVar7[2];
                piVar22 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
                piVar28 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
                if (piVar22 != piVar28) {
                  puVar25 = (undefined4 *)(puVar27[2] + (*(int *)(puVar27[2] + 8) + 4) * 4 + -4);
                  do {
                    puVar8 = (undefined4 *)operator new(0x18);
                    puVar25 = puVar25 + 1;
                    puVar23 = (undefined4 *)*puVar25;
                    piVar10 = (int *)*puVar23;
                    *puVar8 = piVar10;
                    if (1 < *piVar10 + 1U) {
                      DataMemoryBarrier(0xf);
                      do {
                        bVar4 = (bool)hasExclusiveAccess(piVar10);
                      } while (!bVar4);
                      *piVar10 = *piVar10 + 1;
                      DataMemoryBarrier(0xf);
                    }
                    uVar31 = *(undefined8 *)(puVar23 + 2);
                    uVar2 = *(undefined1 *)(puVar23 + 5);
                    puVar8[4] = puVar23[4];
                    *(undefined8 *)(puVar8 + 2) = uVar31;
                    *(undefined1 *)(puVar8 + 5) = uVar2;
                    piVar10 = piVar22 + 1;
                    *piVar22 = (int)puVar8;
                    piVar22 = piVar10;
                  } while (piVar28 != piVar10);
                }
              }
              else if (*piVar22 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  bVar4 = (bool)hasExclusiveAccess(piVar22);
                } while (!bVar4);
                *piVar22 = *piVar22 + 1;
                DataMemoryBarrier(0xf);
              }
              uVar21 = puVar27[4];
              puVar7[3] = puVar27[3];
              uVar20 = puVar27[5];
              puVar7[4] = uVar21;
              uVar21 = puVar27[6];
              puVar7[5] = uVar20;
              uVar2 = *(undefined1 *)(puVar27 + 8);
              puVar7[7] = puVar27[7];
              uVar20 = puVar27[9];
              puVar7[6] = uVar21;
              uVar1 = *(undefined1 *)((int)puVar27 + 0x21);
              puVar7[9] = uVar20;
              *(undefined1 *)(puVar7 + 8) = uVar2;
              *(undefined1 *)((int)puVar7 + 0x21) = uVar1;
              piVar22 = piVar9 + 1;
              *piVar9 = (int)puVar7;
              piVar9 = piVar22;
            } while (piVar19 != piVar22);
          }
          if (*piVar6 == 0) {
LAB_0026060c:
            iVar5 = piVar6[2];
            piVar9 = piVar6 + piVar6[3] + 4;
            while (piVar6 + iVar5 + 4 != piVar9) {
              piVar9 = piVar9 + -1;
              iVar26 = *piVar9;
              if (iVar26 != 0) {
                QList<Rule>::~QList(iVar26 + 8);
                operator delete(iVar26);
              }
            }
            QListData::dispose(piVar6);
          }
          else if (*piVar6 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar6;
              bVar4 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar4);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_0026060c;
          }
        }
        QTextStream::operator<<
                  (local_13c,
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_2 + 8) +
                             (local_184 + *(int *)(*(int *)(param_2 + 8) + 8) + 4) * 4) + 4));
        if (*(char *)(local_13c + 0x14) != '\0') {
          QTextStream::operator<<(local_13c,0x20);
        }
        iVar5 = local_13c;
        QString::fromUtf8_helper(&local_128,iVar17,9);
        QTextStream::operator<<(iVar5,&local_128);
        if (*local_128 == 0) {
LAB_00261038:
          QArrayData::deallocate(local_128,2,4);
          cVar3 = *(char *)(local_13c + 0x14);
        }
        else {
          if (*local_128 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_128;
              bVar4 = (bool)hasExclusiveAccess(local_128);
            } while (!bVar4);
            *local_128 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_00261038;
          }
          cVar3 = *(char *)(local_13c + 0x14);
        }
        if (cVar3 != '\0') {
          QTextStream::operator<<(local_13c,0x20);
        }
        endl(local_13c);
        QDebug::~QDebug(&local_13c);
      }
      else if (iVar5 == 2) {
        puVar18 = *(uint **)(param_2 + 8);
        if (1 < *puVar18) {
          uVar30 = puVar18[2];
          piVar6 = (int *)QListData::detach(iVar12,puVar18[1]);
          iVar5 = *(int *)(param_2 + 8);
          piVar9 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
          piVar19 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
          if (piVar9 != piVar19) {
            puVar18 = puVar18 + uVar30 + 3;
            do {
              puVar7 = (undefined4 *)operator new(0x28);
              puVar18 = puVar18 + 1;
              puVar27 = (undefined4 *)*puVar18;
              uVar21 = puVar27[1];
              *puVar7 = *puVar27;
              puVar7[1] = uVar21;
              piVar22 = (int *)puVar27[2];
              puVar7[2] = piVar22;
              if (*piVar22 == 0) {
                QListData::detach(puVar7 + 2,piVar22[1]);
                iVar5 = puVar7[2];
                piVar22 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
                piVar28 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
                if (piVar22 != piVar28) {
                  puVar25 = (undefined4 *)(puVar27[2] + (*(int *)(puVar27[2] + 8) + 4) * 4 + -4);
                  do {
                    puVar8 = (undefined4 *)operator new(0x18);
                    puVar25 = puVar25 + 1;
                    puVar23 = (undefined4 *)*puVar25;
                    piVar10 = (int *)*puVar23;
                    *puVar8 = piVar10;
                    if (1 < *piVar10 + 1U) {
                      DataMemoryBarrier(0xf);
                      do {
                        bVar4 = (bool)hasExclusiveAccess(piVar10);
                      } while (!bVar4);
                      *piVar10 = *piVar10 + 1;
                      DataMemoryBarrier(0xf);
                    }
                    uVar31 = *(undefined8 *)(puVar23 + 2);
                    uVar2 = *(undefined1 *)(puVar23 + 5);
                    puVar8[4] = puVar23[4];
                    *(undefined8 *)(puVar8 + 2) = uVar31;
                    *(undefined1 *)(puVar8 + 5) = uVar2;
                    piVar10 = piVar22 + 1;
                    *piVar22 = (int)puVar8;
                    piVar22 = piVar10;
                  } while (piVar28 != piVar10);
                }
              }
              else if (*piVar22 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  bVar4 = (bool)hasExclusiveAccess(piVar22);
                } while (!bVar4);
                *piVar22 = *piVar22 + 1;
                DataMemoryBarrier(0xf);
              }
              uVar21 = puVar27[4];
              puVar7[3] = puVar27[3];
              uVar20 = puVar27[5];
              puVar7[4] = uVar21;
              uVar21 = puVar27[6];
              puVar7[5] = uVar20;
              uVar2 = *(undefined1 *)(puVar27 + 8);
              puVar7[7] = puVar27[7];
              uVar20 = puVar27[9];
              puVar7[6] = uVar21;
              uVar1 = *(undefined1 *)((int)puVar27 + 0x21);
              puVar7[9] = uVar20;
              *(undefined1 *)(puVar7 + 8) = uVar2;
              *(undefined1 *)((int)puVar7 + 0x21) = uVar1;
              piVar22 = piVar9 + 1;
              *piVar9 = (int)puVar7;
              piVar9 = piVar22;
            } while (piVar19 != piVar22);
          }
          if (*piVar6 == 0) {
LAB_00260f24:
            iVar5 = piVar6[2];
            piVar9 = piVar6 + piVar6[3] + 4;
            while (piVar6 + iVar5 + 4 != piVar9) {
              piVar9 = piVar9 + -1;
              iVar26 = *piVar9;
              if (iVar26 != 0) {
                piVar19 = *(int **)(iVar26 + 8);
                if (*piVar19 == 0) {
LAB_00260fa8:
                  iVar29 = piVar19[2];
                  piVar22 = piVar19 + piVar19[3] + 4;
                  while (piVar19 + iVar29 + 4 != piVar22) {
                    piVar22 = piVar22 + -1;
                    puVar7 = (undefined4 *)*piVar22;
                    if (puVar7 != (undefined4 *)0x0) {
                      piVar28 = (int *)*puVar7;
                      if (*piVar28 == 0) {
LAB_00261028:
                        QArrayData::deallocate(piVar28,2,4);
                      }
                      else if (*piVar28 != -1) {
                        DataMemoryBarrier(0xf);
                        do {
                          iVar24 = *piVar28;
                          bVar4 = (bool)hasExclusiveAccess(piVar28);
                        } while (!bVar4);
                        *piVar28 = iVar24 + -1;
                        DataMemoryBarrier(0xf);
                        if (iVar24 + -1 == 0) {
                          piVar28 = (int *)*puVar7;
                          goto LAB_00261028;
                        }
                      }
                      operator delete(puVar7);
                    }
                  }
                  QListData::dispose(piVar19);
                }
                else if (*piVar19 != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar29 = *piVar19;
                    bVar4 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar4);
                  *piVar19 = iVar29 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar29 + -1 == 0) {
                    piVar19 = *(int **)(iVar26 + 8);
                    goto LAB_00260fa8;
                  }
                }
                operator delete(iVar26);
              }
            }
            QListData::dispose(piVar6);
          }
          else if (*piVar6 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar6;
              bVar4 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar4);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_00260f24;
          }
        }
        QJsonValue::QJsonValue(auStack_c0,
                            *(undefined4 *)
                             (*(int *)(*(int *)(param_2 + 8) +
                                      (local_184 + *(int *)(*(int *)(param_2 + 8) + 8) + 4) * 4) + 4
                             ));
        QJsonArray::append(auStack_110,auStack_c0);
        QJsonValue::~QJsonValue(auStack_c0);
        local_40 = (int *)&DAT_00000002;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = iVar11;
        QMessageLogger::debug(&local_138,&local_40);
        iVar5 = local_138;
        QString::fromUtf8_helper(&local_124,iVar13,3);
        QTextStream::operator<<(iVar5,&local_124);
        if (*local_124 == 0) {
LAB_002610fc:
          QArrayData::deallocate(local_124,2,4);
        }
        else if (*local_124 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_124;
            bVar4 = (bool)hasExclusiveAccess(local_124);
          } while (!bVar4);
          *local_124 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_002610fc;
        }
        if (*(char *)(local_138 + 0x14) != '\0') {
          QTextStream::operator<<(local_138,0x20);
        }
        puVar18 = *(uint **)(param_2 + 8);
        if (1 < *puVar18) {
          uVar30 = puVar18[2];
          piVar6 = (int *)QListData::detach(iVar12,puVar18[1]);
          iVar5 = *(int *)(param_2 + 8);
          piVar9 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
          piVar19 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
          if (piVar9 != piVar19) {
            puVar18 = puVar18 + uVar30 + 3;
            do {
              puVar7 = (undefined4 *)operator new(0x28);
              puVar18 = puVar18 + 1;
              puVar27 = (undefined4 *)*puVar18;
              uVar21 = puVar27[1];
              *puVar7 = *puVar27;
              puVar7[1] = uVar21;
              piVar22 = (int *)puVar27[2];
              puVar7[2] = piVar22;
              if (*piVar22 == 0) {
                QListData::detach(puVar7 + 2,piVar22[1]);
                iVar5 = puVar7[2];
                piVar22 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
                piVar28 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
                if (piVar22 != piVar28) {
                  puVar25 = (undefined4 *)(puVar27[2] + (*(int *)(puVar27[2] + 8) + 4) * 4 + -4);
                  do {
                    puVar8 = (undefined4 *)operator new(0x18);
                    puVar25 = puVar25 + 1;
                    puVar23 = (undefined4 *)*puVar25;
                    piVar10 = (int *)*puVar23;
                    *puVar8 = piVar10;
                    if (1 < *piVar10 + 1U) {
                      DataMemoryBarrier(0xf);
                      do {
                        bVar4 = (bool)hasExclusiveAccess(piVar10);
                      } while (!bVar4);
                      *piVar10 = *piVar10 + 1;
                      DataMemoryBarrier(0xf);
                    }
                    uVar31 = *(undefined8 *)(puVar23 + 2);
                    uVar2 = *(undefined1 *)(puVar23 + 5);
                    puVar8[4] = puVar23[4];
                    *(undefined8 *)(puVar8 + 2) = uVar31;
                    *(undefined1 *)(puVar8 + 5) = uVar2;
                    piVar10 = piVar22 + 1;
                    *piVar22 = (int)puVar8;
                    piVar22 = piVar10;
                  } while (piVar28 != piVar10);
                }
              }
              else if (*piVar22 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  bVar4 = (bool)hasExclusiveAccess(piVar22);
                } while (!bVar4);
                *piVar22 = *piVar22 + 1;
                DataMemoryBarrier(0xf);
              }
              uVar21 = puVar27[4];
              puVar7[3] = puVar27[3];
              uVar20 = puVar27[5];
              puVar7[4] = uVar21;
              uVar21 = puVar27[6];
              puVar7[5] = uVar20;
              uVar2 = *(undefined1 *)(puVar27 + 8);
              puVar7[7] = puVar27[7];
              uVar20 = puVar27[9];
              puVar7[6] = uVar21;
              uVar1 = *(undefined1 *)((int)puVar27 + 0x21);
              puVar7[9] = uVar20;
              *(undefined1 *)(puVar7 + 8) = uVar2;
              *(undefined1 *)((int)puVar7 + 0x21) = uVar1;
              piVar22 = piVar9 + 1;
              *piVar9 = (int)puVar7;
              piVar9 = piVar22;
            } while (piVar19 != piVar22);
          }
          if (*piVar6 == 0) {
LAB_00260dd0:
            iVar5 = piVar6[2];
            piVar9 = piVar6 + piVar6[3] + 4;
            while (piVar6 + iVar5 + 4 != piVar9) {
              piVar9 = piVar9 + -1;
              iVar26 = *piVar9;
              if (iVar26 != 0) {
                piVar19 = *(int **)(iVar26 + 8);
                if (*piVar19 == 0) {
LAB_00260e54:
                  iVar29 = piVar19[2];
                  piVar22 = piVar19 + piVar19[3] + 4;
                  while (piVar19 + iVar29 + 4 != piVar22) {
                    piVar22 = piVar22 + -1;
                    puVar7 = (undefined4 *)*piVar22;
                    if (puVar7 != (undefined4 *)0x0) {
                      piVar28 = (int *)*puVar7;
                      if (*piVar28 == 0) {
LAB_00260ed4:
                        QArrayData::deallocate(piVar28,2,4);
                      }
                      else if (*piVar28 != -1) {
                        DataMemoryBarrier(0xf);
                        do {
                          iVar24 = *piVar28;
                          bVar4 = (bool)hasExclusiveAccess(piVar28);
                        } while (!bVar4);
                        *piVar28 = iVar24 + -1;
                        DataMemoryBarrier(0xf);
                        if (iVar24 + -1 == 0) {
                          piVar28 = (int *)*puVar7;
                          goto LAB_00260ed4;
                        }
                      }
                      operator delete(puVar7);
                    }
                  }
                  QListData::dispose(piVar19);
                }
                else if (*piVar19 != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar29 = *piVar19;
                    bVar4 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar4);
                  *piVar19 = iVar29 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar29 + -1 == 0) {
                    piVar19 = *(int **)(iVar26 + 8);
                    goto LAB_00260e54;
                  }
                }
                operator delete(iVar26);
              }
            }
            QListData::dispose(piVar6);
          }
          else if (*piVar6 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar6;
              bVar4 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar4);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_00260dd0;
          }
        }
        QTextStream::operator<<
                  (local_138,
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_2 + 8) +
                             (local_184 + *(int *)(*(int *)(param_2 + 8) + 8) + 4) * 4) + 4));
        if (*(char *)(local_138 + 0x14) != '\0') {
          QTextStream::operator<<(local_138,0x20);
        }
        iVar5 = local_138;
        QString::fromUtf8_helper(&local_120,iVar14,9);
        QTextStream::operator<<(iVar5,&local_120);
        if (*local_120 == 0) {
LAB_0026110c:
          QArrayData::deallocate(local_120,2,4);
        }
        else if (*local_120 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_120;
            bVar4 = (bool)hasExclusiveAccess(local_120);
          } while (!bVar4);
          *local_120 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_0026110c;
        }
        if (*(char *)(local_138 + 0x14) != '\0') {
          QTextStream::operator<<(local_138,0x20);
        }
        endl(local_138);
        QDebug::~QDebug(&local_138);
      }
      puVar18 = *(uint **)(param_2 + 8);
      local_184 = local_184 + 1;
    } while (local_184 < (int)(puVar18[3] - puVar18[2]));
  }
  iVar11 = QJsonArray::isEmpty(auStack_118);
  if ((iVar11 != 0) && (iVar11 = QJsonArray::isEmpty(auStack_110), iVar11 != 0))
  goto LAB_002617a8;
  local_40 = (int *)QString::fromAscii_helper(DAT_0026107c + 0x261174,9);
  QDateTime::currentDateTime(auStack_134);
  uVar21 = QDateTime::toTime_t(auStack_134);
  QJsonValue::QJsonValue(auStack_b0,uVar21);
  QJsonObject::insert(auStack_108,param_1,&local_40,auStack_b0);
  QJsonValue::~QJsonValue(auStack_b0);
  QDateTime::~QDateTime(auStack_134);
  if (*local_40 == 0) {
LAB_002617c4:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_40;
      bVar4 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar4);
    *local_40 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_002617c4;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00261080 + 0x261214,3);
  piVar9 = (int *)GlobalController::getInstance();
  local_70[0] = *(int **)(*piVar9 + 0x14);
  if (1 < *local_70[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar4 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar4);
    *local_70[0] = *local_70[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_60[0] = (int *)QString::fromAscii_helper(DAT_00261084 + 0x261264,1);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_00261088 + 0x261278,0);
  uVar21 = QString::replace(local_70,local_60,local_50,1);
  QString::toUpper_helper(&local_130,uVar21);
  QJsonValue::QJsonValue(auStack_a0,&local_130);
  QJsonObject::insert(auStack_100,param_1,&local_40,auStack_a0);
  QJsonValue::~QJsonValue(auStack_a0);
  if (*local_130 == 0) {
LAB_00261820:
    QArrayData::deallocate(local_130,2,4);
  }
  else if (*local_130 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_130;
      bVar4 = (bool)hasExclusiveAccess(local_130);
    } while (!bVar4);
    *local_130 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261820;
  }
  if (*local_50[0] == 0) {
LAB_00261810:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_50[0];
      bVar4 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar4);
    *local_50[0] = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261810;
  }
  if (*local_60[0] == 0) {
LAB_00261800:
    QArrayData::deallocate(local_60[0],2,4);
  }
  else if (*local_60[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_60[0];
      bVar4 = (bool)hasExclusiveAccess(local_60[0]);
    } while (!bVar4);
    *local_60[0] = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261800;
  }
  if (*local_70[0] == 0) {
LAB_002617d4:
    QArrayData::deallocate(local_70[0],2,4);
    iVar11 = *local_40;
    if (iVar11 != 0) goto LAB_002613e8;
LAB_002617f0:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_70[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *local_70[0];
        bVar4 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar4);
      *local_70[0] = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) goto LAB_002617d4;
    }
    iVar11 = *local_40;
    if (iVar11 == 0) goto LAB_002617f0;
LAB_002613e8:
    if (iVar11 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *local_40;
        bVar4 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar4);
      *local_40 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) goto LAB_002617f0;
    }
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0026108c + 0x261428,7);
  piVar9 = (int *)GlobalController::getInstance();
  local_50[0] = *(int **)(*piVar9 + 0x24);
  if (1 < *local_50[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar4 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar4);
    *local_50[0] = *local_50[0] + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonValue::QJsonValue(auStack_90,local_50);
  QJsonObject::insert(auStack_f8,param_1,&local_40,auStack_90);
  QJsonValue::~QJsonValue(auStack_90);
  if (*local_50[0] == 0) {
LAB_00261890:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_50[0];
      bVar4 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar4);
    *local_50[0] = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261890;
  }
  if (*local_40 == 0) {
LAB_00261880:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_40;
      bVar4 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar4);
    *local_40 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261880;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00261090 + 0x261524,0xb);
  piVar9 = (int *)GlobalController::getInstance();
  QJsonValue::QJsonValue(auStack_80,*(undefined4 *)(*piVar9 + 0x34));
  QJsonObject::insert(auStack_f0,param_1,&local_40,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  if (*local_40 == 0) {
LAB_00261870:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_40;
      bVar4 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar4);
    *local_40 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261870;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00261094 + 0x2615ac,4);
  local_68 = 0;
  local_64 = 3;
  QString::fromUtf8_helper(&local_11c,DAT_00261098 + 0x2615cc,2);
  QJsonValue::stringDataFromQStringHelper(local_70,&local_11c);
  if (*local_11c == 0) {
LAB_00261860:
    QArrayData::deallocate(local_11c,2,4);
  }
  else if (*local_11c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_11c;
      bVar4 = (bool)hasExclusiveAccess(local_11c);
    } while (!bVar4);
    *local_11c = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261860;
  }
  QJsonObject::insert(auStack_e8,param_1,&local_40,local_70);
  QJsonValue::~QJsonValue(local_70);
  if (*local_40 == 0) {
LAB_00261850:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_40;
      bVar4 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar4);
    *local_40 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261850;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0026109c + 0x261690,8);
  QJsonValue::QJsonValue(local_60,0);
  QJsonObject::insert(auStack_e0,param_1,&local_40,local_60);
  QJsonValue::~QJsonValue(local_60);
  if (*local_40 == 0) {
LAB_00261840:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_40;
      bVar4 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar4);
    *local_40 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261840;
  }
  QJsonArray::QJsonArray(local_60);
  QJsonValue::QJsonValue(local_50,param_3);
  QJsonArray::append(local_60,local_50);
  QJsonValue::~QJsonValue(local_50);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_002610a0 + 0x261734,10);
  QJsonValue::QJsonValue(&local_40,local_60);
  QJsonObject::insert(auStack_d8,param_1,local_50,&local_40);
  QJsonValue::~QJsonValue(&local_40);
  if (*local_50[0] == 0) {
LAB_00261830:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_50[0];
      bVar4 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar4);
    *local_50[0] = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00261830;
  }
  QJsonArray::~QJsonArray(local_60);
LAB_002617a8:
  QJsonArray::~QJsonArray(auStack_110);
  QJsonArray::~QJsonArray(auStack_118);
  return param_1;
}

// 0x002a9e24  SceneHandler::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void SceneHandler::qt_static_metacall(void)

{
  return;
}

// 0x002a9e28  SceneHandler::metaObject() const
undefined4 SceneHandler::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a9e50 + 0x2a9e3c + DAT_002a9e54);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a9e58  SceneHandler::qt_metacast(char const*)
undefined4
SceneHandler::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a9ea4 + 0x2a9e8c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a9ea8  SceneHandler::qt_metacall(QMetaObject::Call, int, void**)
void SceneHandler::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}
