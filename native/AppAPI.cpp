// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0017478c  AppAPI::AppAPI(QObject*)
int * AppAPI::AppAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_001747bc;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x1747ac + DAT_001747c0) + 8;
  return param_1;
}

// 0x001747c4  AppAPI::requestThirdAppDetail(int, appDetailInfo&)
int AppAPI::requestThirdAppDetail(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int local_1bc;
  int *local_1a4;
  int *local_1a0;
  int *local_19c;
  int *local_198;
  int local_194;
  int *local_190;
  int *local_18c;
  int *local_188;
  int *local_184;
  int *local_180;
  int *local_17c;
  int *local_178;
  int *local_174;
  int *local_170;
  int *local_16c;
  int *local_168;
  uint *local_164;
  int *local_160;
  undefined1 auStack_15c [4];
  int local_158;
  int local_154;
  int *local_150;
  int *local_14c;
  int *local_148;
  int *local_144;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  int *local_120;
  int *local_11c;
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  int *local_80 [4];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar8 = DAT_00175710 + 0x1747e4;
  QJsonObject::QJsonObject(auStack_140);
  local_1a4 = (int *)QString::fromAscii_helper(DAT_00175714 + 0x1747f8,5);
  piVar3 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar3 + 0xc) == 0x1001) {
    QString::fromUtf8_helper(&local_14c,DAT_00175730 + 0x174ef0,5);
    piVar2 = local_14c;
    piVar3 = local_1a4;
    local_14c = local_1a4;
    local_1a4 = piVar2;
    if (*piVar3 == 0) {
LAB_00174f38:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00174f38;
    }
  }
  else {
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1001) {
      QString::fromUtf8_helper(&local_148,DAT_00175764 + 0x1758e0,5);
      piVar2 = local_148;
      piVar3 = local_1a4;
      local_148 = local_1a4;
      local_1a4 = piVar2;
      if (*piVar3 == 0) {
LAB_00175928:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00175928;
      }
    }
    else {
      QString::fromUtf8_helper(&local_144,DAT_00175718 + 0x17484c,5);
      piVar2 = local_144;
      piVar3 = local_1a4;
      local_144 = local_1a4;
      local_1a4 = piVar2;
      if (*piVar3 == 0) {
LAB_00174894:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00174894;
      }
    }
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0017571c + 0x1748b8,4);
  QJsonValue::QJsonValue(auStack_110,&local_1a4);
  QJsonObject::insert(auStack_138,auStack_140,&local_40,auStack_110);
  QJsonValue::~QJsonValue(auStack_110);
  if (*local_40 == 0) {
LAB_00174ec8:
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
    if (iVar6 + -1 == 0) goto LAB_00174ec8;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00175720 + 0x174940,10);
  QString::number(&local_1a0,param_1,10);
  QJsonValue::QJsonValue(auStack_100,&local_1a0);
  QJsonObject::insert(auStack_130,auStack_140,&local_40,auStack_100);
  QJsonValue::~QJsonValue(auStack_100);
  if (*local_1a0 == 0) {
LAB_00174eb8:
    QArrayData::deallocate(local_1a0,2,4);
  }
  else if (*local_1a0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_1a0;
      bVar1 = (bool)hasExclusiveAccess(local_1a0);
    } while (!bVar1);
    *local_1a0 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00174eb8;
  }
  if (*local_40 == 0) {
LAB_00174ea8:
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
    if (iVar6 + -1 == 0) goto LAB_00174ea8;
  }
  QJsonObject::QJsonObject(auStack_128,auStack_140);
  HttpHandler::jsonToString(&local_198,auStack_128);
  local_19c = *(int **)(DAT_00175724 + 0x174a30);
  if (1 < *local_19c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar1);
    *local_19c = *local_19c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_19c,&local_198);
  if (*local_198 == 0) {
LAB_00174e98:
    QArrayData::deallocate(local_198,2,4);
  }
  else if (*local_198 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_198;
      bVar1 = (bool)hasExclusiveAccess(local_198);
    } while (!bVar1);
    *local_198 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00174e98;
  }
  QJsonObject::~QJsonObject(auStack_128);
  piVar3 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar3,0);
  local_120 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
  local_11c = piVar3;
  if ((local_120 == (int *)0x0) || (local_120[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)software_udf(0,0x17597c);
    (*pcVar9)();
  }
  pcVar9 = *(code **)(*piVar3 + 0x38);
  local_40 = local_19c;
  if (1 < *local_19c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar1);
    *local_19c = *local_19c + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_f0,DAT_00175728 + 0x174b44);
  (*pcVar9)(piVar3,&local_40,auStack_f0);
  QVariant::~QVariant(auStack_f0);
  if (*local_40 == 0) {
LAB_00174e88:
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
    if (iVar6 + -1 == 0) goto LAB_00174e88;
  }
  if ((local_120 == (int *)0x0) || (local_120[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = local_11c;
  }
  iVar6 = HandlerBaseClass::waitForFinished(piVar3,10000);
  if (iVar6 == 0) {
LAB_00174d80:
    local_1bc = 0;
  }
  else {
    local_30 = DAT_0017572c + 0x174be4;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_194,&local_40);
    if ((local_120 == (int *)0x0) || (local_120[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_11c;
    }
    (**(code **)(*piVar3 + 0x34))(&local_190);
    QDebug::putString(&local_194,(int)local_190 + local_190[3],local_190[1]);
    if (*(char *)(local_194 + 0x14) != '\0') {
      QTextStream::operator<<(local_194,0x20);
    }
    if ((local_120 == (int *)0x0) || (local_120[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)software_udf(0,0x175988);
      (*pcVar9)();
    }
    local_50[0] = (int *)local_11c[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_194,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_194 + 0x14) != '\0') {
      QTextStream::operator<<(local_194,0x20);
    }
    if (*local_50[0] == 0) {
LAB_001758a0:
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
      if (iVar6 + -1 == 0) goto LAB_001758a0;
    }
    if (*local_190 == 0) {
LAB_00175890:
      QArrayData::deallocate(local_190,2,4);
    }
    else if (*local_190 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_190;
        bVar1 = (bool)hasExclusiveAccess(local_190);
      } while (!bVar1);
      *local_190 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00175890;
    }
    QDebug::~QDebug(&local_194);
    if (local_120 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)software_udf(0,0x175a8c);
      (*pcVar9)();
    }
    if (local_120[1] == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)software_udf(0,0x174e5c);
      (*pcVar9)();
    }
    if ((char)local_11c[0xd] == '\0') goto LAB_00174d80;
    piVar3 = local_11c;
    if (local_120[1] == 0) {
      piVar3 = (int *)0x0;
    }
    QVariant::QVariant(auStack_e0,piVar3 + 0x16);
    QVariant::toJsonObject(auStack_f0,auStack_e0);
    QVariant::~QVariant(auStack_e0);
    local_40 = (int *)QString::fromAscii_helper(DAT_00175734 + 0x174f98,4);
    iVar6 = QJsonObject::contains(auStack_f0,&local_40);
    if (*local_40 == 0) {
LAB_0017593c:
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
      if (iVar7 + -1 == 0) goto LAB_0017593c;
    }
    if (iVar6 == 0) {
LAB_00175954:
      local_1bc = 0;
      QJsonObject::~QJsonObject(auStack_f0);
    }
    else {
      local_40 = (int *)QString::fromAscii_helper(DAT_00175738 + 0x175004,4);
      QJsonObject::value(auStack_d0,auStack_f0,&local_40);
      QJsonValue::toObject(auStack_e0,auStack_d0);
      QJsonValue::~QJsonValue(auStack_d0);
      if (*local_40 == 0) {
LAB_00175070:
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
        if (iVar6 + -1 == 0) goto LAB_00175070;
      }
      local_18c = (int *)QString::fromAscii_helper(DAT_0017573c + 0x17508c,10);
      iVar6 = QJsonObject::contains(auStack_e0);
      if (iVar6 == 0) {
        local_1bc = 0;
      }
      else {
        local_188 = (int *)QString::fromAscii_helper(DAT_00175768 + 0x175a14,4);
        iVar7 = QJsonObject::contains(auStack_e0);
        if (iVar7 == 0) {
          local_1bc = 0;
        }
        else {
          local_184 = (int *)QString::fromAscii_helper(DAT_0017576c + 0x175b94,7);
          local_1bc = QJsonObject::contains(auStack_e0);
          iVar6 = iVar7;
          if (local_1bc != 0) {
            local_180 = (int *)QString::fromAscii_helper(DAT_00175770 + 0x175c1c,8);
            iVar6 = QJsonObject::contains(auStack_e0);
            if (iVar6 == 0) {
              if (local_1bc == 0) goto LAB_001750a8;
              iVar6 = local_1bc;
              local_1bc = 0;
            }
            else {
              QString::QString(&local_17c,DAT_00175774 + 0x175cb4);
              iVar7 = QJsonObject::contains(auStack_e0,&local_17c);
              if (iVar7 == 0) {
                local_1bc = 0;
              }
              else {
                QString::QString(&local_178,DAT_00175778 + 0x175d38);
                local_1bc = QJsonObject::contains(auStack_e0,&local_178);
                if (*local_178 == 0) {
LAB_00175d84:
                  QArrayData::deallocate(local_178,2,4);
                }
                else if (*local_178 != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar7 = *local_178;
                    bVar1 = (bool)hasExclusiveAccess(local_178);
                  } while (!bVar1);
                  *local_178 = iVar7 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar7 + -1 == 0) goto LAB_00175d84;
                }
              }
              if (*local_17c == 0) {
LAB_00175d14:
                QArrayData::deallocate(local_17c,2,4);
              }
              else if (*local_17c != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *local_17c;
                  bVar1 = (bool)hasExclusiveAccess(local_17c);
                } while (!bVar1);
                *local_17c = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) goto LAB_00175d14;
              }
            }
            if (*local_180 == 0) {
LAB_00175c8c:
              QArrayData::deallocate(local_180,2,4);
            }
            else if (*local_180 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *local_180;
                bVar1 = (bool)hasExclusiveAccess(local_180);
              } while (!bVar1);
              *local_180 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) goto LAB_00175c8c;
            }
          }
          if (iVar6 != 0) {
            if (*local_184 == 0) {
LAB_00175bfc:
              QArrayData::deallocate(local_184,2,4);
            }
            else if (*local_184 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *local_184;
                bVar1 = (bool)hasExclusiveAccess(local_184);
              } while (!bVar1);
              *local_184 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) goto LAB_00175bfc;
            }
          }
        }
        if (iVar6 != 0) {
          if (*local_188 == 0) {
LAB_00175a78:
            QArrayData::deallocate(local_188,2,4);
          }
          else if (*local_188 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_188;
              bVar1 = (bool)hasExclusiveAccess(local_188);
            } while (!bVar1);
            *local_188 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_00175a78;
          }
        }
      }
LAB_001750a8:
      if (*local_18c == 0) {
LAB_001750e8:
        QArrayData::deallocate(local_18c,2,4);
      }
      else if (*local_18c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_18c;
          bVar1 = (bool)hasExclusiveAccess(local_18c);
        } while (!bVar1);
        *local_18c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001750e8;
      }
      if (local_1bc == 0) {
        QJsonObject::~QJsonObject(auStack_e0);
        goto LAB_00175954;
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_00175740 + 0x175110,10);
      QJsonObject::value(auStack_c0,auStack_e0,&local_40);
      uVar4 = QJsonValue::toInt(auStack_c0,0);
      *param_2 = uVar4;
      QJsonValue::~QJsonValue(auStack_c0);
      if (*local_40 == 0) {
LAB_00175994:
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
        if (iVar6 + -1 == 0) goto LAB_00175994;
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_00175744 + 0x175190,4);
      QJsonObject::value(auStack_b0,auStack_e0,&local_40);
      QJsonValue::toString(&local_174,auStack_b0);
      piVar3 = (int *)param_2[1];
      param_2[1] = local_174;
      local_174 = piVar3;
      if (*piVar3 == 0) {
LAB_00175b5c:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00175b5c;
      }
      QJsonValue::~QJsonValue(auStack_b0);
      if (*local_40 == 0) {
LAB_00175b4c:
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
        if (iVar6 + -1 == 0) goto LAB_00175b4c;
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_00175748 + 0x175254,7);
      QJsonObject::value(auStack_a0,auStack_e0,&local_40);
      QJsonValue::toString(&local_170,auStack_a0);
      piVar3 = (int *)param_2[2];
      param_2[2] = local_170;
      local_170 = piVar3;
      if (*piVar3 == 0) {
LAB_00175b38:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00175b38;
      }
      QJsonValue::~QJsonValue(auStack_a0);
      if (*local_40 == 0) {
LAB_00175b28:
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
        if (iVar6 + -1 == 0) goto LAB_00175b28;
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_0017574c + 0x175318,8);
      QJsonObject::value(auStack_90,auStack_e0,&local_40);
      QJsonValue::toString(&local_16c,auStack_90);
      piVar3 = (int *)param_2[3];
      param_2[3] = local_16c;
      local_16c = piVar3;
      if (*piVar3 == 0) {
LAB_00175b14:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00175b14;
      }
      QJsonValue::~QJsonValue(auStack_90);
      if (*local_40 == 0) {
LAB_00175b04:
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
        if (iVar6 + -1 == 0) goto LAB_00175b04;
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_00175750 + 0x1753dc,7);
      QJsonObject::value(local_80,auStack_e0,&local_40);
      QJsonValue::toString(&local_168,local_80);
      piVar3 = (int *)param_2[4];
      param_2[4] = local_168;
      local_168 = piVar3;
      if (*piVar3 == 0) {
LAB_00175af0:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00175af0;
      }
      QJsonValue::~QJsonValue(local_80);
      if (*local_40 == 0) {
LAB_00175ae0:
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
        if (iVar6 + -1 == 0) goto LAB_00175ae0;
      }
      local_50[0] = (int *)param_2[5];
      local_40 = *(int **)(iVar8 + DAT_00175754);
      param_2[5] = local_40;
      QList<QString>::~QList(local_50);
      QList<QString>::~QList(&local_40);
      local_40 = (int *)QString::fromAscii_helper(DAT_00175758 + 0x1754dc,5);
      QJsonObject::value(auStack_70,auStack_e0,&local_40);
      QJsonValue::toString(local_80,auStack_70);
      QJsonValue::~QJsonValue(auStack_70);
      if (*local_40 == 0) {
LAB_00175ad0:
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
        if (iVar6 + -1 == 0) goto LAB_00175ad0;
      }
      if (local_80[0] == *(int **)(iVar8 + DAT_0017575c)) {
        iVar8 = 0;
      }
      else {
        iVar8 = (int)local_80[0] + local_80[0][3];
      }
      QString::toLocal8Bit_helper(&local_164,iVar8,local_80[0][1]);
      if ((*local_164 < 2) && (local_164[3] == 0x10)) {
        uVar5 = 0x10;
      }
      else {
        QByteArray::reallocData
                  (&local_164,local_164[1] + 1,(uint)(int)*(char *)((int)local_164 + 0xb) >> 0x1f);
        uVar5 = local_164[3];
      }
      QByteArray::QByteArray(&local_160,(int)local_164 + uVar5,0xffffffff);
      QJsonDocument::fromJson(auStack_15c,&local_160,0);
      QJsonDocument::object(auStack_118,auStack_15c);
      local_40 = (int *)QString::fromAscii_helper(DAT_00175760 + 0x1755f8,5);
      QJsonObject::value(auStack_60,auStack_118,&local_40);
      QJsonValue::toArray(auStack_70,auStack_60);
      QJsonValue::~QJsonValue(auStack_60);
      if (*local_40 == 0) {
LAB_00175ac0:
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
        if (iVar8 + -1 == 0) goto LAB_00175ac0;
      }
      QJsonObject::~QJsonObject(auStack_118);
      QJsonDocument::~QJsonDocument(auStack_15c);
      if (*local_160 == 0) {
LAB_00175ab0:
        QArrayData::deallocate(local_160,1,4);
      }
      else if (*local_160 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_160;
          bVar1 = (bool)hasExclusiveAccess(local_160);
        } while (!bVar1);
        *local_160 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00175ab0;
      }
      if (*local_164 == 0) {
LAB_00175aa0:
        QArrayData::deallocate(local_164,1,4);
      }
      else if (*local_164 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar5 = *local_164;
          bVar1 = (bool)hasExclusiveAccess(local_164);
        } while (!bVar1);
        *local_164 = uVar5 - 1;
        DataMemoryBarrier(0xf);
        if (uVar5 - 1 == 0) goto LAB_00175aa0;
      }
      for (iVar8 = 0; iVar6 = QJsonArray::size(auStack_70), iVar8 < iVar6; iVar8 = iVar8 + 1)
      {
        QJsonArray::at(local_50,auStack_70,iVar8);
        QJsonValue::toObject(auStack_60,local_50);
        QJsonValue::~QJsonValue(local_50);
        QJsonObject::keys(&local_158,auStack_60);
        iVar7 = *(int *)(local_158 + 0xc);
        iVar6 = *(int *)(local_158 + 8);
        QList<QString>::~QList(&local_158);
        if (0 < iVar7 - iVar6) {
          QJsonObject::keys(&local_154,auStack_60);
          QJsonObject::value
                    (&local_40,auStack_60,local_154 + (*(int *)(local_154 + 8) + 4) * 4);
          QJsonValue::toString(&local_150,&local_40);
          QList<QString>::append(param_2 + 5,&local_150);
          if (*local_150 == 0) {
LAB_00175880:
            QArrayData::deallocate(local_150,2,4);
          }
          else if (*local_150 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_150;
              bVar1 = (bool)hasExclusiveAccess(local_150);
            } while (!bVar1);
            *local_150 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_00175880;
          }
          QJsonValue::~QJsonValue(&local_40);
          QList<QString>::~QList(&local_154);
        }
        QJsonObject::~QJsonObject(auStack_60);
      }
      QJsonArray::~QJsonArray(auStack_70);
      if (*local_80[0] == 0) {
LAB_00175a90:
        QArrayData::deallocate(local_80[0],2,4);
      }
      else if (*local_80[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_80[0];
          bVar1 = (bool)hasExclusiveAccess(local_80[0]);
        } while (!bVar1);
        *local_80[0] = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00175a90;
      }
      QJsonObject::~QJsonObject(auStack_e0);
      QJsonObject::~QJsonObject(auStack_f0);
    }
  }
  if (local_120 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_120;
      bVar1 = (bool)hasExclusiveAccess(local_120);
    } while (!bVar1);
    *local_120 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar8 + -1 == 0) && (local_120 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_19c == 0) {
LAB_00174e70:
    QArrayData::deallocate(local_19c,2,4);
  }
  else if (*local_19c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_19c;
      bVar1 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar1);
    *local_19c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00174e70;
  }
  if (*local_1a4 != 0) {
    if (*local_1a4 == -1) goto LAB_00174e44;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_1a4;
      bVar1 = (bool)hasExclusiveAccess(local_1a4);
    } while (!bVar1);
    *local_1a4 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_00174e44;
  }
  QArrayData::deallocate(local_1a4,2,4);
LAB_00174e44:
  QJsonObject::~QJsonObject(auStack_140);
  return local_1bc;
}

// 0x0017608c  AppAPI::requestThirdAppList(QList<thirdAppInfo>&)
int * AppAPI::requestThirdAppList(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int local_12c;
  int *local_fc;
  int *local_f8;
  int *local_f4;
  int local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  int *local_d8;
  int *local_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  int *local_b8;
  int *local_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  int aiStack_90 [4];
  undefined4 local_80;
  int *local_7c;
  undefined1 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar15 = DAT_00177084 + 0x1760a8;
  piVar14 = (int *)*param_1;
  piVar11 = *(int **)(iVar15 + DAT_00177088);
  *param_1 = (int)piVar11;
  if (*piVar14 == 0) {
LAB_00176614:
    iVar6 = piVar14[2];
    piVar2 = piVar14 + piVar14[3] + 4;
    while (piVar14 + iVar6 + 4 != piVar2) {
      piVar2 = piVar2 + -1;
      iVar5 = *piVar2;
      if (iVar5 != 0) {
        piVar3 = *(int **)(iVar5 + 4);
        if (*piVar3 == 0) {
LAB_00176694:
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
          if (iVar7 + -1 == 0) {
            piVar3 = *(int **)(iVar5 + 4);
            goto LAB_00176694;
          }
        }
        operator delete(iVar5);
      }
    }
    QListData::dispose(piVar14);
  }
  else if (*piVar14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00176614;
  }
  if (*piVar11 == 0) {
LAB_00176584:
    iVar6 = piVar11[2];
    piVar14 = piVar11 + piVar11[3] + 4;
    while (piVar11 + iVar6 + 4 != piVar14) {
      piVar14 = piVar14 + -1;
      iVar5 = *piVar14;
      if (iVar5 != 0) {
        piVar2 = *(int **)(iVar5 + 4);
        if (*piVar2 == 0) {
LAB_00176604:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 4);
            goto LAB_00176604;
          }
        }
        operator delete(iVar5);
      }
    }
    QListData::dispose(piVar11);
  }
  else if (*piVar11 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00176584;
  }
  QJsonObject::QJsonObject(auStack_d0);
  local_fc = (int *)QString::fromAscii_helper(DAT_0017708c + 0x176140,5);
  piVar11 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar11 + 0xc) == 0x1001) {
    QString::fromUtf8_helper(&local_dc,DAT_001770c8 + 0x176cec,5);
    piVar14 = local_dc;
    piVar11 = local_fc;
    local_dc = local_fc;
    local_fc = piVar14;
    if (*piVar11 == 0) {
LAB_00176d34:
      QArrayData::deallocate(piVar11,2,4);
    }
    else if (*piVar11 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00176d34;
    }
  }
  else {
    piVar11 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar11 + 0xc) == 0x1001) {
      QString::fromUtf8_helper(&local_d8,DAT_001770cc + 0x176d60,5);
      piVar14 = local_d8;
      piVar11 = local_fc;
      local_d8 = local_fc;
      local_fc = piVar14;
      if (*piVar11 == 0) {
LAB_00176da8:
        QArrayData::deallocate(piVar11,2,4);
      }
      else if (*piVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00176da8;
      }
    }
    else {
      QString::fromUtf8_helper(&local_d4,DAT_00177090 + 0x176194,5);
      piVar14 = local_d4;
      piVar11 = local_fc;
      local_d4 = local_fc;
      local_fc = piVar14;
      if (*piVar11 == 0) {
LAB_001761dc:
        QArrayData::deallocate(piVar11,2,4);
      }
      else if (*piVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001761dc;
      }
    }
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00177094 + 0x176200,4);
  QJsonValue::QJsonValue(auStack_b0,&local_fc);
  QJsonObject::insert(auStack_c8,auStack_d0,&local_40,auStack_b0);
  QJsonValue::~QJsonValue(auStack_b0);
  if (*local_40 == 0) {
LAB_00176574:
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
    if (iVar6 + -1 == 0) goto LAB_00176574;
  }
  QJsonObject::QJsonObject(auStack_c0,auStack_d0);
  HttpHandler::jsonToString(&local_f4,auStack_c0);
  local_f8 = *(int **)(DAT_00177098 + 0x1762b0);
  if (1 < *local_f8 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_f8);
    } while (!bVar1);
    *local_f8 = *local_f8 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_f8,&local_f4);
  if (*local_f4 == 0) {
LAB_00176564:
    QArrayData::deallocate(local_f4,2,4);
  }
  else if (*local_f4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_f4;
      bVar1 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar1);
    *local_f4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00176564;
  }
  QJsonObject::~QJsonObject(auStack_c0);
  piVar11 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar11,0);
  local_b8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar11);
  local_b4 = piVar11;
  if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)software_udf(0,0x176e3c);
    (*pcVar12)();
  }
  pcVar12 = *(code **)(*piVar11 + 0x38);
  local_40 = local_f8;
  if (1 < *local_f8 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_f8);
    } while (!bVar1);
    *local_f8 = *local_f8 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_a0,DAT_0017709c + 0x1763c0);
  (*pcVar12)(piVar11,&local_40,auStack_a0);
  QVariant::~QVariant(auStack_a0);
  if (*local_40 == 0) {
LAB_00176554:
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
    if (iVar6 + -1 == 0) goto LAB_00176554;
  }
  if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = local_b4;
  }
  iVar6 = HandlerBaseClass::waitForFinished(piVar14,10000);
  if (iVar6 != 0) {
    piVar11 = &local_f0;
    local_30 = DAT_001770a0 + 0x1766d4;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(piVar11,&local_40);
    if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = local_b4;
    }
    (**(code **)(*piVar14 + 0x34))(&local_ec);
    QDebug::putString(piVar11,(int)local_ec + local_ec[3],local_ec[1]);
    if (*(char *)(local_f0 + 0x14) != '\0') {
      QTextStream::operator<<(local_f0,0x20);
    }
    if ((local_b8 == (int *)0x0) || (local_b8[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)software_udf(0,0x176fa8);
      (*pcVar12)();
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
    QDebug::putString(piVar11,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_f0 + 0x14) == '\0') {
      iVar6 = *local_50[0];
      if (iVar6 != 0) goto LAB_001767d0;
LAB_00176dbc:
      QArrayData::deallocate(local_50[0],2,4);
      iVar6 = *local_ec;
      if (iVar6 == 0) goto LAB_00176dd8;
LAB_00176810:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_ec;
          bVar1 = (bool)hasExclusiveAccess(local_ec);
        } while (!bVar1);
        *local_ec = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00176dd8;
      }
    }
    else {
      QTextStream::operator<<(local_f0,0x20);
      iVar6 = *local_50[0];
      if (iVar6 == 0) goto LAB_00176dbc;
LAB_001767d0:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00176dbc;
      }
      iVar6 = *local_ec;
      if (iVar6 != 0) goto LAB_00176810;
LAB_00176dd8:
      QArrayData::deallocate(local_ec,2,4);
    }
    QDebug::~QDebug(piVar11);
    if (local_b8 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)software_udf(0,0x176fc0);
      (*pcVar12)();
    }
    if (local_b8[1] == 0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)software_udf(0,0x176e28);
      (*pcVar12)();
    }
    if ((char)local_b4[0xd] != '\0') {
      piVar11 = aiStack_90;
      piVar14 = local_b4;
      if (local_b8[1] == 0) {
        piVar14 = (int *)0x0;
      }
      QVariant::QVariant(piVar11,piVar14 + 0x16);
      QVariant::toJsonObject(auStack_b0,piVar11);
      QVariant::~QVariant(piVar11);
      local_40 = (int *)QString::fromAscii_helper(DAT_001770a4 + 0x1768b4,0xb);
      iVar6 = QJsonObject::contains(auStack_b0,&local_40);
      if (*local_40 == 0) {
LAB_00176908:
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
        if (iVar5 + -1 == 0) goto LAB_00176908;
      }
      if (iVar6 != 0) {
        local_40 = (int *)QString::fromAscii_helper(DAT_001770a8 + 0x176930,0xb);
        QJsonObject::value(&local_80,auStack_b0,&local_40);
        QJsonValue::toArray(auStack_a0,&local_80);
        QJsonValue::~QJsonValue(&local_80);
        if (*local_40 == 0) {
LAB_00176fac:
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
          if (iVar6 + -1 == 0) goto LAB_00176fac;
        }
        iVar6 = DAT_001770ac + 0x1769b4;
        iVar5 = DAT_001770b0 + 0x1769c0;
        iVar7 = DAT_001770b4 + 0x1769cc;
        iVar8 = DAT_001770b8 + 0x1769d8;
        iVar9 = DAT_001770bc + 0x1769e4;
        iVar10 = DAT_001770c0 + 0x1769f0;
        for (iVar13 = 0; iVar4 = QJsonArray::size(auStack_a0), iVar13 < iVar4;
            iVar13 = iVar13 + 1) {
          local_7c = *(int **)(iVar15 + DAT_001770c4);
          local_78 = 0;
          QJsonArray::at(auStack_70,auStack_a0,iVar13);
          QJsonValue::toObject(piVar11,auStack_70);
          QJsonValue::~QJsonValue(auStack_70);
          local_e8 = (int *)QString::fromAscii_helper(iVar6,10);
          iVar4 = QJsonObject::contains(piVar11);
          local_12c = 0;
          if (iVar4 != 0) {
            local_e4 = (int *)QString::fromAscii_helper(iVar5,4);
            local_12c = QJsonObject::contains(piVar11,&local_e4);
            if (local_12c != 0) {
              local_40 = (int *)QString::fromAscii_helper(iVar7,6);
              local_12c = QJsonObject::contains(piVar11,&local_40);
              if (*local_40 == 0) {
LAB_00176f84:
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
                if (iVar4 + -1 == 0) goto LAB_00176f84;
              }
            }
            if (*local_e4 == 0) {
LAB_00176f0c:
              QArrayData::deallocate(local_e4,2,4);
            }
            else if (*local_e4 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_e4;
                bVar1 = (bool)hasExclusiveAccess(local_e4);
              } while (!bVar1);
              *local_e4 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_00176f0c;
            }
          }
          if (*local_e8 == 0) {
LAB_00176e40:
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
            if (iVar4 + -1 == 0) goto LAB_00176e40;
          }
          if (local_12c != 0) {
            local_40 = (int *)QString::fromAscii_helper(iVar8,10);
            QJsonObject::value(auStack_60,piVar11,&local_40);
            local_80 = QJsonValue::toInt(auStack_60,0);
            QJsonValue::~QJsonValue(auStack_60);
            if (*local_40 == 0) {
LAB_00176ec8:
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
              if (iVar4 + -1 == 0) goto LAB_00176ec8;
            }
            local_40 = (int *)QString::fromAscii_helper(iVar9,4);
            QJsonObject::value(local_50,piVar11,&local_40);
            QJsonValue::toString(&local_e0,local_50);
            piVar2 = local_7c;
            piVar14 = local_e0;
            local_e0 = local_7c;
            local_7c = piVar14;
            if (*piVar2 == 0) {
LAB_00176ef8:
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
              if (iVar4 + -1 == 0) goto LAB_00176ef8;
            }
            QJsonValue::~QJsonValue(local_50);
            if (*local_40 == 0) {
LAB_00176ee8:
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
              if (iVar4 + -1 == 0) goto LAB_00176ee8;
            }
            local_50[0] = (int *)QString::fromAscii_helper(iVar10,6);
            QJsonObject::value(&local_40,piVar11,local_50);
            iVar4 = QJsonValue::toInt(&local_40,0);
            local_78 = iVar4 == 1;
            QJsonValue::~QJsonValue(&local_40);
            if (*local_50[0] == 0) {
LAB_00176ed8:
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
              if (iVar4 + -1 == 0) goto LAB_00176ed8;
            }
            QList<thirdAppInfo>::append(param_1,&local_80);
          }
          QJsonObject::~QJsonObject(piVar11);
          if (*local_7c == 0) {
LAB_00176cc4:
            QArrayData::deallocate(local_7c,2,4);
          }
          else if (*local_7c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_7c;
              bVar1 = (bool)hasExclusiveAccess(local_7c);
            } while (!bVar1);
            *local_7c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00176cc4;
          }
        }
        QJsonArray::~QJsonArray(auStack_a0);
      }
      QJsonObject::~QJsonObject(auStack_b0);
    }
  }
  iVar6 = *(int *)(*param_1 + 0xc);
  iVar15 = *(int *)(*param_1 + 8);
  iVar5 = iVar6 - iVar15;
  if (iVar6 != iVar15 && -1 < iVar5) {
    piVar11 = (int *)0x1;
  }
  if (iVar5 < 1) {
    piVar11 = (int *)0x0;
  }
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar15 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar15 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar15 + -1 == 0) && (local_b8 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_f8 == 0) {
LAB_00176544:
    QArrayData::deallocate(local_f8,2,4);
  }
  else if (*local_f8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar15 = *local_f8;
      bVar1 = (bool)hasExclusiveAccess(local_f8);
    } while (!bVar1);
    *local_f8 = iVar15 + -1;
    DataMemoryBarrier(0xf);
    if (iVar15 + -1 == 0) goto LAB_00176544;
  }
  if (*local_fc != 0) {
    if (*local_fc == -1) goto LAB_00176520;
    DataMemoryBarrier(0xf);
    do {
      iVar15 = *local_fc;
      bVar1 = (bool)hasExclusiveAccess(local_fc);
    } while (!bVar1);
    *local_fc = iVar15 + -1;
    DataMemoryBarrier(0xf);
    if (iVar15 + -1 != 0) goto LAB_00176520;
  }
  QArrayData::deallocate(local_fc,2,4);
LAB_00176520:
  QJsonObject::~QJsonObject(auStack_d0);
  return piVar11;
}

// 0x0027bff0  AppAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AppAPI::qt_static_metacall(void)

{
  return;
}

// 0x0027bff4  AppAPI::metaObject() const
undefined4 AppAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027c01c + 0x27c008 + DAT_0027c020);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027c024  AppAPI::qt_metacast(char const*)
undefined4
AppAPI::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0027c070 + 0x27c058));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027c074  AppAPI::qt_metacall(QMetaObject::Call, int, void**)
void AppAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0027c078  AppAPI::~AppAPI()
int * AppAPI::~AppAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_0027c0a4 + 0x27c088 + DAT_0027c0a8) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0027c0ac  AppAPI::~AppAPI()
int * AppAPI::~AppAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_0027c0e0 + 0x27c0bc + DAT_0027c0e4) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
