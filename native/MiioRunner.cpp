// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002362c8  MiioRunner::getValue(QJsonArray)
undefined4
MiioRunner::getValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined1 auStack_b8 [4];
  int local_b4;
  int local_b0;
  undefined1 auStack_ac [4];
  int local_a8;
  int local_a4;
  undefined1 auStack_a0 [4];
  int local_9c;
  int local_98;
  undefined1 auStack_94 [4];
  int local_90;
  int local_8c;
  undefined1 auStack_88 [4];
  int local_84;
  int local_80;
  undefined1 auStack_7c [4];
  int local_78;
  int local_74;
  undefined1 auStack_70 [4];
  int local_6c;
  undefined1 auStack_68 [4];
  int local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [8];
  int local_38 [5];

  iVar12 = *(int *)(DAT_00237004 + 0x2362dc + DAT_00237008);
  local_e8 = iVar12;
  QJsonObject::QJsonObject();
  iVar11 = 0;
  iVar6 = DAT_0023700c + 0x236308;
  iVar7 = DAT_00237014 + 0x236320;
  iVar8 = DAT_00237018 + 0x236338;
  iVar13 = DAT_00237010 + 0x236344;
  iVar9 = DAT_0023701c + 0x236348;
  iVar10 = DAT_00237020 + 0x236354;
  local_e4 = iVar12;
  local_e0 = iVar12;
  do {
    iVar2 = QJsonArray::size(param_3);
    if (iVar2 <= iVar11) {
      if (*(int *)(local_e4 + 4) != 0) {
        QString::fromUtf8_helper(&local_48,DAT_0023703c + 0x236894,1);
        QString::insert
                  (&local_e4,0,local_48 + *(int *)(local_48 + 0xc),*(undefined4 *)(local_48 + 4));
        QString::~QString(&local_48);
        QString::fromUtf8_helper(auStack_44,DAT_00237040 + 0x2368d0,1);
        QString::append(&local_e4,auStack_44);
        QString::~QString(auStack_44);
        if (local_e4 == iVar12) {
          iVar6 = 0;
        }
        else {
          iVar6 = local_e4 + *(int *)(local_e4 + 0xc);
        }
        QString::toLocal8Bit_helper(auStack_54,iVar6,*(undefined4 *)(local_e4 + 4));
        QJsonDocument::fromJson(auStack_50,auStack_54,0);
        QJsonDocument::object(auStack_40,auStack_50);
        QJsonObject::operator=(param_1,auStack_40);
        QJsonObject::~QJsonObject(auStack_40);
        QJsonDocument::~QJsonDocument(auStack_50);
        QByteArray::~QByteArray(auStack_54);
      }
      QString::~QString(&local_e0);
      QString::~QString(&local_e4);
      QString::~QString(&local_e8);
      return param_1;
    }
    QJsonArray::at(local_38,param_3,iVar11);
    QJsonValue::toString(&local_dc,local_38);
    iVar2 = local_dc;
    local_dc = local_e8;
    local_e8 = iVar2;
    QString::~QString(&local_dc);
    QJsonValue::~QJsonValue(local_38);
    local_38[0] = QString::fromAscii_helper(iVar6,5);
    iVar2 = QString::startsWith(&local_e8,local_38,1);
    QString::~QString(local_38);
    if (iVar2 != 0) {
      QString::QString(auStack_d8,iVar7);
      QString::QString(auStack_d4,iVar8);
      uVar4 = QString::replace(&local_e8,auStack_d8,auStack_d4,1);
      QString::operator=(&local_e8,uVar4);
      QString::~QString(auStack_d4);
      QString::~QString(auStack_d8);
    }
    if (local_e0 != iVar12) {
      local_38[0] = local_e0;
      local_e0 = iVar12;
      QString::~QString(local_38);
    }
    uVar14 = 0;
    iVar2 = QString::compare_helper
                      (local_e8 + *(int *)(local_e8 + 0xc),*(undefined4 *)(local_e8 + 4),iVar13,
                       0xffffffff,1);
    if (iVar2 == 0) {
      piVar3 = (int *)AirDataController::getInstance();
      uVar4 = SUB84((double)*(float *)(*(int *)(*piVar3 + 0x28) + 0x14),0);
      if (*(int *)(*(int *)(*piVar3 + 0x28) + 0x10) - 4U < 2) {
        QString::number(uVar4,&local_d0,0x66,1);
      }
      else {
        QString::number(uVar4,&local_d0,0x66,0);
      }
      iVar2 = local_d0;
      local_d0 = local_e0;
      local_e0 = iVar2;
      QString::~QString(&local_d0);
LAB_002363a8:
      iVar2 = *(int *)(local_e0 + 4);
    }
    else {
      uVar14 = 0;
      iVar2 = QString::compare_helper
                        (local_e8 + *(int *)(local_e8 + 0xc),*(undefined4 *)(local_e8 + 4),iVar9,
                         0xffffffff,1);
      if (iVar2 != 0) {
        uVar14 = 0;
        iVar2 = QString::compare_helper
                          (local_e8 + *(int *)(local_e8 + 0xc),*(undefined4 *)(local_e8 + 4),iVar10,
                           0xffffffff,1);
        if (iVar2 == 0) {
          piVar3 = (int *)AirDataController::getInstance();
          uVar4 = SUB84((double)*(float *)(*(int *)(*piVar3 + 0x18) + 0x14),0);
          if (*(int *)(*(int *)(*piVar3 + 0x18) + 0x10) - 4U < 2) {
            QString::number(uVar4,&local_c8,0x66,1);
          }
          else {
            QString::number(uVar4,&local_c8,0x66,0);
          }
          iVar2 = local_c8;
          local_c8 = local_e0;
          local_e0 = iVar2;
          QString::~QString(&local_c8);
        }
        else {
          uVar14 = 0;
          iVar2 = QString::compare_helper
                            (local_e8 + *(int *)(local_e8 + 0xc),*(undefined4 *)(local_e8 + 4),
                             DAT_0023702c + 0x2366d4,0xffffffff,1);
          if (iVar2 == 0) {
            piVar3 = (int *)AirDataController::getInstance();
            uVar4 = SUB84((double)*(float *)(*(int *)(*piVar3 + 0x20) + 0x14),0);
            if (*(int *)(*(int *)(*piVar3 + 0x20) + 0x10) - 4U < 2) {
              QString::number(uVar4,&local_c4,0x66,1);
            }
            else {
              QString::number(uVar4,&local_c4,0x66,0);
            }
            iVar2 = local_c4;
            local_c4 = local_e0;
            local_e0 = iVar2;
            QString::~QString(&local_c4);
          }
          else {
            iVar2 = operator==(DAT_00237030 + 0x236754,&local_e8);
            if (iVar2 == 0) {
              iVar2 = operator==(DAT_00237034 + 0x2367cc,&local_e8);
              if (iVar2 == 0) {
                iVar2 = operator==(DAT_00237044 + 0x236984,&local_e8);
                if (iVar2 == 0) {
                  iVar2 = operator==(DAT_0023704c + 0x236a34,&local_e8);
                  if (iVar2 == 0) {
                    iVar2 = operator==(DAT_00237050 + 0x236a4c,&local_e8);
                    if (iVar2 == 0) {
                      iVar2 = operator==(DAT_0023705c + 0x236b7c,&local_e8);
                      if (iVar2 == 0) {
                        iVar2 = operator==(DAT_00237064 + 0x236c28,&local_e8);
                        if (iVar2 == 0) {
                          iVar2 = operator==(DAT_00237068 + 0x236c40,&local_e8);
                          if (iVar2 == 0) {
                            iVar2 = operator==(DAT_0023706c + 0x236c9c,&local_e8);
                            if (iVar2 == 0) {
                              iVar2 = operator==(DAT_00237070 + 0x236cd0,&local_e8);
                              if (iVar2 == 0) {
                                iVar2 = operator==(DAT_00237074 + 0x236d04,&local_e8);
                                if (iVar2 == 0) {
                                  iVar2 = operator==(DAT_00237078 + 0x236d78,&local_e8);
                                  if (iVar2 == 0) {
                                    iVar2 = operator==(DAT_00237080 + 0x236e9c,&local_e8);
                                    if (iVar2 == 0) {
                                      iVar2 = operator==(DAT_00237088 + 0x236f40,&local_e8);
                                      if (iVar2 == 0) {
                                        iVar2 = operator==(DAT_0023708c + 0x236f74,&local_e8)
                                        ;
                                        if (iVar2 != 0) {
                                          iVar2 = BatteryManager::isCharging();
                                          if (iVar2 == 0) {
                                            puVar5 = (undefined *)(DAT_00237090 + 0x236f94);
                                          }
                                          else {
                                            puVar5 = &UNK_00237000 + DAT_00237098;
                                          }
                                          QString::operator=(&local_e0,puVar5);
                                          QString::QString(auStack_68,DAT_00237094 + 0x236fb0);
                                          uVar4 = CONCAT22(uVar14,0x20);
                                          QString::arg
                                                    (&local_64,auStack_68,&local_e0,0,uVar4);
                                          iVar2 = local_64;
                                          uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                                          local_64 = local_e0;
                                          local_e0 = iVar2;
                                          QString::~QString(&local_64);
                                          QString::~QString(auStack_68);
                                        }
                                      }
                                      else {
                                        piVar3 = (int *)BatteryManager::getInstance();
                                        QString::operator=
                                                  (&local_e0,*(undefined1 *)(*piVar3 + 0xc));
                                      }
                                    }
                                    else {
                                      piVar3 = (int *)GlobalController::getInstance();
                                      Global::getUnitString
                                                (&local_74,*(undefined4 *)(*piVar3 + 0x2c),1);
                                      iVar2 = local_74;
                                      local_74 = local_e0;
                                      local_e0 = iVar2;
                                      QString::~QString(&local_74);
                                      QString::QString(auStack_70,DAT_00237084 + 0x236eec);
                                      uVar4 = CONCAT22(uVar14,0x20);
                                      QString::arg
                                                (&local_6c,auStack_70,&local_e0,0,uVar4);
                                      iVar2 = local_6c;
                                      uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                                      local_6c = local_e0;
                                      local_e0 = iVar2;
                                      QString::~QString(&local_6c);
                                      QString::~QString(auStack_70);
                                    }
                                  }
                                  else {
                                    piVar3 = (int *)GlobalController::getInstance();
                                    Global::getUnitString
                                              (&local_80,*(undefined4 *)(*piVar3 + 0x28),1);
                                    iVar2 = local_80;
                                    local_80 = local_e0;
                                    local_e0 = iVar2;
                                    QString::~QString(&local_80);
                                    QString::QString(auStack_7c,DAT_0023707c + 0x236dc8);
                                    uVar4 = CONCAT22(uVar14,0x20);
                                    QString::arg
                                              (&local_78,auStack_7c,&local_e0,0,uVar4);
                                    iVar2 = local_78;
                                    uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                                    local_78 = local_e0;
                                    local_e0 = iVar2;
                                    QString::~QString(&local_78);
                                    QString::~QString(auStack_7c);
                                  }
                                }
                                else {
                                  piVar3 = (int *)AirDataController::getInstance();
                                  QString::operator=
                                            (&local_e0,*(undefined1 *)(*(int *)(*piVar3 + 8) + 0x3c)
                                            );
                                }
                              }
                              else {
                                piVar3 = (int *)AirDataController::getInstance();
                                QString::operator=
                                          (&local_e0,
                                           *(undefined1 *)(*(int *)(*piVar3 + 0x20) + 0x3c));
                              }
                              goto LAB_002363a8;
                            }
                            piVar3 = (int *)AirDataController::getInstance();
                            uVar1 = _ZNK7AirData17getStateTimestampEv_isra_12
                                              (*(int *)(*piVar3 + 8) + 0x3c,
                                               *(int *)(*piVar3 + 8) + 0x40);
                          }
                          else {
                            piVar3 = (int *)AirDataController::getInstance();
                            uVar1 = _ZNK7AirData17getStateTimestampEv_isra_12
                                              (*(int *)(*piVar3 + 0x20) + 0x3c,
                                               *(int *)(*piVar3 + 0x20) + 0x40);
                          }
                        }
                        else {
                          piVar3 = (int *)AirDataController::getInstance();
                          uVar1 = _ZNK7AirData17getStateTimestampEv_isra_12
                                            (*(int *)(*piVar3 + 0x28) + 0x3c,
                                             *(int *)(*piVar3 + 0x28) + 0x40);
                        }
                        QString::operator=(&local_e0,uVar1);
                      }
                      else {
                        piVar3 = (int *)AirDataController::getInstance();
                        AirState::transformStateToString
                                  (&local_8c,*(undefined4 *)(*(int *)(*piVar3 + 8) + 0x38));
                        iVar2 = local_8c;
                        local_8c = local_e0;
                        local_e0 = iVar2;
                        QString::~QString(&local_8c);
                        QString::QString(auStack_88,DAT_00237060 + 0x236bcc);
                        uVar4 = CONCAT22(uVar14,0x20);
                        QString::arg(&local_84,auStack_88,&local_e0,0,uVar4);
                        iVar2 = local_84;
                        uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                        local_84 = local_e0;
                        local_e0 = iVar2;
                        QString::~QString(&local_84);
                        QString::~QString(auStack_88);
                      }
                    }
                    else {
                      piVar3 = (int *)AirDataController::getInstance();
                      AirState::transformStateToString
                                (&local_98,*(undefined4 *)(*(int *)(*piVar3 + 0x20) + 0x38));
                      iVar2 = local_98;
                      local_98 = local_e0;
                      local_e0 = iVar2;
                      QString::~QString(&local_98);
                      QString::QString(auStack_94,DAT_00237054 + 0x236a9c);
                      uVar4 = CONCAT22(uVar14,0x20);
                      QString::arg(&local_90,auStack_94,&local_e0,0,uVar4);
                      iVar2 = local_90;
                      uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                      local_90 = local_e0;
                      local_e0 = iVar2;
                      QString::~QString(&local_90);
                      QString::~QString(auStack_94);
                    }
                  }
                  else {
                    piVar3 = (int *)AirDataController::getInstance();
                    AirState::transformStateToString
                              (&local_a4,*(undefined4 *)(*(int *)(*piVar3 + 0x18) + 0x38));
                    iVar2 = local_a4;
                    local_a4 = local_e0;
                    local_e0 = iVar2;
                    QString::~QString(&local_a4);
                    QString::QString(auStack_a0,DAT_00237058 + 0x236b28);
                    uVar4 = CONCAT22(uVar14,0x20);
                    QString::arg(&local_9c,auStack_a0,&local_e0,0,uVar4);
                    iVar2 = local_9c;
                    uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                    local_9c = local_e0;
                    local_e0 = iVar2;
                    QString::~QString(&local_9c);
                    QString::~QString(auStack_a0);
                  }
                }
                else {
                  piVar3 = (int *)AirDataController::getInstance();
                  AirState::transformStateToString
                            (&local_b0,*(undefined4 *)(*(int *)(*piVar3 + 0x10) + 0x38));
                  iVar2 = local_b0;
                  local_b0 = local_e0;
                  local_e0 = iVar2;
                  QString::~QString(&local_b0);
                  QString::QString(auStack_ac,DAT_00237048 + 0x2369d4);
                  uVar4 = CONCAT22(uVar14,0x20);
                  QString::arg(&local_a8,auStack_ac,&local_e0,0,uVar4);
                  iVar2 = local_a8;
                  uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                  local_a8 = local_e0;
                  local_e0 = iVar2;
                  QString::~QString(&local_a8);
                  QString::~QString(auStack_ac);
                }
              }
              else {
                piVar3 = (int *)AirDataController::getInstance();
                AirState::transformStateToString
                          (&local_bc,*(undefined4 *)(*(int *)(*piVar3 + 0x28) + 0x38));
                iVar2 = local_bc;
                local_bc = local_e0;
                local_e0 = iVar2;
                QString::~QString(&local_bc);
                QString::QString(auStack_b8,DAT_00237038 + 0x23681c);
                uVar4 = CONCAT22(uVar14,0x20);
                QString::arg(&local_b4,auStack_b8,&local_e0,0,uVar4);
                iVar2 = local_b4;
                uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                local_b4 = local_e0;
                local_e0 = iVar2;
                QString::~QString(&local_b4);
                QString::~QString(auStack_b8);
              }
            }
            else {
              piVar3 = (int *)AirDataController::getInstance();
              uVar4 = SUB84((double)*(float *)(*(int *)(*piVar3 + 8) + 0x14),0);
              if (*(int *)(*(int *)(*piVar3 + 8) + 0x10) - 4U < 2) {
                QString::number(uVar4,&local_c0,0x66,1);
              }
              else {
                QString::number(uVar4,&local_c0,0x66,0);
              }
              iVar2 = local_c0;
              local_c0 = local_e0;
              local_e0 = iVar2;
              QString::~QString(&local_c0);
            }
          }
        }
        goto LAB_002363a8;
      }
      piVar3 = (int *)AirDataController::getInstance();
      uVar4 = SUB84((double)*(float *)(*(int *)(*piVar3 + 0x10) + 0x14),0);
      if (*(int *)(*(int *)(*piVar3 + 0x10) + 0x10) - 4U < 2) {
        QString::number(uVar4,&local_cc,0x66,1);
      }
      else {
        QString::number(uVar4,&local_cc,0x66,0);
      }
      iVar2 = local_e0;
      local_e0 = local_cc;
      local_cc = iVar2;
      QString::~QString(&local_cc);
      iVar2 = *(int *)(local_e0 + 4);
    }
    if (iVar2 != 0) {
      QString::QString(auStack_60,DAT_00237024 + 0x23652c);
      QString::arg(auStack_5c,auStack_60,&local_e8,0,CONCAT22(uVar14,0x20));
      QString::arg(auStack_58,auStack_5c,&local_e0,0,0x20);
      QString::append(&local_e4,auStack_58);
      QString::~QString(auStack_58);
      QString::~QString(auStack_5c);
      QString::~QString(auStack_60);
      iVar2 = QJsonArray::size(param_3);
      if (iVar11 != iVar2 + -1) {
        QString::fromUtf8_helper(auStack_4c,DAT_00237028 + 0x2365bc,1);
        QString::append(&local_e4,auStack_4c);
        QString::~QString(auStack_4c);
      }
    }
    iVar11 = iVar11 + 1;
  } while( true );
}

// 0x0023709c  MiioRunner::getAIValue(QJsonArray)
undefined4
MiioRunner::getAIValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined1 auStack_d0 [4];
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  undefined1 auStack_b4 [4];
  int local_b0;
  int local_ac;
  undefined1 auStack_a8 [4];
  int local_a4;
  int local_a0;
  undefined1 auStack_9c [4];
  int local_98;
  int local_94;
  undefined1 auStack_90 [4];
  int local_8c;
  int local_88;
  undefined1 auStack_84 [4];
  int local_80;
  int local_7c;
  undefined1 auStack_78 [4];
  int local_74;
  int local_70;
  undefined1 auStack_6c [4];
  int local_68;
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [8];
  int local_38 [5];

  iVar12 = *(int *)(DAT_00237d00 + 0x2370b0 + DAT_00237d04);
  local_e0 = iVar12;
  QJsonObject::QJsonObject();
  iVar11 = 0;
  iVar6 = DAT_00237d08 + 0x2370dc;
  iVar7 = DAT_00237d10 + 0x2370f4;
  iVar8 = DAT_00237d14 + 0x23710c;
  iVar13 = DAT_00237d0c + 0x237118;
  iVar9 = DAT_00237d18 + 0x23711c;
  iVar10 = DAT_00237d1c + 0x237128;
  local_dc = iVar12;
  local_d8 = iVar12;
  do {
    iVar2 = QJsonArray::size(param_3);
    if (iVar2 <= iVar11) {
      if (*(int *)(local_dc + 4) != 0) {
        QString::fromUtf8_helper(&local_48,DAT_00237d38 + 0x237598,1);
        QString::insert
                  (&local_dc,0,local_48 + *(int *)(local_48 + 0xc),*(undefined4 *)(local_48 + 4));
        QString::~QString(&local_48);
        QString::fromUtf8_helper(auStack_44,DAT_00237d3c + 0x2375d4,1);
        QString::append(&local_dc,auStack_44);
        QString::~QString(auStack_44);
        if (local_dc == iVar12) {
          iVar6 = 0;
        }
        else {
          iVar6 = local_dc + *(int *)(local_dc + 0xc);
        }
        QString::toLocal8Bit_helper(auStack_54,iVar6,*(undefined4 *)(local_dc + 4));
        QJsonDocument::fromJson(auStack_50,auStack_54,0);
        QJsonDocument::object(auStack_40,auStack_50);
        QJsonObject::operator=(param_1,auStack_40);
        QJsonObject::~QJsonObject(auStack_40);
        QJsonDocument::~QJsonDocument(auStack_50);
        QByteArray::~QByteArray(auStack_54);
      }
      QString::~QString(&local_d8);
      QString::~QString(&local_dc);
      QString::~QString(&local_e0);
      return param_1;
    }
    QJsonArray::at(local_38,param_3,iVar11);
    QJsonValue::toString(&local_d4,local_38);
    iVar2 = local_d4;
    local_d4 = local_e0;
    local_e0 = iVar2;
    QString::~QString(&local_d4);
    QJsonValue::~QJsonValue(local_38);
    local_38[0] = QString::fromAscii_helper(iVar6,5);
    iVar2 = QString::startsWith(&local_e0,local_38,1);
    QString::~QString(local_38);
    if (iVar2 != 0) {
      QString::QString(auStack_d0,iVar7);
      local_38[0] = QString::fromAscii_helper(iVar8,0);
      uVar4 = QString::replace(&local_e0,auStack_d0,local_38,1);
      QString::operator=(&local_e0,uVar4);
      QString::~QString(local_38);
      QString::~QString(auStack_d0);
    }
    if (local_d8 != iVar12) {
      local_38[0] = local_d8;
      local_d8 = iVar12;
      QString::~QString(local_38);
    }
    uVar14 = 0;
    iVar2 = QString::compare_helper
                      (local_e0 + *(int *)(local_e0 + 0xc),*(undefined4 *)(local_e0 + 4),iVar13,
                       0xffffffff,1);
    if (iVar2 == 0) {
      piVar3 = (int *)AirDataController::getInstance();
      AirData::getValueString(&local_cc,*(undefined4 *)(*piVar3 + 0x28));
      iVar2 = local_cc;
      local_cc = local_d8;
      local_d8 = iVar2;
      QString::~QString(&local_cc);
LAB_0023715c:
      iVar2 = *(int *)(local_d8 + 4);
    }
    else {
      uVar14 = 0;
      iVar2 = QString::compare_helper
                        (local_e0 + *(int *)(local_e0 + 0xc),*(undefined4 *)(local_e0 + 4),iVar9,
                         0xffffffff,1);
      if (iVar2 != 0) {
        uVar14 = 0;
        iVar2 = QString::compare_helper
                          (local_e0 + *(int *)(local_e0 + 0xc),*(undefined4 *)(local_e0 + 4),iVar10,
                           0xffffffff,1);
        if (iVar2 == 0) {
          piVar3 = (int *)AirDataController::getInstance();
          AirData::getValueString(&local_c4,*(undefined4 *)(*piVar3 + 0x18));
          iVar2 = local_c4;
          local_c4 = local_d8;
          local_d8 = iVar2;
          QString::~QString(&local_c4);
        }
        else {
          uVar14 = 0;
          iVar2 = QString::compare_helper
                            (local_e0 + *(int *)(local_e0 + 0xc),*(undefined4 *)(local_e0 + 4),
                             DAT_00237d28 + 0x23743c,0xffffffff,1);
          if (iVar2 == 0) {
            piVar3 = (int *)AirDataController::getInstance();
            AirData::getValueString(&local_c0,*(undefined4 *)(*piVar3 + 0x20));
            iVar2 = local_c0;
            local_c0 = local_d8;
            local_d8 = iVar2;
            QString::~QString(&local_c0);
          }
          else {
            iVar2 = operator==(DAT_00237d2c + 0x237490,&local_e0);
            if (iVar2 == 0) {
              iVar2 = operator==(DAT_00237d30 + 0x2374dc,&local_e0);
              if (iVar2 == 0) {
                iVar2 = operator==(DAT_00237d40 + 0x237688,&local_e0);
                if (iVar2 == 0) {
                  iVar2 = operator==(DAT_00237d48 + 0x23772c,&local_e0);
                  if (iVar2 == 0) {
                    iVar2 = operator==(DAT_00237d4c + 0x237744,&local_e0);
                    if (iVar2 == 0) {
                      iVar2 = operator==(DAT_00237d58 + 0x237874,&local_e0);
                      if (iVar2 == 0) {
                        iVar2 = operator==(DAT_00237d60 + 0x237920,&local_e0);
                        if (iVar2 == 0) {
                          iVar2 = operator==(DAT_00237d64 + 0x237938,&local_e0);
                          if (iVar2 == 0) {
                            iVar2 = operator==(DAT_00237d68 + 0x237994,&local_e0);
                            if (iVar2 == 0) {
                              iVar2 = operator==(DAT_00237d6c + 0x2379c8,&local_e0);
                              if (iVar2 == 0) {
                                iVar2 = operator==(DAT_00237d70 + 0x2379fc,&local_e0);
                                if (iVar2 == 0) {
                                  iVar2 = operator==(DAT_00237d74 + 0x237a78,&local_e0);
                                  if (iVar2 == 0) {
                                    iVar2 = operator==(DAT_00237d7c + 0x237b9c,&local_e0);
                                    if (iVar2 == 0) {
                                      iVar2 = operator==(DAT_00237d84 + 0x237c40,&local_e0);
                                      if (iVar2 == 0) {
                                        iVar2 = operator==(DAT_00237d88 + 0x237c74,&local_e0)
                                        ;
                                        if (iVar2 != 0) {
                                          iVar2 = BatteryManager::isCharging();
                                          if (iVar2 == 0) {
                                            puVar5 = (undefined *)(DAT_00237d8c + 0x237c94);
                                          }
                                          else {
                                            puVar5 = &UNK_00237cfc + DAT_00237d94;
                                          }
                                          QString::operator=(&local_d8,puVar5);
                                          QString::QString(auStack_64,DAT_00237d90 + 0x237cac);
                                          uVar4 = CONCAT22(uVar14,0x20);
                                          QString::arg
                                                    (&local_60,auStack_64,&local_d8,0,uVar4);
                                          iVar2 = local_60;
                                          uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                                          local_60 = local_d8;
                                          local_d8 = iVar2;
                                          QString::~QString(&local_60);
                                          QString::~QString(auStack_64);
                                        }
                                      }
                                      else {
                                        piVar3 = (int *)BatteryManager::getInstance();
                                        QString::operator=
                                                  (&local_d8,*(undefined1 *)(*piVar3 + 0xc));
                                      }
                                    }
                                    else {
                                      piVar3 = (int *)GlobalController::getInstance();
                                      Global::getUnitString
                                                (&local_70,*(undefined4 *)(*piVar3 + 0x2c),1);
                                      iVar2 = local_70;
                                      local_70 = local_d8;
                                      local_d8 = iVar2;
                                      QString::~QString(&local_70);
                                      QString::QString(auStack_6c,DAT_00237d80 + 0x237bec);
                                      uVar4 = CONCAT22(uVar14,0x20);
                                      QString::arg
                                                (&local_68,auStack_6c,&local_d8,0,uVar4);
                                      iVar2 = local_68;
                                      uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                                      local_68 = local_d8;
                                      local_d8 = iVar2;
                                      QString::~QString(&local_68);
                                      QString::~QString(auStack_6c);
                                    }
                                  }
                                  else {
                                    piVar3 = (int *)GlobalController::getInstance();
                                    Global::getUnitString
                                              (&local_7c,*(undefined4 *)(*piVar3 + 0x28),1);
                                    iVar2 = local_7c;
                                    local_7c = local_d8;
                                    local_d8 = iVar2;
                                    QString::~QString(&local_7c);
                                    QString::QString(auStack_78,DAT_00237d78 + 0x237ac8);
                                    uVar4 = CONCAT22(uVar14,0x20);
                                    QString::arg
                                              (&local_74,auStack_78,&local_d8,0,uVar4);
                                    iVar2 = local_74;
                                    uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                                    local_74 = local_d8;
                                    local_d8 = iVar2;
                                    QString::~QString(&local_74);
                                    QString::~QString(auStack_78);
                                  }
                                }
                                else {
                                  piVar3 = (int *)AirDataController::getInstance();
                                  QString::operator=
                                            (&local_d8,*(undefined1 *)(*(int *)(*piVar3 + 8) + 0x3c)
                                            );
                                }
                              }
                              else {
                                piVar3 = (int *)AirDataController::getInstance();
                                QString::operator=
                                          (&local_d8,
                                           *(undefined1 *)(*(int *)(*piVar3 + 0x20) + 0x3c));
                              }
                              goto LAB_0023715c;
                            }
                            piVar3 = (int *)AirDataController::getInstance();
                            uVar1 = _ZNK7AirData17getStateTimestampEv_isra_12
                                              (*(int *)(*piVar3 + 8) + 0x3c,
                                               *(int *)(*piVar3 + 8) + 0x40);
                          }
                          else {
                            piVar3 = (int *)AirDataController::getInstance();
                            uVar1 = _ZNK7AirData17getStateTimestampEv_isra_12
                                              (*(int *)(*piVar3 + 0x20) + 0x3c,
                                               *(int *)(*piVar3 + 0x20) + 0x40);
                          }
                        }
                        else {
                          piVar3 = (int *)AirDataController::getInstance();
                          uVar1 = _ZNK7AirData17getStateTimestampEv_isra_12
                                            (*(int *)(*piVar3 + 0x28) + 0x3c,
                                             *(int *)(*piVar3 + 0x28) + 0x40);
                        }
                        QString::operator=(&local_d8,uVar1);
                      }
                      else {
                        piVar3 = (int *)AirDataController::getInstance();
                        AirState::transformStateToString
                                  (&local_88,*(undefined4 *)(*(int *)(*piVar3 + 8) + 0x38));
                        iVar2 = local_88;
                        local_88 = local_d8;
                        local_d8 = iVar2;
                        QString::~QString(&local_88);
                        QString::QString(auStack_84,DAT_00237d5c + 0x2378c4);
                        uVar4 = CONCAT22(uVar14,0x20);
                        QString::arg(&local_80,auStack_84,&local_d8,0,uVar4);
                        iVar2 = local_80;
                        uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                        local_80 = local_d8;
                        local_d8 = iVar2;
                        QString::~QString(&local_80);
                        QString::~QString(auStack_84);
                      }
                    }
                    else {
                      piVar3 = (int *)AirDataController::getInstance();
                      AirState::transformStateToString
                                (&local_94,*(undefined4 *)(*(int *)(*piVar3 + 0x20) + 0x38));
                      iVar2 = local_94;
                      local_94 = local_d8;
                      local_d8 = iVar2;
                      QString::~QString(&local_94);
                      QString::QString(auStack_90,DAT_00237d50 + 0x237794);
                      uVar4 = CONCAT22(uVar14,0x20);
                      QString::arg(&local_8c,auStack_90,&local_d8,0,uVar4);
                      iVar2 = local_8c;
                      uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                      local_8c = local_d8;
                      local_d8 = iVar2;
                      QString::~QString(&local_8c);
                      QString::~QString(auStack_90);
                    }
                  }
                  else {
                    piVar3 = (int *)AirDataController::getInstance();
                    AirState::transformStateToString
                              (&local_a0,*(undefined4 *)(*(int *)(*piVar3 + 0x18) + 0x38));
                    iVar2 = local_a0;
                    local_a0 = local_d8;
                    local_d8 = iVar2;
                    QString::~QString(&local_a0);
                    QString::QString(auStack_9c,DAT_00237d54 + 0x237820);
                    uVar4 = CONCAT22(uVar14,0x20);
                    QString::arg(&local_98,auStack_9c,&local_d8,0,uVar4);
                    iVar2 = local_98;
                    uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                    local_98 = local_d8;
                    local_d8 = iVar2;
                    QString::~QString(&local_98);
                    QString::~QString(auStack_9c);
                  }
                }
                else {
                  piVar3 = (int *)AirDataController::getInstance();
                  AirState::transformStateToString
                            (&local_ac,*(undefined4 *)(*(int *)(*piVar3 + 0x10) + 0x38));
                  iVar2 = local_ac;
                  local_ac = local_d8;
                  local_d8 = iVar2;
                  QString::~QString(&local_ac);
                  QString::QString(auStack_a8,DAT_00237d44 + 0x2376d8);
                  uVar4 = CONCAT22(uVar14,0x20);
                  QString::arg(&local_a4,auStack_a8,&local_d8,0,uVar4);
                  iVar2 = local_a4;
                  uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                  local_a4 = local_d8;
                  local_d8 = iVar2;
                  QString::~QString(&local_a4);
                  QString::~QString(auStack_a8);
                }
              }
              else {
                piVar3 = (int *)AirDataController::getInstance();
                AirState::transformStateToString
                          (&local_b8,*(undefined4 *)(*(int *)(*piVar3 + 0x28) + 0x38));
                iVar2 = local_b8;
                local_b8 = local_d8;
                local_d8 = iVar2;
                QString::~QString(&local_b8);
                QString::QString(auStack_b4,DAT_00237d34 + 0x23752c);
                uVar4 = CONCAT22(uVar14,0x20);
                QString::arg(&local_b0,auStack_b4,&local_d8,0,uVar4);
                iVar2 = local_b0;
                uVar14 = (undefined2)((uint)uVar4 >> 0x10);
                local_b0 = local_d8;
                local_d8 = iVar2;
                QString::~QString(&local_b0);
                QString::~QString(auStack_b4);
              }
            }
            else {
              piVar3 = (int *)AirDataController::getInstance();
              AirData::getValueString(&local_bc,*(undefined4 *)(*piVar3 + 8));
              iVar2 = local_bc;
              local_bc = local_d8;
              local_d8 = iVar2;
              QString::~QString(&local_bc);
            }
          }
        }
        goto LAB_0023715c;
      }
      piVar3 = (int *)AirDataController::getInstance();
      AirData::getValueString(&local_c8,*(undefined4 *)(*piVar3 + 0x10));
      iVar2 = local_d8;
      local_d8 = local_c8;
      local_c8 = iVar2;
      QString::~QString(&local_c8);
      iVar2 = *(int *)(local_d8 + 4);
    }
    if (iVar2 != 0) {
      local_38[0] = QString::fromAscii_helper(DAT_00237d20 + 0x2372bc,7);
      QString::arg(auStack_5c,local_38,&local_e0,0,CONCAT22(uVar14,0x20));
      QString::arg(auStack_58,auStack_5c,&local_d8,0,0x20);
      QString::append(&local_dc,auStack_58);
      QString::~QString(auStack_58);
      QString::~QString(auStack_5c);
      QString::~QString(local_38);
      iVar2 = QJsonArray::size(param_3);
      if (iVar11 != iVar2 + -1) {
        QString::fromUtf8_helper(auStack_4c,DAT_00237d24 + 0x237350,1);
        QString::append(&local_dc,auStack_4c);
        QString::~QString(auStack_4c);
      }
    }
    iVar11 = iVar11 + 1;
  } while( true );
}

// 0x00237d98  MiioRunner::uploadAirValue(Global::AirType, float)
void MiioRunner::uploadAirValue
               (float param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int **ppiVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  code *pcVar8;
  int **ppiVar9;
  undefined4 uVar10;
  int *local_10c;
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  int local_e0;
  int local_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  int *local_a0;
  int *local_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  int *apiStack_90 [4];
  int *local_80 [4];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  if (*(char *)(param_2 + 0x2d) == '\0') {
    return;
  }
  if (-1 < *(int *)(*(int *)(param_2 + 0x10) + 8)) {
    return;
  }
  local_80[0] = *(int **)(DAT_0023856c + 0x237dc8);
  if (1 < *local_80[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_80[0]);
    } while (!bVar1);
    *local_80[0] = *local_80[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_70[0] = (int *)QString::fromAscii_helper(DAT_00238570 + 0x237e14,0xe);
  ppiVar2 = local_70;
  LOG::LOG(&local_40,local_80,ppiVar2);
  local_60[0] = (int *)QString::fromAscii_helper(DAT_00238574 + 0x237e44,0x21);
  ppiVar9 = local_60;
  uVar10 = SUB84((double)param_1,0);
  QString::arg(uVar10,local_50,ppiVar9,0,0x67,0xffffffff,0x20);
  LOG::debug(&local_40,local_50);
  QString::~QString(local_50);
  QString::~QString(ppiVar9);
  QString::~QString(&local_3c);
  QString::~QString(&local_40);
  QString::~QString(ppiVar2);
  QString::~QString(local_80);
  local_10c = *(int **)(DAT_00238578 + 0x237ec4);
  if (1 < *local_10c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_10c);
    } while (!bVar1);
    *local_10c = *local_10c + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(auStack_d0);
  switch(param_3) {
  case 4:
    QString::QString(auStack_fc,DAT_0023858c + 0x23828c);
    QString::number(uVar10,auStack_100,0x66,1);
    QJsonValue::QJsonValue(local_80,auStack_100);
    QJsonObject::insert(auStack_c0,auStack_d0,auStack_fc,local_80);
    QJsonValue::~QJsonValue(local_80);
    QString::~QString(auStack_100);
    QString::~QString(auStack_fc);
    break;
  case 5:
    puVar5 = auStack_f4;
    QString::QString(puVar5,DAT_00238590 + 0x2382f4);
    puVar7 = auStack_f8;
    QString::number(uVar10,puVar7,0x66,1);
    QJsonValue::QJsonValue(ppiVar2,puVar7);
    QJsonObject::insert(auStack_b8,auStack_d0,puVar5,ppiVar2);
    goto LAB_00237f8c;
  case 6:
    break;
  case 7:
    puVar5 = auStack_e4;
    QString::QString(puVar5,DAT_00238588 + 0x238238);
    puVar7 = auStack_e8;
    QString::number(uVar10,puVar7,0x66,0);
    QJsonValue::QJsonValue(local_50,puVar7);
    QJsonObject::insert(auStack_a8,auStack_d0,puVar5,local_50);
    ppiVar2 = local_50;
    goto LAB_00237f8c;
  case 8:
    break;
  case 9:
    break;
  case 10:
    puVar5 = auStack_104;
    QString::QString(puVar5,DAT_00238584 + 0x2381e4);
    puVar7 = auStack_108;
    QString::number(uVar10,puVar7,0x66,1);
    ppiVar9 = apiStack_90;
    QJsonValue::QJsonValue(ppiVar9,puVar7);
    QJsonObject::insert(auStack_c8,auStack_d0,puVar5,ppiVar9);
    goto LAB_00237f88;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    puVar5 = auStack_ec;
    QString::QString(puVar5,DAT_0023857c + 0x237f50);
    puVar7 = auStack_f0;
    QString::number(uVar10,puVar7,0x66,0);
    QJsonValue::QJsonValue(ppiVar9,puVar7);
    QJsonObject::insert(auStack_b0,auStack_d0,puVar5,ppiVar9);
LAB_00237f88:
    ppiVar2 = ppiVar9;
LAB_00237f8c:
    QJsonValue::~QJsonValue(ppiVar2);
    QString::~QString(puVar7);
    QString::~QString(puVar5);
  }
  iVar3 = QJsonObject::isEmpty(auStack_d0);
  if (iVar3 == 0) {
    piVar4 = (int *)operator new(0x78);
    MiioHandler::MiioHandler(piVar4,0);
    local_a0 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar4);
    if ((local_a0 == (int *)0x0) || (piVar6 = piVar4, local_a0[1] == 0)) {
      piVar6 = (int *)0x0;
    }
    pcVar8 = *(code **)(*piVar6 + 0x38);
    local_50[0] = local_10c;
    local_9c = piVar4;
    QtPrivate::RefCount::ref(local_10c);
    QVariant::QVariant(&local_40,auStack_d0);
    (*pcVar8)(piVar6,local_50,&local_40);
    QVariant::~QVariant(&local_40);
    QString::~QString(local_50);
    if ((local_a0 == (int *)0x0) || (local_a0[1] == 0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = local_9c;
    }
    iVar3 = HandlerBaseClass::waitForFinished(piVar4,10000);
    if (iVar3 != 0) {
      local_30 = DAT_00238580 + 0x238074;
      local_40 = 2;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      QMessageLogger::debug(&local_e0,&local_40);
      if ((local_a0 == (int *)0x0) || (local_a0[1] == 0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = local_9c;
      }
      (**(code **)(*piVar4 + 0x34))(&local_dc);
      QDebug::putString
                (&local_e0,local_dc + *(int *)(local_dc + 0xc),*(undefined4 *)(local_dc + 4));
      if (*(char *)(local_e0 + 0x14) != '\0') {
        QTextStream::operator<<(local_e0,0x20);
      }
      if ((local_a0 == (int *)0x0) || (local_a0[1] == 0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = local_9c;
      }
      local_50[0] = (int *)piVar4[0x1a];
      QtPrivate::RefCount::ref();
      QDebug::putString(&local_e0,(int)local_50[0] + local_50[0][3],local_50[0][1]);
      if (*(char *)(local_e0 + 0x14) != '\0') {
        QTextStream::operator<<(local_e0,0x20);
      }
      QString::~QString(local_50);
      QString::~QString(&local_dc);
      QDebug::~QDebug(&local_e0);
      if (local_a0 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)software_udf(0,0x238408);
        (*pcVar8)();
      }
      if (local_a0[1] == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)software_udf(0,0x238338);
        (*pcVar8)();
      }
      if ((char)local_9c[0xd] != '\0') {
        local_40 = *(undefined4 *)(DAT_00238594 + 0x23835c);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_d8,DAT_00238598 + 0x238370);
        LOG::LOG(auStack_98,&local_40,auStack_d8);
        QString::QString(auStack_d4,DAT_0023859c + 0x238398);
        LOG::debug(auStack_98,auStack_d4);
        QString::~QString(auStack_d4);
        QString::~QString(auStack_94);
        QString::~QString(auStack_98);
        QString::~QString(auStack_d8);
        QString::~QString(&local_40);
        QWeakPointer<QObject>::~QWeakPointer(&local_a0);
        goto LAB_002381b4;
      }
    }
    if (local_a0 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_a0;
        bVar1 = (bool)hasExclusiveAccess(local_a0);
      } while (!bVar1);
      *local_a0 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar3 + -1 == 0) && (local_a0 != (int *)0x0)) {
        operator delete();
      }
    }
  }
LAB_002381b4:
  QJsonObject::~QJsonObject(auStack_d0);
  QString::~QString(&local_10c);
  return;
}

// 0x002385a0  MiioRunner::uploadAirState(Global::AirType, AirState::State, int, int)
void MiioRunner::uploadAirState
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int *local_198;
  undefined1 auStack_194 [4];
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [4];
  undefined1 auStack_180 [4];
  undefined1 auStack_17c [4];
  undefined1 auStack_178 [4];
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [4];
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [4];
  int local_158;
  int local_154;
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  int *local_f0;
  int *local_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  int *local_90 [4];
  undefined4 local_80 [4];
  undefined4 local_70 [4];
  undefined1 auStack_60 [16];
  int *local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  if ((*(char *)(param_1 + 0x2d) == '\0') || (-1 < *(int *)(*(int *)(param_1 + 0x10) + 8))) {
    local_90[0] = *(int **)(DAT_00239074 + 0x2385e0);
    if (1 < *local_90[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_90[0]);
      } while (!bVar1);
      *local_90[0] = *local_90[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_80[0] = QString::fromAscii_helper(DAT_00239078 + 0x23862c,0xe);
    LOG::LOG(&local_40,local_90,local_80);
    local_70[0] = QString::fromAscii_helper(DAT_0023907c + 0x238650,0x21);
    AirState::transformStateToString(auStack_60,param_3);
    QString::arg(local_50,local_70,auStack_60,0,0x20);
    LOG::debug(&local_40,local_50);
    QString::~QString(local_50);
    QString::~QString(auStack_60);
    QString::~QString(local_70);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QString::~QString(local_80);
    QString::~QString(local_90);
    return;
  }
  local_90[0] = *(int **)(DAT_00239080 + 0x2386e4);
  if (1 < *local_90[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_90[0]);
    } while (!bVar1);
    *local_90[0] = *local_90[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_80[0] = QString::fromAscii_helper(DAT_00239084 + 0x238730,0xe);
  LOG::LOG(&local_40,local_90,local_80);
  local_70[0] = QString::fromAscii_helper(DAT_00239088 + 0x238754,0x21);
  AirState::transformStateToString(auStack_60,param_3);
  QString::arg(local_50,local_70,auStack_60,0,0x20);
  LOG::debug(&local_40,local_50);
  QString::~QString(local_50);
  QString::~QString(auStack_60);
  QString::~QString(local_70);
  QString::~QString(&local_3c);
  QString::~QString(&local_40);
  QString::~QString(local_80);
  QString::~QString(local_90);
  local_198 = *(int **)(DAT_0023908c + 0x2387dc);
  if (1 < *local_198 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_198);
    } while (!bVar1);
    *local_198 = *local_198 + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(auStack_148);
  switch(param_2) {
  case 4:
    puVar4 = auStack_184;
    QString::QString(puVar4,DAT_002390b8 + 0x238d80);
    puVar7 = auStack_188;
    AirState::transformStateToString(puVar7,param_3);
    puVar8 = auStack_c0;
    QJsonValue::QJsonValue(puVar8,puVar7);
    QJsonObject::insert(auStack_130,auStack_148,puVar4,puVar8);
    goto LAB_00238d50;
  case 5:
    puVar4 = auStack_17c;
    QString::QString(puVar4,DAT_002390b4 + 0x238d1c);
    puVar7 = auStack_180;
    AirState::transformStateToString(puVar7,param_3);
    puVar8 = auStack_b0;
    QJsonValue::QJsonValue(puVar8,puVar7);
    QJsonObject::insert(auStack_128,auStack_148,puVar4,puVar8);
LAB_00238d50:
    QJsonValue::~QJsonValue(puVar8);
    QString::~QString(puVar7);
    QString::~QString(puVar4);
    break;
  case 6:
    break;
  case 7:
    QString::QString(auStack_164,DAT_002390a8 + 0x238c34);
    AirState::transformStateToString(auStack_168,param_3);
    QJsonValue::QJsonValue(local_70,auStack_168);
    QJsonObject::insert(auStack_108,auStack_148,auStack_164,local_70);
    QJsonValue::~QJsonValue(local_70);
    QString::~QString(auStack_168);
    QString::~QString(auStack_164);
    QString::QString(auStack_160,DAT_002390ac + 0x238c90);
    QJsonValue::QJsonValue(auStack_60,param_4);
    QJsonObject::insert(auStack_100,auStack_148,auStack_160,auStack_60)
    ;
    QJsonValue::~QJsonValue(auStack_60);
    QString::~QString(auStack_160);
    QString::QString(auStack_15c,DAT_002390b0 + 0x238cd4);
    QJsonValue::QJsonValue(local_50,param_5);
    QJsonObject::insert(auStack_f8,auStack_148,auStack_15c,local_50);
    QJsonValue::~QJsonValue(local_50);
    QString::~QString(auStack_15c);
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    QString::QString(auStack_190,DAT_002390a0 + 0x238b88);
    AirState::transformStateToString(auStack_194,param_3);
    QJsonValue::QJsonValue(auStack_e0,auStack_194);
    QJsonObject::insert(auStack_140,auStack_148,auStack_190,auStack_e0)
    ;
    QJsonValue::~QJsonValue(auStack_e0);
    QString::~QString(auStack_194);
    QString::~QString(auStack_190);
    QString::QString(auStack_18c,DAT_002390a4 + 0x238be8);
    QJsonValue::QJsonValue(auStack_d0,param_4);
    QJsonObject::insert(auStack_138,auStack_148,auStack_18c,auStack_d0)
    ;
    QJsonValue::~QJsonValue(auStack_d0);
    QString::~QString(auStack_18c);
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    QString::QString(auStack_174,DAT_00239090 + 0x238870);
    AirState::transformStateToString(auStack_178,param_3);
    QJsonValue::QJsonValue(auStack_a0,auStack_178);
    QJsonObject::insert(auStack_120,auStack_148,auStack_174,auStack_a0)
    ;
    QJsonValue::~QJsonValue(auStack_a0);
    QString::~QString(auStack_178);
    QString::~QString(auStack_174);
    QString::QString(auStack_170,DAT_00239094 + 0x2388d4);
    QJsonValue::QJsonValue(local_90,param_4);
    QJsonObject::insert(auStack_118,auStack_148,auStack_170,local_90);
    QJsonValue::~QJsonValue(local_90);
    QString::~QString(auStack_170);
    QString::QString(auStack_16c,DAT_00239098 + 0x238918);
    QJsonValue::QJsonValue(local_80,param_5);
    QJsonObject::insert(auStack_110,auStack_148,auStack_16c,local_80);
    QJsonValue::~QJsonValue(local_80);
    QString::~QString(auStack_16c);
  }
  iVar2 = QJsonObject::isEmpty(auStack_148);
  if (iVar2 == 0) {
    piVar3 = (int *)operator new(0x78);
    MiioHandler::MiioHandler(piVar3,0);
    local_f0 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
    if ((local_f0 == (int *)0x0) || (piVar5 = piVar3, local_f0[1] == 0)) {
      piVar5 = (int *)0x0;
    }
    pcVar6 = *(code **)(*piVar5 + 0x38);
    local_50[0] = local_198;
    local_ec = piVar3;
    QtPrivate::RefCount::ref(local_198);
    QVariant::QVariant(&local_40,auStack_148);
    (*pcVar6)(piVar5,local_50,&local_40);
    QVariant::~QVariant(&local_40);
    QString::~QString(local_50);
    if ((local_f0 == (int *)0x0) || (local_f0[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_ec;
    }
    iVar2 = HandlerBaseClass::waitForFinished(piVar3,10000);
    if (iVar2 != 0) {
      local_30 = DAT_0023909c + 0x238a1c;
      local_40 = 2;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      QMessageLogger::debug(&local_158,&local_40);
      if ((local_f0 == (int *)0x0) || (local_f0[1] == 0)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = local_ec;
      }
      (**(code **)(*piVar3 + 0x34))(&local_154);
      QDebug::putString
                (&local_158,local_154 + *(int *)(local_154 + 0xc),*(undefined4 *)(local_154 + 4));
      if (*(char *)(local_158 + 0x14) != '\0') {
        QTextStream::operator<<(local_158,0x20);
      }
      if ((local_f0 == (int *)0x0) || (local_f0[1] == 0)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = local_ec;
      }
      local_50[0] = (int *)piVar3[0x1a];
      QtPrivate::RefCount::ref();
      QDebug::putString(&local_158,(int)local_50[0] + local_50[0][3],local_50[0][1]);
      if (*(char *)(local_158 + 0x14) != '\0') {
        QTextStream::operator<<(local_158,0x20);
      }
      QString::~QString(local_50);
      QString::~QString(&local_154);
      QDebug::~QDebug(&local_158);
      if (local_f0 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)software_udf(0,0x238e90);
        (*pcVar6)();
      }
      if (local_f0[1] == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)software_udf(0,0x238dbc);
        (*pcVar6)();
      }
      if ((char)local_ec[0xd] != '\0') {
        local_40 = *(undefined4 *)(DAT_002390bc + 0x238dd4);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_150,DAT_002390c0 + 0x238df8);
        LOG::LOG(auStack_e8,&local_40,auStack_150);
        QString::QString(auStack_14c,DAT_002390c4 + 0x238e14);
        LOG::debug(auStack_e8,auStack_14c);
        QString::~QString(auStack_14c);
        QString::~QString(auStack_e4);
        QString::~QString(auStack_e8);
        QString::~QString(auStack_150);
        QString::~QString(&local_40);
        QWeakPointer<QObject>::~QWeakPointer(&local_f0);
        goto LAB_00238b5c;
      }
    }
    if (local_f0 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_f0;
        bVar1 = (bool)hasExclusiveAccess(local_f0);
      } while (!bVar1);
      *local_f0 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar2 + -1 == 0) && (local_f0 != (int *)0x0)) {
        operator delete();
      }
    }
  }
LAB_00238b5c:
  QJsonObject::~QJsonObject(auStack_148);
  QString::~QString(&local_198);
  return;
}

// 0x002390c8  MiioRunner::onChargingUpdated(bool)
void MiioRunner::onChargingUpdated(int param_1,int param_2)

{
  bool bVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  char *__s;
  code *pcVar5;
  int *local_84;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  int *local_58;
  int *local_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int *local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;

  if (*(char *)(param_1 + 0x2d) == '\0') {
    return;
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 8)) {
    return;
  }
  local_84 = *(int **)(DAT_002395fc + 0x2390f8);
  if (1 < *local_84 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = *local_84 + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(auStack_68);
  local_38 = QString::fromAscii_helper(DAT_00239600 + 0x239148,0xd);
  if (param_2 == 0) {
    __s = (char *)(DAT_00239604 + 0x239160);
  }
  else {
    __s = (char *)(DAT_00239618 + 0x2394dc);
  }
  local_40 = 0;
  local_3c = 3;
  sVar2 = strlen(__s);
  QString::fromUtf8_helper(auStack_6c,__s,sVar2);
  QJsonValue::stringDataFromQStringHelper(local_48,auStack_6c);
  QString::~QString(auStack_6c);
  QJsonObject::insert(auStack_60,auStack_68,&local_38,local_48);
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(&local_38);
  piVar3 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar3,0);
  local_58 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
  if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
    software_udf(0,0x239504);
    return;
  }
  pcVar5 = *(code **)(*piVar3 + 0x38);
  local_48[0] = local_84;
  if (1 < *local_84 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = *local_84 + 1;
    DataMemoryBarrier(0xf);
  }
  local_54 = piVar3;
  QVariant::QVariant(&local_38,auStack_68);
  (*pcVar5)(piVar3,local_48,&local_38);
  QVariant::~QVariant(&local_38);
  QString::~QString(local_48);
  if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = local_54;
  }
  iVar4 = HandlerBaseClass::waitForFinished(piVar3,10000);
  if (iVar4 != 0) {
    local_28 = DAT_00239608 + 0x2392ac;
    local_38 = 2;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    QMessageLogger::debug(&local_80,&local_38);
    if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_54;
    }
    (**(code **)(*piVar3 + 0x34))(&local_7c);
    QDebug::putString
              (&local_80,local_7c + *(int *)(local_7c + 0xc),*(undefined4 *)(local_7c + 4));
    if (*(char *)(local_80 + 0x14) != '\0') {
      QTextStream::operator<<(local_80,0x20);
    }
    if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_54;
    }
    local_48[0] = (int *)piVar3[0x1a];
    QtPrivate::RefCount::ref();
    QDebug::putString(&local_80,(int)local_48[0] + local_48[0][3],local_48[0][1]);
    if (*(char *)(local_80 + 0x14) != '\0') {
      QTextStream::operator<<(local_80,0x20);
    }
    QString::~QString(local_48);
    QString::~QString(&local_7c);
    QDebug::~QDebug(&local_80);
    if (local_58 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)software_udf(0,0x23951c);
      (*pcVar5)();
    }
    if (local_58[1] == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)software_udf(0,0x2394cc);
      (*pcVar5)();
    }
    if ((char)local_54[0xd] != '\0') {
      local_38 = *(undefined4 *)(DAT_0023960c + 0x239418);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_78,DAT_00239610 + 0x23944c);
      LOG::LOG(auStack_50,&local_38,auStack_78);
      QString::QString(auStack_74,DAT_00239614 + 0x239458);
      QString::arg(auStack_70,auStack_74,param_2,0,0,10,0x20);
      LOG::debug(auStack_50,auStack_70);
      QString::~QString(auStack_70);
      QString::~QString(auStack_74);
      QString::~QString(auStack_4c);
      QString::~QString(auStack_50);
      QString::~QString(auStack_78);
      QString::~QString(&local_38);
    }
  }
  if (local_58 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar4 + -1 == 0) && (local_58 != (int *)0x0)) {
      operator delete();
    }
  }
  QJsonObject::~QJsonObject(auStack_68);
  QString::~QString(&local_84);
  return;
}

// 0x0023961c  MiioRunner::onCapacityUpdated(int)
void MiioRunner::onCapacityUpdated(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *local_80;
  int local_7c;
  int local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  int *local_58;
  int *local_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int *local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;

  if (*(char *)(param_1 + 0x2d) == '\0') {
    return;
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 8)) {
    return;
  }
  local_80 = *(int **)(DAT_00239b1c + 0x23964c);
  if (1 < *local_80 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = *local_80 + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(auStack_68);
  local_38 = QString::fromAscii_helper(DAT_00239b20 + 0x23969c,7);
  QJsonValue::QJsonValue(local_48,param_2);
  QJsonObject::insert(auStack_60,auStack_68,&local_38,local_48);
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(&local_38);
  piVar2 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar2,0);
  local_58 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
    software_udf(0,0x239a30);
    return;
  }
  pcVar4 = *(code **)(*piVar2 + 0x38);
  local_48[0] = local_80;
  if (1 < *local_80 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = *local_80 + 1;
    DataMemoryBarrier(0xf);
  }
  local_54 = piVar2;
  QVariant::QVariant(&local_38,auStack_68);
  (*pcVar4)(piVar2,local_48,&local_38);
  QVariant::~QVariant(&local_38);
  QString::~QString(local_48);
  if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_54;
  }
  iVar3 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar3 != 0) {
    local_28 = DAT_00239b24 + 0x2397bc;
    local_38 = 2;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    QMessageLogger::debug(&local_7c,&local_38);
    if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_54;
    }
    (**(code **)(*piVar2 + 0x34))(&local_78);
    QDebug::putString
              (&local_7c,local_78 + *(int *)(local_78 + 0xc),*(undefined4 *)(local_78 + 4));
    if (*(char *)(local_7c + 0x14) != '\0') {
      QTextStream::operator<<(local_7c,0x20);
    }
    if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x239a3c);
      (*pcVar4)();
    }
    local_48[0] = (int *)local_54[0x1a];
    if (1 < *local_48[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = *local_48[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_7c,(int)local_48[0] + local_48[0][3],local_48[0][1]);
    if (*(char *)(local_7c + 0x14) != '\0') {
      QTextStream::operator<<(local_7c,0x20);
    }
    QString::~QString(local_48);
    QString::~QString(&local_78);
    QDebug::~QDebug(&local_7c);
    if (local_58 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x239a4c);
      (*pcVar4)();
    }
    if (local_58[1] == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x239a04);
      (*pcVar4)();
    }
    if ((char)local_54[0xd] != '\0') {
      local_38 = *(undefined4 *)(DAT_00239b28 + 0x239950);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_74,DAT_00239b2c + 0x23999c);
      LOG::LOG(auStack_50,&local_38,auStack_74);
      QString::QString(auStack_70,DAT_00239b30 + 0x239990);
      QString::arg(auStack_6c,auStack_70,param_2,param_2 >> 0x1f,0,10,0x20);
      LOG::debug(auStack_50,auStack_6c);
      QString::~QString(auStack_6c);
      QString::~QString(auStack_70);
      QString::~QString(auStack_4c);
      QString::~QString(auStack_50);
      QString::~QString(auStack_74);
      QString::~QString(&local_38);
    }
  }
  if (local_58 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (local_58 != (int *)0x0)) {
      operator delete();
    }
  }
  QJsonObject::~QJsonObject(auStack_68);
  QString::~QString(&local_80);
  return;
}

// 0x00239b34  MiioRunner::onTemperatureUnitUpdated(Global::UnitType)
void MiioRunner::onTemperatureUnitUpdated(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *local_7c;
  int local_78;
  int local_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  int *local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;

  if (*(char *)(param_1 + 0x2d) == '\0') {
    return;
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 8)) {
    return;
  }
  local_7c = *(int **)(DAT_0023a0dc + 0x239b64);
  if (1 < *local_7c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = *local_7c + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(auStack_68);
  local_38 = QString::fromAscii_helper(DAT_0023a0e0 + 0x239bb4,0x10);
  switch(param_2) {
  case 0x3001:
    local_50 = QString::fromAscii_helper(DAT_0023a100 + 0x239f18,1);
    break;
  case 0x3002:
    local_50 = QString::fromAscii_helper(DAT_0023a0fc + 0x239f04,1);
    break;
  case 0x3003:
    local_50 = QString::fromAscii_helper(DAT_0023a0f8 + 0x239ef0,7);
    break;
  case 0x3004:
    local_50 = QString::fromAscii_helper(DAT_0023a0f4 + 0x239edc,5);
    break;
  case 0x3005:
    local_50 = QString::fromAscii_helper(DAT_0023a0f0 + 0x239ec8,3);
    break;
  case 0x3006:
    local_50 = QString::fromAscii_helper(DAT_0023a0ec + 0x239eb4,3);
    break;
  case 0x3007:
    local_50 = QString::fromAscii_helper(DAT_0023a0e4 + 0x239bf8,1);
    break;
  default:
    local_50 = QString::fromAscii_helper(DAT_0023a110 + 0x239fe0,0);
  }
  QJsonValue::QJsonValue(local_48,&local_50);
  QJsonObject::insert(auStack_60,auStack_68,&local_38,local_48);
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(&local_50);
  QString::~QString(&local_38);
  piVar2 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar2,0);
  local_58 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_54 = piVar2;
  if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0,0x239fec);
    (*pcVar4)();
  }
  pcVar4 = *(code **)(*piVar2 + 0x38);
  local_48[0] = local_7c;
  if (1 < *local_7c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = *local_7c + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(&local_38,auStack_68);
  (*pcVar4)(piVar2,local_48,&local_38);
  QVariant::~QVariant(&local_38);
  QString::~QString(local_48);
  if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_54;
  }
  iVar3 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar3 != 0) {
    local_28 = DAT_0023a0e8 + 0x239d24;
    local_38 = 2;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    QMessageLogger::debug(&local_78,&local_38);
    if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_54;
    }
    (**(code **)(*piVar2 + 0x34))(&local_74);
    QDebug::putString
              (&local_78,local_74 + *(int *)(local_74 + 0xc),*(undefined4 *)(local_74 + 4));
    if (*(char *)(local_78 + 0x14) != '\0') {
      QTextStream::operator<<(local_78,0x20);
    }
    if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x23a000);
      (*pcVar4)();
    }
    local_48[0] = (int *)local_54[0x1a];
    if (1 < *local_48[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = *local_48[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_78,(int)local_48[0] + local_48[0][3],local_48[0][1]);
    if (*(char *)(local_78 + 0x14) != '\0') {
      QTextStream::operator<<(local_78,0x20);
    }
    QString::~QString(local_48);
    QString::~QString(&local_74);
    QDebug::~QDebug(&local_78);
    if (local_58 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x23a008);
      (*pcVar4)();
    }
    if (local_58[1] == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x239fac);
      (*pcVar4)();
    }
    if ((char)local_54[0xd] != '\0') {
      local_38 = *(undefined4 *)(DAT_0023a104 + 0x239f30);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_70,DAT_0023a108 + 0x239f94);
      LOG::LOG(&local_50,&local_38,auStack_70);
      QString::QString(auStack_6c,DAT_0023a10c + 0x239f6c);
      LOG::debug(&local_50,auStack_6c);
      QString::~QString(auStack_6c);
      QString::~QString(auStack_4c);
      QString::~QString(&local_50);
      QString::~QString(auStack_70);
      QString::~QString(&local_38);
    }
  }
  if (local_58 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (local_58 != (int *)0x0)) {
      operator delete();
    }
  }
  QJsonObject::~QJsonObject(auStack_68);
  QString::~QString(&local_7c);
  return;
}

// 0x0023a114  MiioRunner::onTvocUnitUpdated(Global::UnitType)
void MiioRunner::onTvocUnitUpdated(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *local_7c;
  int local_78;
  int local_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  int *local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;

  if (*(char *)(param_1 + 0x2d) == '\0') {
    return;
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 8)) {
    return;
  }
  local_7c = *(int **)(DAT_0023a6bc + 0x23a144);
  if (1 < *local_7c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = *local_7c + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonObject::QJsonObject(auStack_68);
  local_38 = QString::fromAscii_helper(DAT_0023a6c0 + 0x23a194,9);
  switch(param_2) {
  case 0x3001:
    local_50 = QString::fromAscii_helper(DAT_0023a6e0 + 0x23a4f8,1);
    break;
  case 0x3002:
    local_50 = QString::fromAscii_helper(DAT_0023a6dc + 0x23a4e4,1);
    break;
  case 0x3003:
    local_50 = QString::fromAscii_helper(DAT_0023a6d8 + 0x23a4d0,7);
    break;
  case 0x3004:
    local_50 = QString::fromAscii_helper(DAT_0023a6d4 + 0x23a4bc,5);
    break;
  case 0x3005:
    local_50 = QString::fromAscii_helper(DAT_0023a6d0 + 0x23a4a8,3);
    break;
  case 0x3006:
    local_50 = QString::fromAscii_helper(DAT_0023a6cc + 0x23a494,3);
    break;
  case 0x3007:
    local_50 = QString::fromAscii_helper(DAT_0023a6c4 + 0x23a1d8,1);
    break;
  default:
    local_50 = QString::fromAscii_helper(DAT_0023a6f0 + 0x23a5c0,0);
  }
  QJsonValue::QJsonValue(local_48,&local_50);
  QJsonObject::insert(auStack_60,auStack_68,&local_38,local_48);
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(&local_50);
  QString::~QString(&local_38);
  piVar2 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar2,0);
  local_58 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_54 = piVar2;
  if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0,0x23a5cc);
    (*pcVar4)();
  }
  pcVar4 = *(code **)(*piVar2 + 0x38);
  local_48[0] = local_7c;
  if (1 < *local_7c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = *local_7c + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(&local_38,auStack_68);
  (*pcVar4)(piVar2,local_48,&local_38);
  QVariant::~QVariant(&local_38);
  QString::~QString(local_48);
  if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_54;
  }
  iVar3 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar3 != 0) {
    local_28 = DAT_0023a6c8 + 0x23a304;
    local_38 = 2;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    QMessageLogger::debug(&local_78,&local_38);
    if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_54;
    }
    (**(code **)(*piVar2 + 0x34))(&local_74);
    QDebug::putString
              (&local_78,local_74 + *(int *)(local_74 + 0xc),*(undefined4 *)(local_74 + 4));
    if (*(char *)(local_78 + 0x14) != '\0') {
      QTextStream::operator<<(local_78,0x20);
    }
    if ((local_58 == (int *)0x0) || (local_58[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x23a5e0);
      (*pcVar4)();
    }
    local_48[0] = (int *)local_54[0x1a];
    if (1 < *local_48[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = *local_48[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_78,(int)local_48[0] + local_48[0][3],local_48[0][1]);
    if (*(char *)(local_78 + 0x14) != '\0') {
      QTextStream::operator<<(local_78,0x20);
    }
    QString::~QString(local_48);
    QString::~QString(&local_74);
    QDebug::~QDebug(&local_78);
    if (local_58 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x23a5e8);
      (*pcVar4)();
    }
    if (local_58[1] == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x23a58c);
      (*pcVar4)();
    }
    if ((char)local_54[0xd] != '\0') {
      local_38 = *(undefined4 *)(DAT_0023a6e4 + 0x23a510);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_70,DAT_0023a6e8 + 0x23a594);
      LOG::LOG(&local_50,&local_38,auStack_70);
      QString::QString(auStack_6c,DAT_0023a6ec + 0x23a54c);
      LOG::debug(&local_50,auStack_6c);
      QString::~QString(auStack_6c);
      QString::~QString(auStack_4c);
      QString::~QString(&local_50);
      QString::~QString(auStack_70);
      QString::~QString(&local_38);
    }
  }
  if (local_58 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (local_58 != (int *)0x0)) {
      operator delete();
    }
  }
  QJsonObject::~QJsonObject(auStack_68);
  QString::~QString(&local_7c);
  return;
}

// 0x0023a6f4  MiioRunner::uploadDeviceInfo()
void MiioRunner::uploadDeviceInfo(void)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *__s;
  int *piVar6;
  code *pcVar7;
  undefined4 uVar8;
  int local_2b0;
  undefined1 auStack_2ac [4];
  undefined1 auStack_2a8 [4];
  undefined1 auStack_2a4 [4];
  undefined1 auStack_2a0 [4];
  undefined1 auStack_29c [4];
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [4];
  undefined1 auStack_290 [4];
  undefined1 auStack_28c [4];
  undefined1 auStack_288 [4];
  undefined1 auStack_284 [4];
  undefined1 auStack_280 [4];
  undefined1 auStack_27c [4];
  undefined1 auStack_278 [4];
  undefined1 auStack_274 [4];
  undefined1 auStack_270 [4];
  undefined1 auStack_26c [4];
  undefined1 auStack_268 [4];
  undefined1 auStack_264 [4];
  undefined1 auStack_260 [4];
  undefined1 auStack_25c [4];
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [4];
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [4];
  undefined1 auStack_248 [4];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [4];
  undefined1 auStack_23c [4];
  undefined1 auStack_238 [4];
  undefined1 auStack_234 [4];
  int local_230;
  int local_22c;
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [8];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [8];
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [8];
  undefined1 auStack_1e0 [8];
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [8];
  undefined1 auStack_1a8 [8];
  undefined1 auStack_1a0 [8];
  undefined1 auStack_198 [8];
  undefined1 auStack_190 [8];
  undefined1 auStack_188 [8];
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [8];
  int local_170;
  int *local_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [8];
  undefined4 local_148;
  undefined4 local_144;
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
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  int local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;

  local_2b0 = *(int *)(DAT_0023b4f0 + 0x23a708);
  QtPrivate::RefCount::ref();
  QJsonObject::QJsonObject(auStack_210);
  QString::QString(auStack_2ac,DAT_0023b4f4 + 0x23a730);
  piVar1 = (int *)BatteryManager::getInstance();
  QJsonValue::QJsonValue(auStack_160,*(undefined4 *)(*piVar1 + 0xc));
  QJsonObject::insert(auStack_208,auStack_210,auStack_2ac,auStack_160);
  QJsonValue::~QJsonValue(auStack_160);
  QString::~QString(auStack_2ac);
  QString::QString(auStack_2a8,DAT_0023b4f8 + 0x23a780);
  piVar1 = (int *)BatteryManager::getInstance();
  iVar5 = *piVar1;
  iVar2 = *(int *)(iVar5 + 0x18);
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                     DAT_0023b4fc + 0x23a7a0,0xffffffff,1);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar5 + 0x18);
    iVar2 = QString::compare_helper
                      (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                       DAT_0023b558 + 0x23b2d4,0xffffffff,1);
    if (iVar2 != 0) {
      __s = (char *)(DAT_0023b55c + 0x23b2f0);
      goto LAB_0023a7c0;
    }
  }
  __s = (char *)(DAT_0023b500 + 0x23a7c4);
LAB_0023a7c0:
  local_148 = 0;
  local_144 = 3;
  sVar3 = strlen(__s);
  QString::fromUtf8_helper(auStack_220,__s,sVar3);
  QJsonValue::stringDataFromQStringHelper(auStack_150,auStack_220);
  QString::~QString(auStack_220);
  QJsonObject::insert(auStack_200,auStack_210,auStack_2a8,auStack_150);
  QJsonValue::~QJsonValue(auStack_150);
  QString::~QString(auStack_2a8);
  QString::QString(auStack_2a0,DAT_0023b504 + 0x23a83c);
  piVar1 = (int *)GlobalController::getInstance();
  Global::getUnitString(auStack_2a4,*(undefined4 *)(*piVar1 + 0x28),1);
  QJsonValue::QJsonValue(auStack_140,auStack_2a4);
  QJsonObject::insert(auStack_1f8,auStack_210,auStack_2a0,auStack_140);
  QJsonValue::~QJsonValue(auStack_140);
  QString::~QString(auStack_2a4);
  QString::~QString(auStack_2a0);
  QString::QString(auStack_298,DAT_0023b508 + 0x23a8a8);
  piVar1 = (int *)GlobalController::getInstance();
  Global::getUnitString(auStack_29c,*(undefined4 *)(*piVar1 + 0x2c),1);
  QJsonValue::QJsonValue(auStack_130,auStack_29c);
  QJsonObject::insert(auStack_1f0,auStack_210,auStack_298,auStack_130);
  QJsonValue::~QJsonValue(auStack_130);
  QString::~QString(auStack_29c);
  QString::~QString(auStack_298);
  QString::QString(auStack_290,DAT_0023b50c + 0x23a914);
  piVar1 = (int *)AirDataController::getInstance();
  uVar8 = SUB84((double)*(float *)(*(int *)(*piVar1 + 0x28) + 0x14),0);
  if (*(int *)(*(int *)(*piVar1 + 0x28) + 0x10) - 4U < 2) {
    QString::number(uVar8,auStack_294,0x66,1);
  }
  else {
    QString::number(uVar8,auStack_294,0x66,0);
  }
  QJsonValue::QJsonValue(auStack_120,auStack_294);
  QJsonObject::insert(auStack_1e8,auStack_210,auStack_290,auStack_120);
  QJsonValue::~QJsonValue(auStack_120);
  QString::~QString(auStack_294);
  QString::~QString(auStack_290);
  QString::QString(auStack_288,DAT_0023b510 + 0x23a99c);
  piVar1 = (int *)AirDataController::getInstance();
  uVar8 = SUB84((double)*(float *)(*(int *)(*piVar1 + 0x10) + 0x14),0);
  if (*(int *)(*(int *)(*piVar1 + 0x10) + 0x10) - 4U < 2) {
    QString::number(uVar8,auStack_28c,0x66,1);
  }
  else {
    QString::number(uVar8,auStack_28c,0x66,0);
  }
  QJsonValue::QJsonValue(auStack_110,auStack_28c);
  QJsonObject::insert(auStack_1e0,auStack_210,auStack_288,auStack_110);
  QJsonValue::~QJsonValue(auStack_110);
  QString::~QString(auStack_28c);
  QString::~QString(auStack_288);
  QString::QString(auStack_280,DAT_0023b514 + 0x23aa24);
  piVar1 = (int *)AirDataController::getInstance();
  uVar8 = SUB84((double)*(float *)(*(int *)(*piVar1 + 0x18) + 0x14),0);
  if (*(int *)(*(int *)(*piVar1 + 0x18) + 0x10) - 4U < 2) {
    QString::number(uVar8,auStack_284,0x66,1);
  }
  else {
    QString::number(uVar8,auStack_284,0x66,0);
  }
  QJsonValue::QJsonValue(auStack_100,auStack_284);
  QJsonObject::insert(auStack_1d8,auStack_210,auStack_280,auStack_100);
  QJsonValue::~QJsonValue(auStack_100);
  QString::~QString(auStack_284);
  QString::~QString(auStack_280);
  QString::QString(auStack_278,DAT_0023b518 + 0x23aaac);
  piVar1 = (int *)AirDataController::getInstance();
  uVar8 = SUB84((double)*(float *)(*(int *)(*piVar1 + 0x20) + 0x14),0);
  if (*(int *)(*(int *)(*piVar1 + 0x20) + 0x10) - 4U < 2) {
    QString::number(uVar8,auStack_27c,0x66,1);
  }
  else {
    QString::number(uVar8,auStack_27c,0x66,0);
  }
  QJsonValue::QJsonValue(auStack_f0,auStack_27c);
  QJsonObject::insert(auStack_1d0,auStack_210,auStack_278,auStack_f0);
  QJsonValue::~QJsonValue(auStack_f0);
  QString::~QString(auStack_27c);
  QString::~QString(auStack_278);
  QString::QString(auStack_270,DAT_0023b51c + 0x23ab34);
  piVar1 = (int *)AirDataController::getInstance();
  uVar8 = SUB84((double)*(float *)(*(int *)(*piVar1 + 8) + 0x14),0);
  if (*(int *)(*(int *)(*piVar1 + 8) + 0x10) - 4U < 2) {
    QString::number(uVar8,auStack_274,0x66,1);
  }
  else {
    QString::number(uVar8,auStack_274,0x66,0);
  }
  QJsonValue::QJsonValue(auStack_e0,auStack_274);
  QJsonObject::insert(auStack_1c8,auStack_210,auStack_270,auStack_e0);
  QJsonValue::~QJsonValue(auStack_e0);
  QString::~QString(auStack_274);
  QString::~QString(auStack_270);
  QString::QString(auStack_268,DAT_0023b520 + 0x23abbc);
  piVar1 = (int *)AirDataController::getInstance();
  AirState::transformStateToString
            (auStack_26c,*(undefined4 *)(*(int *)(*piVar1 + 0x28) + 0x38));
  QJsonValue::QJsonValue(auStack_d0,auStack_26c);
  QJsonObject::insert(auStack_1c0,auStack_210,auStack_268,auStack_d0);
  QJsonValue::~QJsonValue(auStack_d0);
  QString::~QString(auStack_26c);
  QString::~QString(auStack_268);
  QString::QString(auStack_260,DAT_0023b524 + 0x23ac28);
  piVar1 = (int *)AirDataController::getInstance();
  AirState::transformStateToString
            (auStack_264,*(undefined4 *)(*(int *)(*piVar1 + 0x10) + 0x38));
  QJsonValue::QJsonValue(auStack_c0,auStack_264);
  QJsonObject::insert(auStack_1b8,auStack_210,auStack_260,auStack_c0);
  QJsonValue::~QJsonValue(auStack_c0);
  QString::~QString(auStack_264);
  QString::~QString(auStack_260);
  QString::QString(auStack_258,DAT_0023b528 + 0x23ac94);
  piVar1 = (int *)AirDataController::getInstance();
  AirState::transformStateToString
            (auStack_25c,*(undefined4 *)(*(int *)(*piVar1 + 0x18) + 0x38));
  QJsonValue::QJsonValue(auStack_b0,auStack_25c);
  QJsonObject::insert(auStack_1b0,auStack_210,auStack_258,auStack_b0);
  QJsonValue::~QJsonValue(auStack_b0);
  QString::~QString(auStack_25c);
  QString::~QString(auStack_258);
  QString::QString(auStack_250,DAT_0023b52c + 0x23ad00);
  piVar1 = (int *)AirDataController::getInstance();
  AirState::transformStateToString
            (auStack_254,*(undefined4 *)(*(int *)(*piVar1 + 0x20) + 0x38));
  QJsonValue::QJsonValue(auStack_a0,auStack_254);
  QJsonObject::insert(auStack_1a8,auStack_210,auStack_250,auStack_a0);
  QJsonValue::~QJsonValue(auStack_a0);
  QString::~QString(auStack_254);
  QString::~QString(auStack_250);
  QString::QString(auStack_248,DAT_0023b530 + 0x23ad6c);
  piVar1 = (int *)AirDataController::getInstance();
  AirState::transformStateToString
            (auStack_24c,*(undefined4 *)(*(int *)(*piVar1 + 8) + 0x38));
  QJsonValue::QJsonValue(auStack_90,auStack_24c);
  QJsonObject::insert(auStack_1a0,auStack_210,auStack_248,auStack_90);
  QJsonValue::~QJsonValue(auStack_90);
  QString::~QString(auStack_24c);
  QString::~QString(auStack_248);
  QString::QString(auStack_244,DAT_0023b534 + 0x23add8);
  piVar1 = (int *)AirDataController::getInstance();
  iVar4 = *(int *)(*piVar1 + 0x28);
  QDateTime::currentDateTime(auStack_21c);
  iVar2 = QDateTime::toTime_t(auStack_21c);
  iVar5 = *(int *)(iVar4 + 0x40);
  iVar4 = *(int *)(iVar4 + 0x3c);
  QDateTime::~QDateTime(auStack_21c);
  QJsonValue::QJsonValue(auStack_80,iVar2 + (iVar5 - iVar4));
  QJsonObject::insert(auStack_198,auStack_210,auStack_244,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  QString::~QString(auStack_244);
  QString::QString(auStack_240,DAT_0023b538 + 0x23ae58);
  piVar1 = (int *)AirDataController::getInstance();
  iVar4 = *(int *)(*piVar1 + 0x20);
  QDateTime::currentDateTime(auStack_218);
  iVar2 = QDateTime::toTime_t(auStack_218);
  iVar5 = *(int *)(iVar4 + 0x40);
  iVar4 = *(int *)(iVar4 + 0x3c);
  QDateTime::~QDateTime(auStack_218);
  QJsonValue::QJsonValue(auStack_70,iVar2 + (iVar5 - iVar4));
  QJsonObject::insert(auStack_190,auStack_210,auStack_240,auStack_70);
  QJsonValue::~QJsonValue(auStack_70);
  QString::~QString(auStack_240);
  QString::QString(auStack_23c,DAT_0023b53c + 0x23aed8);
  piVar1 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_60,*(undefined4 *)(*(int *)(*piVar1 + 0x20) + 0x3c));
  QJsonObject::insert(auStack_188,auStack_210,auStack_23c,auStack_60);
  QJsonValue::~QJsonValue(auStack_60);
  QString::~QString(auStack_23c);
  QString::QString(auStack_238,DAT_0023b540 + 0x23af2c);
  piVar1 = (int *)AirDataController::getInstance();
  iVar4 = *(int *)(*piVar1 + 8);
  QDateTime::currentDateTime(auStack_214);
  iVar2 = QDateTime::toTime_t(auStack_214);
  iVar5 = *(int *)(iVar4 + 0x40);
  iVar4 = *(int *)(iVar4 + 0x3c);
  QDateTime::~QDateTime(auStack_214);
  QJsonValue::QJsonValue(auStack_50,iVar2 + (iVar5 - iVar4));
  QJsonObject::insert(auStack_180,auStack_210,auStack_238,auStack_50);
  QJsonValue::~QJsonValue(auStack_50);
  QString::~QString(auStack_238);
  QString::QString(auStack_234,DAT_0023b544 + 0x23afac);
  piVar1 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(local_40,*(undefined4 *)(*(int *)(*piVar1 + 8) + 0x3c));
  QJsonObject::insert(auStack_178,auStack_210,auStack_234,local_40);
  QJsonValue::~QJsonValue(local_40);
  QString::~QString(auStack_234);
  piVar1 = (int *)operator new(0x78);
  MiioHandler::MiioHandler(piVar1,0);
  local_170 = QtSharedPointer::ExternalRefCountData::getAndRef(piVar1);
  if ((local_170 == 0) || (piVar6 = piVar1, *(int *)(local_170 + 4) == 0)) {
    piVar6 = (int *)0x0;
  }
  pcVar7 = *(code **)(*piVar6 + 0x38);
  local_40[0] = local_2b0;
  local_16c = piVar1;
  QtPrivate::RefCount::ref(local_2b0);
  QVariant::QVariant(&local_30,auStack_210);
  (*pcVar7)(piVar6,local_40,&local_30);
  QVariant::~QVariant(&local_30);
  QString::~QString(local_40);
  if ((local_170 == 0) || (*(int *)(local_170 + 4) == 0)) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = local_16c;
  }
  iVar2 = HandlerBaseClass::waitForFinished(piVar1,10000);
  if (iVar2 != 0) {
    local_20 = DAT_0023b548 + 0x23b0b0;
    local_30 = 2;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    QMessageLogger::debug(&local_230,&local_30);
    if ((local_170 == 0) || (*(int *)(local_170 + 4) == 0)) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = local_16c;
    }
    (**(code **)(*piVar1 + 0x34))(&local_22c);
    QDebug::putString
              (&local_230,local_22c + *(int *)(local_22c + 0xc),*(undefined4 *)(local_22c + 4));
    if (*(char *)(local_230 + 0x14) != '\0') {
      QTextStream::operator<<(local_230,0x20);
    }
    if ((local_170 == 0) || (*(int *)(local_170 + 4) == 0)) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = local_16c;
    }
    local_40[0] = piVar1[0x1a];
    QtPrivate::RefCount::ref();
    QDebug::putString
              (&local_230,local_40[0] + *(int *)(local_40[0] + 0xc),*(undefined4 *)(local_40[0] + 4)
              );
    if (*(char *)(local_230 + 0x14) != '\0') {
      QTextStream::operator<<(local_230,0x20);
    }
    QString::~QString(local_40);
    QString::~QString(&local_22c);
    QDebug::~QDebug(&local_230);
    if ((local_170 == 0) || (*(int *)(local_170 + 4) == 0)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x23b318);
      (*pcVar7)();
    }
    if ((char)local_16c[0xd] != '\0') {
      local_30 = *(undefined4 *)(DAT_0023b54c + 0x23b200);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_228,DAT_0023b550 + 0x23b29c);
      LOG::LOG(auStack_168,&local_30,auStack_228);
      QString::QString(auStack_224,DAT_0023b554 + 0x23b240);
      LOG::debug(auStack_168,auStack_224);
      QString::~QString(auStack_224);
      QString::~QString(auStack_164);
      QString::~QString(auStack_168);
      QString::~QString(auStack_228);
      QString::~QString(&local_30);
    }
  }
  QWeakPointer<QObject>::~QWeakPointer(&local_170);
  QJsonObject::~QJsonObject(auStack_210);
  QString::~QString(&local_2b0);
  return;
}

// 0x0023b560  MiioRunner::socketStateChanged(QAbstractSocket::SocketState)
void MiioRunner::socketStateChanged(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int *local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];

  if (param_2 == 3) {
    local_40 = *(int **)(DAT_0023b898 + 0x23b674);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = QString::fromAscii_helper(DAT_0023b89c + 0x23b750,0x12);
    LOG::LOG(auStack_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_0023b8a0 + 0x23b6e4,0x15);
    LOG::debug(auStack_30,&local_38);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    *(undefined4 *)(param_1 + 0x28) = 0;
    if ((*(char *)(param_1 + 0x2e) != '\0') &&
       (iVar2 = QAbstractSocket::state(*(undefined4 *)(param_1 + 0x30)), iVar2 == 3)) {
      piVar3 = (int *)operator new(0x78);
      MiioHandler::MiioHandler(piVar3,0);
      local_38 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
      if ((local_38 == (int *)0x0) || (piVar4 = piVar3, local_38[1] == 0)) {
        piVar4 = (int *)0x0;
      }
      pcVar5 = *(code **)(*piVar4 + 0x38);
      local_3c = *(undefined4 *)(DAT_0023b8a4 + 0x23b794);
      local_34 = piVar3;
      QtPrivate::RefCount::ref();
      QVariant::QVariant(auStack_30,DAT_0023b8a8 + 0x23b7a8);
      (*pcVar5)(piVar4,&local_3c,auStack_30);
      QVariant::~QVariant(auStack_30);
      QString::~QString(&local_3c);
      if (local_38 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if ((iVar2 + -1 == 0) && (local_38 != (int *)0x0)) {
          operator delete();
        }
      }
    }
  }
  else if (param_2 == 0) {
    local_40 = *(int **)(DAT_0023b88c + 0x23b594);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = QString::fromAscii_helper(DAT_0023b890 + 0x23b670,0x12);
    LOG::LOG(auStack_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_0023b894 + 0x23b604,0x15);
    LOG::debug(auStack_30,&local_38);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    if (*(char *)(param_1 + 0x2d) != '\0') {
      *(undefined1 *)(param_1 + 0x2d) = 0;
      MiioRunner::miioConnectedUpdated(param_1);
      return;
    }
  }
  return;
}

// 0x0023b8ac  MiioRunner::requestHandler(QString, QJsonObject)
void MiioRunner::requestHandler
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  code *pcVar15;
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  undefined1 auStack_1e8 [4];
  undefined1 auStack_1e4 [4];
  undefined1 auStack_1e0 [4];
  undefined1 auStack_1dc [4];
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [4];
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [4];
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [4];
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [4];
  undefined1 auStack_1b8 [4];
  undefined1 auStack_1b4 [4];
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [4];
  undefined1 auStack_1a8 [4];
  undefined1 auStack_1a4 [4];
  undefined4 local_1a0;
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [4];
  undefined1 auStack_194 [4];
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [4];
  undefined1 auStack_180 [4];
  int *local_17c;
  undefined1 auStack_178 [4];
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [4];
  int local_16c;
  char *local_168;
  undefined1 auStack_164 [4];
  int *local_160;
  int *local_15c;
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 local_88 [4];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 local_58 [4];
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_0023c89c;
  iVar8 = DAT_0023c8a0 + 0x23b8d4;
  QJsonObject::QJsonObject(auStack_158);
  iVar2 = operator==(iVar3 + 0x23b8e8,param_2);
  if (iVar2 == 0) {
    iVar2 = operator==(iVar3 + 0x23b8ec,param_2);
    if (iVar2 == 0) {
      iVar2 = operator==(iVar3 + 0x23b8f0,param_2);
      if (((iVar2 == 0) && (iVar2 = operator==(iVar3 + 0x23b8f4,param_2), iVar2 == 0)) &&
         (iVar2 = operator==(iVar3 + 0x23b8f8,param_2), iVar2 == 0)) {
        iVar2 = operator==(iVar3 + 0x23b904,param_2);
        if (iVar2 == 0) {
          iVar3 = operator==(iVar3 + 0x23b8fc,param_2);
          if (iVar3 != 0) {
            local_58[0] = *(undefined4 *)(iVar8 + DAT_0023c914);
            QString::QString(auStack_1a8,DAT_0023c918 + 0x23c320);
            iVar3 = QJsonObject::contains(param_3,auStack_1a8);
            QString::~QString(auStack_1a8);
            if (iVar3 != 0) {
              QString::QString(auStack_1a4,DAT_0023c91c + 0x23c360);
              QJsonObject::value(local_88,param_3,auStack_1a4);
              QJsonValue::toString(&local_1a0,local_88);
              uVar4 = local_1a0;
              local_1a0 = local_58[0];
              local_58[0] = uVar4;
              QString::~QString(&local_1a0);
              QJsonValue::~QJsonValue(local_88);
              QString::~QString(auStack_1a4);
              local_38 = *(int **)(DAT_0023c920 + 0x23c3c0);
              QtPrivate::RefCount::ref();
              QString::QString(auStack_19c,DAT_0023c924 + 0x23c48c);
              LOG::LOG(auStack_120,&local_38,auStack_19c);
              QString::QString(auStack_198,DAT_0023c928 + 0x23c404);
              QString::arg(auStack_194,auStack_198,local_58,0,0x20);
              LOG::debug(auStack_120,auStack_194);
              QString::~QString(auStack_194);
              QString::~QString(auStack_198);
              QString::~QString(auStack_11c);
              QString::~QString(auStack_120);
              QString::~QString(auStack_19c);
              QString::~QString(&local_38);
              iVar3 = operator==(DAT_0023c92c + 0x23c474,local_58);
              if (iVar3 == 0) {
                if (*(char *)(param_1 + 0x2d) != '\0') {
                  *(undefined1 *)(param_1 + 0x2d) = 0;
                  QTimer::stop(*(undefined4 *)(param_1 + 0x10));
                  MiioRunner::miioConnectedUpdated(param_1,0);
                }
                QTimer::stop(*(undefined4 *)(param_1 + 0x20));
              }
              else if (*(char *)(param_1 + 0x2d) == '\0') {
                *(undefined1 *)(param_1 + 0x2d) = 1;
                QTimer::start(*(undefined4 *)(param_1 + 0x10));
                MiioRunner::miioConnectedUpdated(param_1,1);
              }
              iVar3 = operator==(DAT_0023c930 + 0x23c49c,local_58);
              if ((((iVar3 == 0) &&
                   (iVar3 = operator==(DAT_0023c960 + 0x23c724,local_58), iVar3 == 0)) &&
                  ((iVar3 = operator==(DAT_0023c964 + 0x23c73c,local_58), iVar3 == 0 &&
                   ((iVar3 = operator==(DAT_0023c968 + 0x23c754,local_58), iVar3 == 0 &&
                    (iVar3 = operator==(DAT_0023c96c + 0x23c76c,local_58), iVar3 == 0))))))
                 && (iVar3 = operator==(DAT_0023c970 + 0x23c784,local_58), iVar3 != 0)) {
                piVar9 = (int *)operator new(0x78);
                MiioHandler::MiioHandler(piVar9,0);
                local_38 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef
                                            (piVar9);
                if ((local_38 == (int *)0x0) || (piVar14 = piVar9, local_38[1] == 0)) {
                  piVar14 = (int *)0x0;
                }
                pcVar15 = *(code **)(*piVar14 + 0x38);
                local_48[0] = *(undefined4 *)(DAT_0023c974 + 0x23c7fc);
                local_34 = piVar9;
                QtPrivate::RefCount::ref();
                QVariant::QVariant(auStack_78,DAT_0023c978 + 0x23c7f4);
                (*pcVar15)(piVar14,local_48,auStack_78);
                QVariant::~QVariant(auStack_78);
                QString::~QString(local_48);
                QWeakPointer<QObject>::~QWeakPointer(&local_38);
              }
            }
            QString::~QString(local_58);
          }
        }
        else {
          QString::QString(auStack_1c0,DAT_0023c8f4 + 0x23c0bc);
          iVar3 = QJsonObject::contains(param_3,auStack_1c0);
          QString::~QString(auStack_1c0);
          if (iVar3 != 0) {
            QString::QString(auStack_1bc,DAT_0023c8f8 + 0x23c0f0);
            QJsonObject::value(auStack_b8,param_3,auStack_1bc);
            QJsonValue::toObject(&local_38,auStack_b8);
            QJsonValue::~QJsonValue(auStack_b8);
            QString::~QString(auStack_1bc);
            QString::QString(auStack_1b8,DAT_0023c8fc + 0x23c138);
            iVar3 = QJsonObject::contains(&local_38,auStack_1b8);
            if (iVar3 == 0) {
              QString::~QString(auStack_1b8);
            }
            else {
              QString::QString(auStack_1b4,DAT_0023c940 + 0x23c578);
              iVar3 = QJsonObject::contains(&local_38,auStack_1b4);
              QString::~QString(auStack_1b4);
              QString::~QString(auStack_1b8);
              if (iVar3 != 0) {
                QString::QString(auStack_1b0,DAT_0023c944 + 0x23c5b4);
                QJsonObject::value(auStack_a8,&local_38,auStack_1b0);
                QJsonValue::toString(local_58,auStack_a8);
                QJsonValue::~QJsonValue(auStack_a8);
                QString::~QString(auStack_1b0);
                QString::QString(auStack_1ac,DAT_0023c948 + 0x23c5fc);
                QJsonObject::value(auStack_98,&local_38,auStack_1ac);
                QJsonValue::toString(local_48,auStack_98);
                QJsonValue::~QJsonValue(auStack_98);
                QString::~QString(auStack_1ac);
                iVar3 = operator==(DAT_0023c94c + 0x23c640,local_58);
                if (iVar3 == 0) {
                  iVar3 = operator==(DAT_0023c954 + 0x23c6c8,local_58);
                  if (iVar3 != 0) {
                    iVar3 = operator==(DAT_0023c958 + 0x23c6e0,local_48);
                    if (iVar3 == 0) {
                      iVar3 = operator==(DAT_0023c95c + 0x23c6f8,local_48);
                      uVar4 = 0x3004;
                      if (iVar3 != 0) {
                        uVar4 = 0x3005;
                      }
                    }
                    else {
                      uVar4 = 0x3006;
                    }
                    MiioRunner::setTvocUnit(param_1,uVar4);
                  }
                }
                else {
                  iVar3 = operator==(DAT_0023c950 + 0x23c658,local_48);
                  uVar4 = 0x3002;
                  if (iVar3 != 0) {
                    uVar4 = 0x3001;
                  }
                  MiioRunner::setTemperatureUnit(param_1,uVar4);
                }
                QString::~QString(local_48);
                QString::~QString(local_58);
              }
            }
            QJsonObject::~QJsonObject(&local_38);
          }
        }
        goto LAB_0023b9ec;
      }
      puVar10 = auStack_1c4;
      QString::QString(puVar10,DAT_0023c8e0 + 0x23bf18);
      puVar11 = auStack_c8;
      QJsonObject::value(puVar11,param_3,puVar10);
      puVar12 = auStack_130;
      QJsonValue::toArray(puVar12,puVar11);
      puVar13 = auStack_128;
      MiioRunner::getValue(puVar13,param_1,puVar12);
      QJsonObject::operator=(auStack_158,puVar13);
    }
    else {
      puVar10 = auStack_1c8;
      QString::QString(puVar10,DAT_0023c8d4 + 0x23be0c);
      puVar11 = auStack_d8;
      QJsonObject::value(puVar11,param_3,puVar10);
      puVar12 = auStack_140;
      QJsonValue::toArray(puVar12,puVar11);
      puVar13 = auStack_138;
      MiioRunner::getAIValue(puVar13,param_1,puVar12);
      QJsonObject::operator=(auStack_158,puVar13);
    }
    QJsonObject::~QJsonObject(puVar13);
    QJsonArray::~QJsonArray(puVar12);
    QJsonValue::~QJsonValue(puVar11);
    QString::~QString(puVar10);
  }
  else {
    QString::QString(auStack_1e8,DAT_0023c8a4 + 0x23b90c);
    iVar3 = QJsonObject::contains(param_3,auStack_1e8);
    QString::~QString(auStack_1e8);
    if (iVar3 != 0) {
      QString::QString(auStack_1e4,DAT_0023c8a8 + 0x23b940);
      QJsonObject::value(auStack_f8,param_3,auStack_1e4);
      QJsonValue::toString(local_48,auStack_f8);
      QJsonValue::~QJsonValue(auStack_f8);
      QString::~QString(auStack_1e4);
      iVar3 = operator==(DAT_0023c8ac + 0x23b984,local_48);
      if (iVar3 == 0) {
        iVar3 = operator==(DAT_0023c8f0 + 0x23c058,local_48);
        if (iVar3 != 0) {
          MiioRunner::appPairStatusUpdated(param_1,0);
          local_38 = *(int **)(DAT_0023c934 + 0x23c4d4);
          QtPrivate::RefCount::ref();
          QString::QString(auStack_1e0,DAT_0023c938 + 0x23c5a0);
          LOG::LOG(auStack_150,&local_38,auStack_1e0);
          QString::QString(auStack_1dc,DAT_0023c93c + 0x23c518);
          LOG::info(auStack_150,auStack_1dc);
          QString::~QString(auStack_1dc);
          QString::~QString(auStack_14c);
          QString::~QString(auStack_150);
          QString::~QString(auStack_1e0);
          QString::~QString(&local_38);
          (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))();
          MiioAPI::restoreMiio();
        }
        QString::~QString(local_48);
      }
      else {
        system((char *)(DAT_0023c8b0 + 0x23b998));
        MiioRunner::appPairStatusUpdated(param_1,1);
        MiioRunner::uploadDeviceInfo(param_1);
        QString::~QString(local_48);
      }
    }
    QString::QString(auStack_1d8,DAT_0023c8b4 + 0x23b9cc);
    iVar3 = QJsonObject::contains(param_3,auStack_1d8);
    QString::~QString(auStack_1d8);
    if (iVar3 != 0) {
      QString::QString(auStack_1d4,DAT_0023c8e4 + 0x23bfa8);
      QJsonObject::value(auStack_e8,param_3,auStack_1d4);
      QJsonValue::toString(local_48,auStack_e8);
      QJsonValue::~QJsonValue(auStack_e8);
      QString::~QString(auStack_1d4);
      iVar3 = operator==(DAT_0023c8e8 + 0x23bfec,local_48);
      if (iVar3 == 0) {
        iVar3 = operator==(DAT_0023c900 + 0x23c170,local_48);
        if (iVar3 != 0) {
          MiioRunner::appPairStatusUpdated(param_1,0);
          local_38 = *(int **)(DAT_0023c904 + 0x23c19c);
          QtPrivate::RefCount::ref();
          QString::QString(auStack_1d0,DAT_0023c908 + 0x23c268);
          LOG::LOG(auStack_148,&local_38,auStack_1d0);
          QString::QString(auStack_1cc,DAT_0023c90c + 0x23c1e0);
          LOG::info(auStack_148,auStack_1cc);
          QString::~QString(auStack_1cc);
          QString::~QString(auStack_144);
          QString::~QString(auStack_148);
          QString::~QString(auStack_1d0);
          QString::~QString(&local_38);
          (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))();
          MiioAPI::restoreMiio();
        }
      }
      else {
        system((char *)(DAT_0023c8ec + 0x23c000));
        MiioRunner::appPairStatusUpdated(param_1,1);
        MiioRunner::uploadDeviceInfo(param_1);
      }
      QString::~QString(local_48);
    }
  }
LAB_0023b9ec:
  local_38 = (int *)QString::fromAscii_helper(DAT_0023c8b8 + 0x23b9fc,2);
  iVar3 = QJsonObject::contains(param_3,&local_38);
  QString::~QString(&local_38);
  if (iVar3 == 0) goto LAB_0023bdd4;
  QJsonObject::QJsonObject(auStack_78);
  QString::QString(auStack_18c,DAT_0023c8bc + 0x23ba44);
  QString::QString(auStack_190,DAT_0023c8c0 + 0x23ba58);
  QJsonObject::value(auStack_68,param_3,auStack_190);
  uVar4 = QJsonValue::toInt(auStack_68,0);
  QJsonValue::QJsonValue(local_58,uVar4);
  QJsonObject::insert(auStack_118,auStack_78,auStack_18c,local_58);
  QJsonValue::~QJsonValue(local_58);
  QJsonValue::~QJsonValue(auStack_68);
  QString::~QString(auStack_190);
  QString::~QString(auStack_18c);
  iVar3 = QJsonObject::isEmpty(auStack_158);
  if (iVar3 == 0) {
    QString::QString(auStack_184,DAT_0023c8c4 + 0x23bae0);
    QJsonValue::QJsonValue(&local_38,auStack_158);
    QJsonObject::insert(auStack_108,auStack_78,auStack_184,&local_38);
    QJsonValue::~QJsonValue(&local_38);
    QString::~QString(auStack_184);
  }
  else {
    QString::QString(auStack_188,DAT_0023c8d8 + 0x23be88);
    local_40 = 0;
    local_3c = 3;
    QString::fromUtf8_helper(auStack_164,DAT_0023c8dc + 0x23bea0,2);
    QJsonValue::stringDataFromQStringHelper(local_48,auStack_164);
    QString::~QString(auStack_164);
    QJsonObject::insert(auStack_110,auStack_78,auStack_188,local_48);
    QJsonValue::~QJsonValue(local_48);
    QString::~QString(auStack_188);
  }
  QJsonDocument::QJsonDocument(auStack_180,auStack_78);
  QJsonDocument::toJson(&local_17c,auStack_180,1);
  pcVar5 = (char *)((int)local_17c + local_17c[3]);
  if (pcVar5 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (local_17c[1] != 0) {
      if (*(char *)((int)local_17c + local_17c[3]) == '\0') {
        iVar3 = 0;
      }
      else {
        pcVar7 = pcVar5;
        do {
          pcVar7 = pcVar7 + 1;
          iVar3 = (int)pcVar7 - (int)pcVar5;
          if (pcVar7 == pcVar5 + local_17c[1]) break;
        } while (*pcVar7 != '\0');
      }
    }
  }
  local_88[0] = QString::fromAscii_helper(pcVar5,iVar3);
  if (*local_17c == 0) {
LAB_0023bf80:
    QArrayData::deallocate(local_17c,1,4);
  }
  else if (*local_17c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_17c;
      bVar1 = (bool)hasExclusiveAccess(local_17c);
    } while (!bVar1);
    *local_17c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0023bf80;
  }
  QJsonDocument::~QJsonDocument(auStack_180);
  local_38 = *(int **)(DAT_0023c8c8 + 0x23bbc0);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::QString(auStack_178,DAT_0023c8cc + 0x23bcb8);
  LOG::LOG(auStack_100,&local_38,auStack_178);
  QString::QString(auStack_174,DAT_0023c8d0 + 0x23bc2c);
  QString::arg(auStack_170,auStack_174,local_88,0,0x20);
  LOG::info(auStack_100,auStack_170);
  QString::~QString(auStack_170);
  QString::~QString(auStack_174);
  QString::~QString(auStack_fc);
  QString::~QString(auStack_100);
  QString::~QString(auStack_178);
  QString::~QString(&local_38);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  QString::toUtf8_helper(&local_160,local_88);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_16c,(int)local_160 + local_160[3],local_160[1],auStack_1f0);
  if (*local_160 == 0) {
LAB_0023bf70:
    QArrayData::deallocate(local_160,1,4);
  }
  else if (*local_160 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_160;
      bVar1 = (bool)hasExclusiveAccess(local_160);
    } while (!bVar1);
    *local_160 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0023bf70;
  }
  iVar3 = local_16c;
  QString::toUtf8_helper(&local_15c,local_88);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_168,(int)local_15c + local_15c[3],local_15c[1],auStack_1ec);
  if (*local_15c == 0) {
LAB_0023bf60:
    QArrayData::deallocate(local_15c,1,4);
  }
  else if (*local_15c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_15c;
      bVar1 = (bool)hasExclusiveAccess(local_15c);
    } while (!bVar1);
    *local_15c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0023bf60;
  }
  sVar6 = strlen(local_168);
  QIODevice::write(uVar4,iVar3,sVar6,0);
  pcVar5 = *(char **)(iVar8 + DAT_0023c97c);
  if (local_168 + -0xc != pcVar5) {
    if (*(int *)(iVar8 + DAT_0023c910) == 0) {
      iVar3 = *(int *)(local_168 + -4);
      *(int *)(local_168 + -4) = iVar3 + -1;
    }
    else {
      piVar9 = (int *)(local_168 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_168 + -0xc,&local_38);
    }
  }
  if ((char *)(local_16c + -0xc) != pcVar5) {
    if (*(int *)(iVar8 + DAT_0023c910) == 0) {
      iVar3 = *(int *)(local_16c + -4);
      *(int *)(local_16c + -4) = iVar3 + -1;
    }
    else {
      piVar9 = (int *)(local_16c + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((char *)(local_16c + -0xc),&local_38);
    }
  }
  QThread::usleep(500000);
  QString::~QString(local_88);
  QJsonObject::~QJsonObject(auStack_78);
LAB_0023bdd4:
  QJsonObject::~QJsonObject(auStack_158);
  return;
}

// 0x0023cca8  MiioRunner::MiioRunner(QObject*)
int * MiioRunner::MiioRunner(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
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
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = DAT_0023d730;
  RunnerBaseClass::RunnerBaseClass();
  iVar4 = DAT_0023d738;
  iVar5 = iVar5 + 0x23ccc4;
  iVar3 = *(int *)(iVar5 + DAT_0023d734);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar3 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar4 = *(int *)(iVar5 + iVar4);
  param_1[8] = 0;
  param_1[6] = iVar4;
  param_1[7] = iVar4;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  iVar3 = operator new(0x18);
  QTimer::QTimer(iVar3,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0023d73c;
  puVar2[3] = iVar3;
  uVar8 = *(undefined4 *)(iVar5 + iVar4);
  puVar2[2] = uVar8;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar10 = (int *)param_1[3];
  param_1[2] = iVar3;
  param_1[3] = (int)puVar2;
  if (piVar10 != (int *)0x0) {
    piVar6 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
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
    iVar3 = param_1[2];
  }
  *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  QTimer::setInterval(param_1[2],10000);
  QObject::connect
            (auStack_c8,param_1[2],DAT_0023d744 + 0x23ce20,param_1,DAT_0023d740 + 0x23ce14,0);
  QMetaObject::Connection::~Connection(auStack_c8);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar8;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar10 = (int *)param_1[5];
  param_1[4] = iVar4;
  param_1[5] = (int)puVar2;
  if (piVar10 != (int *)0x0) {
    piVar6 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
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
    iVar4 = param_1[4];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[4],6000);
  QObject::connect
            (auStack_c4,param_1[4],DAT_0023d74c + 0x23cf1c,param_1,DAT_0023d748 + 0x23cf10,0);
  QMetaObject::Connection::~Connection(auStack_c4);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar8;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar10 = (int *)param_1[9];
  param_1[8] = iVar4;
  param_1[9] = (int)puVar2;
  if (piVar10 != (int *)0x0) {
    piVar6 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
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
    iVar4 = param_1[8];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[8],"rsR11QDataStreamR7QString");
  piVar10 = (int *)AirDataController::getInstance();
  iVar4 = *piVar10;
  piVar10 = (int *)piVar10[1];
  if (piVar10 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    piVar6 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar6 = (int *)param_1[0xf];
  param_1[0xe] = iVar4;
  param_1[0xf] = (int)piVar10;
  if (piVar6 != (int *)0x0) {
    piVar10 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar6[2])(piVar6);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar6);
    }
  }
  piVar10 = (int *)GlobalController::getInstance();
  iVar4 = *piVar10;
  piVar10 = (int *)piVar10[1];
  if (piVar10 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    piVar6 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar6 = (int *)param_1[0x11];
  param_1[0x10] = iVar4;
  param_1[0x11] = (int)piVar10;
  if (piVar6 != (int *)0x0) {
    piVar10 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar6[2])(piVar6);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar6);
    }
  }
  local_a0 = *(undefined4 *)(iVar5 + DAT_0023d750);
  local_9c = 0;
  local_98 = *(undefined4 *)(iVar5 + DAT_0023d754);
  iVar9 = param_1[0xe];
  local_94 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0023d758;
  *puVar2 = 1;
  iVar3 = DAT_0023d75c;
  puVar2[1] = *(undefined4 *)(iVar5 + iVar4);
  puVar2[2] = local_98;
  puVar2[3] = local_94;
  uVar7 = *(undefined4 *)(iVar5 + iVar3);
  QObject::connectImpl
            (auStack_c0,iVar9,&local_a0,param_1,&local_98,puVar2,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_c0);
  local_90 = *(undefined4 *)(iVar5 + DAT_0023d760);
  local_8c = 0;
  local_88 = *(undefined4 *)(iVar5 + DAT_0023d764);
  iVar3 = param_1[0xe];
  local_84 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0023d768;
  *puVar2 = 1;
  uVar8 = *(undefined4 *)(iVar5 + iVar4);
  puVar2[2] = local_88;
  puVar2[1] = uVar8;
  puVar2[3] = local_84;
  QObject::connectImpl
            (auStack_bc,iVar3,&local_90,param_1,&local_88,puVar2,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_bc);
  local_80 = *(undefined4 *)(iVar5 + DAT_0023d76c);
  local_7c = 0;
  local_78 = *(undefined4 *)(iVar5 + DAT_0023d770);
  iVar9 = param_1[0x10];
  local_74 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0023d774;
  *puVar2 = 1;
  iVar3 = DAT_0023d778;
  uVar8 = *(undefined4 *)(iVar5 + iVar4);
  puVar2[2] = local_78;
  puVar2[1] = uVar8;
  puVar2[3] = local_74;
  uVar7 = *(undefined4 *)(iVar5 + iVar3);
  QObject::connectImpl
            (auStack_b8,param_1,&local_80,iVar9,&local_78,puVar2,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_b8);
  local_70 = *(undefined4 *)(iVar5 + DAT_0023d77c);
  local_6c = 0;
  local_68 = *(undefined4 *)(iVar5 + DAT_0023d780);
  iVar4 = param_1[0x10];
  local_64 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_64;
  puVar2[2] = local_68;
  *puVar2 = 1;
  puVar2[1] = uVar8;
  QObject::connectImpl
            (auStack_b4,param_1,&local_70,iVar4,&local_68,puVar2,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_b4);
  local_60 = *(undefined4 *)(iVar5 + DAT_0023d784);
  local_5c = 0;
  local_58 = *(undefined4 *)(iVar5 + DAT_0023d788);
  iVar9 = param_1[0x10];
  local_54 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0023d78c;
  *puVar2 = 1;
  iVar3 = DAT_0023d790;
  puVar2[1] = *(undefined4 *)(iVar5 + iVar4);
  puVar2[2] = local_58;
  puVar2[3] = local_54;
  uVar7 = *(undefined4 *)(iVar5 + iVar3);
  QObject::connectImpl
            (auStack_b0,iVar9,&local_60,param_1,&local_58,puVar2,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_b0);
  local_50 = *(undefined4 *)(iVar5 + DAT_0023d794);
  local_4c = 0;
  local_48 = *(undefined4 *)(iVar5 + DAT_0023d798);
  iVar3 = param_1[0x10];
  local_44 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0023d79c;
  *puVar2 = 1;
  uVar8 = *(undefined4 *)(iVar5 + iVar4);
  puVar2[2] = local_48;
  puVar2[1] = uVar8;
  puVar2[3] = local_44;
  QObject::connectImpl
            (auStack_ac,iVar3,&local_50,param_1,&local_48,puVar2,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_ac);
  local_40 = *(undefined4 *)(iVar5 + DAT_0023d7a0);
  local_3c = 0;
  local_38 = *(undefined4 *)(iVar5 + DAT_0023d7a4);
  iVar3 = param_1[0x10];
  local_34 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0023d7a8;
  *puVar2 = 1;
  uVar8 = *(undefined4 *)(iVar5 + iVar4);
  puVar2[2] = local_38;
  puVar2[1] = uVar8;
  puVar2[3] = local_34;
  QObject::connectImpl
            (auStack_a8,iVar3,&local_40,param_1,&local_38,puVar2,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_a8);
  local_30 = *(undefined4 *)(iVar5 + DAT_0023d7ac);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar5 + DAT_0023d7b0);
  iVar5 = param_1[0x10];
  local_24 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_24;
  puVar2[2] = local_28;
  *puVar2 = 1;
  puVar2[1] = uVar8;
  QObject::connectImpl
            (auStack_a4,iVar5,&local_30,param_1,&local_28,puVar2,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_a4);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x0023d7b8  MiioRunner::getInstance()
int * MiioRunner::getInstance(void)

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

  iVar7 = DAT_0023d8b0 + 0x23d7cc;
  piVar6 = *(int **)(iVar7 + DAT_0023d8b4);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x48);
    MiioRunner::MiioRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_0023d8b8;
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

// 0x0023d8bc  MiioRunner::send(QString, QVariant)
void MiioRunner::send(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  uint uVar9;
  uint *puVar10;
  char *pcVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  undefined4 in_stack_ffffff00;
  undefined2 uVar17;
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined4 local_d8;
  undefined1 auStack_d4 [4];
  int local_d0;
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  int local_c0;
  char *local_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  int *local_b0;
  int *local_ac;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [16];
  int *local_68 [4];
  undefined4 local_58 [4];
  undefined4 local_48 [4];
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;

  iVar12 = DAT_0023e2e8;
  uVar17 = (undefined2)((uint)in_stack_ffffff00 >> 0x10);
  iVar14 = DAT_0023e2ec + 0x23d8e4;
  uVar1 = QObject::sender();
  iVar2 = operator==(iVar12 + 0x23d908,param_2);
  if (iVar2 != 0) {
    local_68[0] = *(int **)(iVar12 + 0x23d8e0);
    if (1 < *local_68[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar8 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar8);
      *local_68[0] = *local_68[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_58[0] = QString::fromAscii_helper(DAT_0023e2f0 + 0x23da08,4);
    LOG::LOG(&local_38,local_68,local_58);
    local_48[0] = QString::fromAscii_helper(DAT_0023e2f4 + 0x23d974,0x12);
    LOG::info(&local_38,local_48);
    QString::~QString(local_48);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(local_58);
    QString::~QString(local_68);
    (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))();
    MiioAPI::restoreMiio();
    local_38 = 0;
    local_30 = 0x80000000;
    local_48[0] = QString::fromAscii_helper(DAT_0023e2f8 + 0x23d9e4,0);
    RunnerBaseClass::callbackSendHandler
              (uVar1,1,&local_38,local_48);
    QString::~QString(local_48);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    local_48[0] = QString::fromAscii_helper(DAT_0023e2fc + 0x23da3c,0);
    RunnerBaseClass::callbackReciveHandler
              (uVar1,1,&local_38,local_48);
LAB_0023da64:
    QString::~QString(local_48);
    QVariant::~QVariant(&local_38);
    return;
  }
  iVar2 = QAbstractSocket::state(*(undefined4 *)(param_1 + 0x30));
  if (iVar2 != 3) {
    local_68[0] = *(int **)(iVar12 + 0x23d8e0);
    QtPrivate::RefCount::ref();
    QString::QString(local_58,DAT_0023e300 + 0x23db74);
    LOG::LOG(&local_38,local_68,local_58);
    QString::QString(local_48,DAT_0023e304 + 0x23dadc);
    LOG::error(&local_38,local_48);
    QString::~QString(local_48);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(local_58);
    QString::~QString(local_68);
    local_38 = 0;
    local_30 = 0x80000000;
    QString::QString(local_48,DAT_0023e308 + 0x23db30);
    RunnerBaseClass::callbackSendHandler
              (uVar1,0,&local_38,local_48);
    goto LAB_0023da64;
  }
  QJsonObject::QJsonObject(auStack_a8);
  QString::QString(auStack_e4,DAT_0023e30c + 0x23db78);
  uVar3 = AppUtils::generateRandomMqttId();
  QJsonValue::QJsonValue(auStack_78,uVar3);
  QJsonObject::insert(auStack_a0,auStack_a8,auStack_e4,auStack_78);
  QJsonValue::~QJsonValue(auStack_78);
  QString::~QString(auStack_e4);
  QString::QString(auStack_e0,DAT_0023e310 + 0x23dbc4);
  QJsonValue::QJsonValue(local_68,param_2);
  QJsonObject::insert(auStack_98,auStack_a8,auStack_e0,local_68);
  QJsonValue::~QJsonValue(local_68);
  QString::~QString(auStack_e0);
  QString::QString(auStack_dc,DAT_0023e314 + 0x23dc0c);
  QVariant::toJsonObject(auStack_90,param_3);
  QJsonValue::QJsonValue(local_58,auStack_90);
  QJsonObject::insert(auStack_88,auStack_a8,auStack_dc,local_58);
  QJsonValue::~QJsonValue(local_58);
  QJsonObject::~QJsonObject(auStack_90);
  QString::~QString(auStack_dc);
  QJsonDocument::QJsonDocument(auStack_d4,auStack_a8);
  QJsonDocument::toJson(&local_d0,auStack_d4,1);
  pcVar4 = (char *)(local_d0 + *(int *)(local_d0 + 0xc));
  if (pcVar4 == (char *)0x0) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    if (*(int *)(local_d0 + 4) != 0) {
      if (*(char *)(local_d0 + *(int *)(local_d0 + 0xc)) == '\0') {
        iVar12 = 0;
      }
      else {
        pcVar11 = pcVar4;
        do {
          pcVar11 = pcVar11 + 1;
          iVar12 = (int)pcVar11 - (int)pcVar4;
          if (pcVar11 == pcVar4 + *(int *)(local_d0 + 4)) break;
        } while (*pcVar11 != '\0');
      }
    }
  }
  local_d8 = QString::fromAscii_helper(pcVar4,iVar12);
  QByteArray::~QByteArray(&local_d0);
  QJsonDocument::~QJsonDocument(auStack_d4);
  local_38 = *(undefined4 *)(DAT_0023e318 + 0x23dcdc);
  QtPrivate::RefCount::ref();
  QString::QString(auStack_cc,DAT_0023e31c + 0x23ddb8);
  LOG::LOG(auStack_80,&local_38,auStack_cc);
  QString::QString(auStack_c8,DAT_0023e320 + 0x23dd24);
  QString::arg(auStack_c4,auStack_c8,&local_d8,0,CONCAT22(uVar17,0x20));
  LOG::info(auStack_80,auStack_c4);
  QString::~QString(auStack_c4);
  QString::~QString(auStack_c8);
  QString::~QString(auStack_7c);
  QString::~QString(auStack_80);
  QString::~QString(auStack_cc);
  QString::~QString(&local_38);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  QString::toUtf8_helper(&local_b0,&local_d8);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_c0,(int)local_b0 + local_b0[3],local_b0[1],auStack_ec);
  if (*local_b0 == 0) {
LAB_0023e0b0:
    QArrayData::deallocate(local_b0,1,4);
  }
  else if (*local_b0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_b0;
      bVar8 = (bool)hasExclusiveAccess(local_b0);
    } while (!bVar8);
    *local_b0 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_0023e0b0;
  }
  iVar12 = local_c0;
  QString::toUtf8_helper(&local_ac,&local_d8);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_bc,(int)local_ac + local_ac[3],local_ac[1],auStack_e8);
  if (*local_ac == 0) {
LAB_0023e0a0:
    QArrayData::deallocate(local_ac,1,4);
  }
  else if (*local_ac != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_ac;
      bVar8 = (bool)hasExclusiveAccess(local_ac);
    } while (!bVar8);
    *local_ac = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0023e0a0;
  }
  sVar5 = strlen(local_bc);
  QIODevice::write(uVar3,iVar12,sVar5,0);
  pcVar4 = *(char **)(iVar14 + DAT_0023e324);
  if (local_bc + -0xc != pcVar4) {
    _ZNSs4_Rep10_M_disposeERKSaIcE_part_0(local_bc + -0xc,&local_38);
  }
  if ((char *)(local_c0 + -0xc) != pcVar4) {
    _ZNSs4_Rep10_M_disposeERKSaIcE_part_0((char *)(local_c0 + -0xc),&local_38);
  }
  QString::QString(auStack_b8,DAT_0023e328 + 0x23dec0);
  QJsonObject::value(local_48,auStack_a8,auStack_b8);
  uVar6 = QJsonValue::toInt(local_48,0);
  puVar15 = *(uint **)(param_1 + 0x18);
  if (1 < *puVar15) {
    iVar12 = QMapDataBase::createData();
    piVar16 = *(int **)(param_1 + 0x18);
    if (piVar16[3] != 0) {
      puVar15 = (uint *)QMapNode<int, QObject*>::copy(piVar16[3],iVar12);
      piVar16 = *(int **)(param_1 + 0x18);
      uVar9 = *puVar15;
      *(uint **)(iVar12 + 0xc) = puVar15;
      *puVar15 = uVar9 & 3 | iVar12 + 8U;
    }
    if (*piVar16 == 0) {
LAB_0023df7c:
      if (piVar16[3] != 0) {
        QMapDataBase::freeTree(piVar16,piVar16[3],4);
      }
      QMapDataBase::freeData(piVar16);
    }
    else if (*piVar16 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar16;
        bVar8 = (bool)hasExclusiveAccess(piVar16);
      } while (!bVar8);
      *piVar16 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar16 = *(int **)(param_1 + 0x18);
        goto LAB_0023df7c;
      }
    }
    *(int *)(param_1 + 0x18) = iVar12;
    QMapDataBase::recalcMostLeftNode(iVar12);
    puVar15 = *(uint **)(param_1 + 0x18);
  }
  if ((uint *)puVar15[3] == (uint *)0x0) {
    puVar13 = puVar15 + 2;
    bVar8 = true;
LAB_0023e000:
    puVar7 = (uint *)QMapDataBase::createNode(puVar15,0x14,4,puVar13,bVar8);
    if (puVar7 != (uint *)0xfffffff4) {
      puVar7[3] = uVar6;
    }
    if (puVar7 == (uint *)0xfffffff0) goto LAB_0023e028;
  }
  else {
    puVar7 = (uint *)0x0;
    puVar13 = (uint *)puVar15[3];
    while( true ) {
      bVar8 = (int)uVar6 <= (int)puVar13[3];
      if (bVar8) {
        puVar10 = (uint *)puVar13[1];
        puVar7 = puVar13;
      }
      else {
        puVar10 = (uint *)puVar13[2];
      }
      if (puVar10 == (uint *)0x0) break;
      puVar13 = puVar10;
    }
    if ((puVar7 == (uint *)0x0) || ((int)uVar6 < (int)puVar7[3])) goto LAB_0023e000;
  }
  puVar7[4] = uVar1;
LAB_0023e028:
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(auStack_b8);
  QVariant::QVariant(&local_38,auStack_a8);
  QString::QString(auStack_b4,DAT_0023e32c + 0x23e058);
  RunnerBaseClass::callbackSendHandler
            (uVar1,1,&local_38,auStack_b4);
  QString::~QString(auStack_b4);
  QVariant::~QVariant(&local_38);
  QThread::usleep(500000);
  QString::~QString(&local_d8);
  QJsonObject::~QJsonObject(auStack_a8);
  return;
}

// 0x0023e330  MiioRunner::reponseHandler(int, QJsonObject)
void MiioRunner::reponseHandler(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_34 [2];
  undefined4 local_2c;
  undefined1 auStack_28 [20];

  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0xc);
  if (iVar1 != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(iVar1 + 0xc) < param_2) {
        iVar2 = *(int *)(iVar1 + 8);
      }
      else {
        iVar2 = *(int *)(iVar1 + 4);
        iVar4 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) <= param_2)) {
      uVar3 = *(undefined4 *)(iVar4 + 0x10);
      local_34[0] = param_2;
      QVariant::QVariant(auStack_28,param_3);
      local_2c = QString::fromAscii_helper(DAT_0023e400 + 0x23e3a8,0);
      RunnerBaseClass::callbackReciveHandler
                (uVar3,1,auStack_28,&local_2c);
      QString::~QString(&local_2c);
      QVariant::~QVariant(auStack_28);
      QMap<int, QObject*>::remove(param_1 + 0x18,local_34);
    }
  }
  return;
}

// 0x0023e404  MiioRunner::reciveMessage()
void MiioRunner::reciveMessage(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  int iVar10;
  int iVar11;
  char *__s;
  undefined1 auStack_138 [4];
  int local_134;
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  int local_11c;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [4];
  int *local_110;
  undefined1 auStack_10c [4];
  undefined4 local_108;
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  int local_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  int *local_58 [4];
  undefined4 local_48 [4];
  undefined4 local_38 [5];

  iVar7 = DAT_0023eea4;
  QIODevice::readAll(auStack_138,*(undefined4 *)(param_1 + 0x30));
  QString::QString(auStack_130,DAT_0023eea8 + 0x23e444);
  QVariant::QVariant(auStack_88,auStack_138);
  QVariant::toString(auStack_12c,auStack_88);
  QString::arg(&local_134,auStack_130,auStack_12c,0,0x20);
  QString::~QString(auStack_12c);
  QVariant::~QVariant(auStack_88);
  QString::~QString(auStack_130);
  QString::QString(auStack_128,DAT_0023eeac + 0x23e4b8);
  QString::QString(auStack_124,DAT_0023eeb0 + 0x23e4cc);
  QString::replace(&local_134,auStack_128,auStack_124,1);
  QString::~QString(auStack_124);
  QString::~QString(auStack_128);
  QJsonDocument::QJsonDocument(auStack_120);
  iVar7 = *(int *)(iVar7 + 0x23e43c + DAT_0023eeb4);
  if (local_134 == iVar7) {
    iVar4 = 0;
  }
  else {
    iVar4 = local_134 + *(int *)(local_134 + 0xc);
  }
  local_11c = iVar7;
  QString::toLocal8Bit_helper(auStack_118,iVar4,*(undefined4 *)(local_134 + 4));
  QJsonDocument::fromJson(auStack_114,auStack_118,0);
  QJsonDocument::array(auStack_c0,auStack_114);
  iVar4 = DAT_0023eeb8;
  iVar11 = 0;
  QJsonDocument::~QJsonDocument(auStack_114);
  iVar8 = DAT_0023eebc + 0x23e66c;
  iVar5 = DAT_0023eec4 + 0x23e5a8;
  iVar10 = DAT_0023eec0 + 0x23e670;
  do {
    iVar2 = QJsonArray::size(auStack_c0);
    if (iVar2 <= iVar11) {
      QJsonArray::~QJsonArray(auStack_c0);
      QByteArray::~QByteArray(auStack_118);
      QString::~QString(&local_11c);
      QJsonDocument::~QJsonDocument(auStack_120);
      QString::~QString(&local_134);
      QByteArray::~QByteArray(auStack_138);
      return;
    }
    QJsonArray::at(auStack_78,auStack_c0,iVar11);
    QJsonValue::toObject(auStack_88,auStack_78);
    QJsonValue::~QJsonValue(auStack_78);
    QJsonDocument::setObject(auStack_120,auStack_88);
    QJsonDocument::toJson(&local_110,auStack_120,1);
    iVar2 = QByteArray::isNull(&local_110);
    if (iVar2 == 0) {
      __s = (char *)((int)local_110 + local_110[3]);
      if (__s == (char *)0x0) {
        sVar9 = 0;
      }
      else {
        sVar9 = 0;
        if ((local_110[1] != 0) && (sVar9 = 0, *(char *)((int)local_110 + local_110[3]) != '\0')) {
          pcVar6 = __s;
          do {
            pcVar6 = pcVar6 + 1;
            sVar9 = (int)pcVar6 - (int)__s;
            if (pcVar6 == __s + local_110[1]) break;
          } while (*pcVar6 != '\0');
          if (sVar9 == 0xffffffff) {
            sVar9 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_c4,__s,sVar9);
      iVar2 = local_c4;
    }
    else {
      iVar2 = iVar7;
    }
    local_c4 = local_11c;
    local_11c = iVar2;
    QString::~QString(&local_c4);
    if (*local_110 == 0) {
LAB_0023e93c:
      QArrayData::deallocate(local_110,1,4);
    }
    else if (*local_110 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_110;
        bVar1 = (bool)hasExclusiveAccess(local_110);
      } while (!bVar1);
      *local_110 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0023e93c;
    }
    local_58[0] = *(int **)(iVar4 + 0x23e580);
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = QString::fromAscii_helper(iVar8,0xd);
    LOG::LOG(auStack_b8,local_58,local_48);
    local_38[0] = QString::fromAscii_helper(iVar5,9);
    QString::arg(auStack_10c,local_38,&local_11c,0,0x20);
    LOG::debug(auStack_b8,auStack_10c);
    QString::~QString(auStack_10c);
    QString::~QString(local_38);
    QString::~QString(auStack_b4);
    QString::~QString(auStack_b8);
    QString::~QString(local_48);
    QString::~QString(local_58);
    local_108 = QString::fromAscii_helper(DAT_0023eec8 + 0x23e718,6);
    iVar2 = QJsonObject::contains(auStack_88,&local_108);
    if (iVar2 == 0) {
      QString::~QString(&local_108);
LAB_0023e73c:
      QString::QString(auStack_f8,DAT_0023eecc + 0x23e750);
      iVar2 = QJsonObject::contains(auStack_88,auStack_f8);
      if (iVar2 == 0) {
        QString::~QString(auStack_f8);
      }
      else {
        QString::QString(auStack_f4,DAT_0023eee8 + 0x23ea24);
        iVar2 = QJsonObject::contains(auStack_88,auStack_f4);
        QString::~QString(auStack_f4);
        QString::~QString(auStack_f8);
        if (iVar2 != 0) {
          QString::QString(auStack_f0,DAT_0023eeec + 0x23ea60);
          QJsonObject::value(local_58,auStack_88,auStack_f0);
          uVar3 = QJsonValue::toInt(local_58,0);
          QJsonObject::QJsonObject(auStack_a8,auStack_88);
          MiioRunner::reponseHandler(param_1,uVar3,auStack_a8);
          QJsonObject::~QJsonObject(auStack_a8);
          QJsonValue::~QJsonValue(local_58);
          QString::~QString(auStack_f0);
          goto LAB_0023e874;
        }
      }
      QString::QString(auStack_ec,DAT_0023eed0 + 0x23e780);
      iVar2 = QJsonObject::contains(auStack_88,auStack_ec);
      if (iVar2 == 0) {
        QString::~QString(auStack_ec);
      }
      else {
        QString::QString(auStack_e8,DAT_0023eef0 + 0x23ead0);
        iVar2 = QJsonObject::contains(auStack_88,auStack_e8);
        QString::~QString(auStack_e8);
        QString::~QString(auStack_ec);
        if (iVar2 != 0) {
          QString::QString(auStack_e4,DAT_0023eef4 + 0x23eb0c);
          QJsonObject::value(local_48,auStack_88,auStack_e4);
          uVar3 = QJsonValue::toInt(local_48,0);
          QJsonObject::QJsonObject(auStack_a0,auStack_88);
          MiioRunner::reponseHandler(param_1,uVar3,auStack_a0);
          QJsonObject::~QJsonObject(auStack_a0);
          QJsonValue::~QJsonValue(local_48);
          QString::~QString(auStack_e4);
          goto LAB_0023e874;
        }
      }
      QString::QString(auStack_e0,DAT_0023eed4 + 0x23e7b0);
      iVar2 = QJsonObject::contains(auStack_88,auStack_e0);
      if (iVar2 == 0) {
        QString::~QString(auStack_e0);
      }
      else {
        QString::QString(auStack_dc,DAT_0023eef8 + 0x23eb7c);
        iVar2 = QJsonObject::contains(auStack_88,auStack_dc);
        QString::~QString(auStack_dc);
        QString::~QString(auStack_e0);
        if (iVar2 != 0) {
          QString::QString(auStack_d8,DAT_0023eefc + 0x23ebb8);
          QJsonObject::value(local_38,auStack_88,auStack_d8);
          QJsonValue::toString(auStack_d4,local_38);
          QJsonObject::QJsonObject(auStack_98,auStack_88);
          MiioRunner::requestHandler(param_1,auStack_d4,auStack_98);
          QJsonObject::~QJsonObject(auStack_98);
          QString::~QString(auStack_d4);
          QJsonValue::~QJsonValue(local_38);
          QString::~QString(auStack_d8);
          goto LAB_0023e874;
        }
      }
      local_38[0] = *(undefined4 *)(DAT_0023eed8 + 0x23e7e0);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_d0,iVar10);
      LOG::LOG(auStack_90,local_38,auStack_d0);
      QString::QString(auStack_cc,DAT_0023eedc + 0x23e818);
      QString::arg(auStack_c8,auStack_cc,&local_11c,0,0x20);
      LOG::error(auStack_90,auStack_c8);
      QString::~QString(auStack_c8);
      QString::~QString(auStack_cc);
      QString::~QString(auStack_8c);
      QString::~QString(auStack_90);
      QString::~QString(auStack_d0);
      QString::~QString(local_38);
    }
    else {
      QString::QString(auStack_104,DAT_0023eee0 + 0x23e96c);
      iVar2 = QJsonObject::contains(auStack_88,auStack_104);
      QString::~QString(auStack_104);
      QString::~QString(&local_108);
      if (iVar2 == 0) goto LAB_0023e73c;
      QString::QString(auStack_100,DAT_0023eee4 + 0x23e9a8);
      QJsonObject::value(auStack_68,auStack_88,auStack_100);
      QJsonValue::toString(auStack_fc,auStack_68);
      QJsonObject::QJsonObject(auStack_b0,auStack_88);
      MiioRunner::requestHandler(param_1,auStack_fc,auStack_b0);
      QJsonObject::~QJsonObject(auStack_b0);
      QString::~QString(auStack_fc);
      QJsonValue::~QJsonValue(auStack_68);
      QString::~QString(auStack_100);
    }
LAB_0023e874:
    iVar11 = iVar11 + 1;
    QJsonObject::~QJsonObject(auStack_88);
  } while( true );
}

// 0x0023ef00  MiioRunner::listen(QString, bool)
void MiioRunner::listen(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 in_stack_ffffffb8;
  undefined2 uVar10;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];

  uVar2 = QObject::sender();
  uVar10 = (undefined2)((uint)in_stack_ffffffb8 >> 0x10);
  if (param_3 == 0) {
    QMap<QString, QObject*>::remove(param_1 + 0x1c,param_2);
    local_40 = *(int **)(DAT_0023f378 + 0x23ef40);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = QString::fromAscii_helper(DAT_0023f37c + 0x23f05c,6);
    LOG::LOG(auStack_30,&local_40,&local_3c);
    local_38 = QString::fromAscii_helper(DAT_0023f380 + 0x23efb0,0x10);
    QString::arg(&local_34,&local_38,param_2,0,CONCAT22(uVar10,0x20));
    LOG::info(auStack_30,&local_34);
    iVar3 = DAT_0023f384;
    QString::~QString(&local_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QVariant::QVariant(auStack_30,iVar3 + 0x23eff8);
    local_34 = QString::fromAscii_helper(iVar3 + 0x23eff8,0);
    RunnerBaseClass::callbackSendHandler
              (uVar2,1,auStack_30,&local_34);
    goto LAB_0023f04c;
  }
  puVar7 = *(uint **)(param_1 + 0x1c);
  if (1 < *puVar7) {
    iVar3 = QMapDataBase::createData();
    piVar8 = *(int **)(param_1 + 0x1c);
    if (piVar8[3] != 0) {
      puVar7 = (uint *)QMapNode<QString, QObject*>::copy(piVar8[3],iVar3);
      uVar4 = *puVar7;
      piVar8 = *(int **)(param_1 + 0x1c);
      *(uint **)(iVar3 + 0xc) = puVar7;
      *puVar7 = uVar4 & 3 | iVar3 + 8U;
    }
    if (*piVar8 == 0) {
LAB_0023f2c4:
      if (piVar8[3] != 0) {
        QMapNode<QString, QObject*>::destroySubTree();
        QMapDataBase::freeTree(piVar8,piVar8[3],4);
      }
      QMapDataBase::freeData(piVar8);
    }
    else if (*piVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar8 = *(int **)(param_1 + 0x1c);
        goto LAB_0023f2c4;
      }
    }
    *(int *)(param_1 + 0x1c) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar7 = *(uint **)(param_1 + 0x1c);
  }
  if ((uint *)puVar7[3] == (uint *)0x0) {
    puVar6 = puVar7 + 2;
    uVar4 = 1;
LAB_0023f170:
    iVar3 = QMapDataBase::createNode(puVar7,0x14,4,puVar6,uVar4);
    uVar10 = (undefined2)(uVar4 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = *param_2;
      QtPrivate::RefCount::ref();
    }
    if (iVar3 != -0x10) {
      *(uint *)(iVar3 + 0x10) = uVar2;
    }
  }
  else {
    puVar9 = (uint *)0x0;
    puVar6 = (uint *)puVar7[3];
    while( true ) {
      iVar3 = operator<(puVar6 + 3,param_2);
      uVar10 = (undefined2)((uint)in_stack_ffffffb8 >> 0x10);
      if (iVar3 == 0) {
        puVar7 = (uint *)puVar6[1];
        puVar9 = puVar6;
      }
      else {
        puVar7 = (uint *)puVar6[2];
      }
      uVar4 = (uint)(iVar3 == 0);
      if (puVar7 == (uint *)0x0) break;
      puVar6 = puVar7;
    }
    if ((puVar9 == (uint *)0x0) || (iVar3 = operator<(param_2,puVar9 + 3), iVar3 != 0)) {
      puVar7 = *(uint **)(param_1 + 0x1c);
      goto LAB_0023f170;
    }
    puVar9[4] = uVar2;
  }
  local_40 = *(int **)(DAT_0023f388 + 0x23f1b4);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = QString::fromAscii_helper(DAT_0023f38c + 0x23f2d0,6);
  LOG::LOG(auStack_30,&local_40,&local_3c);
  local_38 = QString::fromAscii_helper(DAT_0023f390 + 0x23f224,0x10);
  QString::arg(&local_34,&local_38,param_2,0,CONCAT22(uVar10,0x20));
  LOG::info(auStack_30,&local_34);
  iVar3 = DAT_0023f394;
  QString::~QString(&local_34);
  QString::~QString(&local_38);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_3c);
  QString::~QString(&local_40);
  QVariant::QVariant(auStack_30,iVar3 + 0x23f26c);
  local_34 = QString::fromAscii_helper(iVar3 + 0x23f26c,0);
  RunnerBaseClass::callbackSendHandler
            (uVar2,1,auStack_30,&local_34);
LAB_0023f04c:
  QString::~QString(&local_34);
  QVariant::~QVariant(auStack_30);
  return;
}

// 0x0023f398  MiioRunner::destroyed()
void MiioRunner::destroyed(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;

  puVar5 = *(uint **)(param_1 + 0x1c);
  if (puVar5[1] != 0) {
    if (*puVar5 < 2) goto LAB_0023f600;
    iVar2 = QMapDataBase::createData();
    piVar6 = *(int **)(param_1 + 0x1c);
    if (piVar6[3] != 0) {
      puVar5 = (uint *)QMapNode<QString, QObject*>::copy(piVar6[3],iVar2);
      uVar3 = *puVar5;
      piVar6 = *(int **)(param_1 + 0x1c);
      *(uint **)(iVar2 + 0xc) = puVar5;
      *puVar5 = uVar3 & 3 | iVar2 + 8U;
    }
    if (*piVar6 == 0) {
LAB_0023f748:
      if (piVar6[3] != 0) {
        QMapNode<QString, QObject*>::destroySubTree();
        QMapDataBase::freeTree(piVar6,piVar6[3],4);
      }
      QMapDataBase::freeData(piVar6);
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
        piVar6 = *(int **)(param_1 + 0x1c);
        goto LAB_0023f748;
      }
    }
    *(int *)(param_1 + 0x1c) = iVar2;
    QMapDataBase::recalcMostLeftNode(iVar2);
    puVar5 = *(uint **)(param_1 + 0x1c);
LAB_0023f600:
    if (puVar5[3] == 0) {
      puVar7 = puVar5 + 2;
    }
    else {
      puVar7 = (uint *)puVar5[5];
    }
    do {
      if (1 < *puVar5) {
        iVar2 = QMapDataBase::createData();
        piVar6 = *(int **)(param_1 + 0x1c);
        if (piVar6[3] != 0) {
          puVar5 = (uint *)QMapNode<QString, QObject*>::copy(piVar6[3],iVar2)
          ;
          uVar3 = *puVar5;
          piVar6 = *(int **)(param_1 + 0x1c);
          *(uint **)(iVar2 + 0xc) = puVar5;
          *puVar5 = uVar3 & 3 | iVar2 + 8U;
        }
        if (*piVar6 == 0) {
LAB_0023f6d8:
          if (piVar6[3] != 0) {
            QMapNode<QString, QObject*>::destroySubTree();
            QMapDataBase::freeTree(piVar6,piVar6[3],4);
          }
          QMapDataBase::freeData(piVar6);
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
            piVar6 = *(int **)(param_1 + 0x1c);
            goto LAB_0023f6d8;
          }
        }
        *(int *)(param_1 + 0x1c) = iVar2;
        QMapDataBase::recalcMostLeftNode(iVar2);
        puVar5 = *(uint **)(param_1 + 0x1c);
      }
      if (puVar7 == puVar5 + 2) break;
      if (puVar7[4] == 0) {
        QMap<QString, QObject*>::remove(param_1 + 0x1c,puVar7 + 3);
      }
      puVar7 = (uint *)QMapNodeBase::nextNode(puVar7);
      puVar5 = *(uint **)(param_1 + 0x1c);
    } while( true );
  }
  puVar5 = *(uint **)(param_1 + 0x18);
  if (puVar5[1] == 0) {
    return;
  }
  if (*puVar5 < 2) goto LAB_0023f460;
  iVar2 = QMapDataBase::createData();
  piVar6 = *(int **)(param_1 + 0x18);
  if (piVar6[3] != 0) {
    puVar5 = (uint *)QMapNode<int, QObject*>::copy(piVar6[3],iVar2);
    uVar3 = *puVar5;
    piVar6 = *(int **)(param_1 + 0x18);
    *(uint **)(iVar2 + 0xc) = puVar5;
    *puVar5 = uVar3 & 3 | iVar2 + 8U;
  }
  if (*piVar6 == 0) {
LAB_0023f714:
    if (piVar6[3] != 0) {
      QMapDataBase::freeTree(piVar6,piVar6[3],4);
    }
    QMapDataBase::freeData(piVar6);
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
      piVar6 = *(int **)(param_1 + 0x18);
      goto LAB_0023f714;
    }
  }
  *(int *)(param_1 + 0x18) = iVar2;
  QMapDataBase::recalcMostLeftNode(iVar2);
  puVar5 = *(uint **)(param_1 + 0x18);
LAB_0023f460:
  if (puVar5[3] == 0) {
    puVar7 = puVar5 + 2;
  }
  else {
    puVar7 = (uint *)puVar5[5];
  }
  do {
    if (1 < *puVar5) {
      iVar2 = QMapDataBase::createData();
      piVar6 = *(int **)(param_1 + 0x18);
      if (piVar6[3] != 0) {
        puVar5 = (uint *)QMapNode<int, QObject*>::copy(piVar6[3],iVar2);
        uVar3 = *puVar5;
        piVar6 = *(int **)(param_1 + 0x18);
        *(uint **)(iVar2 + 0xc) = puVar5;
        *puVar5 = uVar3 & 3 | iVar2 + 8U;
      }
      if (*piVar6 == 0) {
LAB_0023f538:
        if (piVar6[3] != 0) {
          QMapDataBase::freeTree(piVar6,piVar6[3],4);
        }
        QMapDataBase::freeData(piVar6);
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
          piVar6 = *(int **)(param_1 + 0x18);
          goto LAB_0023f538;
        }
      }
      *(int *)(param_1 + 0x18) = iVar2;
      QMapDataBase::recalcMostLeftNode(iVar2);
      puVar5 = *(uint **)(param_1 + 0x18);
    }
    if (puVar7 == puVar5 + 2) {
      return;
    }
    if (puVar7[4] == 0) {
      QMap<int, QObject*>::remove(param_1 + 0x18,puVar7 + 3);
    }
    puVar7 = (uint *)QMapNodeBase::nextNode(puVar7);
    puVar5 = *(uint **)(param_1 + 0x18);
  } while( true );
}

// 0x0023f774  MiioRunner::refreshMiioSocket()
void MiioRunner::refreshMiioSocket(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  bool bVar4;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];

  iVar1 = QAbstractSocket::state(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0) {
    QFile::QFile(auStack_28,&UNK_0023fae8 + DAT_0023fb8c);
    iVar1 = QFile::exists(auStack_28);
    if (iVar1 == 0) {
      QFile::~QFile(auStack_28);
      QTimer::start(*(undefined4 *)(param_1 + 8));
      return;
    }
    piVar2 = (int *)GlobalController::getInstance();
    local_38 = *(int **)(*piVar2 + 0x18);
    QtPrivate::RefCount::ref();
    if (local_38[1] == 0) {
      QString::~QString(&local_38);
      QFile::~QFile(auStack_28);
    }
    else {
      piVar2 = (int *)GlobalController::getInstance();
      local_34 = *(int **)(*piVar2 + 0x20);
      QtPrivate::RefCount::ref();
      bVar4 = false;
      if (local_34[1] != 0) {
        GlobalController::getMiioKEY(&local_30);
        bVar4 = local_30[1] != 0;
        QString::~QString(&local_30);
      }
      QString::~QString(&local_34);
      QString::~QString(&local_38);
      QFile::~QFile(auStack_28);
      if (bVar4) {
        local_38 = *(int **)(DAT_0023fb98 + 0x23f9ac);
        if (1 < *local_38 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar4 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar4);
          *local_38 = *local_38 + 1;
          DataMemoryBarrier(0xf);
        }
        local_34 = (int *)QString::fromAscii_helper(&UNK_0023fad0 + DAT_0023fb9c,0x11);
        LOG::LOG(auStack_28,&local_38,&local_34);
        QString::QString(&local_30,DAT_0023fba0 + 0x23fa14);
        LOG::info(auStack_28,&local_30);
        QString::~QString(&local_30);
        QString::~QString(auStack_24);
        QString::~QString(auStack_28);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        piVar2 = *(int **)(param_1 + 0x30);
        pcVar3 = *(code **)(*piVar2 + 0x78);
        QString::QString(&local_30,DAT_0023fba4 + 0x23fa60);
        QHostAddress::QHostAddress(auStack_28,&local_30);
        (*pcVar3)(piVar2,auStack_28,0xd432,3);
        QHostAddress::~QHostAddress(auStack_28);
        QString::~QString(&local_30);
        QTimer::start(*(undefined4 *)(param_1 + 8));
        return;
      }
    }
  }
  else if (((*(char *)(param_1 + 0x2d) == '\0') && (*(char *)(param_1 + 0x2e) != '\0')) &&
          (iVar1 = QAbstractSocket::state(*(undefined4 *)(param_1 + 0x30)), iVar1 == 3)) {
    piVar2 = (int *)operator new(0x78);
    MiioHandler::MiioHandler(piVar2,0);
    local_30 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
    local_2c = piVar2;
    if ((local_30 == (int *)0x0) || (local_30[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)software_udf(0,0x23f94c);
      (*pcVar3)();
    }
    pcVar3 = *(code **)(*piVar2 + 0x38);
    local_34 = *(int **)(DAT_0023fb90 + 0x23f858);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar4 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar4);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    QVariant::QVariant(auStack_28,DAT_0023fb94 + 0x23f898);
    (*pcVar3)(piVar2,&local_34,auStack_28);
    QVariant::~QVariant(auStack_28);
    QString::~QString(&local_34);
    if (local_30 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar1 = *local_30;
        bVar4 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar4);
      *local_30 = iVar1 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar1 + -1 == 0) && (local_30 != (int *)0x0)) {
        operator delete();
        QTimer::start(*(undefined4 *)(param_1 + 8));
        return;
      }
    }
  }
  QTimer::start(*(undefined4 *)(param_1 + 8));
  return;
}

// 0x0023fba8  MiioRunner::onWiFiConnectedUpdated(bool)
void MiioRunner::onWiFiConnectedUpdated(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int *local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];

  if (*(byte *)(param_1 + 0x2e) != param_2) {
    *(char *)(param_1 + 0x2e) = (char)param_2;
    if (*(char *)(param_1 + 0x2d) != '\0') {
      *(undefined1 *)(param_1 + 0x2d) = 0;
      MiioRunner::miioConnectedUpdated();
      QTimer::start(*(undefined4 *)(param_1 + 0x20));
      param_2 = (uint)*(byte *)(param_1 + 0x2e);
    }
    if (param_2 != 0) {
      if (*(int *)(*(int *)(param_1 + 0x20) + 8) < 0) {
        iVar2 = QAbstractSocket::state(*(undefined4 *)(param_1 + 0x30));
        if (iVar2 == 3) {
          piVar3 = (int *)operator new(0x78);
          MiioHandler::MiioHandler(piVar3,0);
          local_30 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
          if ((local_30 == (int *)0x0) || (piVar4 = piVar3, local_30[1] == 0)) {
            piVar4 = (int *)0x0;
          }
          pcVar5 = *(code **)(*piVar4 + 0x38);
          local_34 = *(undefined4 *)(DAT_0023fe48 + 0x23fd4c);
          local_2c = piVar3;
          QtPrivate::RefCount::ref();
          QVariant::QVariant(auStack_28,DAT_0023fe4c + 0x23fd60);
          (*pcVar5)(piVar4,&local_34,auStack_28);
          QVariant::~QVariant(auStack_28);
          QString::~QString(&local_34);
          if (local_30 != (int *)0x0) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if ((iVar2 + -1 == 0) && (local_30 != (int *)0x0)) {
              operator delete();
            }
          }
        }
      }
      else {
        QTimer::stop();
        local_38 = *(int **)(DAT_0023fe3c + 0x23fbfc);
        if (1 < *local_38 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = *local_38 + 1;
          DataMemoryBarrier(0xf);
        }
        local_34 = QString::fromAscii_helper(DAT_0023fe40 + 0x23fd38,0x16);
        LOG::LOG(auStack_28,&local_38,&local_34);
        local_30 = (int *)QString::fromAscii_helper(DAT_0023fe44 + 0x23fc6c,0x3c);
        LOG::info(auStack_28,&local_30);
        QString::~QString(&local_30);
        QString::~QString(auStack_24);
        QString::~QString(auStack_28);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))();
        MiioAPI::restartClient();
        MiioRunner::refreshMiioSocket(param_1);
      }
    }
  }
  return;
}

// 0x0023fe50  MiioRunner::run()
void MiioRunner::run(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  undefined4 uVar9;
  bool bVar10;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_00240244 + 0x23fe6c;
  uVar2 = operator new(8);
  QTcpSocket::QTcpSocket(uVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00240248;
  puVar3[3] = uVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,uVar2,1);
  piVar7 = *(int **)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 **)(param_1 + 0x34) = puVar3;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar10 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar10);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    uVar2 = 0;
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
      uVar2 = extraout_r1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7,uVar2);
      uVar2 = *(undefined4 *)(param_1 + 0x30);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x30);
    }
  }
  QObject::connect
            (&local_30,uVar2,DAT_00240250 + 0x23ff40,param_1,DAT_0024024c + 0x23ff38,0);
  QMetaObject::Connection::~Connection(&local_30);
  local_48 = *(undefined4 *)(iVar6 + DAT_00240254);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_00240258);
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  local_3c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0024025c;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_40;
  iVar4 = DAT_00240260;
  puVar3[1] = uVar9;
  puVar3[3] = local_3c;
  QObject::connectImpl
            (&local_30,uVar2,&local_48,param_1,&local_40,puVar3,0,0,*(undefined4 *)(iVar6 + iVar4));
  QMetaObject::Connection::~Connection(&local_30);
  local_38 = *(undefined4 *)(iVar6 + DAT_00240264);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_00240268);
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0024026c;
  *puVar3 = 1;
  iVar1 = DAT_00240270;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_30;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_50,uVar2,&local_38,param_1,&local_30,puVar3,0,0,*(undefined4 *)(iVar6 + iVar1))
  ;
  QMetaObject::Connection::~Connection(auStack_50);
  QFile::QFile(auStack_50,DAT_00240274 + 0x240390);
  iVar4 = QFile::exists(auStack_50);
  if (iVar4 == 0) {
    QFile::~QFile(auStack_50);
  }
  else {
    piVar7 = (int *)GlobalController::getInstance();
    local_5c = *(int *)(*piVar7 + 0x18);
    QtPrivate::RefCount::ref();
    if (*(int *)(local_5c + 4) == 0) {
      QString::~QString(&local_5c);
      QFile::~QFile(auStack_50);
      QThread::exec(param_1);
      return;
    }
    piVar7 = (int *)GlobalController::getInstance();
    local_58 = *(int *)(*piVar7 + 0x20);
    QtPrivate::RefCount::ref();
    if (*(int *)(local_58 + 4) == 0) {
      bVar10 = false;
    }
    else {
      piVar7 = (int *)GlobalController::getInstance();
      local_54 = *(int *)(*piVar7 + 0x1c);
      QtPrivate::RefCount::ref();
      bVar10 = *(int *)(local_54 + 4) != 0;
      QString::~QString();
    }
    QString::~QString(&local_58);
    QString::~QString(&local_5c);
    QFile::~QFile(auStack_50);
    if (bVar10) {
      piVar7 = *(int **)(param_1 + 0x30);
      pcVar8 = *(code **)(*piVar7 + 0x78);
      local_54 = QString::fromAscii_helper(DAT_00240278 + 0x240158,9);
      QHostAddress::QHostAddress(auStack_50,&local_54);
      (*pcVar8)(piVar7,auStack_50,0xd432,3);
      QHostAddress::~QHostAddress(auStack_50);
      QString::~QString(&local_54);
      QTimer::start(*(undefined4 *)(param_1 + 8));
      MiioRunner::refreshMiioSocket(param_1);
      QThread::exec(param_1);
      return;
    }
  }
  QThread::exec(param_1);
  return;
}

// 0x0024027c  MiioRunner::socketErrorOccurred(QAbstractSocket::SocketError)
void MiioRunner::socketErrorOccurred(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  local_28 = *(int **)(DAT_00240664 + 0x240294);
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar3);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_24 = (int *)QString::fromAscii_helper(DAT_00240668 + 0x2403f0,0x13);
  LOG::LOG(auStack_18,&local_28,&local_24);
  local_20 = (int *)QString::fromAscii_helper(DAT_0024066c + 0x240318,0x1b);
  QString::arg(&local_1c,&local_20,param_2,(int)param_2 >> 0x1f,0,10,0x20);
  LOG::error(auStack_18,&local_1c);
  QString::~QString(&local_1c);
  QString::~QString(&local_20);
  QString::~QString(auStack_14);
  QString::~QString(auStack_18);
  QString::~QString(&local_24);
  QString::~QString(&local_28);
  if ((param_2 < 2) &&
     (iVar2 = *(int *)(param_1 + 0x28) + 1, *(int *)(param_1 + 0x28) = iVar2, 2 < iVar2)) {
    local_28 = *(int **)(DAT_00240670 + 0x2403cc);
    QtPrivate::RefCount::ref();
    QString::QString(&local_24,DAT_00240674 + 0x2404f8);
    LOG::LOG(auStack_18,&local_28,&local_24);
    QString::QString(&local_20,DAT_00240678 + 0x240404);
    QString::arg
              (&local_1c,&local_20,*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x28) >> 0x1f,0,10,
               0x20);
    LOG::debug(auStack_18,&local_1c);
    QString::~QString(&local_1c);
    QString::~QString(&local_20);
    QString::~QString(auStack_14);
    QString::~QString(auStack_18);
    QString::~QString(&local_24);
    QString::~QString(&local_28);
    iVar2 = DAT_0024067c;
    *(undefined4 *)(param_1 + 0x28) = 0;
    QFile::QFile(auStack_18,iVar2 + 0x24079c);
    iVar2 = QFile::exists(auStack_18);
    if (iVar2 == 0) {
      QFile::~QFile(auStack_18);
      return;
    }
    piVar1 = (int *)GlobalController::getInstance();
    local_24 = *(int **)(*piVar1 + 0x18);
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar3);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    if (local_24[1] == 0) {
      QString::~QString(&local_24);
      QFile::~QFile(auStack_18);
    }
    else {
      piVar1 = (int *)GlobalController::getInstance();
      local_20 = *(int **)(*piVar1 + 0x20);
      if (1 < *local_20 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar3 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar3);
        *local_20 = *local_20 + 1;
        DataMemoryBarrier(0xf);
      }
      if (local_20[1] == 0) {
        bVar3 = false;
      }
      else {
        GlobalController::getMiioKEY(&local_1c);
        bVar3 = *(int *)(local_1c + 4) != 0;
        QString::~QString(&local_1c);
      }
      QString::~QString(&local_20);
      QString::~QString(&local_24);
      QFile::~QFile(auStack_18);
      if (bVar3) {
        MiioAPI::restartClient();
      }
    }
  }
  return;
}

// 0x002a4b74  MiioRunner::metaObject() const
undefined4 MiioRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a4b9c + 0x2a4b88 + DAT_002a4ba0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a4ba4  MiioRunner::qt_metacast(char const*)
undefined4
MiioRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002a4bf0 + 0x2a4e58));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = RunnerBaseClass::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002a4bf4  MiioRunner::miioConnectedUpdated(bool)
void MiioRunner::miioConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a4c38 + 0x2a4c0c + DAT_002a4c3c),0,&local_10);
  return;
}

// 0x002a4c40  MiioRunner::miioAbnormal()
void MiioRunner::miioAbnormal(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a4c5c + 0x2a4c58 + DAT_002a4c60),1,0);
  return;
}

// 0x002a4c64  MiioRunner::setTemperatureUnit(Global::UnitType)
void MiioRunner::setTemperatureUnit(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a4ca8 + 0x2a4c7c + DAT_002a4cac),2,&local_10);
  return;
}

// 0x002a4cb0  MiioRunner::setTvocUnit(Global::UnitType)
void MiioRunner::setTvocUnit(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a4cf4 + 0x2a4cc8 + DAT_002a4cf8),3,&local_10);
  return;
}

// 0x002a4cfc  MiioRunner::appPairStatusUpdated(bool)
void MiioRunner::appPairStatusUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a4d40 + 0x2a4d14 + DAT_002a4d44),4,&local_10);
  return;
}

// 0x002a4d48  MiioRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MiioRunner::qt_static_metacall
               (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int *piStack_34;
  int *apiStack_30 [2];
  int *local_28 [4];

  iVar5 = DAT_002a5474 + 0x2a4d60;
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      piVar2 = (int *)param_4[1];
      iVar3 = *piVar2;
      param_4 = (undefined4 *)*param_4;
      if (iVar3 == *(int *)(iVar5 + DAT_002a5478)) {
        uVar4 = 0;
        if (piVar2[1] != 0) {
          return;
        }
      }
      else {
        if (iVar3 == *(int *)(iVar5 + DAT_002a547c)) {
          if (piVar2[1] == 0) {
            *param_4 = 1;
            return;
          }
          return;
        }
        if (iVar3 == *(int *)(iVar5 + DAT_002a5480)) {
          if (piVar2[1] == 0) {
            *param_4 = 2;
            return;
          }
          return;
        }
        if (iVar3 != *(int *)(iVar5 + DAT_002a5484)) {
          if (iVar3 != *(int *)(iVar5 + DAT_002a5488)) {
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
    if (param_3 == 0xf) {
      if (*(int *)param_4[1] != 0) goto LAB_002a4f54;
      piVar6 = (int *)*param_4;
      piVar2 = *(int **)(iVar5 + DAT_002a5490);
      iVar3 = *piVar2;
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) goto LAB_002a4f4c;
      QMetaObject::normalizedType(local_28,DAT_002a5494 + 0x2a52ac);
      iVar3 = QMetaType::registerNormalizedType
                        (local_28,*(undefined4 *)(iVar5 + DAT_002a5498),
                         *(undefined4 *)(iVar5 + DAT_002a549c),4,0x114,
                         *(undefined4 *)(iVar5 + DAT_002a54a0));
      if (*local_28[0] != 0) {
        if (*local_28[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_28[0] + -1;
            bVar1 = (bool)hasExclusiveAccess(local_28[0]);
          } while (!bVar1);
          *local_28[0] = iVar5;
          goto LAB_002a5310;
        }
        goto LAB_002a5320;
      }
      goto LAB_002a53fc;
    }
    if ((param_3 != 0x10) || (*(int *)param_4[1] != 0)) {
LAB_002a4f54:
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar6 = (int *)*param_4;
    piVar2 = *(int **)(iVar5 + DAT_002a548c);
    iVar3 = *piVar2;
    DataMemoryBarrier(0xf);
    if (iVar3 != 0) goto LAB_002a4f4c;
    QMetaObject::normalizedType(local_28,DAT_002a54a4 + 0x2a5394);
    iVar3 = QMetaType::registerNormalizedType
                      (local_28,*(undefined4 *)(iVar5 + DAT_002a54a8),
                       *(undefined4 *)(iVar5 + DAT_002a54ac),4,0x114,
                       *(undefined4 *)(iVar5 + DAT_002a54a0));
    if (*local_28[0] == 0) {
LAB_002a53fc:
      QArrayData::deallocate(local_28[0],1,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar5;
LAB_002a5310:
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) goto LAB_002a53fc;
    }
LAB_002a5320:
    DataMemoryBarrier(0xf);
    *piVar2 = iVar3;
LAB_002a4f4c:
    *piVar6 = iVar3;
    return;
  }
  switch(param_3) {
  case 0:
    MiioRunner::miioConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 1:
    MiioRunner::miioAbnormal();
    break;
  case 2:
    MiioRunner::setTemperatureUnit(param_1,*(undefined4 *)param_4[1]);
    break;
  case 3:
    MiioRunner::setTvocUnit(param_1,*(undefined4 *)param_4[1]);
    break;
  case 4:
    MiioRunner::appPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 5:
    MiioRunner::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 6:
    MiioRunner::onChargingUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 7:
    MiioRunner::onCapacityUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 8:
    MiioRunner::onTemperatureUnitUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 9:
    MiioRunner::onTvocUnitUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 10:
    apiStack_30[0] = *(int **)param_4[1];
    pcVar7 = *(code **)(*param_1 + 0x34);
    if (1 < *apiStack_30[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(apiStack_30[0]);
      } while (!bVar1);
      *apiStack_30[0] = *apiStack_30[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QVariant::QVariant(local_28,param_4[2]);
    (*pcVar7)(param_1,apiStack_30,local_28);
    QVariant::~QVariant(local_28);
    piVar2 = apiStack_30[0];
    if (*apiStack_30[0] != 0) {
      if (*apiStack_30[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *apiStack_30[0];
        bVar1 = (bool)hasExclusiveAccess(apiStack_30[0]);
      } while (!bVar1);
      *apiStack_30[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    goto LAB_002a5088;
  case 0xb:
    piStack_34 = *(int **)param_4[1];
    pcVar7 = *(code **)(*param_1 + 0x34);
    if (1 < *piStack_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_34);
      } while (!bVar1);
      *piStack_34 = *piStack_34 + 1;
      DataMemoryBarrier(0xf);
    }
    QJsonObject::QJsonObject(apiStack_30);
    QVariant::QVariant(local_28,apiStack_30);
    (*pcVar7)(param_1,&piStack_34,local_28);
    QVariant::~QVariant(local_28);
    QJsonObject::~QJsonObject(apiStack_30);
    piVar2 = piStack_34;
    if (*piStack_34 != 0) {
      if (*piStack_34 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piStack_34;
        bVar1 = (bool)hasExclusiveAccess(piStack_34);
      } while (!bVar1);
      *piStack_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    goto LAB_002a5088;
  case 0xc:
    local_28[0] = *(int **)param_4[1];
    pcVar7 = *(code **)(*param_1 + 0x38);
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar7)(param_1,local_28,*(undefined1 *)param_4[2]);
    piVar2 = local_28[0];
    if (*local_28[0] != 0) {
      if (*local_28[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar5;
LAB_002a5078:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) {
        return;
      }
      piVar2 = local_28[0];
    }
    goto LAB_002a5088;
  case 0xd:
    local_28[0] = *(int **)param_4[1];
    pcVar7 = *(code **)(*param_1 + 0x38);
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar7)(param_1,local_28,0);
    piVar2 = local_28[0];
    if (*local_28[0] != 0) {
      if (*local_28[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar5;
      goto LAB_002a5078;
    }
LAB_002a5088:
    QArrayData::deallocate(piVar2,2,4);
    break;
  case 0xe:
    (**(code **)(*param_1 + 0x3c))();
    break;
  case 0xf:
    MiioRunner::socketErrorOccurred
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x10:
    MiioRunner::socketStateChanged
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x11:
    MiioRunner::reciveMessage();
    break;
  case 0x12:
    MiioRunner::refreshMiioSocket();
    break;
  case 0x13:
    MiioRunner::uploadDeviceInfo();
    break;
  case 0x14:
    MiioRunner::uploadAirValue
              (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x15:
    MiioRunner::uploadAirState
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]
               ,*(undefined4 *)param_4[4]);
  }
  return;
}

// 0x002a54b0  MiioRunner::qt_metacall(QMetaObject::Call, int, void**)
int MiioRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = RunnerBaseClass::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 != 0) && (param_2 != 0xc)) {
      return iVar1;
    }
    if (iVar1 < 0x16) {
      MiioRunner::qt_static_metacall
                (param_1,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -0x16;
  }
  return iVar1;
}

// 0x002a5510  MiioRunner::~MiioRunner()
int * MiioRunner::~MiioRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;

  iVar10 = DAT_002a6508 + 0x2a5528;
  piVar9 = (int *)param_1[0x11];
  *param_1 = *(int *)(iVar10 + DAT_002a650c) + 8;
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[0xf];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[0xd];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[9];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[7];
  if (*piVar9 == 0) {
LAB_002a5834:
    iVar3 = piVar9[3];
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 0xc);
      if (*piVar2 == 0) {
LAB_002a6498:
        QArrayData::deallocate(piVar2,2,4,0,param_4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) {
          piVar2 = *(int **)(iVar3 + 0xc);
          goto LAB_002a6498;
        }
      }
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        if (*piVar2 == 0) {
LAB_002a64b8:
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
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_002a64b8;
          }
        }
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_002a64f8:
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
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_002a64f8;
            }
          }
          iVar6 = *(int *)(iVar5 + 4);
          if (iVar6 != 0) {
            piVar2 = *(int **)(iVar6 + 0xc);
            if (*piVar2 == 0) {
LAB_002a5964:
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
                piVar2 = *(int **)(iVar6 + 0xc);
                goto LAB_002a5964;
              }
            }
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 != 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6594:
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
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0xc);
                  goto LAB_002a6594;
                }
              }
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6554:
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
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_002a6554;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_002a5a94:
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
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_002a5a94;
              }
            }
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6584:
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
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_002a6584;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a5b58:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a5b58;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_002a64d8:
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
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_002a64d8;
            }
          }
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_002a5c1c:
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
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_002a5c1c;
              }
            }
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6574:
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
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_002a6574;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a5ce0:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a5ce0;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_002a6544:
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
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_002a6544;
              }
            }
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a5da4:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a5da4;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              if (*piVar2 == 0) {
LAB_002a5e1c:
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
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_002a5e1c;
                }
              }
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        if (*piVar2 == 0) {
LAB_002a64a8:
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
          if (iVar4 + -1 == 0) {
            piVar2 = *(int **)(iVar3 + 0xc);
            goto LAB_002a64a8;
          }
        }
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_002a64e8:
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
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_002a64e8;
            }
          }
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_002a5f2c:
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
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_002a5f2c;
              }
            }
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6564:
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
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_002a6564;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a5ff0:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a5ff0;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_002a6534:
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
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_002a6534;
              }
            }
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a60b4:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a60b4;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              if (*piVar2 == 0) {
LAB_002a612c:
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
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_002a612c;
                }
              }
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          piVar2 = *(int **)(iVar3 + 0xc);
          if (*piVar2 == 0) {
LAB_002a64c8:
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
            if (iVar4 + -1 == 0) {
              piVar2 = *(int **)(iVar3 + 0xc);
              goto LAB_002a64c8;
            }
          }
          iVar4 = *(int *)(iVar3 + 4);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_002a6524:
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
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_002a6524;
              }
            }
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a623c:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a623c;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              if (*piVar2 == 0) {
LAB_002a62b4:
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
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_002a62b4;
                }
              }
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            piVar2 = *(int **)(iVar3 + 0xc);
            if (*piVar2 == 0) {
LAB_002a6514:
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
              if (iVar4 + -1 == 0) {
                piVar2 = *(int **)(iVar3 + 0xc);
                goto LAB_002a6514;
              }
            }
            iVar4 = *(int *)(iVar3 + 4);
            if (iVar4 != 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6378:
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
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_002a6378;
                }
              }
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar3 = *(int *)(iVar3 + 8);
            if (iVar3 != 0) {
              piVar2 = *(int **)(iVar3 + 0xc);
              if (*piVar2 == 0) {
LAB_002a63f0:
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
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar3 + 0xc);
                  goto LAB_002a63f0;
                }
              }
              if (*(int *)(iVar3 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar3 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
      }
      QMapDataBase::freeTree(piVar9,piVar9[3],4);
    }
    QMapDataBase::freeData(piVar9);
  }
  else if (*piVar9 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar9 = (int *)param_1[7];
      goto LAB_002a5834;
    }
  }
  piVar9 = (int *)param_1[6];
  if (*piVar9 != 0) {
    if (*piVar9 == -1) goto LAB_002a5730;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a5730;
    piVar9 = (int *)param_1[6];
  }
  if (piVar9[3] != 0) {
    QMapDataBase::freeTree(piVar9,piVar9[3],4);
  }
  QMapDataBase::freeData(piVar9);
LAB_002a5730:
  piVar9 = (int *)param_1[5];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[3];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  *param_1 = *(int *)(iVar10 + DAT_002a6510) + 8;
  QThread::~QThread(param_1);
  return param_1;
}

// 0x002a65a4  MiioRunner::~MiioRunner()
int * MiioRunner::~MiioRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;

  iVar10 = DAT_002a7594 + 0x2a65bc;
  piVar9 = (int *)param_1[0x11];
  *param_1 = *(int *)(iVar10 + DAT_002a7598) + 8;
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[0xf];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[0xd];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[9];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[7];
  if (*piVar9 == 0) {
LAB_002a68d0:
    iVar3 = piVar9[3];
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 0xc);
      if (*piVar2 == 0) {
LAB_002a7534:
        QArrayData::deallocate(piVar2,2,4,0,param_4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) {
          piVar2 = *(int **)(iVar3 + 0xc);
          goto LAB_002a7534;
        }
      }
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        if (*piVar2 == 0) {
LAB_002a7554:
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
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_002a7554;
          }
        }
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_002a75a0:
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
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_002a75a0;
            }
          }
          iVar6 = *(int *)(iVar5 + 4);
          if (iVar6 != 0) {
            piVar2 = *(int **)(iVar6 + 0xc);
            if (*piVar2 == 0) {
LAB_002a6a00:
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
                piVar2 = *(int **)(iVar6 + 0xc);
                goto LAB_002a6a00;
              }
            }
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 != 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              if (*piVar2 == 0) {
LAB_002a7630:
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
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0xc);
                  goto LAB_002a7630;
                }
              }
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_002a75f0:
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
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_002a75f0;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_002a6b30:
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
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_002a6b30;
              }
            }
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_002a7620:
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
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_002a7620;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6bf4:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a6bf4;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_002a7574:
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
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_002a7574;
            }
          }
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_002a6cb8:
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
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_002a6cb8;
              }
            }
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_002a7610:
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
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_002a7610;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6d7c:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a6d7c;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_002a75e0:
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
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_002a75e0;
              }
            }
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6e40:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a6e40;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              if (*piVar2 == 0) {
LAB_002a6eb8:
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
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_002a6eb8;
                }
              }
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        if (*piVar2 == 0) {
LAB_002a7544:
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
          if (iVar4 + -1 == 0) {
            piVar2 = *(int **)(iVar3 + 0xc);
            goto LAB_002a7544;
          }
        }
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_002a7584:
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
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_002a7584;
            }
          }
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_002a6fc8:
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
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_002a6fc8;
              }
            }
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_002a7600:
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
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_002a7600;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a708c:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a708c;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_002a75d0:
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
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_002a75d0;
              }
            }
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a7150:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a7150;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              if (*piVar2 == 0) {
LAB_002a71c8:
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
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_002a71c8;
                }
              }
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          piVar2 = *(int **)(iVar3 + 0xc);
          if (*piVar2 == 0) {
LAB_002a7564:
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
            if (iVar4 + -1 == 0) {
              piVar2 = *(int **)(iVar3 + 0xc);
              goto LAB_002a7564;
            }
          }
          iVar4 = *(int *)(iVar3 + 4);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_002a75c0:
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
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_002a75c0;
              }
            }
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_002a72d8:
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_002a72d8;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              if (*piVar2 == 0) {
LAB_002a7350:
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
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_002a7350;
                }
              }
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            piVar2 = *(int **)(iVar3 + 0xc);
            if (*piVar2 == 0) {
LAB_002a75b0:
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
              if (iVar4 + -1 == 0) {
                piVar2 = *(int **)(iVar3 + 0xc);
                goto LAB_002a75b0;
              }
            }
            iVar4 = *(int *)(iVar3 + 4);
            if (iVar4 != 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              if (*piVar2 == 0) {
LAB_002a7414:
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
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_002a7414;
                }
              }
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
            iVar3 = *(int *)(iVar3 + 8);
            if (iVar3 != 0) {
              piVar2 = *(int **)(iVar3 + 0xc);
              if (*piVar2 == 0) {
LAB_002a748c:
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
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar3 + 0xc);
                  goto LAB_002a748c;
                }
              }
              if (*(int *)(iVar3 + 4) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
              if (*(int *)(iVar3 + 8) != 0) {
                QMapNode<QString, QObject*>::destroySubTree();
              }
            }
          }
        }
      }
      QMapDataBase::freeTree(piVar9,piVar9[3],4);
    }
    QMapDataBase::freeData(piVar9);
  }
  else if (*piVar9 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar9 = (int *)param_1[7];
      goto LAB_002a68d0;
    }
  }
  piVar9 = (int *)param_1[6];
  if (*piVar9 != 0) {
    if (*piVar9 == -1) goto LAB_002a67c4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a67c4;
    piVar9 = (int *)param_1[6];
  }
  if (piVar9[3] != 0) {
    QMapDataBase::freeTree(piVar9,piVar9[3],4);
  }
  QMapDataBase::freeData(piVar9);
LAB_002a67c4:
  piVar9 = (int *)param_1[5];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  piVar9 = (int *)param_1[3];
  if (piVar9 != (int *)0x0) {
    piVar2 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
  }
  *param_1 = *(int *)(iVar10 + DAT_002a759c) + 8;
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
