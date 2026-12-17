// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002423c4  MqttRunner::syncFinished()
void MqttRunner::syncFinished(int param_1)

{
  QTimer::setInterval
            (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc));
  return;
}

// 0x002423d4  MqttRunner::uploadAirValue(Global::AirType, float)
void MqttRunner::uploadAirValue(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  QMqttClient::state();
  return;
}

// 0x002423e4  MqttRunner::uploadAirState(Global::AirType, AirState::State, int, int)
void MqttRunner::uploadAirState(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  QMqttClient::state();
  return;
}

// 0x00242448  MqttRunner::saveHistoryData()
void MqttRunner::saveHistoryData(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_a8 [18];
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58 [2];
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  piVar1 = (int *)BatteryManager::getInstance();
  local_18 = *(undefined4 *)(*piVar1 + 0xc);
  piVar1 = (int *)BatteryManager::getInstance();
  iVar5 = *piVar1;
  iVar2 = *(int *)(iVar5 + 0x18);
  local_a8[0] = 1;
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                     DAT_00242720 + 0x242484,0xffffffff);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar5 + 0x18);
    local_a8[0] = 1;
    iVar2 = QString::compare_helper
                      (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                       DAT_00242724 + 0x2426a0,0xffffffff);
    if (iVar2 != 0) {
      local_14 = 0;
      goto LAB_002424a0;
    }
  }
  local_14 = 1;
LAB_002424a0:
  piVar1 = (int *)AirDataController::getInstance();
  local_50 = *(undefined4 *)(*(int *)(*piVar1 + 0x10) + 0x14);
  piVar1 = (int *)AirDataController::getInstance();
  local_4c = (uint)(*(int *)(*(int *)(*piVar1 + 0x10) + 0x38) == 0x2004);
  piVar1 = (int *)AirDataController::getInstance();
  local_48 = *(undefined4 *)(*(int *)(*piVar1 + 0x18) + 0x14);
  piVar1 = (int *)AirDataController::getInstance();
  local_44 = (uint)(*(int *)(*(int *)(*piVar1 + 0x18) + 0x38) == 0x2004);
  piVar1 = (int *)AirDataController::getInstance();
  local_28 = *(undefined4 *)(*(int *)(*piVar1 + 0x20) + 0x14);
  piVar1 = (int *)AirDataController::getInstance();
  if (*(int *)(*(int *)(*piVar1 + 0x20) + 0x38) == 0x2004) {
    local_24 = 1;
  }
  else {
    piVar1 = (int *)AirDataController::getInstance();
    if (*(int *)(*(int *)(*piVar1 + 0x20) + 0x38) == 0x2003) {
      local_1c = 0x3840;
      QDateTime::currentDateTime(auStack_60);
      iVar2 = QDateTime::toTime_t(auStack_60);
      piVar1 = (int *)AirDataController::getInstance();
      local_20 = iVar2 + -0x3840 + *(int *)(*(int *)(*piVar1 + 0x20) + 0x3c);
      QDateTime::~QDateTime(auStack_60);
      local_24 = 2;
    }
    else {
      local_24 = 0;
    }
  }
  piVar1 = (int *)AirDataController::getInstance();
  local_30 = *(undefined4 *)(*(int *)(*piVar1 + 8) + 0x14);
  piVar1 = (int *)AirDataController::getInstance();
  local_2c = (uint)(*(int *)(*(int *)(*piVar1 + 8) + 0x38) == 0x2004);
  piVar1 = (int *)AirDataController::getInstance();
  local_40 = *(undefined4 *)(*(int *)(*piVar1 + 0x28) + 0x14);
  piVar1 = (int *)AirDataController::getInstance();
  local_3c = (uint)(*(int *)(*(int *)(*piVar1 + 0x28) + 0x38) == 0x2004);
  piVar1 = (int *)AirDataController::getInstance();
  local_38 = *(undefined4 *)(*(int *)(*piVar1 + 0x38) + 0x14);
  piVar1 = (int *)AirDataController::getInstance();
  local_34 = (uint)(*(int *)(*(int *)(*piVar1 + 0x38) + 0x38) == 0x2004);
  QDateTime::currentDateTime(auStack_60);
  uVar3 = QDateTime::toTime_t(auStack_60);
  QDateTime::~QDateTime(auStack_60);
  uVar4 = *(undefined4 *)(param_1 + 0xc4);
  local_58[0] = uVar3;
  memcpy(local_a8,local_58,0x48);
  MqttRunner::saveCacheData(param_1,uVar4,uVar3,local_5c);
  if ((*(int *)(*(int *)(param_1 + 0x38) + 8) < 0) &&
     (*(int *)(*(int *)(param_1 + 0x38) + 0xc) != 900000)) {
    QTimer::start();
    return;
  }
  return;
}

// 0x00242728  MqttRunner::onFifteenMinutesUpdated(unsigned int)
void MqttRunner::onFifteenMinutesUpdated(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar3;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  uVar3 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10);
  if (*(int *)(*(int *)(param_1 + 0x38) + 0xc) == 900000) {
    local_3c = *(int **)(DAT_00242a14 + 0x242878);
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = QString::fromAscii_helper(DAT_00242a18 + 0x2428b4,0x17);
    LOG::LOG(auStack_28,&local_3c,&local_38);
    local_34 = QString::fromAscii_helper(DAT_00242a1c + 0x2428e4,0x37);
    QString::arg(auStack_30,&local_34,param_1 + 0x5c,0,CONCAT22(uVar3,0x20));
    iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 0xc);
    QString::arg(auStack_2c,auStack_30,iVar2,iVar2 >> 0x1f,0,10,0x20);
    LOG::debug(auStack_28,auStack_2c);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_34);
    QString::~QString(auStack_24);
    QString::~QString(auStack_28);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    MqttRunner::saveHistoryData(param_1);
    QTimer::stop(*(undefined4 *)(param_1 + 0x38));
    return;
  }
  local_3c = *(int **)(DAT_00242a08 + 0x242758);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = QString::fromAscii_helper(DAT_00242a0c + 0x242794,0x17);
  LOG::LOG(auStack_28,&local_3c,&local_38);
  local_34 = QString::fromAscii_helper(DAT_00242a10 + 0x2427c4,0x37);
  QString::arg(auStack_30,&local_34,param_1 + 0x5c,0,CONCAT22(uVar3,0x20));
  iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 0xc);
  QString::arg(auStack_2c,auStack_30,iVar2,iVar2 >> 0x1f,0,10,0x20);
  LOG::debug(auStack_28,auStack_2c);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_34);
  QString::~QString(auStack_24);
  QString::~QString(auStack_28);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  return;
}

// 0x00242a20  MqttRunner::trigerScenes()
void MqttRunner::trigerScenes(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined2 uVar7;
  undefined1 auStack_3a4 [4];
  undefined1 auStack_3a0 [4];
  undefined1 auStack_39c [4];
  undefined1 auStack_398 [4];
  undefined1 auStack_394 [4];
  undefined1 auStack_390 [4];
  undefined1 auStack_38c [4];
  undefined1 auStack_388 [4];
  undefined1 auStack_384 [4];
  undefined1 auStack_380 [4];
  undefined1 auStack_37c [4];
  undefined1 auStack_378 [4];
  undefined1 auStack_374 [4];
  undefined1 auStack_370 [4];
  undefined1 auStack_36c [4];
  undefined1 auStack_368 [4];
  undefined1 auStack_364 [4];
  undefined1 auStack_360 [4];
  undefined1 auStack_35c [4];
  undefined1 auStack_358 [4];
  undefined1 auStack_354 [4];
  undefined1 auStack_350 [4];
  undefined1 auStack_34c [4];
  undefined1 auStack_348 [4];
  undefined1 auStack_344 [4];
  undefined1 auStack_340 [4];
  undefined1 auStack_33c [4];
  undefined1 auStack_338 [4];
  undefined1 auStack_334 [4];
  int local_330;
  undefined1 auStack_32c [4];
  undefined1 auStack_328 [4];
  undefined1 auStack_324 [4];
  undefined1 auStack_320 [4];
  undefined1 auStack_31c [4];
  undefined1 auStack_318 [4];
  undefined1 auStack_314 [4];
  undefined1 auStack_310 [8];
  undefined1 auStack_308 [8];
  undefined1 auStack_300 [8];
  undefined1 auStack_2f8 [8];
  undefined1 auStack_2f0 [8];
  undefined1 auStack_2e8 [8];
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
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [8];
  undefined1 auStack_1e0 [4];
  undefined1 auStack_1dc [4];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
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
  undefined4 local_68 [4];
  undefined1 auStack_58 [16];
  undefined4 local_48 [4];
  undefined4 local_38;
  undefined1 auStack_34 [16];

  if (*(int *)(*(int *)(param_1 + 0x50) + 8) < 0) {
    QTimer::start();
  }
  iVar1 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 2) {
    return;
  }
  if (*(int *)(param_1 + 0xb0) - 3U < 2) {
    local_68[0] = *(undefined4 *)(DAT_00243ae4 + 0x2434a8);
    QtPrivate::RefCount::ref();
    QString::QString(auStack_58,DAT_00243ae8 + 0x2434d8);
    LOG::LOG(&local_38,local_68,auStack_58);
    QString::QString(local_48,DAT_00243aec + 0x2434f0);
    LOG::warning(&local_38,local_48);
    QString::~QString(local_48);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_58);
    QString::~QString(local_68);
    return;
  }
  QJsonObject::QJsonObject(auStack_310);
  QJsonObject::QJsonObject(auStack_308);
  QString::QString(auStack_3a0,DAT_00243a80 + 0x242a98);
  QDateTime::currentDateTime(auStack_3a4);
  uVar2 = QDateTime::toTime_t(auStack_3a4);
  QJsonValue::QJsonValue(auStack_1d8,uVar2);
  QJsonObject::insert(auStack_300,auStack_308,auStack_3a0,auStack_1d8);
  QJsonValue::~QJsonValue(auStack_1d8);
  QDateTime::~QDateTime(auStack_3a4);
  QString::~QString(auStack_3a0);
  QString::QString(auStack_39c,DAT_00243a84 + 0x242afc);
  QJsonValue::QJsonValue(auStack_1c8,auStack_308);
  QJsonObject::insert(auStack_2f8,auStack_310,auStack_39c,auStack_1c8);
  QJsonValue::~QJsonValue(auStack_1c8);
  QString::~QString(auStack_39c);
  QJsonObject::QJsonObject(auStack_2f0);
  QString::QString(auStack_398,DAT_00243a88 + 0x242b58);
  piVar3 = (int *)BatteryManager::getInstance();
  QJsonValue::QJsonValue(auStack_1b8,*(undefined4 *)(*piVar3 + 0xc));
  QJsonObject::insert(auStack_2e8,auStack_2f0,auStack_398,auStack_1b8);
  QJsonValue::~QJsonValue(auStack_1b8);
  QString::~QString(auStack_398);
  QString::QString(auStack_394,DAT_00243a8c + 0x242ba8);
  piVar3 = (int *)BatteryManager::getInstance();
  iVar6 = *piVar3;
  iVar1 = *(int *)(iVar6 + 0x18);
  uVar7 = 0;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
                     DAT_00243a90 + 0x242bc8,0xffffffff,1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar6 + 0x18);
    uVar7 = 0;
    iVar1 = QString::compare_helper
                      (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
                       DAT_00243ae0 + 0x243470,0xffffffff,1);
    if (iVar1 != 0) {
      uVar2 = 0;
      goto LAB_00242be4;
    }
  }
  uVar2 = 1;
LAB_00242be4:
  QJsonValue::QJsonValue(auStack_1a8,uVar2);
  QJsonObject::insert(auStack_2e0,auStack_2f0,auStack_394,auStack_1a8);
  QJsonValue::~QJsonValue(auStack_1a8);
  QString::~QString(auStack_394);
  QString::QString(auStack_390,DAT_00243a94 + 0x242c2c);
  QJsonValue::QJsonValue(auStack_198,auStack_2f0);
  QJsonObject::insert(auStack_2d8,auStack_310,auStack_390,auStack_198);
  QJsonValue::~QJsonValue(auStack_198);
  QString::~QString(auStack_390);
  QJsonObject::QJsonObject(auStack_2d0);
  QString::QString(auStack_38c,DAT_00243a98 + 0x242c88);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(SUB84((double)*(float *)(*(int *)(*piVar3 + 0x10) + 0x14),0),auStack_188);
  QJsonObject::insert(auStack_2c8,auStack_2d0,auStack_38c,auStack_188);
  QJsonValue::~QJsonValue(auStack_188);
  QString::~QString(auStack_38c);
  QString::QString(auStack_388,DAT_00243a9c + 0x242ce0);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_178,*(int *)(*(int *)(*piVar3 + 0x10) + 0x38) == 0x2004);
  QJsonObject::insert(auStack_2c0,auStack_2d0,auStack_388,auStack_178);
  QJsonValue::~QJsonValue(auStack_178);
  QString::~QString(auStack_388);
  QString::QString(auStack_384,DAT_00243aa0 + 0x242d44);
  QJsonValue::QJsonValue(auStack_168,auStack_2d0);
  QJsonObject::insert(auStack_2b8,auStack_310,auStack_384,auStack_168);
  QJsonValue::~QJsonValue(auStack_168);
  QString::~QString(auStack_384);
  QJsonObject::QJsonObject(auStack_2b0);
  QString::QString(auStack_380,DAT_00243aa4 + 0x242da0);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(SUB84((double)*(float *)(*(int *)(*piVar3 + 0x18) + 0x14),0),auStack_158);
  QJsonObject::insert(auStack_2a8,auStack_2b0,auStack_380,auStack_158);
  QJsonValue::~QJsonValue(auStack_158);
  QString::~QString(auStack_380);
  QString::QString(auStack_37c,DAT_00243aa8 + 0x242df8);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_148,*(int *)(*(int *)(*piVar3 + 0x18) + 0x38) == 0x2004);
  QJsonObject::insert(auStack_2a0,auStack_2b0,auStack_37c,auStack_148);
  QJsonValue::~QJsonValue(auStack_148);
  QString::~QString(auStack_37c);
  QString::QString(auStack_378,DAT_00243aac + 0x242e5c);
  QJsonValue::QJsonValue(auStack_138,auStack_2b0);
  QJsonObject::insert(auStack_298,auStack_310,auStack_378,auStack_138);
  QJsonValue::~QJsonValue(auStack_138);
  QString::~QString(auStack_378);
  QJsonObject::QJsonObject(auStack_290);
  piVar3 = (int *)AirDataController::getInstance();
  if (*(int *)(*(int *)(*piVar3 + 8) + 0x38) == 0x2004) {
    uVar2 = 1;
  }
  else {
    piVar3 = (int *)AirDataController::getInstance();
    if (*(int *)(*(int *)(*piVar3 + 8) + 0x38) == 0x2003) {
      QString::QString(auStack_374,DAT_00243b04 + 0x2437b0);
      piVar3 = (int *)AirDataController::getInstance();
      QJsonValue::QJsonValue(auStack_128,*(undefined4 *)(*(int *)(*piVar3 + 8) + 0x3c));
      QJsonObject::insert
                (auStack_288,auStack_290,auStack_374,auStack_128);
      QJsonValue::~QJsonValue(auStack_128);
      QString::~QString(auStack_374);
      QString::QString(auStack_370,DAT_00243b08 + 0x243804);
      piVar3 = (int *)AirDataController::getInstance();
      uVar2 = _ZNK7AirData17getStateTimestampEv_isra_15
                        (*(int *)(*piVar3 + 8) + 0x3c,*(int *)(*piVar3 + 8) + 0x40);
      QJsonValue::QJsonValue(auStack_118,uVar2);
      QJsonObject::insert
                (auStack_280,auStack_290,auStack_370,auStack_118);
      uVar2 = 2;
      QJsonValue::~QJsonValue(auStack_118);
      QString::~QString(auStack_370);
    }
    else {
      uVar2 = 0;
    }
  }
  QString::QString(auStack_36c,DAT_00243ab0 + 0x242eec);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_108,(int)*(float *)(*(int *)(*piVar3 + 8) + 0x14));
  QJsonObject::insert(auStack_278,auStack_290,auStack_36c,auStack_108);
  QJsonValue::~QJsonValue(auStack_108);
  QString::~QString(auStack_36c);
  QString::QString(auStack_368,DAT_00243ab4 + 0x242f48);
  QJsonValue::QJsonValue(auStack_f8,uVar2);
  QJsonObject::insert(auStack_270,auStack_290,auStack_368,auStack_f8);
  QJsonValue::~QJsonValue(auStack_f8);
  QString::~QString(auStack_368);
  QString::QString(auStack_364,DAT_00243ab8 + 0x242f90);
  QJsonValue::QJsonValue(auStack_e8,auStack_290);
  QJsonObject::insert(auStack_268,auStack_310,auStack_364,auStack_e8);
  QJsonValue::~QJsonValue(auStack_e8);
  QString::~QString(auStack_364);
  QJsonObject::QJsonObject(auStack_260);
  piVar3 = (int *)AirDataController::getInstance();
  if (*(int *)(*(int *)(*piVar3 + 0x20) + 0x38) == 0x2004) {
    uVar2 = 1;
  }
  else {
    piVar3 = (int *)AirDataController::getInstance();
    if (*(int *)(*(int *)(*piVar3 + 0x20) + 0x38) == 0x2003) {
      QString::QString(auStack_360,DAT_00243afc + 0x2436f4);
      piVar3 = (int *)AirDataController::getInstance();
      QJsonValue::QJsonValue(auStack_d8,*(undefined4 *)(*(int *)(*piVar3 + 0x20) + 0x3c));
      QJsonObject::insert
                (auStack_258,auStack_260,auStack_360,auStack_d8);
      QJsonValue::~QJsonValue(auStack_d8);
      QString::~QString(auStack_360);
      QString::QString(auStack_35c,DAT_00243b00 + 0x243748);
      piVar3 = (int *)AirDataController::getInstance();
      uVar2 = _ZNK7AirData17getStateTimestampEv_isra_15
                        (*(int *)(*piVar3 + 0x20) + 0x3c,*(int *)(*piVar3 + 0x20) + 0x40);
      QJsonValue::QJsonValue(auStack_c8,uVar2);
      QJsonObject::insert
                (auStack_250,auStack_260,auStack_35c,auStack_c8);
      uVar2 = 2;
      QJsonValue::~QJsonValue(auStack_c8);
      QString::~QString(auStack_35c);
    }
    else {
      uVar2 = 0;
    }
  }
  QString::QString(auStack_358,DAT_00243abc + 0x243020);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_b8,(int)*(float *)(*(int *)(*piVar3 + 0x20) + 0x14));
  QJsonObject::insert(auStack_248,auStack_260,auStack_358,auStack_b8);
  QJsonValue::~QJsonValue(auStack_b8);
  QString::~QString(auStack_358);
  QString::QString(auStack_354,DAT_00243ac0 + 0x24307c);
  QJsonValue::QJsonValue(auStack_a8,uVar2);
  QJsonObject::insert(auStack_240,auStack_260,auStack_354,auStack_a8);
  QJsonValue::~QJsonValue(auStack_a8);
  QString::~QString(auStack_354);
  QString::QString(auStack_350,DAT_00243ac4 + 0x2430c4);
  QJsonValue::QJsonValue(auStack_98,auStack_260);
  QJsonObject::insert(auStack_238,auStack_310,auStack_350,auStack_98);
  QJsonValue::~QJsonValue(auStack_98);
  QString::~QString(auStack_350);
  piVar3 = (int *)AirDataController::getInstance();
  if (*(int *)(*(int *)(*piVar3 + 0x28) + 0x38) == 0x2004) {
    uVar2 = 1;
  }
  else {
    piVar3 = (int *)AirDataController::getInstance();
    if (*(int *)(*(int *)(*piVar3 + 0x28) + 0x38) == 0x2005) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
    }
  }
  QJsonObject::QJsonObject(auStack_230);
  QString::QString(auStack_34c,DAT_00243ac8 + 0x24315c);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_88,(int)*(float *)(*(int *)(*piVar3 + 0x28) + 0x14));
  QJsonObject::insert(auStack_228,auStack_230,auStack_34c,auStack_88);
  QJsonValue::~QJsonValue(auStack_88);
  QString::~QString(auStack_34c);
  QString::QString(auStack_348,DAT_00243acc + 0x2431b8);
  QJsonValue::QJsonValue(auStack_78,uVar2);
  QJsonObject::insert(auStack_220,auStack_230,auStack_348,auStack_78);
  QJsonValue::~QJsonValue(auStack_78);
  QString::~QString(auStack_348);
  QString::QString(auStack_344,DAT_00243ad0 + 0x243200);
  QJsonValue::QJsonValue(local_68,auStack_230);
  QJsonObject::insert(auStack_218,auStack_310,auStack_344,local_68);
  QJsonValue::~QJsonValue(local_68);
  QString::~QString(auStack_344);
  QJsonObject::QJsonObject(auStack_210);
  QString::QString(auStack_340,DAT_00243ad4 + 0x243254);
  piVar3 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_58,(int)*(float *)(*(int *)(*piVar3 + 0x38) + 0x14));
  QJsonObject::insert(auStack_208,auStack_210,auStack_340,auStack_58);
  QJsonValue::~QJsonValue(auStack_58);
  QString::~QString(auStack_340);
  QString::QString(auStack_33c,DAT_00243ad8 + 0x2432b0);
  QJsonValue::QJsonValue(local_48,uVar2);
  QJsonObject::insert(auStack_200,auStack_210,auStack_33c,local_48);
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(auStack_33c);
  QString::QString(auStack_338,DAT_00243adc + 0x2432f8);
  QJsonValue::QJsonValue(&local_38,auStack_210);
  QJsonObject::insert(auStack_1f8,auStack_310,auStack_338,&local_38);
  QJsonValue::~QJsonValue(&local_38);
  QString::~QString(auStack_338);
  QJsonObject::QJsonObject(auStack_1e8,auStack_310);
  SceneHandler::trigger(auStack_1f0,param_1 + 0x98,auStack_1e8);
  QJsonObject::~QJsonObject(auStack_1e8);
  iVar1 = QJsonObject::isEmpty(auStack_1f0);
  if (iVar1 == 0) {
    QJsonDocument::QJsonDocument(auStack_334,auStack_1f0);
    QJsonDocument::toJson(&local_330,auStack_334,1);
    pcVar4 = (char *)(local_330 + *(int *)(local_330 + 0xc));
    if (pcVar4 == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      if (*(int *)(local_330 + 4) != 0) {
        if (*(char *)(local_330 + *(int *)(local_330 + 0xc)) == '\0') {
          iVar1 = 0;
        }
        else {
          pcVar5 = pcVar4;
          do {
            pcVar5 = pcVar5 + 1;
            iVar1 = (int)pcVar5 - (int)pcVar4;
            if (pcVar5 == pcVar4 + *(int *)(local_330 + 4)) break;
          } while (*pcVar5 != '\0');
        }
      }
    }
    local_48[0] = QString::fromAscii_helper(pcVar4,iVar1);
    QByteArray::~QByteArray(&local_330);
    QJsonDocument::~QJsonDocument(auStack_334);
    iVar1 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
    if (iVar1 == 2) {
      local_38 = *(undefined4 *)(DAT_00243af0 + 0x243578);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_32c,DAT_00243af4 + 0x2435a8);
      LOG::LOG(auStack_1e0,&local_38,auStack_32c);
      QString::QString(auStack_328,DAT_00243af8 + 0x2435c8);
      QString::arg(auStack_324,auStack_328,param_1 + 0x5c,0,CONCAT22(uVar7,0x20));
      QString::arg(auStack_320,auStack_324,param_1 + 0x74,0,0x20);
      QString::arg(auStack_31c,auStack_320,local_48,0,0x20);
      LOG::info(auStack_1e0,auStack_31c);
      QString::~QString(auStack_31c);
      QString::~QString(auStack_320);
      QString::~QString(auStack_324);
      QString::~QString(auStack_328);
      QString::~QString(auStack_1dc);
      QString::~QString(auStack_1e0);
      QString::~QString(auStack_32c);
      QString::~QString(&local_38);
      uVar2 = *(undefined4 *)(param_1 + 8);
      QMqttTopicName::QMqttTopicName(auStack_314,param_1 + 0x74);
      QString::toLatin1_helper(auStack_318,local_48);
      QMqttClient::publish(uVar2,auStack_314,auStack_318,2,0)
      ;
      QByteArray::~QByteArray(auStack_318);
      QMqttTopicName::~QMqttTopicName(auStack_314);
    }
    QString::~QString(local_48);
  }
  QJsonObject::~QJsonObject(auStack_1f0);
  QJsonObject::~QJsonObject(auStack_210);
  QJsonObject::~QJsonObject(auStack_230);
  QJsonObject::~QJsonObject(auStack_260);
  QJsonObject::~QJsonObject(auStack_290);
  QJsonObject::~QJsonObject(auStack_2b0);
  QJsonObject::~QJsonObject(auStack_2d0);
  QJsonObject::~QJsonObject(auStack_2f0);
  QJsonObject::~QJsonObject(auStack_308);
  QJsonObject::~QJsonObject(auStack_310);
  return;
}

// 0x00243bc8  MqttRunner::syncHistoryData()
void MqttRunner::syncHistoryData(int param_1)

{
  bool bVar1;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  if (*(int *)(param_1 + 0xb0) - 3U < 2) {
    local_34 = *(int **)(DAT_00243e48 + 0x243cf8);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = QString::fromAscii_helper(DAT_00243e4c + 0x243d5c,0xf);
    LOG::LOG(auStack_28,&local_34,&local_30);
    local_2c = QString::fromAscii_helper(DAT_00243e50 + 0x243d68,0x2d);
    LOG::warning(auStack_28,&local_2c);
    QString::~QString(&local_2c);
    QString::~QString(auStack_24);
    QString::~QString(auStack_28);
    QString::~QString(&local_30);
    QString::~QString(&local_34);
    return;
  }
  local_38 = *(int **)(DAT_00243e3c + 0x243bf0);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00243e40 + 0x243c54,0xf);
  LOG::LOG(auStack_28,&local_38,&local_34);
  local_30 = QString::fromAscii_helper(DAT_00243e44 + 0x243c60,0x1c);
  QString::arg(&local_2c,&local_30,param_1 + 0x5c,0,0x20);
  LOG::info(auStack_28,&local_2c);
  QString::~QString(&local_2c);
  QString::~QString(&local_30);
  QString::~QString(auStack_24);
  QString::~QString(auStack_28);
  QString::~QString(&local_34);
  QString::~QString(&local_38);
  MqttRunner::getCacheDataList
            (param_1,*(undefined4 *)(param_1 + 0xc4),0x32);
  if (*(int *)(*(int *)(param_1 + 0x28) + 8) < 0) {
    QTimer::start();
    return;
  }
  return;
}

// 0x00243e54  MqttRunner::clientConnected()
void MqttRunner::clientConnected(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 in_stack_ffffff88;
  undefined2 uVar11;
  int *local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  uVar11 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
  puVar5 = (undefined4 *)(DAT_00244320 + 0x243e6c);
  *(undefined1 *)(param_1 + 0x59) = 0;
  local_50 = (int *)*puVar5;
  iVar7 = DAT_00244324 + 0x243e88;
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  local_4c = (int *)QString::fromAscii_helper(DAT_00244328 + 0x243ef4,0xf);
  LOG::LOG(&local_30,&local_50,&local_4c);
  local_48 = QString::fromAscii_helper(DAT_0024432c + 0x243ef4,0x13);
  uVar8 = CONCAT22(uVar11,0x20);
  QString::arg(&local_40,&local_48,param_1 + 0x5c,0,uVar8);
  uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),0x20);
  QString::arg(&local_38,&local_40,param_1 + 0x70,0,uVar8);
  uVar11 = (undefined2)((uint)uVar8 >> 0x10);
  LOG::info(&local_30,&local_38);
  QString::~QString(&local_38);
  QString::~QString(&local_40);
  QString::~QString(&local_48);
  QString::~QString(local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_4c);
  QString::~QString(&local_50);
  if (*(int *)(*(int *)(param_1 + 0x70) + 4) == 0) {
    local_4c = *(int **)(DAT_00244350 + 0x244190);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = QString::fromAscii_helper(DAT_00244354 + 0x244204,0xf);
    LOG::LOG(&local_30,&local_4c,&local_48);
    local_40 = QString::fromAscii_helper(DAT_00244358 + 0x2441f8,0x15);
    QString::arg(&local_38,&local_40,param_1 + 0x5c,0,CONCAT22(uVar11,0x20));
    LOG::error(&local_30,&local_38);
    QString::~QString(&local_38);
    QString::~QString(&local_40);
    QString::~QString(local_2c);
    QString::~QString(&local_30);
    QString::~QString(&local_48);
    QString::~QString(&local_4c);
    return;
  }
  uVar8 = *(undefined4 *)(param_1 + 8);
  QMqttTopicFilter::QMqttTopicFilter(&local_30,param_1 + 0x70);
  iVar3 = QMqttClient::subscribe(uVar8,&local_30,2);
  if (iVar3 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00244330;
    puVar5[3] = iVar3;
    puVar5[2] = *(undefined4 *)(iVar7 + iVar2);
    puVar5[1] = 1;
    *puVar5 = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar3,1);
  }
  piVar4 = *(int **)(param_1 + 0x14);
  *(int *)(param_1 + 0x10) = iVar3;
  *(undefined4 **)(param_1 + 0x14) = puVar5;
  if (piVar4 != (int *)0x0) {
    piVar6 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QMqttTopicFilter::~QMqttTopicFilter(&local_30);
  local_48 = *(undefined4 *)(iVar7 + DAT_00244334);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar7 + DAT_00244338);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  local_3c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0024433c;
  *puVar5 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar3);
  puVar5[2] = local_40;
  iVar3 = DAT_00244340;
  puVar5[1] = uVar8;
  puVar5[3] = local_3c;
  uVar8 = *(undefined4 *)(iVar7 + iVar3);
  QObject::connectImpl
            (&local_30,uVar9,&local_48,param_1,&local_40,puVar5,0,0,uVar8);
  QMetaObject::Connection::~Connection(&local_30);
  local_38 = *(undefined4 *)(iVar7 + DAT_00244344);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar7 + DAT_00244348);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  local_2c[0] = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0024434c;
  *puVar5 = 1;
  uVar10 = *(undefined4 *)(iVar7 + iVar3);
  puVar5[2] = local_30;
  puVar5[1] = uVar10;
  puVar5[3] = local_2c[0];
  QObject::connectImpl
            (&local_4c,uVar9,&local_38,param_1,&local_30,puVar5,0,0,uVar8);
  QMetaObject::Connection::~Connection(&local_4c);
  return;
}

// 0x0024435c  MqttRunner::clientStateChanged(QMqttClient::ClientState)
void MqttRunner::clientStateChanged(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar4 = DAT_00244674;
  iVar3 = DAT_00244670;
  iVar2 = DAT_00244654;
  local_48 = *(int **)(DAT_0024464c + 0x244370 + DAT_00244650);
  if (param_2 == 2) {
    *(undefined1 *)(param_1 + 0x58) = 1;
    QString::fromUtf8_helper(&local_3c,iVar4 + 0x2445b4,9);
    piVar5 = local_3c;
    local_3c = local_48;
    local_48 = piVar5;
    QString::~QString(&local_3c);
  }
  else if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x59) = 0;
    QString::fromUtf8_helper(&local_38,iVar3 + 0x244578,0xc);
    piVar5 = local_38;
    local_38 = local_48;
    local_48 = piVar5;
    QString::~QString(&local_38);
  }
  else {
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x59) = 0;
    QString::fromUtf8_helper(&local_34,iVar2 + 0x2443ac,9);
    piVar5 = local_34;
    local_34 = local_48;
    local_48 = piVar5;
    QString::~QString(&local_34);
  }
  MqttRunner::connectedChanged(param_1,*(undefined1 *)(param_1 + 0x58));
  local_3c = *(int **)(DAT_00244658 + 0x2443e8);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0024465c + 0x24446c,0x12);
  LOG::LOG(auStack_30,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_00244660 + 0x244458,0x13);
  QString::arg(auStack_44,&local_34,param_1 + 0x5c,0,0x20);
  QString::arg(auStack_40,auStack_44,&local_48,0,0x20);
  LOG::info(auStack_30,auStack_40);
  QString::~QString(auStack_40);
  QString::~QString(auStack_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  if (*(char *)(param_1 + 0x58) != '\0') {
    QTimer::setInterval
              (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc));
    QTimer::start(*(undefined4 *)(param_1 + 0x20));
    QTimer::singleShot(5000,param_1,DAT_00244664 + 0x244520);
    QTimer::singleShot(5000,param_1,DAT_00244668 + 0x244534);
    QTimer::singleShot(5000,param_1,DAT_0024466c + 0x244548);
  }
  QString::~QString(&local_48);
  return;
}

// 0x00244678  MqttRunner::onUpdateErrorOccured(UpdateError::Error)
void MqttRunner::onUpdateErrorOccured(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 local_bc;
  undefined1 auStack_b8 [4];
  int *local_b4;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  int *local_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58 [4];
  undefined4 local_48 [4];
  int local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = *(int *)(param_1 + 0xb8);
  iVar4 = DAT_00244c14 + 0x2446a0;
  uVar7 = 0;
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                     DAT_00244c18 + 0x2446ac,0xffffffff,1);
  if (iVar2 != 0) {
    return;
  }
  QJsonObject::QJsonObject(auStack_98);
  local_38[0] = QString::fromAscii_helper(DAT_00244c1c + 0x2446e8,4);
  local_60 = 0;
  local_5c = 3;
  QString::fromUtf8_helper(auStack_a0,DAT_00244c20 + 0x244708,2);
  QJsonValue::stringDataFromQStringHelper(auStack_68,auStack_a0);
  QString::~QString(auStack_a0);
  QJsonObject::insert(auStack_90,auStack_98,local_38,auStack_68);
  QJsonValue::~QJsonValue(auStack_68);
  QString::~QString(local_38);
  local_38[0] = QString::fromAscii_helper(DAT_00244c24 + 0x244764,7);
  QJsonValue::QJsonValue(local_58,*(undefined4 *)(param_1 + 0xb4));
  QJsonObject::insert(auStack_88,auStack_98,local_38,local_58);
  QJsonValue::~QJsonValue(local_58);
  QString::~QString(local_38);
  local_38[0] = QString::fromAscii_helper(DAT_00244c28 + 0x2447ac,10);
  QJsonValue::QJsonValue(local_48,0xffffffff);
  QJsonObject::insert(auStack_80,auStack_98,local_38,local_48);
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(local_38);
  local_48[0] = QString::fromAscii_helper(DAT_00244c2c + 0x2447f4,6);
  local_30 = 0;
  local_2c = 3;
  QString::fromUtf8_helper(auStack_9c,DAT_00244c30 + 0x244814,6);
  QJsonValue::stringDataFromQStringHelper(local_38,auStack_9c);
  QString::~QString(auStack_9c);
  QJsonObject::insert(auStack_78,auStack_98,local_48,local_38);
  QJsonValue::~QJsonValue(local_38);
  QString::~QString(local_48);
  QJsonDocument::QJsonDocument(auStack_b8,auStack_98);
  QJsonDocument::toJson(&local_b4,auStack_b8,1);
  pcVar3 = (char *)((int)local_b4 + local_b4[3]);
  iVar2 = 0;
  if (((pcVar3 != (char *)0x0) && (local_b4[1] != 0)) &&
     (*(char *)((int)local_b4 + local_b4[3]) != '\0')) {
    pcVar5 = pcVar3;
    do {
      pcVar5 = pcVar5 + 1;
      iVar2 = (int)pcVar5 - (int)pcVar3;
      if (pcVar5 == pcVar3 + local_b4[1]) break;
    } while (*pcVar5 != '\0');
  }
  local_bc = QString::fromAscii_helper(pcVar3,iVar2);
  if (*local_b4 == 0) {
LAB_00244ae0:
    QArrayData::deallocate(local_b4,1,4);
  }
  else if (*local_b4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_b4;
      bVar1 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar1);
    *local_b4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00244ae0;
  }
  QJsonDocument::~QJsonDocument(auStack_b8);
  local_58[0] = *(int **)(DAT_00244c34 + 0x244924);
  if (1 < *local_58[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58[0]);
    } while (!bVar1);
    *local_58[0] = *local_58[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_48[0] = QString::fromAscii_helper(DAT_00244c38 + 0x2449c0,0x14);
  LOG::LOG(auStack_70,local_58,local_48);
  local_38[0] = QString::fromAscii_helper(DAT_00244c3c + 0x244990,0xd);
  QString::arg(auStack_b0,local_38,param_1 + 0x5c,0,CONCAT22(uVar7,0x20));
  QString::arg(auStack_ac,auStack_b0,&local_bc,0,0x20);
  LOG::info(auStack_70,auStack_ac);
  QString::~QString(auStack_ac);
  QString::~QString(auStack_b0);
  QString::~QString(local_38);
  QString::~QString(auStack_6c);
  QString::~QString(auStack_70);
  QString::~QString(local_48);
  QString::~QString(local_58);
  uVar6 = *(undefined4 *)(param_1 + 8);
  QMqttTopicName::QMqttTopicName(auStack_a4,param_1 + 0x74);
  QString::toLatin1_helper(&local_a8,&local_bc);
  QMqttClient::publish(uVar6,auStack_a4,&local_a8,0,0);
  if (*local_a8 != 0) {
    if (*local_a8 == -1) goto LAB_00244a98;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_a8;
      bVar1 = (bool)hasExclusiveAccess(local_a8);
    } while (!bVar1);
    *local_a8 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00244a98;
  }
  QArrayData::deallocate(local_a8,1,4);
LAB_00244a98:
  QMqttTopicName::~QMqttTopicName(auStack_a4);
  iVar2 = *(int *)(param_1 + 0xb8);
  iVar4 = *(int *)(iVar4 + DAT_00244c40);
  if (iVar2 != iVar4) {
    *(int *)(param_1 + 0xb8) = iVar4;
    local_38[0] = iVar2;
    QString::~QString(local_38);
  }
  QString::~QString(&local_bc);
  QJsonObject::~QJsonObject(auStack_98);
  return;
}

// 0x00244c44  MqttRunner::syncOtaProgress()
void MqttRunner::syncOtaProgress(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined1 auStack_b8 [4];
  int *local_b4;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  int *local_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58 [4];
  undefined4 local_48 [4];
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = *(int *)(param_1 + 0xb8);
  uVar6 = 0;
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                     DAT_002451e8 + 0x244c70,0xffffffff,1);
  if (iVar2 != 0) {
    return;
  }
  QJsonObject::QJsonObject(auStack_98);
  if (*(int *)(param_1 + 0xb0) == 3) {
    local_38[0] = QString::fromAscii_helper(DAT_002451f8 + 0x244f10,4);
    local_60 = 0;
    local_5c = 3;
    QString::fromUtf8_helper(auStack_a0,DAT_002451fc + 0x244f30,2);
    QJsonValue::stringDataFromQStringHelper(local_68,auStack_a0);
    QString::~QString(auStack_a0);
    QJsonObject::insert(auStack_90,auStack_98,local_38,local_68);
    QJsonValue::~QJsonValue(local_68);
    QString::~QString(local_38);
    local_38[0] = QString::fromAscii_helper(DAT_00245200 + 0x244f8c,7);
    QJsonValue::QJsonValue(local_58,*(undefined4 *)(param_1 + 0xb4));
    QJsonObject::insert(auStack_88,auStack_98,local_38,local_58);
    QJsonValue::~QJsonValue(local_58);
    QString::~QString(local_38);
    local_38[0] = QString::fromAscii_helper(DAT_00245204 + 0x244fd4,10);
    QJsonValue::QJsonValue(local_48,0);
    QJsonObject::insert(auStack_80,auStack_98,local_38,local_48);
    QJsonValue::~QJsonValue(local_48);
    QString::~QString(local_38);
    local_48[0] = QString::fromAscii_helper(DAT_00245208 + 0x24501c,6);
    local_30 = 0;
    local_2c = 3;
    QString::fromUtf8_helper(auStack_9c,DAT_0024520c + 0x24503c,0xb);
    QJsonValue::stringDataFromQStringHelper(local_38,auStack_9c);
    QString::~QString(auStack_9c);
    QJsonObject::insert(auStack_78,auStack_98,local_48,local_38);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(local_48);
  }
  iVar2 = QJsonObject::isEmpty(auStack_98);
  if (iVar2 != 0) goto LAB_00244ef0;
  QJsonDocument::QJsonDocument(auStack_b8,auStack_98);
  QJsonDocument::toJson(&local_b4,auStack_b8,1);
  pcVar3 = (char *)((int)local_b4 + local_b4[3]);
  iVar2 = 0;
  if (((pcVar3 != (char *)0x0) && (local_b4[1] != 0)) &&
     (*(char *)((int)local_b4 + local_b4[3]) != '\0')) {
    pcVar4 = pcVar3;
    do {
      pcVar4 = pcVar4 + 1;
      iVar2 = (int)pcVar4 - (int)pcVar3;
      if (pcVar4 == pcVar3 + local_b4[1]) break;
    } while (*pcVar4 != '\0');
  }
  local_68[0] = QString::fromAscii_helper(pcVar3,iVar2);
  if (*local_b4 == 0) {
LAB_00245094:
    QArrayData::deallocate(local_b4,1,4);
  }
  else if (*local_b4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_b4;
      bVar1 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar1);
    *local_b4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00245094;
  }
  QJsonDocument::~QJsonDocument(auStack_b8);
  local_58[0] = *(int **)(DAT_002451ec + 0x244d5c);
  if (1 < *local_58[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58[0]);
    } while (!bVar1);
    *local_58[0] = *local_58[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_48[0] = QString::fromAscii_helper(DAT_002451f0 + 0x244e10,0xf);
  LOG::LOG(auStack_70,local_58,local_48);
  local_38[0] = QString::fromAscii_helper(DAT_002451f4 + 0x244dcc,0x13);
  QString::arg(auStack_b0,local_38,param_1 + 0x5c,0,CONCAT22(uVar6,0x20));
  QString::arg(auStack_ac,auStack_b0,local_68,0,0x20);
  LOG::info(auStack_70,auStack_ac);
  QString::~QString(auStack_ac);
  QString::~QString(auStack_b0);
  QString::~QString(local_38);
  QString::~QString(auStack_6c);
  QString::~QString(auStack_70);
  QString::~QString(local_48);
  QString::~QString(local_58);
  uVar5 = *(undefined4 *)(param_1 + 8);
  QMqttTopicName::QMqttTopicName(auStack_a4,param_1 + 0x74);
  QString::toLatin1_helper(&local_a8,local_68);
  QMqttClient::publish(uVar5,auStack_a4,&local_a8,2,0);
  if (*local_a8 == 0) {
LAB_00245084:
    QArrayData::deallocate(local_a8,1,4);
  }
  else if (*local_a8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_a8;
      bVar1 = (bool)hasExclusiveAccess(local_a8);
    } while (!bVar1);
    *local_a8 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00245084;
  }
  QMqttTopicName::~QMqttTopicName(auStack_a4);
  QString::~QString(local_68);
LAB_00244ef0:
  QJsonObject::~QJsonObject(auStack_98);
  return;
}

// 0x00245210  MqttRunner::subscriptionStateChanged(QMqttSubscription::SubscriptionState)
void MqttRunner::subscriptionStateChanged
               (int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 in_stack_ffffff38;
  undefined2 uVar8;
  undefined4 local_b0;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  int *local_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  int *local_94;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_84 [4];
  undefined4 local_80 [2];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  int *local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [4];
  int *local_38 [5];

  uVar8 = (undefined2)((uint)in_stack_ffffff38 >> 0x10);
  local_b0 = *(undefined4 *)(DAT_0024598c + 0x245224 + DAT_00245990);
  if (param_2 == 2) {
    QString::fromUtf8_helper(&local_8c,DAT_002459c0 + 0x2457e4,9);
    uVar7 = local_8c;
    local_8c = local_b0;
    local_b0 = uVar7;
    QString::~QString(&local_8c);
    uVar4 = 1;
    *(undefined1 *)(param_1 + 0x59) = 1;
  }
  else if (param_2 == 1) {
    QString::fromUtf8_helper(&local_88,DAT_002459bc + 0x245794,0xc);
    uVar7 = local_88;
    local_88 = local_b0;
    local_b0 = uVar7;
    QString::~QString(&local_88);
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0x59) = 0;
  }
  else {
    QString::fromUtf8_helper(local_80,DAT_00245994 + 0x245258,9);
    uVar7 = local_b0;
    local_b0 = local_80[0];
    local_80[0] = uVar7;
    QString::~QString(local_80);
    *(undefined1 *)(param_1 + 0x59) = 0;
    QMqttClient::disconnectFromHost(*(undefined4 *)(param_1 + 8));
    uVar4 = *(undefined1 *)(param_1 + 0x59);
  }
  MqttRunner::subscribedChanged(param_1,uVar4);
  local_58[0] = *(int **)(DAT_00245998 + 0x2452a4);
  if (1 < *local_58[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58[0]);
    } while (!bVar1);
    *local_58[0] = *local_58[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_48[0] = QString::fromAscii_helper(DAT_0024599c + 0x245368,0x18);
  LOG::LOG(auStack_70,local_58,local_48);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_002459a0 + 0x245314,0x13);
  uVar7 = CONCAT22(uVar8,0x20);
  QString::arg(auStack_ac,local_38,param_1 + 0x5c,0,uVar7);
  uVar7 = CONCAT22((short)((uint)uVar7 >> 0x10),0x20);
  QString::arg(auStack_a8,auStack_ac,&local_b0,0,uVar7);
  uVar8 = (undefined2)((uint)uVar7 >> 0x10);
  LOG::info(auStack_70,auStack_a8);
  QString::~QString(auStack_a8);
  QString::~QString(auStack_ac);
  QString::~QString(local_38);
  QString::~QString(auStack_6c);
  QString::~QString(auStack_70);
  QString::~QString(local_48);
  QString::~QString(local_58);
  if (*(char *)(param_1 + 0x59) == '\0') goto LAB_00245724;
  QJsonObject::QJsonObject(local_80);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_002459a4 + 0x2453d4,4);
  local_50 = 0;
  local_4c = 3;
  QString::fromUtf8_helper(auStack_84,DAT_002459a8 + 0x2453f4,2);
  QJsonValue::stringDataFromQStringHelper(local_58,auStack_84);
  QString::~QString(auStack_84);
  QJsonObject::insert(auStack_78,local_80,local_38,local_58);
  QJsonValue::~QJsonValue(local_58);
  QString::~QString(local_38);
  QJsonArray::QJsonArray(auStack_70);
  piVar2 = (int *)GlobalController::getInstance();
  local_38[0] = *(int **)(*piVar2 + 0x14);
  if (1 < *local_38[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = *local_38[0] + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonValue::QJsonValue(local_48,local_38);
  QJsonArray::append(auStack_70,local_48);
  QJsonValue::~QJsonValue(local_48);
  QString::~QString(local_38);
  local_48[0] = QString::fromAscii_helper(DAT_002459ac + 0x2454b4,8);
  QJsonValue::QJsonValue(local_38,auStack_70);
  QJsonObject::insert(auStack_68,local_80,local_48,local_38);
  QJsonValue::~QJsonValue(local_38);
  QString::~QString(local_48);
  QJsonDocument::QJsonDocument(auStack_a4,local_80);
  QJsonDocument::toJson(&local_a0,auStack_a4,1);
  pcVar3 = (char *)((int)local_a0 + local_a0[3]);
  if (pcVar3 == (char *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (local_a0[1] != 0) {
      if (*(char *)((int)local_a0 + local_a0[3]) == '\0') {
        iVar5 = 0;
      }
      else {
        pcVar6 = pcVar3;
        do {
          pcVar6 = pcVar6 + 1;
          iVar5 = (int)pcVar6 - (int)pcVar3;
          if (pcVar6 == pcVar3 + local_a0[1]) break;
        } while (*pcVar6 != '\0');
      }
    }
  }
  local_88 = QString::fromAscii_helper(pcVar3,iVar5);
  if (*local_a0 == 0) {
LAB_00245768:
    QArrayData::deallocate(local_a0,1,4);
  }
  else if (*local_a0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_a0;
      bVar1 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar1);
    *local_a0 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00245768;
  }
  QJsonDocument::~QJsonDocument(auStack_a4);
  local_58[0] = *(int **)(DAT_002459b0 + 0x245588);
  if (1 < *local_58[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58[0]);
    } while (!bVar1);
    *local_58[0] = *local_58[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_48[0] = QString::fromAscii_helper(DAT_002459b4 + 0x24564c,0x18);
  LOG::LOG(auStack_60,local_58,local_48);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_002459b8 + 0x2455f4,0xd);
  QString::arg(auStack_9c,local_38,param_1 + 0x5c,0,CONCAT22(uVar8,0x20));
  QString::arg(auStack_98,auStack_9c,&local_88,0,0x20);
  LOG::info(auStack_60,auStack_98);
  QString::~QString(auStack_98);
  QString::~QString(auStack_9c);
  QString::~QString(local_38);
  QString::~QString(auStack_5c);
  QString::~QString(auStack_60);
  QString::~QString(local_48);
  QString::~QString(local_58);
  uVar7 = *(undefined4 *)(param_1 + 8);
  QMqttTopicName::QMqttTopicName(auStack_90,param_1 + 0x74);
  QString::toLatin1_helper(&local_94,&local_88);
  QMqttClient::publish(uVar7,auStack_90,&local_94,0,0);
  if (*local_94 == 0) {
LAB_002457bc:
    QArrayData::deallocate(local_94,1,4);
  }
  else if (*local_94 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_94;
      bVar1 = (bool)hasExclusiveAccess(local_94);
    } while (!bVar1);
    *local_94 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_002457bc;
  }
  QMqttTopicName::~QMqttTopicName(auStack_90);
  QString::~QString(&local_88);
  QJsonArray::~QJsonArray(auStack_70);
  QJsonObject::~QJsonObject(local_80);
LAB_00245724:
  QString::~QString(&local_b0);
  return;
}

// 0x002459c4  MqttRunner::onUpdateStateUpdated(UpdateState::State, int)
void MqttRunner::onUpdateStateUpdated
               (int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined1 auStack_1b8 [4];
  undefined1 auStack_1b4 [4];
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [4];
  undefined1 auStack_1a8 [4];
  undefined1 auStack_1a4 [4];
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [4];
  undefined1 auStack_194 [4];
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [4];
  int *local_184;
  undefined1 auStack_180 [4];
  undefined1 auStack_17c [4];
  int *local_178;
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [4];
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [8];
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
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [8];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [8];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58 [4];
  undefined4 local_48 [4];
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;

  if ((param_2 == *(int *)(param_1 + 0xb0)) && (*(int *)(param_1 + 0xb4) == param_3)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xb8);
  *(int *)(param_1 + 0xb0) = param_2;
  iVar8 = *(int *)(iVar2 + 0xc);
  uVar4 = *(undefined4 *)(iVar2 + 4);
  *(int *)(param_1 + 0xb4) = param_3;
  uVar9 = 0;
  iVar2 = QString::compare_helper
                    (iVar2 + iVar8,uVar4,DAT_002462f4 + 0x245a0c,0xffffffff,1);
  if (iVar2 != 0) {
    return;
  }
  QJsonObject::QJsonObject(auStack_158);
  if (*(int *)(param_1 + 0xb0) == 3) {
    if (*(int *)(param_1 + 0xb4) == 100) {
      QTimer::stop();
      QString::QString(auStack_1b8,DAT_00246334 + 0x246038);
      local_e0 = 0;
      local_dc = 3;
      QString::fromUtf8_helper(auStack_170,DAT_00246338 + 0x246050,2);
      QJsonValue::stringDataFromQStringHelper(auStack_e8,auStack_170);
      QString::~QString(auStack_170);
      QJsonObject::insert
                (auStack_150,auStack_158,auStack_1b8,auStack_e8);
      QJsonValue::~QJsonValue(auStack_e8);
      QString::~QString(auStack_1b8);
      QString::QString(auStack_1b4,DAT_0024633c + 0x2460b0);
      QJsonValue::QJsonValue(auStack_d8,*(undefined4 *)(param_1 + 0xb4));
      QJsonObject::insert
                (auStack_148,auStack_158,auStack_1b4,auStack_d8);
      QJsonValue::~QJsonValue(auStack_d8);
      QString::~QString(auStack_1b4);
      QString::QString(auStack_1b0,DAT_00246340 + 0x2460f8);
      QJsonValue::QJsonValue(auStack_c8,0);
      QJsonObject::insert
                (auStack_140,auStack_158,auStack_1b0,auStack_c8);
      QJsonValue::~QJsonValue(auStack_c8);
      puVar6 = auStack_1ac;
      QString::~QString(auStack_1b0);
      QString::QString(puVar6,DAT_00246344 + 0x246140);
      local_b0 = 0;
      local_ac = 3;
      QString::fromUtf8_helper(auStack_16c,DAT_00246348 + 0x246158,10);
      puVar7 = auStack_b8;
      QJsonValue::stringDataFromQStringHelper(puVar7,auStack_16c);
      QString::~QString(auStack_16c);
      QJsonObject::insert(auStack_138,auStack_158,puVar6,puVar7);
    }
    else {
      if (-1 < *(int *)(*(int *)(param_1 + 0x48) + 8)) goto LAB_00245a54;
      QTimer::start();
      QString::QString(auStack_1a8,DAT_0024631c + 0x245e68);
      local_a0 = 0;
      local_9c = 3;
      QString::fromUtf8_helper(auStack_168,DAT_00246320 + 0x245e80,2);
      QJsonValue::stringDataFromQStringHelper(auStack_a8,auStack_168);
      QString::~QString(auStack_168);
      QJsonObject::insert
                (auStack_130,auStack_158,auStack_1a8,auStack_a8);
      QJsonValue::~QJsonValue(auStack_a8);
      QString::~QString(auStack_1a8);
      QString::QString(auStack_1a4,DAT_00246324 + 0x245ee0);
      QJsonValue::QJsonValue(auStack_98,*(undefined4 *)(param_1 + 0xb4));
      QJsonObject::insert
                (auStack_128,auStack_158,auStack_1a4,auStack_98);
      QJsonValue::~QJsonValue(auStack_98);
      QString::~QString(auStack_1a4);
      QString::QString(auStack_1a0,DAT_00246328 + 0x245f28);
      QJsonValue::QJsonValue(auStack_88,0);
      QJsonObject::insert
                (auStack_120,auStack_158,auStack_1a0,auStack_88);
      QJsonValue::~QJsonValue(auStack_88);
      puVar6 = auStack_19c;
      QString::~QString(auStack_1a0);
      QString::QString(puVar6,DAT_0024632c + 0x245f70);
      local_70 = 0;
      local_6c = 3;
      QString::fromUtf8_helper(auStack_164,DAT_00246330 + 0x245f88,0xb);
      puVar7 = auStack_78;
      QJsonValue::stringDataFromQStringHelper(puVar7,auStack_164);
      QString::~QString(auStack_164);
      QJsonObject::insert(auStack_118,auStack_158,puVar6,puVar7);
    }
    QJsonValue::~QJsonValue(puVar7);
    QString::~QString(puVar6);
  }
  else if (*(int *)(param_1 + 0xb0) == 4) {
    QString::QString(auStack_198,DAT_00246304 + 0x245cc4);
    local_60 = 0;
    local_5c = 3;
    QString::fromUtf8_helper(auStack_160,DAT_00246308 + 0x245cdc,2);
    QJsonValue::stringDataFromQStringHelper(local_68,auStack_160);
    QString::~QString(auStack_160);
    QJsonObject::insert(auStack_110,auStack_158,auStack_198,local_68);
    QJsonValue::~QJsonValue(local_68);
    QString::~QString(auStack_198);
    QString::QString(auStack_194,DAT_0024630c + 0x245d3c);
    QJsonValue::QJsonValue(local_58,100);
    QJsonObject::insert(auStack_108,auStack_158,auStack_194,local_58);
    QJsonValue::~QJsonValue(local_58);
    QString::~QString(auStack_194);
    QString::QString(auStack_190,DAT_00246310 + 0x245d84);
    QJsonValue::QJsonValue(local_48,0);
    QJsonObject::insert(auStack_100,auStack_158,auStack_190,local_48);
    QJsonValue::~QJsonValue(local_48);
    QString::~QString(auStack_190);
    QString::QString(auStack_18c,DAT_00246314 + 0x245dcc);
    local_30 = 0;
    local_2c = 3;
    QString::fromUtf8_helper(auStack_15c,DAT_00246318 + 0x245de4,10);
    QJsonValue::stringDataFromQStringHelper(local_38,auStack_15c);
    QString::~QString(auStack_15c);
    QJsonObject::insert(auStack_f8,auStack_158,auStack_18c,local_38);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(auStack_18c);
  }
  else {
    QTimer::stop(*(undefined4 *)(param_1 + 0x48));
  }
LAB_00245a54:
  iVar2 = QJsonObject::isEmpty(auStack_158);
  if (iVar2 != 0) goto LAB_00245ca0;
  QJsonDocument::QJsonDocument(auStack_188,auStack_158);
  QJsonDocument::toJson(&local_184,auStack_188,1);
  pcVar3 = (char *)((int)local_184 + local_184[3]);
  iVar2 = 0;
  if (((pcVar3 != (char *)0x0) && (local_184[1] != 0)) &&
     (*(char *)((int)local_184 + local_184[3]) != '\0')) {
    pcVar5 = pcVar3;
    do {
      pcVar5 = pcVar5 + 1;
      iVar2 = (int)pcVar5 - (int)pcVar3;
      if (pcVar5 == pcVar3 + local_184[1]) break;
    } while (*pcVar5 != '\0');
  }
  local_68[0] = QString::fromAscii_helper(pcVar3,iVar2);
  if (*local_184 == 0) {
LAB_00245fe8:
    QArrayData::deallocate(local_184,1,4);
  }
  else if (*local_184 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_184;
      bVar1 = (bool)hasExclusiveAccess(local_184);
    } while (!bVar1);
    *local_184 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00245fe8;
  }
  QJsonDocument::~QJsonDocument(auStack_188);
  local_58[0] = *(int **)(DAT_002462f8 + 0x245b10);
  if (1 < *local_58[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58[0]);
    } while (!bVar1);
    *local_58[0] = *local_58[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_48[0] = QString::fromAscii_helper(DAT_002462fc + 0x245bf4,0x14);
  LOG::LOG(auStack_f0,local_58,local_48);
  local_38[0] = QString::fromAscii_helper(DAT_00246300 + 0x245b80,0xd);
  QString::arg(auStack_180,local_38,param_1 + 0x5c,0,CONCAT22(uVar9,0x20));
  QString::arg(auStack_17c,auStack_180,local_68,0,0x20);
  LOG::info(auStack_f0,auStack_17c);
  QString::~QString(auStack_17c);
  QString::~QString(auStack_180);
  QString::~QString(local_38);
  QString::~QString(auStack_ec);
  QString::~QString(auStack_f0);
  QString::~QString(local_48);
  QString::~QString(local_58);
  uVar4 = *(undefined4 *)(param_1 + 8);
  QMqttTopicName::QMqttTopicName(auStack_174,param_1 + 0x74);
  QString::toLatin1_helper(&local_178,local_68);
  QMqttClient::publish(uVar4,auStack_174,&local_178,0,0);
  if (*local_178 == 0) {
LAB_00245fd8:
    QArrayData::deallocate(local_178,1,4);
  }
  else if (*local_178 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_178;
      bVar1 = (bool)hasExclusiveAccess(local_178);
    } while (!bVar1);
    *local_178 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00245fd8;
  }
  QMqttTopicName::~QMqttTopicName(auStack_174);
  QString::~QString(local_68);
LAB_00245ca0:
  QJsonObject::~QJsonObject(auStack_158);
  return;
}

// 0x0024634c  MqttRunner::syncRealTimeData()
void MqttRunner::syncRealTimeData(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined2 uVar8;
  undefined1 auStack_474 [4];
  undefined1 auStack_470 [4];
  undefined1 auStack_46c [4];
  undefined1 auStack_468 [4];
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [4];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [4];
  undefined1 auStack_450 [4];
  undefined1 auStack_44c [4];
  undefined1 auStack_448 [4];
  undefined1 auStack_444 [4];
  undefined1 auStack_440 [4];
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
  undefined1 auStack_414 [4];
  undefined1 auStack_410 [4];
  undefined1 auStack_40c [4];
  undefined1 auStack_408 [4];
  undefined1 auStack_404 [4];
  undefined1 auStack_400 [4];
  undefined1 auStack_3fc [4];
  undefined1 auStack_3f8 [4];
  undefined1 auStack_3f4 [4];
  undefined1 auStack_3f0 [4];
  undefined1 auStack_3ec [4];
  undefined1 auStack_3e8 [4];
  undefined1 auStack_3e4 [4];
  undefined1 auStack_3e0 [4];
  undefined4 local_3dc;
  undefined1 auStack_3d8 [4];
  int local_3d4;
  undefined1 auStack_3d0 [4];
  undefined1 auStack_3cc [4];
  undefined1 auStack_3c8 [4];
  undefined1 auStack_3c4 [4];
  undefined1 auStack_3c0 [4];
  undefined1 auStack_3bc [4];
  undefined1 auStack_3b8 [4];
  undefined1 auStack_3b4 [4];
  undefined1 auStack_3b0 [8];
  undefined1 auStack_3a8 [8];
  undefined1 auStack_3a0 [8];
  undefined1 auStack_398 [8];
  undefined1 auStack_390 [8];
  undefined1 auStack_388 [8];
  undefined1 auStack_380 [8];
  undefined1 auStack_378 [8];
  undefined1 auStack_370 [8];
  undefined1 auStack_368 [8];
  undefined1 auStack_360 [8];
  undefined1 auStack_358 [8];
  undefined1 auStack_350 [8];
  undefined1 auStack_348 [8];
  undefined1 auStack_340 [8];
  undefined1 auStack_338 [8];
  undefined1 auStack_330 [8];
  undefined1 auStack_328 [8];
  undefined1 auStack_320 [8];
  undefined1 auStack_318 [8];
  undefined1 auStack_310 [8];
  undefined1 auStack_308 [8];
  undefined1 auStack_300 [8];
  undefined1 auStack_2f8 [8];
  undefined1 auStack_2f0 [8];
  undefined1 auStack_2e8 [8];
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
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [4];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [8];
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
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
  int *local_68 [4];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined1 auStack_34 [16];

  iVar2 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
  if (iVar2 != 2) {
    local_68[0] = *(int **)(DAT_00247368 + 0x246378);
    if (1 < *local_68[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar1);
      *local_68[0] = *local_68[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QString::QString(auStack_58,DAT_0024736c + 0x246478);
    LOG::LOG(&local_38,local_68,auStack_58);
    QString::QString(auStack_48,DAT_00247370 + 0x2463e8);
    LOG::warning(&local_38,auStack_48);
LAB_002463f4:
    QString::~QString(auStack_48);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_58);
    QString::~QString(local_68);
    return;
  }
  if (*(int *)(param_1 + 0xb0) - 3U < 2) {
    local_68[0] = *(int **)(DAT_00247404 + 0x2472c0);
    QtPrivate::RefCount::ref();
    QString::QString(auStack_58,(int)&DAT_00247398 + DAT_00247408);
    LOG::LOG(&local_38,local_68,auStack_58);
    QString::QString(auStack_48,DAT_0024740c + 0x247308);
    LOG::warning(&local_38,auStack_48);
    goto LAB_002463f4;
  }
  QJsonObject::QJsonObject(auStack_3b0);
  QJsonArray::QJsonArray(auStack_3a8);
  QJsonObject::QJsonObject(auStack_3a0);
  QString::QString(auStack_470,DAT_00247374 + 0x246484);
  QDateTime::currentDateTime(auStack_474);
  uVar3 = QDateTime::toTime_t(auStack_474);
  QJsonValue::QJsonValue(auStack_248,uVar3);
  QJsonObject::insert(auStack_398,auStack_3b0,auStack_470,auStack_248);
  QJsonValue::~QJsonValue(auStack_248);
  QDateTime::~QDateTime(auStack_474);
  QString::~QString(auStack_470);
  QString::QString(auStack_460,DAT_00247378 + 0x2464f4);
  piVar4 = (int *)GlobalController::getInstance();
  local_38 = *(undefined4 *)(*piVar4 + 0x14);
  QtPrivate::RefCount::ref();
  QString::QString(auStack_46c,DAT_0024737c + 0x24651c);
  QString::QString(auStack_468,DAT_00247380 + 0x24652c);
  uVar3 = QString::replace(&local_38,auStack_46c,auStack_468,1);
  QString::toUpper_helper(auStack_464,uVar3);
  QJsonValue::QJsonValue(auStack_238,auStack_464);
  QJsonObject::insert(auStack_390,auStack_3b0,auStack_460,auStack_238);
  QJsonValue::~QJsonValue(auStack_238);
  QString::~QString(auStack_464);
  QString::~QString(auStack_468);
  QString::~QString(auStack_46c);
  QString::~QString(&local_38);
  QString::~QString(auStack_460);
  QString::QString(auStack_45c,DAT_00247384 + 0x2465c0);
  piVar4 = (int *)GlobalController::getInstance();
  local_38 = *(undefined4 *)(*piVar4 + 0x24);
  QtPrivate::RefCount::ref();
  QJsonValue::QJsonValue(auStack_228,&local_38);
  QJsonObject::insert(auStack_388,auStack_3b0,auStack_45c,auStack_228);
  QJsonValue::~QJsonValue(auStack_228);
  QString::~QString(&local_38);
  QString::~QString(auStack_45c);
  QString::QString(auStack_458,DAT_00247388 + 0x246624);
  local_210 = 0;
  local_20c = 3;
  QString::fromUtf8_helper(auStack_3b4,DAT_0024738c + 0x24663c,2);
  QJsonValue::stringDataFromQStringHelper(auStack_218,auStack_3b4);
  QString::~QString(auStack_3b4);
  QJsonObject::insert(auStack_380,auStack_3b0,auStack_458,auStack_218);
  QJsonValue::~QJsonValue(auStack_218);
  QString::~QString(auStack_458);
  QString::QString(auStack_454,DAT_00247390 + 0x2466a0);
  piVar4 = (int *)GlobalController::getInstance();
  QJsonValue::QJsonValue(auStack_208,*(undefined4 *)(*piVar4 + 0x34));
  QJsonObject::insert(auStack_378,auStack_3b0,auStack_454,auStack_208);
  QJsonValue::~QJsonValue(auStack_208);
  QString::~QString(auStack_454);
  QJsonObject::QJsonObject(auStack_370);
  QString::QString(auStack_44c,DAT_00247394 + 0x246704);
  QDateTime::currentDateTime(auStack_450);
  uVar3 = QDateTime::toTime_t(auStack_450);
  QJsonValue::QJsonValue(auStack_1f8,uVar3);
  QJsonObject::insert(auStack_368,auStack_370,auStack_44c,auStack_1f8);
  QJsonValue::~QJsonValue(auStack_1f8);
  QDateTime::~QDateTime(auStack_450);
  QString::~QString(auStack_44c);
  QString::QString(auStack_448,DAT_00247398 + 0x246764);
  QJsonValue::QJsonValue(auStack_1e8,auStack_370);
  QJsonObject::insert(auStack_360,auStack_3a0,auStack_448,auStack_1e8);
  QJsonValue::~QJsonValue(auStack_1e8);
  QString::~QString(auStack_448);
  QJsonObject::QJsonObject(auStack_358);
  QString::QString(auStack_444,DAT_0024739c + 0x2467c0);
  piVar4 = (int *)BatteryManager::getInstance();
  QJsonValue::QJsonValue(auStack_1d8,*(undefined4 *)(*piVar4 + 0xc));
  QJsonObject::insert(auStack_350,auStack_358,auStack_444,auStack_1d8);
  QJsonValue::~QJsonValue(auStack_1d8);
  QString::~QString(auStack_444);
  QString::QString(auStack_440,DAT_002473a0 + 0x246814);
  piVar4 = (int *)BatteryManager::getInstance();
  iVar7 = *piVar4;
  iVar2 = *(int *)(iVar7 + 0x18);
  uVar8 = 0;
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                     DAT_002473a4 + 0x246834,0xffffffff,1);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar7 + 0x18);
    uVar8 = 0;
    iVar2 = QString::compare_helper
                      (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                       DAT_00247410 + 0x247338,0xffffffff,1);
    if (iVar2 != 0) {
      uVar3 = 0;
      goto LAB_00246850;
    }
  }
  uVar3 = 1;
LAB_00246850:
  QJsonValue::QJsonValue(auStack_1c8,uVar3);
  QJsonObject::insert(auStack_348,auStack_358,auStack_440,auStack_1c8);
  QJsonValue::~QJsonValue(auStack_1c8);
  QString::~QString(auStack_440);
  QString::QString(auStack_43c,DAT_002473a8 + 0x246898);
  QJsonValue::QJsonValue(auStack_1b8,auStack_358);
  QJsonObject::insert(auStack_340,auStack_3a0,auStack_43c,auStack_1b8);
  QJsonValue::~QJsonValue(auStack_1b8);
  QString::~QString(auStack_43c);
  QJsonObject::QJsonObject(auStack_338);
  QString::QString(auStack_438,DAT_002473ac + 0x2468f0);
  piVar4 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(SUB84((double)*(float *)(*(int *)(*piVar4 + 0x10) + 0x14),0),auStack_1a8);
  QJsonObject::insert(auStack_330,auStack_338,auStack_438,auStack_1a8);
  QJsonValue::~QJsonValue(auStack_1a8);
  QString::~QString(auStack_438);
  QString::QString(auStack_434,DAT_002473b0 + 0x24694c);
  piVar4 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_198,*(int *)(*(int *)(*piVar4 + 0x10) + 0x38) == 0x2004);
  QJsonObject::insert(auStack_328,auStack_338,auStack_434,auStack_198);
  QJsonValue::~QJsonValue(auStack_198);
  QString::~QString(auStack_434);
  QString::QString(auStack_430,DAT_002473b4 + 0x2469b0);
  QJsonValue::QJsonValue(auStack_188,auStack_338);
  QJsonObject::insert(auStack_320,auStack_3a0,auStack_430,auStack_188);
  QJsonValue::~QJsonValue(auStack_188);
  QString::~QString(auStack_430);
  QJsonObject::QJsonObject(auStack_318);
  QString::QString(auStack_42c,DAT_002473b8 + 0x246a0c);
  piVar4 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(SUB84((double)*(float *)(*(int *)(*piVar4 + 0x18) + 0x14),0),auStack_178);
  QJsonObject::insert(auStack_310,auStack_318,auStack_42c,auStack_178);
  QJsonValue::~QJsonValue(auStack_178);
  QString::~QString(auStack_42c);
  QString::QString(auStack_428,DAT_002473bc + 0x246a60);
  piVar4 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_168,*(int *)(*(int *)(*piVar4 + 0x18) + 0x38) == 0x2004);
  QJsonObject::insert(auStack_308,auStack_318,auStack_428,auStack_168);
  QJsonValue::~QJsonValue(auStack_168);
  QString::~QString(auStack_428);
  QString::QString(auStack_424,DAT_002473c0 + 0x246ac4);
  QJsonValue::QJsonValue(auStack_158,auStack_318);
  QJsonObject::insert(auStack_300,auStack_3a0,auStack_424,auStack_158);
  QJsonValue::~QJsonValue(auStack_158);
  QString::~QString(auStack_424);
  QJsonObject::QJsonObject(auStack_2f8);
  piVar4 = (int *)AirDataController::getInstance();
  if (*(int *)(*(int *)(*piVar4 + 8) + 0x38) == 0x2004) {
    uVar3 = 1;
  }
  else {
    piVar4 = (int *)AirDataController::getInstance();
    if (*(int *)(*(int *)(*piVar4 + 8) + 0x38) == 0x2003) {
      QString::QString(auStack_420,DAT_0024741c + 0x2474fc);
      piVar4 = (int *)AirDataController::getInstance();
      QJsonValue::QJsonValue(auStack_148,*(undefined4 *)(*(int *)(*piVar4 + 8) + 0x3c));
      QJsonObject::insert
                (auStack_2f0,auStack_2f8,auStack_420,auStack_148);
      QJsonValue::~QJsonValue(auStack_148);
      QString::~QString(auStack_420);
      QString::QString(auStack_41c,DAT_00247420 + 0x247550);
      piVar4 = (int *)AirDataController::getInstance();
      uVar3 = _ZNK7AirData17getStateTimestampEv_isra_15
                        (*(int *)(*piVar4 + 8) + 0x3c,*(int *)(*piVar4 + 8) + 0x40);
      QJsonValue::QJsonValue(auStack_138,uVar3);
      QJsonObject::insert
                (auStack_2e8,auStack_2f8,auStack_41c,auStack_138);
      uVar3 = 2;
      QJsonValue::~QJsonValue(auStack_138);
      QString::~QString(auStack_41c);
    }
    else {
      uVar3 = 0;
    }
  }
  QString::QString(auStack_418,DAT_002473c4 + 0x246b54);
  piVar4 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_128,(int)*(float *)(*(int *)(*piVar4 + 8) + 0x14));
  QJsonObject::insert(auStack_2e0,auStack_2f8,auStack_418,auStack_128);
  QJsonValue::~QJsonValue(auStack_128);
  QString::~QString(auStack_418);
  QString::QString(auStack_414,DAT_002473c8 + 0x246bb0);
  QJsonValue::QJsonValue(auStack_118,uVar3);
  QJsonObject::insert(auStack_2d8,auStack_2f8,auStack_414,auStack_118);
  QJsonValue::~QJsonValue(auStack_118);
  QString::~QString(auStack_414);
  QString::QString(auStack_410,DAT_002473cc + 0x246bf8);
  QJsonValue::QJsonValue(auStack_108,auStack_2f8);
  QJsonObject::insert(auStack_2d0,auStack_3a0,auStack_410,auStack_108);
  QJsonValue::~QJsonValue(auStack_108);
  QString::~QString(auStack_410);
  QJsonObject::QJsonObject(auStack_2c8);
  piVar4 = (int *)AirDataController::getInstance();
  if (*(int *)(*(int *)(*piVar4 + 0x20) + 0x38) == 0x2004) {
    uVar3 = 1;
  }
  else {
    piVar4 = (int *)AirDataController::getInstance();
    if (*(int *)(*(int *)(*piVar4 + 0x20) + 0x38) == 0x2003) {
      QString::QString(auStack_40c,DAT_00247414 + 0x247440);
      piVar4 = (int *)AirDataController::getInstance();
      QJsonValue::QJsonValue(auStack_f8,*(undefined4 *)(*(int *)(*piVar4 + 0x20) + 0x3c));
      QJsonObject::insert
                (auStack_2c0,auStack_2c8,auStack_40c,auStack_f8);
      QJsonValue::~QJsonValue(auStack_f8);
      QString::~QString(auStack_40c);
      QString::QString(auStack_408,DAT_00247418 + 0x247494);
      piVar4 = (int *)AirDataController::getInstance();
      uVar3 = _ZNK7AirData17getStateTimestampEv_isra_15
                        (*(int *)(*piVar4 + 0x20) + 0x3c,*(int *)(*piVar4 + 0x20) + 0x40);
      QJsonValue::QJsonValue(auStack_e8,uVar3);
      QJsonObject::insert
                (auStack_2b8,auStack_2c8,auStack_408,auStack_e8);
      uVar3 = 2;
      QJsonValue::~QJsonValue(auStack_e8);
      QString::~QString(auStack_408);
    }
    else {
      uVar3 = 0;
    }
  }
  QString::QString(auStack_404,DAT_002473d0 + 0x246c88);
  piVar4 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_d8,(int)*(float *)(*(int *)(*piVar4 + 0x20) + 0x14));
  QJsonObject::insert(auStack_2b0,auStack_2c8,auStack_404,auStack_d8);
  QJsonValue::~QJsonValue(auStack_d8);
  QString::~QString(auStack_404);
  QString::QString(auStack_400,DAT_002473d4 + 0x246ce4);
  QJsonValue::QJsonValue(auStack_c8,uVar3);
  QJsonObject::insert(auStack_2a8,auStack_2c8,auStack_400,auStack_c8);
  QJsonValue::~QJsonValue(auStack_c8);
  QString::~QString(auStack_400);
  QString::QString(auStack_3fc,DAT_002473d8 + 0x246d2c);
  QJsonValue::QJsonValue(auStack_b8,auStack_2c8);
  QJsonObject::insert(auStack_2a0,auStack_3a0,auStack_3fc,auStack_b8);
  QJsonValue::~QJsonValue(auStack_b8);
  QString::~QString(auStack_3fc);
  piVar4 = (int *)AirDataController::getInstance();
  if (*(int *)(*(int *)(*piVar4 + 0x28) + 0x38) == 0x2004) {
    uVar3 = 1;
  }
  else {
    piVar4 = (int *)AirDataController::getInstance();
    if (*(int *)(*(int *)(*piVar4 + 0x28) + 0x38) == 0x2005) {
      uVar3 = 3;
    }
    else {
      uVar3 = 0;
    }
  }
  QJsonObject::QJsonObject(auStack_298);
  QString::QString(auStack_3f8,DAT_002473dc + 0x246dc0);
  piVar4 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_a8,(int)*(float *)(*(int *)(*piVar4 + 0x28) + 0x14));
  QJsonObject::insert(auStack_290,auStack_298,auStack_3f8,auStack_a8);
  QJsonValue::~QJsonValue(auStack_a8);
  QString::~QString(auStack_3f8);
  QString::QString(auStack_3f4,DAT_002473e0 + 0x246e1c);
  QJsonValue::QJsonValue(auStack_98,uVar3);
  QJsonObject::insert(auStack_288,auStack_298,auStack_3f4,auStack_98);
  QJsonValue::~QJsonValue(auStack_98);
  QString::~QString(auStack_3f4);
  QString::QString(auStack_3f0,DAT_002473e4 + 0x246e64);
  QJsonValue::QJsonValue(auStack_88,auStack_298);
  QJsonObject::insert(auStack_280,auStack_3a0,auStack_3f0,auStack_88);
  QJsonValue::~QJsonValue(auStack_88);
  QString::~QString(auStack_3f0);
  QJsonObject::QJsonObject(auStack_278);
  QString::QString(auStack_3ec,DAT_002473e8 + 0x246ec4);
  piVar4 = (int *)AirDataController::getInstance();
  QJsonValue::QJsonValue(auStack_78,(int)*(float *)(*(int *)(*piVar4 + 0x38) + 0x14));
  QJsonObject::insert(auStack_270,auStack_278,auStack_3ec,auStack_78);
  QJsonValue::~QJsonValue(auStack_78);
  QString::~QString(auStack_3ec);
  QString::QString(auStack_3e8,DAT_002473ec + 0x246f20);
  QJsonValue::QJsonValue(local_68,uVar3);
  QJsonObject::insert(auStack_268,auStack_278,auStack_3e8,local_68);
  QJsonValue::~QJsonValue(local_68);
  QString::~QString(auStack_3e8);
  QString::QString(auStack_3e4,DAT_002473f0 + 0x246f68);
  QJsonValue::QJsonValue(auStack_58,auStack_278);
  QJsonObject::insert(auStack_260,auStack_3a0,auStack_3e4,auStack_58);
  QJsonValue::~QJsonValue(auStack_58);
  QString::~QString(auStack_3e4);
  QJsonValue::QJsonValue(auStack_48,auStack_3a0);
  QJsonArray::append(auStack_3a8,auStack_48);
  QJsonValue::~QJsonValue(auStack_48);
  QString::QString(auStack_3e0,DAT_002473f4 + 0x246fd8);
  QJsonValue::QJsonValue(&local_38,auStack_3a8);
  QJsonObject::insert(auStack_258,auStack_3b0,auStack_3e0,&local_38);
  QJsonValue::~QJsonValue(&local_38);
  QString::~QString(auStack_3e0);
  QJsonDocument::QJsonDocument(auStack_3d8,auStack_3b0);
  QJsonDocument::toJson(&local_3d4,auStack_3d8,1);
  pcVar5 = (char *)(local_3d4 + *(int *)(local_3d4 + 0xc));
  if (pcVar5 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*(int *)(local_3d4 + 4) != 0) {
      if (*(char *)(local_3d4 + *(int *)(local_3d4 + 0xc)) == '\0') {
        iVar2 = 0;
      }
      else {
        pcVar6 = pcVar5;
        do {
          pcVar6 = pcVar6 + 1;
          iVar2 = (int)pcVar6 - (int)pcVar5;
          if (pcVar6 == pcVar5 + *(int *)(local_3d4 + 4)) break;
        } while (*pcVar6 != '\0');
      }
    }
  }
  local_3dc = QString::fromAscii_helper(pcVar5,iVar2);
  QByteArray::~QByteArray(&local_3d4);
  QJsonDocument::~QJsonDocument(auStack_3d8);
  iVar2 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
  if (iVar2 == 2) {
    if (5000 < *(int *)(*(int *)(param_1 + 0x20) + 0xc)) {
      local_38 = *(undefined4 *)(DAT_002473f8 + 0x2470e0);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_3d0,DAT_002473fc + 0x2471b8);
      LOG::LOG(auStack_250,&local_38,auStack_3d0);
      QString::QString(auStack_3cc,DAT_00247400 + 0x247130);
      QString::arg(auStack_3c8,auStack_3cc,param_1 + 0x5c,0,CONCAT22(uVar8,0x20));
      QString::arg(auStack_3c4,auStack_3c8,param_1 + 0x74,0,0x20);
      QString::arg(auStack_3c0,auStack_3c4,&local_3dc,0,0x20);
      LOG::info(auStack_250,auStack_3c0);
      QString::~QString(auStack_3c0);
      QString::~QString(auStack_3c4);
      QString::~QString(auStack_3c8);
      QString::~QString(auStack_3cc);
      QString::~QString(auStack_24c);
      QString::~QString(auStack_250);
      QString::~QString(auStack_3d0);
      QString::~QString(&local_38);
    }
    uVar3 = *(undefined4 *)(param_1 + 8);
    QMqttTopicName::QMqttTopicName(auStack_3b8,param_1 + 0x74);
    QString::toLatin1_helper(auStack_3bc,&local_3dc);
    QMqttClient::publish(uVar3,auStack_3b8,auStack_3bc,0,0);
    QByteArray::~QByteArray(auStack_3bc);
    QMqttTopicName::~QMqttTopicName(auStack_3b8);
  }
  QString::~QString(&local_3dc);
  QJsonObject::~QJsonObject(auStack_278);
  QJsonObject::~QJsonObject(auStack_298);
  QJsonObject::~QJsonObject(auStack_2c8);
  QJsonObject::~QJsonObject(auStack_2f8);
  QJsonObject::~QJsonObject(auStack_318);
  QJsonObject::~QJsonObject(auStack_338);
  QJsonObject::~QJsonObject(auStack_358);
  QJsonObject::~QJsonObject(auStack_370);
  QJsonObject::~QJsonObject(auStack_3a0);
  QJsonArray::~QJsonArray(auStack_3a8);
  QJsonObject::~QJsonObject(auStack_3b0);
  return;
}

// 0x002479a0  MqttRunner::requestMqttInfo()
void MqttRunner::requestMqttInfo(int param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 in_stack_ffffff80;
  undefined2 uVar6;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  int *local_68;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int *local_5c;
  undefined1 auStack_58 [4];
  int *local_54;
  undefined1 auStack_50 [8];
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;

  uVar6 = (undefined2)((uint)in_stack_ffffff80 >> 0x10);
  QJsonObject::QJsonObject(auStack_50);
  local_40 = QString::fromAscii_helper(DAT_00247d9c + 0x2479c8,4);
  local_30 = 0;
  local_2c = 3;
  QString::fromUtf8_helper(&local_54,DAT_00247da0 + 0x2479e8,2);
  QJsonValue::stringDataFromQStringHelper(local_38,&local_54);
  QString::~QString(&local_54);
  QJsonObject::insert(local_48,auStack_50,&local_40,local_38);
  QJsonValue::~QJsonValue(local_38);
  QString::~QString(&local_40);
  QJsonDocument::QJsonDocument(auStack_6c,auStack_50);
  QJsonDocument::toJson(&local_68,auStack_6c,1);
  pcVar2 = (char *)((int)local_68 + local_68[3]);
  if (pcVar2 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (local_68[1] != 0) {
      if (*(char *)((int)local_68 + local_68[3]) == '\0') {
        iVar3 = 0;
      }
      else {
        pcVar4 = pcVar2;
        do {
          pcVar4 = pcVar4 + 1;
          iVar3 = (int)pcVar4 - (int)pcVar2;
          if (pcVar4 == pcVar2 + local_68[1]) break;
        } while (*pcVar4 != '\0');
      }
    }
  }
  local_70 = QString::fromAscii_helper(pcVar2,iVar3);
  if (*local_68 == 0) {
LAB_00247c9c:
    QArrayData::deallocate(local_68,1,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00247c9c;
  }
  QJsonDocument::~QJsonDocument(auStack_6c);
  local_54 = *(int **)(DAT_00247da4 + 0x247b04);
  if (1 < *local_54 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0xf);
  }
  local_48[0] = QString::fromAscii_helper(DAT_00247da8 + 0x247c18,0xf);
  LOG::LOG(&local_40,&local_54,local_48);
  local_38[0] = QString::fromAscii_helper(DAT_00247dac + 0x247b68,0x1f);
  QString::arg(auStack_64,local_38,param_1 + 0x5c,0,CONCAT22(uVar6,0x20));
  QString::arg(auStack_60,auStack_64,&local_70,0,0x20);
  LOG::info(&local_40,auStack_60);
  QString::~QString(auStack_60);
  QString::~QString(auStack_64);
  QString::~QString(local_38);
  QString::~QString(auStack_3c);
  QString::~QString(&local_40);
  QString::~QString(local_48);
  QString::~QString(&local_54);
  uVar5 = *(undefined4 *)(param_1 + 8);
  QMqttTopicName::QMqttTopicName(auStack_58,param_1 + 0x74);
  QString::toLatin1_helper(&local_5c,&local_70);
  QMqttClient::publish(uVar5,auStack_58,&local_5c,2,0);
  if (*local_5c != 0) {
    if (*local_5c == -1) goto LAB_00247c7c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00247c7c;
  }
  QArrayData::deallocate(local_5c,1,4);
LAB_00247c7c:
  QMqttTopicName::~QMqttTopicName(auStack_58);
  QString::~QString(&local_70);
  QJsonObject::~QJsonObject(auStack_50);
  return;
}

// 0x00247db0  MqttRunner::sendMqttMessage(QJsonObject)
void MqttRunner::sendMqttMessage(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  int local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  if (*(char *)(param_1 + 0x58) == '\0') {
    local_38 = *(int **)(DAT_00248278 + 0x247dd4);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_0024827c + 0x247ef8,0xf);
    LOG::LOG(&local_2c,&local_38,&local_34);
    local_30 = QString::fromAscii_helper(DAT_00248280 + 0x247e44,0x29);
    LOG::error(&local_2c,&local_30);
LAB_00247e58:
    QString::~QString(&local_30);
    QString::~QString(&local_28);
    QString::~QString(&local_2c);
    QString::~QString(&local_34);
    QString::~QString(&local_38);
    return;
  }
  local_2c = (int *)QString::fromAscii_helper(DAT_00248284 + 0x247ea0,7);
  iVar3 = QString::startsWith(param_1 + 0x78,&local_2c,1);
  QString::~QString(&local_2c);
  if (iVar3 != 0) {
    local_38 = *(int **)(DAT_00248290 + 0x2480e8);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(&UNK_0024820c + DAT_00248294,0xf);
    LOG::LOG(&local_2c,&local_38,&local_34);
    local_30 = QString::fromAscii_helper(DAT_00248298 + 0x248154,0x3a);
    LOG::error(&local_2c,&local_30);
    goto LAB_00247e58;
  }
  QJsonDocument::QJsonDocument(&local_30,param_2);
  QJsonDocument::toJson(&local_2c,&local_30,1);
  pcVar4 = (char *)((int)local_2c + local_2c[3]);
  if (pcVar4 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (local_2c[1] != 0) {
      if (*(char *)((int)local_2c + local_2c[3]) == '\0') {
        iVar3 = 0;
      }
      else {
        pcVar5 = pcVar4;
        do {
          pcVar5 = pcVar5 + 1;
          iVar3 = (int)pcVar5 - (int)pcVar4;
          if (pcVar5 == pcVar4 + local_2c[1]) break;
        } while (*pcVar5 != '\0');
      }
    }
  }
  local_3c = QString::fromAscii_helper(pcVar4,iVar3);
  if (*local_2c == 0) {
LAB_0024816c:
    QArrayData::deallocate(local_2c,1,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0024816c;
  }
  QJsonDocument::~QJsonDocument(&local_30);
  local_1c = DAT_00248288 + 0x247f9c;
  local_2c = (int *)0x2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  QMessageLogger::debug(&local_38,&local_2c);
  iVar3 = *(int *)(param_1 + 0x5c);
  QDebug::putString(&local_38,iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4))
  ;
  if ((char)local_38[5] != '\0') {
    QTextStream::operator<<(local_38,0x20);
  }
  piVar2 = local_38;
  QString::fromUtf8_helper(&local_30,DAT_0024828c + 0x247ff4,0x10);
  QTextStream::operator<<(piVar2,&local_30);
  QString::~QString(&local_30);
  if ((char)local_38[5] != '\0') {
    QTextStream::operator<<(local_38,0x20);
  }
  QDebug::putString
            (&local_38,local_3c + *(int *)(local_3c + 0xc),*(undefined4 *)(local_3c + 4));
  if ((char)local_38[5] != '\0') {
    QTextStream::operator<<(local_38,0x20);
  }
  QDebug::~QDebug(&local_38);
  uVar6 = *(undefined4 *)(param_1 + 8);
  QMqttTopicName::QMqttTopicName(&local_2c,param_1 + 0x74);
  QString::toLatin1_helper(&local_34,&local_3c);
  QMqttClient::publish(uVar6,&local_2c,&local_34,0,0);
  if (*local_34 != 0) {
    if (*local_34 == -1) goto LAB_002480c4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002480c4;
  }
  QArrayData::deallocate(local_34,1,4);
LAB_002480c4:
  QMqttTopicName::~QMqttTopicName(&local_2c);
  QString::~QString(&local_3c);
  return;
}

// 0x0024829c  MqttRunner::handleMqttClientID(QString)
undefined4 *
MqttRunner::handleMqttClientID
          (undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar7;
  undefined4 uVar6;
  int local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c [2];

  uVar7 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  piVar4 = (int *)*param_3;
  *param_1 = piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = QString::fromAscii_helper(DAT_0024852c + 0x2482ec,0xd);
  iVar2 = QString::indexOf(param_1,&local_44,0,1);
  if (iVar2 != -1) {
    local_2c[0] = QString::fromAscii_helper(DAT_00248530 + 0x248324,1);
    iVar3 = QString::indexOf(param_1,local_2c,iVar2,1);
    QString::~QString(local_2c);
    if (iVar3 != -1) {
      QString::mid(auStack_40,param_1,iVar2 + *(int *)(local_44 + 4),
                          (iVar3 - iVar2) - *(int *)(local_44 + 4));
      local_2c[0] = QString::fromAscii_helper(DAT_00248534 + 0x248388,4);
      uVar6 = CONCAT22(uVar7,0x20);
      QString::arg(&local_34,local_2c,&local_44,0,uVar6);
      uVar6 = CONCAT22((short)((uint)uVar6 >> 0x10),0x20);
      QString::arg(auStack_3c,&local_34,auStack_40,0,uVar6);
      uVar7 = (undefined2)((uint)uVar6 >> 0x10);
      QString::~QString(&local_34);
      QString::~QString(local_2c);
      local_34 = QString::fromAscii_helper(DAT_00248538 + 0x2483ec,4);
      QString::arg(auStack_30,&local_34,&local_44,0,CONCAT22(uVar7,0x20));
      QDateTime::currentDateTime(local_2c);
      uVar5 = QDateTime::toMSecsSinceEpoch(local_2c);
      QString::arg
                (auStack_38,auStack_30,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,10,0x20);
      QDateTime::~QDateTime(local_2c);
      QString::~QString(auStack_30);
      QString::~QString(&local_34);
      QString::replace(param_1,auStack_3c,auStack_38,1);
      QString::~QString(auStack_38);
      QString::~QString(auStack_3c);
      QString::~QString(auStack_40);
    }
  }
  QString::~QString(&local_44);
  return param_1;
}

// 0x0024853c  MqttRunner::refreshMqttClient()
void MqttRunner::refreshMqttClient(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  int *local_30;
  undefined1 auStack_2c [8];

  if (*(char *)(param_1 + 0x5a) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar2 = QMqttClient::state(*(int *)(param_1 + 8));
  if (iVar2 == 0) {
    QMqttClient::hostname(&local_30,*(undefined4 *)(param_1 + 8));
    iVar2 = local_30[1];
    QString::~QString(&local_30);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0xc4) == 0) {
        QString::QString(&local_30,DAT_00248960 + 0x2487e8);
        iVar2 = QString::startsWith(param_1 + 0x6c,&local_30,1);
        QString::~QString(&local_30);
        if (iVar2 == 0) {
          local_30 = *(int **)(param_1 + 0x6c);
          if (1 < *local_30 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = *local_30 + 1;
            DataMemoryBarrier(0xf);
          }
          MqttRunner::handleMqttClientID(auStack_34,param_1,&local_30);
          QString::~QString(&local_30);
          QMqttClient::setClientId(*(undefined4 *)(param_1 + 8),auStack_34);
          QString::~QString(auStack_34);
        }
      }
      local_4c = *(int **)(DAT_00248948 + 0x2485b8);
      if (1 < *local_4c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = QString::fromAscii_helper(DAT_0024894c + 0x2486ec,0x11);
      LOG::LOG(&local_30,&local_4c,&local_48);
      local_44 = QString::fromAscii_helper(DAT_00248950 + 0x248628,0x33);
      QString::arg(&local_40,&local_44,param_1 + 0x5c,0,0x20);
      QString::arg(&local_3c,&local_40,param_1 + 0x6c,0,0x20);
      QMqttClient::clientId(&local_38,*(undefined4 *)(param_1 + 8));
      QString::arg(auStack_34,&local_3c,&local_38,0,0x20);
      LOG::info(&local_30,auStack_34);
      QString::~QString(auStack_34);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_40);
      QString::~QString(&local_44);
      QString::~QString(auStack_2c);
      QString::~QString(&local_30);
      QString::~QString(&local_48);
      QString::~QString(&local_4c);
      local_40 = *(int **)(DAT_00248954 + 0x248708);
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_3c = QString::fromAscii_helper(DAT_00248958 + 0x24883c,0x11);
      LOG::LOG(&local_30,&local_40,&local_3c);
      local_38 = QString::fromAscii_helper(DAT_0024895c + 0x24876c,0x15);
      QString::arg(auStack_34,&local_38,param_1 + 0x5c,0,0x20);
      LOG::info(&local_30,auStack_34);
      QString::~QString(auStack_34);
      QString::~QString(&local_38);
      QString::~QString(auStack_2c);
      QString::~QString(&local_30);
      QString::~QString(&local_3c);
      QString::~QString(&local_40);
      QMqttClient::connectToHost(*(undefined4 *)(param_1 + 8));
      return;
    }
  }
  return;
}

// 0x00248964  MqttRunner::onWiFiConnectedUpdated(bool)
void MqttRunner::onWiFiConnectedUpdated(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x5a) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x5a) = (char)param_2;
  QTimer::start(*(undefined4 *)(param_1 + 0x18));
  MqttRunner::refreshMqttClient(param_1);
  return;
}

// 0x00248990  MqttRunner::initMqttClient()
void MqttRunner::initMqttClient(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_ac [4];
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
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_48 = *(int **)(DAT_0024902c + 0x2489a4);
  iVar6 = DAT_00249030 + 0x2489b4;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = QString::fromAscii_helper(DAT_00249034 + 0x248b00,0xe);
  LOG::LOG(&local_30,&local_48,&local_40);
  local_38 = QString::fromAscii_helper(DAT_00249038 + 0x248a24,0x16);
  LOG::info(&local_30,&local_38);
  QString::~QString(&local_38);
  QString::~QString(local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_40);
  QString::~QString(&local_48);
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      local_a8 = *(undefined4 *)(iVar6 + DAT_0024903c);
      local_a4 = 0;
      local_a0 = *(undefined4 *)(iVar6 + DAT_00249040);
      local_9c = 0;
      uVar8 = *(undefined4 *)(iVar6 + DAT_00249044);
      QObject::disconnectImpl
                (*(int *)(param_1 + 0x10),&local_a8,param_1,&local_a0,uVar8);
      local_98 = *(undefined4 *)(iVar6 + DAT_00249048);
      local_94 = 0;
      local_90 = *(undefined4 *)(iVar6 + DAT_0024904c);
      local_8c = 0;
      QObject::disconnectImpl
                (*(undefined4 *)(param_1 + 0x10),&local_98,param_1,&local_90,uVar8);
    }
    piVar7 = *(int **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (piVar7 != (int *)0x0) {
      piVar4 = piVar7 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        (*(code *)piVar7[2])(piVar7);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        operator delete(piVar7);
      }
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = QMqttClient::state();
    if (iVar3 == 2) {
      QMqttClient::disconnectFromHost(*(undefined4 *)(param_1 + 8));
    }
    local_88 = *(undefined4 *)(iVar6 + DAT_00249050);
    local_84 = 0;
    local_80 = *(undefined4 *)(iVar6 + DAT_00249054);
    local_7c = 0;
    uVar8 = *(undefined4 *)(iVar6 + DAT_00249058);
    QObject::disconnectImpl
              (*(undefined4 *)(param_1 + 8),&local_88,param_1,&local_80,uVar8);
    local_78 = *(undefined4 *)(iVar6 + DAT_0024905c);
    local_74 = 0;
    local_70 = *(undefined4 *)(iVar6 + DAT_00249060);
    local_6c = 0;
    QObject::disconnectImpl
              (*(undefined4 *)(param_1 + 8),&local_78,param_1,&local_70,uVar8);
    local_68 = *(undefined4 *)(iVar6 + DAT_00249064);
    local_64 = 0;
    local_60 = *(undefined4 *)(iVar6 + DAT_00249068);
    local_5c = 0;
    QObject::disconnectImpl
              (*(undefined4 *)(param_1 + 8),&local_68,param_1,&local_60,uVar8);
    piVar7 = *(int **)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (piVar7 != (int *)0x0) {
      piVar4 = piVar7 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        (*(code *)piVar7[2])(piVar7);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        operator delete(piVar7);
      }
    }
  }
  uVar8 = operator new(8);
  QMqttClient::QMqttClient(uVar8,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0024906c;
  puVar2[3] = uVar8;
  puVar2[2] = *(undefined4 *)(iVar6 + iVar3);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,uVar8,1);
  piVar7 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar8;
  *(undefined4 **)(param_1 + 0xc) = puVar2;
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar7);
      uVar8 = *(undefined4 *)(param_1 + 8);
    }
    else {
      uVar8 = *(undefined4 *)(param_1 + 8);
    }
  }
  QMqttClient::setHostname(uVar8,param_1 + 0x5c);
  QMqttClient::setPort(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x60));
  QMqttClient::setClientId(*(undefined4 *)(param_1 + 8),param_1 + 0x6c);
  QMqttClient::setUsername(*(undefined4 *)(param_1 + 8),param_1 + 100);
  QMqttClient::setPassword(*(undefined4 *)(param_1 + 8),param_1 + 0x68);
  QMqttClient::setKeepAlive(*(undefined4 *)(param_1 + 8),0x1e);
  QMqttClient::setCleanSession(*(undefined4 *)(param_1 + 8),1);
  QMqttClient::setAutoKeepAlive(*(undefined4 *)(param_1 + 8),1);
  QMqttClient::setProtocolVersion(*(undefined4 *)(param_1 + 8),4);
  local_58 = *(undefined4 *)(iVar6 + DAT_00249050);
  uVar8 = *(undefined4 *)(param_1 + 8);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar6 + DAT_00249054);
  local_4c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00249070;
  *puVar2 = 1;
  uVar5 = *(undefined4 *)(iVar6 + iVar3);
  puVar2[2] = local_50;
  puVar2[1] = uVar5;
  puVar2[3] = local_4c;
  uVar5 = *(undefined4 *)(iVar6 + DAT_00249058);
  QObject::connectImpl
            (&local_30,uVar8,&local_58,param_1,&local_50,puVar2,0,0,uVar5);
  QMetaObject::Connection::~Connection(&local_30);
  local_48 = *(int **)(iVar6 + DAT_0024905c);
  uVar8 = *(undefined4 *)(param_1 + 8);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_00249060);
  local_3c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00249074;
  *puVar2 = 1;
  puVar2[1] = *(undefined4 *)(iVar6 + iVar3);
  puVar2[2] = local_40;
  puVar2[3] = local_3c;
  QObject::connectImpl
            (&local_30,uVar8,&local_48,param_1,&local_40,puVar2,0,0,uVar5);
  QMetaObject::Connection::~Connection(&local_30);
  local_38 = *(undefined4 *)(iVar6 + DAT_00249064);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_00249068);
  uVar8 = *(undefined4 *)(param_1 + 8);
  local_2c[0] = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00249078;
  *puVar2 = 1;
  uVar9 = *(undefined4 *)(iVar6 + iVar3);
  puVar2[2] = local_30;
  puVar2[1] = uVar9;
  puVar2[3] = local_2c[0];
  QObject::connectImpl
            (auStack_ac,uVar8,&local_38,param_1,&local_30,puVar2,0,0,uVar5);
  QMetaObject::Connection::~Connection(auStack_ac);
  QTimer::start(*(undefined4 *)(param_1 + 0x18));
  MqttRunner::refreshMqttClient(param_1);
  if (*(int *)(*(int *)(param_1 + 0x38) + 0xc) != 900000) {
    QTimer::singleShot(5000,param_1,DAT_0024907c + 0x248f98);
  }
  return;
}

// 0x00249080  MqttRunner::startWork()
void MqttRunner::startWork(int param_1)

{
  bool bVar1;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar3;
  undefined4 uVar2;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  uVar3 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  local_44 = *(int **)(DAT_00249558 + 0x249094);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0024955c + 0x2491f8,9);
  LOG::LOG(auStack_30,&local_44,&local_40);
  local_3c = QString::fromAscii_helper(DAT_00249560 + 0x24910c,0x12);
  QString::arg(&local_38,&local_3c,param_1 + 0x5c,0,CONCAT22(uVar3,0x20));
  uVar3 = 0;
  QString::arg
            (auStack_34,&local_38,*(int *)(param_1 + 0x60),*(int *)(param_1 + 0x60) >> 0x1f,0,10,
             0x20);
  LOG::info(auStack_30,auStack_34);
  QString::~QString(auStack_34);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_40);
  QString::~QString(&local_44);
  local_40 = *(int **)(DAT_00249564 + 0x2491b8);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = QString::fromAscii_helper(DAT_00249568 + 0x249314,9);
  LOG::LOG(auStack_30,&local_40,&local_3c);
  local_38 = QString::fromAscii_helper(DAT_0024956c + 0x24921c,0xc);
  uVar2 = CONCAT22(uVar3,0x20);
  QString::arg(auStack_34,&local_38,param_1 + 0x6c,0,uVar2);
  uVar3 = (undefined2)((uint)uVar2 >> 0x10);
  LOG::info(auStack_30,auStack_34);
  QString::~QString(auStack_34);
  QString::~QString(&local_38);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_3c);
  QString::~QString(&local_40);
  local_44 = *(int **)(DAT_00249570 + 0x249284);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00249574 + 0x2493e0,9);
  LOG::LOG(auStack_30,&local_44,&local_40);
  local_3c = QString::fromAscii_helper(DAT_00249578 + 0x2492e8,0x1a);
  uVar2 = CONCAT22(uVar3,0x20);
  QString::arg(&local_38,&local_3c,param_1 + 100,0,uVar2);
  uVar2 = CONCAT22((short)((uint)uVar2 >> 0x10),0x20);
  QString::arg(auStack_34,&local_38,param_1 + 0x68,0,uVar2);
  uVar3 = (undefined2)((uint)uVar2 >> 0x10);
  LOG::info(auStack_30,auStack_34);
  QString::~QString(auStack_34);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_40);
  QString::~QString(&local_44);
  local_44 = *(int **)(DAT_0024957c + 0x249374);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(&UNK_002494d0 + DAT_00249580,9);
  LOG::LOG(auStack_30,&local_44,&local_40);
  local_3c = QString::fromAscii_helper(DAT_00249584 + 0x2493d8,0x1a);
  QString::arg(&local_38,&local_3c,param_1 + 0x70,0,CONCAT22(uVar3,0x20));
  QString::arg(auStack_34,&local_38,param_1 + 0x74,0,0x20);
  LOG::info(auStack_30,auStack_34);
  QString::~QString(auStack_34);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_40);
  QString::~QString(&local_44);
  MqttRunner::initMqttClient(param_1);
  return;
}

// 0x00249588  MqttRunner::clientErrorChanged(QMqttClient::ClientError)
void MqttRunner::clientErrorChanged(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar3;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  uVar3 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  if ((9 < *(int *)(param_1 + 0xc0)) &&
     (iVar2 = QMqttClient::state(*(undefined4 *)(param_1 + 8)), iVar2 == 0)) {
    local_44 = *(int **)(DAT_002498c8 + 0x2496f8);
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = QString::fromAscii_helper(&UNK_00249868 + DAT_002498cc,0x12);
    LOG::LOG(auStack_30,&local_44,&local_40);
    local_3c = QString::fromAscii_helper(DAT_002498d0 + 0x24976c,0x25);
    QString::arg(auStack_38,&local_3c,param_1 + 0x5c,0,CONCAT22(uVar3,0x20));
    uVar3 = 0;
    QString::arg(auStack_34,auStack_38,10,0,0,10,0x20);
    LOG::info(auStack_30,auStack_34);
    QString::~QString(auStack_34);
    QString::~QString(auStack_38);
    QString::~QString(&local_3c);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_40);
    QString::~QString(&local_44);
    *(undefined4 *)(param_1 + 0xbc) = 0;
    MqttRunner::initMqttClient(param_1);
  }
  MqttRunner::checkNetwork(param_1);
  local_44 = *(int **)(DAT_002498bc + 0x2495d0);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = QString::fromAscii_helper(DAT_002498c0 + 0x24973c,0x12);
  LOG::LOG(auStack_30,&local_44,&local_40);
  local_3c = QString::fromAscii_helper(DAT_002498c4 + 0x24963c,0x11);
  QString::arg(auStack_38,&local_3c,param_1 + 0x5c,0,CONCAT22(uVar3,0x20));
  QString::arg(auStack_34,auStack_38,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::error(auStack_30,auStack_34);
  QString::~QString(auStack_34);
  QString::~QString(auStack_38);
  QString::~QString(&local_3c);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_40);
  QString::~QString(&local_44);
  return;
}

// 0x002498d4  MqttRunner::ackHandler(int, bool)
void MqttRunner::ackHandler(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_2c [2];

  iVar2 = *(int *)(param_1 + 0xac);
  uVar12 = *(uint *)(iVar2 + 0x18);
  iVar5 = DAT_00249c2c + 0x2498f4;
  if (uVar12 != 0) {
    uVar11 = param_2 ^ *(uint *)(iVar2 + 0x1c);
    for (piVar4 = *(int **)(*(int *)(iVar2 + 4) + (uVar11 - uVar12 * (uVar11 / uVar12)) * 4);
        (int *)iVar2 != piVar4; piVar4 = (int *)*piVar4) {
      if ((uVar11 == piVar4[1]) && (piVar4[2] == param_2)) {
        if ((int *)iVar2 != piVar4) {
          if (param_3 == 0) goto LAB_00249978;
          uVar8 = *(undefined4 *)(param_1 + 0xc4);
          if (*(int *)(iVar2 + 0xc) == 0) goto LAB_00249b44;
          uVar11 = *(uint *)(iVar2 + 0x1c) ^ param_2;
          piVar4 = *(int **)(*(int *)(iVar2 + 4) + (uVar11 - uVar12 * (uVar11 / uVar12)) * 4);
          goto joined_r0x00249bc4;
        }
        break;
      }
    }
  }
  goto LAB_0024991c;
joined_r0x00249bc4:
  if ((int *)iVar2 == piVar4) goto LAB_00249b44;
  if ((uVar11 == piVar4[1]) && (piVar4[2] == param_2)) {
    if ((int *)iVar2 != piVar4) {
      QList<cacheDataInfo>::QList(local_2c,piVar4 + 3);
      goto LAB_00249b54;
    }
    goto LAB_00249b44;
  }
  piVar4 = (int *)*piVar4;
  goto joined_r0x00249bc4;
LAB_00249b44:
  local_2c[0] = *(undefined4 *)(iVar5 + DAT_00249c38);
LAB_00249b54:
  MqttRunner::removeCacheDataList
            (param_1,uVar8,local_2c);
  QList<cacheDataInfo>::~QList(local_2c);
  iVar2 = *(int *)(param_1 + 0xac);
LAB_00249978:
  if (*(int *)(iVar2 + 0xc) == 0) goto LAB_0024991c;
  if (1 < *(uint *)(iVar2 + 8)) {
    uVar8 = *(undefined4 *)(iVar5 + DAT_00249c30);
    iVar2 = QHashData::detach_helper
                      (iVar2,*(undefined4 *)(iVar5 + DAT_00249c34),uVar8,0x10,4);
    iVar5 = *(int *)(param_1 + 0xac);
    piVar4 = (int *)(iVar5 + 8);
    if (*(int *)(iVar5 + 8) == 0) {
LAB_00249ba4:
      QHashData::free_helper(iVar5,uVar8);
    }
    else if (*(int *)(iVar5 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        iVar5 = *(int *)(param_1 + 0xac);
        goto LAB_00249ba4;
      }
    }
    *(int *)(param_1 + 0xac) = iVar2;
  }
  uVar12 = *(uint *)(iVar2 + 0x18);
  if (uVar12 != 0) {
    uVar11 = *(uint *)(iVar2 + 0x1c) ^ param_2;
    iVar5 = uVar11 - uVar12 * (uVar11 / uVar12);
    piVar7 = (int *)*(int *)(*(int *)(iVar2 + 4) + iVar5 * 4);
    piVar4 = (int *)(*(int *)(iVar2 + 4) + iVar5 * 4);
    while (piVar10 = piVar7, piVar10 != (int *)iVar2) {
      if ((uVar11 == piVar10[1]) && (piVar10[2] == param_2)) {
        if (piVar10 != (int *)iVar2) goto LAB_00249ac8;
        break;
      }
      piVar4 = piVar10;
      piVar7 = (int *)*piVar10;
    }
  }
  goto LAB_0024991c;
LAB_00249ac8:
  do {
    piVar9 = (int *)*piVar10;
    piVar7 = (int *)piVar10[3];
    if (piVar9 == (int *)iVar2) {
      uVar12 = 0;
    }
    else {
      uVar12 = LZCOUNT(piVar9[2] - piVar10[2]);
    }
    if (piVar9 != (int *)iVar2) {
      uVar12 = uVar12 >> 5;
    }
    if (*piVar7 == 0) {
LAB_00249af8:
      iVar2 = piVar7[2];
      piVar6 = piVar7 + piVar7[3] + 4;
      while (piVar7 + iVar2 + 4 != piVar6) {
        piVar6 = piVar6 + -1;
        operator delete(*piVar6);
      }
      QListData::dispose(piVar7);
    }
    else if (*piVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar7 = (int *)piVar10[3];
        goto LAB_00249af8;
      }
    }
    QHashData::freeNode(*(undefined4 *)(param_1 + 0xac),piVar10);
    *piVar4 = (int)piVar9;
    iVar2 = *(int *)(param_1 + 0xac);
    iVar5 = *(int *)(iVar2 + 0xc) + -1;
    *(int *)(iVar2 + 0xc) = iVar5;
    piVar10 = piVar9;
  } while (uVar12 != 0);
  if (iVar5 <= *(int *)(iVar2 + 0x18) >> 3) {
    iVar5 = (int)*(short *)(iVar2 + 0x14);
    if (iVar5 < *(short *)(iVar2 + 0x16)) {
      iVar3 = *(short *)(iVar2 + 0x16) + -2;
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
      QHashData::rehash(iVar2,iVar3);
    }
  }
LAB_0024991c:
  iVar2 = *(int *)(param_1 + 0x30);
  if (-1 < *(int *)(iVar2 + 8)) {
    QTimer::stop();
    iVar2 = *(int *)(param_1 + 0x30);
  }
  QTimer::start(iVar2);
  return;
}

// 0x00249c3c  MqttRunner::getCacheDataListResult(bool, Global::CacheType, QList<cacheDataInfo>)
/* WARNING: Type propagation algorithm not settling */

void MqttRunner::getCacheDataListResult
               (int param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 in_stack_fffffb90;
  undefined2 uVar33;
  undefined4 uVar32;
  int local_454;
  undefined1 auStack_3ec [4];
  undefined1 auStack_3e8 [4];
  undefined1 auStack_3e4 [4];
  undefined1 auStack_3e0 [4];
  undefined1 auStack_3dc [4];
  undefined1 auStack_3d8 [4];
  undefined1 auStack_3d4 [4];
  undefined1 auStack_3d0 [4];
  undefined1 auStack_3cc [4];
  undefined1 auStack_3c8 [4];
  undefined1 auStack_3c4 [4];
  undefined1 auStack_3c0 [4];
  undefined1 auStack_3bc [4];
  undefined1 auStack_3b8 [4];
  undefined1 auStack_3b4 [4];
  undefined1 auStack_3b0 [4];
  undefined1 auStack_3ac [4];
  undefined1 auStack_3a8 [4];
  undefined1 auStack_3a4 [4];
  undefined1 auStack_3a0 [4];
  undefined1 auStack_39c [4];
  undefined1 auStack_398 [4];
  undefined1 auStack_394 [4];
  undefined1 auStack_390 [4];
  undefined1 auStack_38c [4];
  undefined1 auStack_388 [4];
  undefined1 auStack_384 [4];
  undefined1 auStack_380 [4];
  undefined1 auStack_37c [4];
  undefined1 auStack_378 [4];
  undefined1 auStack_374 [4];
  undefined1 auStack_370 [4];
  undefined1 auStack_36c [4];
  undefined1 auStack_368 [4];
  undefined1 auStack_364 [4];
  undefined1 auStack_360 [4];
  undefined1 auStack_35c [4];
  undefined1 auStack_358 [4];
  int *local_354;
  undefined1 auStack_350 [8];
  undefined1 auStack_348 [8];
  undefined1 auStack_340 [8];
  undefined1 auStack_338 [8];
  undefined1 auStack_330 [8];
  undefined1 auStack_328 [8];
  undefined1 auStack_320 [8];
  undefined1 auStack_318 [8];
  undefined1 auStack_310 [8];
  undefined1 auStack_308 [8];
  undefined1 auStack_300 [8];
  undefined1 auStack_2f8 [8];
  undefined1 auStack_2f0 [8];
  undefined1 auStack_2e8 [8];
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
  undefined1 auStack_248 [4];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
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
  undefined4 local_a0 [4];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  int *local_50;
  undefined1 auStack_4c [16];

  uVar33 = (undefined2)((uint)in_stack_fffffb90 >> 0x10);
  iVar23 = DAT_0024abc8 + 0x249c50;
  if (param_3 != *(int *)(param_1 + 0xc4)) {
    return;
  }
  local_a0[0] = *(undefined4 *)(DAT_0024abcc + 0x249c98);
  QtPrivate::RefCount::ref();
  QString::QString(auStack_90,DAT_0024abd0 + 0x249e04);
  LOG::LOG(&local_50,local_a0,auStack_90);
  QString::QString(auStack_80,DAT_0024abd4 + 0x249cf8);
  QString::arg(auStack_70,auStack_80,param_1 + 0x5c,0,CONCAT22(uVar33,0x20));
  uVar32 = 0;
  iVar12 = *(int *)(*param_4 + 0xc) - *(int *)(*param_4 + 8);
  QString::arg(auStack_60,auStack_70,iVar12,iVar12 >> 0x1f,0,10,0x20);
  LOG::info(&local_50,auStack_60);
  QString::~QString(auStack_60);
  QString::~QString(auStack_70);
  QString::~QString(auStack_80);
  QString::~QString(auStack_4c);
  QString::~QString(&local_50);
  QString::~QString(auStack_90);
  QString::~QString(local_a0);
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(*param_4 + 0xc) == *(int *)(*param_4 + 8)) {
    return;
  }
  QJsonObject::QJsonObject(auStack_350);
  QJsonArray::QJsonArray(auStack_348);
  QString::QString(auStack_3e8,DAT_0024abd8 + 0x249e04);
  QDateTime::currentDateTime(auStack_3ec);
  uVar2 = QDateTime::toTime_t(auStack_3ec);
  QJsonValue::QJsonValue(auStack_240,uVar2);
  QJsonObject::insert(auStack_340,auStack_350,auStack_3e8,auStack_240);
  QJsonValue::~QJsonValue(auStack_240);
  QDateTime::~QDateTime(auStack_3ec);
  QString::~QString(auStack_3e8);
  QString::QString(auStack_3d8,DAT_0024abdc + 0x249e70);
  piVar3 = (int *)GlobalController::getInstance();
  local_50 = *(int **)(*piVar3 + 0x14);
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::QString(auStack_3e4,DAT_0024abe0 + 0x249ec0);
  QString::QString(auStack_3e0,DAT_0024abe4 + 0x249ed4);
  uVar2 = QString::replace(&local_50,auStack_3e4,auStack_3e0,1);
  QString::toUpper_helper(auStack_3dc,uVar2);
  QJsonValue::QJsonValue(auStack_230,auStack_3dc);
  QJsonObject::insert(auStack_338,auStack_350,auStack_3d8,auStack_230);
  QJsonValue::~QJsonValue(auStack_230);
  QString::~QString(auStack_3dc);
  QString::~QString(auStack_3e0);
  QString::~QString(auStack_3e4);
  QString::~QString(&local_50);
  QString::~QString(auStack_3d8);
  QString::QString(auStack_3d4,DAT_0024abe8 + 0x249f68);
  piVar3 = (int *)GlobalController::getInstance();
  local_50 = *(int **)(*piVar3 + 0x24);
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  QJsonValue::QJsonValue(auStack_220,&local_50);
  QJsonObject::insert(auStack_330,auStack_350,auStack_3d4,auStack_220);
  QJsonValue::~QJsonValue(auStack_220);
  QString::~QString(&local_50);
  QString::~QString(auStack_3d4);
  QString::QString(auStack_3d0,DAT_0024abec + 0x24a000);
  piVar3 = (int *)GlobalController::getInstance();
  QJsonValue::QJsonValue(auStack_210,*(undefined4 *)(*piVar3 + 0x34));
  QJsonObject::insert(auStack_328,auStack_350,auStack_3d0,auStack_210);
  QJsonValue::~QJsonValue(auStack_210);
  QString::~QString(auStack_3d0);
  QString::QString(auStack_3cc,DAT_0024abf0 + 0x24a058);
  QJsonValue::QJsonValue(auStack_200,DAT_0024abf4 + 0x24a070);
  QJsonObject::insert(auStack_320,auStack_350,auStack_3cc,auStack_200);
  QJsonValue::~QJsonValue(auStack_200);
  QString::~QString(auStack_3cc);
  QString::QString(auStack_3c8,DAT_0024abf8 + 0x24a0ac);
  QJsonValue::QJsonValue(auStack_1f0,1);
  QJsonObject::insert(auStack_318,auStack_350,auStack_3c8,auStack_1f0);
  QJsonValue::~QJsonValue(auStack_1f0);
  QString::~QString(auStack_3c8);
  iVar12 = *param_4;
  iVar14 = *(int *)(iVar12 + 8);
  if (0 < *(int *)(iVar12 + 0xc) - iVar14) {
    iVar6 = DAT_0024abfc + 0x24a114;
    local_454 = 0;
    iVar7 = DAT_0024ac00 + 0x24a128;
    iVar8 = DAT_0024ac04 + 0x24a134;
    iVar9 = DAT_0024ac08 + 0x24a140;
    iVar10 = DAT_0024ac0c + 0x24a14c;
    iVar11 = DAT_0024ac10 + 0x24a158;
    do {
      iVar12 = *(int *)(iVar12 + (local_454 + iVar14 + 4) * 4);
      uVar20 = *(undefined4 *)(iVar12 + 0x38);
      uVar2 = *(undefined4 *)(iVar12 + 4);
      uVar24 = *(undefined4 *)(iVar12 + 0x20);
      uVar25 = *(undefined4 *)(iVar12 + 0x28);
      uVar16 = *(undefined4 *)(iVar12 + 0x30);
      fVar31 = *(float *)(iVar12 + 0xc);
      uVar19 = *(undefined4 *)(iVar12 + 0x10);
      fVar30 = *(float *)(iVar12 + 0x14);
      uVar17 = *(undefined4 *)(iVar12 + 0x18);
      fVar27 = *(float *)(iVar12 + 0x1c);
      fVar26 = *(float *)(iVar12 + 0x24);
      fVar29 = *(float *)(iVar12 + 0x2c);
      fVar28 = *(float *)(iVar12 + 0x34);
      uVar22 = *(undefined4 *)(iVar12 + 0x44);
      uVar21 = *(undefined4 *)(iVar12 + 0x48);
      QJsonObject::QJsonObject(auStack_248);
      QJsonObject::QJsonObject(auStack_240);
      local_50 = (int *)QString::fromAscii_helper(iVar6,5);
      QJsonValue::QJsonValue(auStack_1e0,uVar2);
      QJsonObject::insert
                (auStack_310,auStack_240,&local_50,auStack_1e0);
      QJsonValue::~QJsonValue(auStack_1e0);
      QString::~QString(&local_50);
      local_50 = (int *)QString::fromAscii_helper(iVar7,9);
      QJsonValue::QJsonValue(auStack_1d0,auStack_240);
      QJsonObject::insert
                (auStack_308,auStack_248,&local_50,auStack_1d0);
      QJsonValue::~QJsonValue(auStack_1d0);
      QString::~QString(&local_50);
      QJsonObject::QJsonObject(auStack_230);
      local_50 = (int *)QString::fromAscii_helper(iVar8,5);
      QJsonValue::QJsonValue(auStack_1c0,uVar22);
      QJsonObject::insert
                (auStack_300,auStack_230,&local_50,auStack_1c0);
      QJsonValue::~QJsonValue(auStack_1c0);
      QString::~QString(&local_50);
      QString::QString(auStack_3c4,iVar9);
      QJsonValue::QJsonValue(auStack_1b0,uVar21);
      QJsonObject::insert
                (auStack_2f8,auStack_230,auStack_3c4,auStack_1b0);
      QJsonValue::~QJsonValue(auStack_1b0);
      QString::~QString(auStack_3c4);
      QString::QString(auStack_3c0,iVar10);
      QJsonValue::QJsonValue(auStack_1a0,auStack_230);
      QJsonObject::insert
                (auStack_2f0,auStack_248,auStack_3c0,auStack_1a0);
      QJsonValue::~QJsonValue(auStack_1a0);
      QString::~QString(auStack_3c0);
      QJsonObject::QJsonObject(auStack_220);
      QString::QString(auStack_3bc,iVar11);
      QJsonValue::QJsonValue(SUB84((double)fVar31,0),auStack_190);
      QJsonObject::insert
                (auStack_2e8,auStack_220,auStack_3bc,auStack_190);
      QJsonValue::~QJsonValue(auStack_190);
      QString::~QString(auStack_3bc);
      QString::QString(auStack_3b8,DAT_0024ac14 + 0x24a388);
      QJsonValue::QJsonValue(auStack_180,uVar19);
      QJsonObject::insert
                (auStack_2e0,auStack_220,auStack_3b8,auStack_180);
      QJsonValue::~QJsonValue(auStack_180);
      QString::~QString(auStack_3b8);
      QString::QString(auStack_3b4,DAT_0024ac18 + 0x24a3d0);
      QJsonValue::QJsonValue(auStack_170,auStack_220);
      QJsonObject::insert
                (auStack_2d8,auStack_248,auStack_3b4,auStack_170);
      QJsonValue::~QJsonValue(auStack_170);
      QString::~QString(auStack_3b4);
      QJsonObject::QJsonObject(auStack_210);
      QString::QString(auStack_3b0,DAT_0024ac1c + 0x24a428);
      QJsonValue::QJsonValue(SUB84((double)fVar30,0),auStack_160);
      QJsonObject::insert
                (auStack_2d0,auStack_210,auStack_3b0,auStack_160);
      QJsonValue::~QJsonValue(auStack_160);
      QString::~QString(auStack_3b0);
      local_50 = (int *)QString::fromAscii_helper(DAT_0024ac20 + 0x24a46c,6);
      QJsonValue::QJsonValue(auStack_150,uVar17);
      QJsonObject::insert
                (auStack_2c8,auStack_210,&local_50,auStack_150);
      QJsonValue::~QJsonValue(auStack_150);
      QString::~QString(&local_50);
      QString::QString(auStack_3ac,DAT_0024ac24 + 0x24a4b8);
      QJsonValue::QJsonValue(auStack_140,auStack_210);
      QJsonObject::insert
                (auStack_2c0,auStack_248,auStack_3ac,auStack_140);
      QJsonValue::~QJsonValue(auStack_140);
      QString::~QString(auStack_3ac);
      QJsonObject::QJsonObject(auStack_200);
      QString::QString(auStack_3a8,DAT_0024ac28 + 0x24a50c);
      QJsonValue::QJsonValue(auStack_130,(int)fVar29);
      QJsonObject::insert
                (auStack_2b8,auStack_200,auStack_3a8,auStack_130);
      QJsonValue::~QJsonValue(auStack_130);
      QString::~QString(auStack_3a8);
      local_50 = (int *)QString::fromAscii_helper(DAT_0024ac2c + 0x24a554,6);
      QJsonValue::QJsonValue(auStack_120,uVar16);
      QJsonObject::insert
                (auStack_2b0,auStack_200,&local_50,auStack_120);
      QJsonValue::~QJsonValue(auStack_120);
      QString::~QString(&local_50);
      QString::QString(auStack_3a4,DAT_0024ac30 + 0x24a5a0);
      QJsonValue::QJsonValue(auStack_110,auStack_200);
      QJsonObject::insert
                (auStack_2a8,auStack_248,auStack_3a4,auStack_110);
      QJsonValue::~QJsonValue(auStack_110);
      QString::~QString(auStack_3a4);
      QJsonObject::QJsonObject(auStack_1f0);
      QString::QString(auStack_3a0,DAT_0024ac34 + 0x24a5f4);
      QJsonValue::QJsonValue(auStack_100,(int)fVar28);
      QJsonObject::insert
                (auStack_2a0,auStack_1f0,auStack_3a0,auStack_100);
      QJsonValue::~QJsonValue(auStack_100);
      QString::~QString(auStack_3a0);
      QString::QString(auStack_39c,DAT_0024ac38 + 0x24a640);
      QJsonValue::QJsonValue(auStack_f0,uVar20);
      QJsonObject::insert
                (auStack_298,auStack_1f0,auStack_39c,auStack_f0);
      QJsonValue::~QJsonValue(auStack_f0);
      QString::~QString(auStack_39c);
      QString::QString(auStack_398,DAT_0024ac3c + 0x24a688);
      QJsonValue::QJsonValue(auStack_e0,auStack_1f0);
      QJsonObject::insert
                (auStack_290,auStack_248,auStack_398,auStack_e0);
      QJsonValue::~QJsonValue(auStack_e0);
      QString::~QString(auStack_398);
      QJsonObject::QJsonObject(auStack_60);
      local_50 = (int *)QString::fromAscii_helper(DAT_0024ac40 + 0x24a6d4,5);
      QJsonValue::QJsonValue(auStack_d0,(int)fVar27);
      QJsonObject::insert(auStack_288,auStack_60,&local_50,auStack_d0);
      QJsonValue::~QJsonValue(auStack_d0);
      QString::~QString(&local_50);
      QString::QString(auStack_394,DAT_0024ac44 + 0x24a724);
      QJsonValue::QJsonValue(auStack_c0,uVar24);
      QJsonObject::insert
                (auStack_280,auStack_60,auStack_394,auStack_c0);
      QJsonValue::~QJsonValue(auStack_c0);
      QString::~QString(auStack_394);
      local_50 = (int *)QString::fromAscii_helper(DAT_0024ac48 + 0x24a768,4);
      QJsonValue::QJsonValue(auStack_b0,auStack_60);
      QJsonObject::insert(auStack_278,auStack_248,&local_50,auStack_b0)
      ;
      QJsonValue::~QJsonValue(auStack_b0);
      QString::~QString(&local_50);
      QJsonObject::QJsonObject(&local_50);
      QString::QString(auStack_390,DAT_0024ac4c + 0x24a7bc);
      QJsonValue::QJsonValue(local_a0,(int)fVar26);
      QJsonObject::insert(auStack_270,&local_50,auStack_390,local_a0);
      QJsonValue::~QJsonValue(local_a0);
      QString::~QString(auStack_390);
      QString::QString(auStack_38c,DAT_0024ac50 + 0x24a808);
      QJsonValue::QJsonValue(auStack_90,uVar25);
      QJsonObject::insert(auStack_268,&local_50,auStack_38c,auStack_90)
      ;
      QJsonValue::~QJsonValue(auStack_90);
      QString::~QString(auStack_38c);
      QString::QString(auStack_388,DAT_0024ac54 + 0x24a850);
      QJsonValue::QJsonValue(auStack_80,&local_50);
      QJsonObject::insert
                (auStack_260,auStack_248,auStack_388,auStack_80);
      QJsonValue::~QJsonValue(auStack_80);
      QString::~QString(auStack_388);
      QJsonValue::QJsonValue(auStack_70,auStack_248);
      QJsonArray::append(auStack_348,auStack_70);
      QJsonValue::~QJsonValue(auStack_70);
      QJsonObject::~QJsonObject(&local_50);
      QJsonObject::~QJsonObject(auStack_60);
      QJsonObject::~QJsonObject(auStack_1f0);
      QJsonObject::~QJsonObject(auStack_200);
      QJsonObject::~QJsonObject(auStack_210);
      QJsonObject::~QJsonObject(auStack_220);
      QJsonObject::~QJsonObject(auStack_230);
      QJsonObject::~QJsonObject(auStack_240);
      QJsonObject::~QJsonObject(auStack_248);
      iVar12 = *param_4;
      local_454 = local_454 + 1;
      iVar14 = *(int *)(iVar12 + 8);
    } while (local_454 < *(int *)(iVar12 + 0xc) - iVar14);
  }
  uVar4 = AppUtils::generateRandomMqttId();
  QString::QString(auStack_384,DAT_0024ac58 + 0x24a938);
  QJsonValue::QJsonValue(auStack_60,uVar4);
  QJsonObject::insert(auStack_258,auStack_350,auStack_384,auStack_60);
  QJsonValue::~QJsonValue(auStack_60);
  QString::~QString(auStack_384);
  QString::QString(auStack_380,DAT_0024ac5c + 0x24a980);
  QJsonValue::QJsonValue(&local_50,auStack_348);
  QJsonObject::insert(auStack_250,auStack_350,auStack_380,&local_50);
  QJsonValue::~QJsonValue(&local_50);
  QString::~QString(auStack_380);
  iVar12 = *(int *)(param_1 + 0xac);
  if (5 < *(int *)(iVar12 + 0xc)) {
    QHash<int, QList<cacheDataInfo> >::clear(param_1 + 0xac);
    iVar12 = *(int *)(param_1 + 0xac);
  }
  if (*(uint *)(iVar12 + 8) < 2) goto LAB_0024aa54;
  uVar2 = *(undefined4 *)(iVar23 + DAT_0024ac60);
  uVar32 = 0;
  iVar12 = QHashData::detach_helper
                     (iVar12,*(undefined4 *)(iVar23 + DAT_0024ac64),uVar2,0x10,4);
  iVar23 = *(int *)(param_1 + 0xac);
  piVar3 = (int *)(iVar23 + 8);
  if (*(int *)(iVar23 + 8) == 0) {
LAB_0024ad5c:
    QHashData::free_helper(iVar23,uVar2);
  }
  else if (*(int *)(iVar23 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar23 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar23 + -1;
    DataMemoryBarrier(0xf);
    if (iVar23 + -1 == 0) {
      iVar23 = *(int *)(param_1 + 0xac);
      goto LAB_0024ad5c;
    }
  }
  *(int *)(param_1 + 0xac) = iVar12;
LAB_0024aa54:
  uVar33 = (undefined2)((uint)uVar32 >> 0x10);
  uVar13 = *(uint *)(iVar12 + 0x18);
  uVar18 = *(uint *)(iVar12 + 0x1c) ^ uVar4;
  if (uVar13 == 0) {
    piVar3 = (int *)(param_1 + 0xac);
    piVar15 = (int *)iVar12;
  }
  else {
    iVar23 = uVar18 - uVar13 * (uVar18 / uVar13);
    piVar5 = (int *)*(int *)(*(int *)(iVar12 + 4) + iVar23 * 4);
    piVar3 = (int *)(*(int *)(iVar12 + 4) + iVar23 * 4);
    while (piVar15 = piVar5, (int *)iVar12 != piVar15) {
      if ((uVar18 == piVar15[1]) && (uVar4 == piVar15[2])) {
        if ((int *)iVar12 != piVar15) {
          if (piVar15[3] == *param_4) goto LAB_0024aac4;
          QList<cacheDataInfo>::QList(&local_354);
          uVar33 = (undefined2)((uint)uVar32 >> 0x10);
          piVar3 = (int *)piVar15[3];
          piVar15[3] = (int)local_354;
          local_354 = piVar3;
          if (*piVar3 == 0) goto LAB_0024ad08;
          if (*piVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar23 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar23 + -1;
            DataMemoryBarrier(0xf);
            if (iVar23 + -1 == 0) {
LAB_0024ad08:
              iVar23 = piVar3[2];
              piVar5 = piVar3 + piVar3[3] + 4;
              while (uVar33 = (undefined2)((uint)uVar32 >> 0x10), piVar3 + iVar23 + 4 != piVar5) {
                piVar5 = piVar5 + -1;
                operator delete(*piVar5);
              }
              QListData::dispose(piVar3);
            }
          }
          goto LAB_0024aac4;
        }
        break;
      }
      piVar3 = piVar15;
      piVar5 = (int *)*piVar15;
    }
  }
  if ((int)uVar13 <= *(int *)((int)piVar15 + 0xc)) {
    QHashData::rehash(piVar15,*(short *)((int)piVar15 + 0x16) + 1);
    iVar12 = *(int *)(param_1 + 0xac);
    uVar13 = *(uint *)(iVar12 + 0x18);
    if (uVar13 == 0) {
      piVar3 = (int *)(param_1 + 0xac);
    }
    else {
      iVar23 = uVar18 - uVar13 * (uVar18 / uVar13);
      piVar5 = (int *)*(int *)(*(int *)(iVar12 + 4) + iVar23 * 4);
      piVar3 = (int *)(*(int *)(iVar12 + 4) + iVar23 * 4);
      while ((piVar15 = piVar5, (int *)iVar12 != piVar15 &&
             ((uVar18 != piVar15[1] || (uVar4 != piVar15[2]))))) {
        piVar3 = piVar15;
        piVar5 = (int *)*piVar15;
      }
    }
  }
  piVar5 = (int *)QHashData::allocateNode(iVar12,4);
  if (piVar5 != (int *)0x0) {
    iVar23 = *piVar3;
    piVar5[1] = uVar18;
    *piVar5 = iVar23;
    piVar5[2] = uVar4;
    QList<cacheDataInfo>::QList(piVar5 + 3,param_4);
  }
  *piVar3 = (int)piVar5;
  *(int *)(*(int *)(param_1 + 0xac) + 0xc) = *(int *)(*(int *)(param_1 + 0xac) + 0xc) + 1;
LAB_0024aac4:
  QJsonDocument::QJsonDocument(auStack_378,auStack_350);
  QJsonDocument::toJson(auStack_374,auStack_378,1);
  QString::QString(auStack_37c,auStack_374);
  QByteArray::~QByteArray(auStack_374);
  QJsonDocument::~QJsonDocument(auStack_378);
  iVar23 = QMqttClient::state(*(undefined4 *)(param_1 + 8));
  if (iVar23 == 2) {
    if (5000 < *(int *)(*(int *)(param_1 + 0x28) + 0xc)) {
      local_50 = *(int **)(DAT_0024ac68 + 0x24ad80);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_370,DAT_0024ac6c + 0x24aee0);
      LOG::LOG(auStack_248,&local_50,auStack_370);
      QString::QString(auStack_36c,DAT_0024ac70 + 0x24adc8);
      QString::arg(auStack_368,auStack_36c,param_1 + 0x5c,0,CONCAT22(uVar33,0x20));
      QString::arg(auStack_364,auStack_368,param_1 + 0x74,0,0x20);
      QString::arg(auStack_360,auStack_364,auStack_37c,0,0x20);
      LOG::info(auStack_248,auStack_360);
      QString::~QString(auStack_360);
      QString::~QString(auStack_364);
      QString::~QString(auStack_368);
      QString::~QString(auStack_36c);
      QString::~QString(auStack_244);
      QString::~QString(auStack_248);
      QString::~QString(auStack_370);
      QString::~QString(&local_50);
    }
    uVar32 = *(undefined4 *)(param_1 + 8);
    QMqttTopicName::QMqttTopicName(auStack_358,param_1 + 0x74);
    QString::toLatin1_helper(auStack_35c,auStack_37c);
    QMqttClient::publish(uVar32,auStack_358,auStack_35c,2,0);
    QByteArray::~QByteArray(auStack_35c);
    QMqttTopicName::~QMqttTopicName(auStack_358);
  }
  QString::~QString(auStack_37c);
  QJsonArray::~QJsonArray(auStack_348);
  QJsonObject::~QJsonObject(auStack_350);
  return;
}

// 0x0024b2fc  MqttRunner::~MqttRunner()
int * MqttRunner::~MqttRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  iVar6 = DAT_0024b970 + 0x24b318;
  *param_1 = *(int *)(iVar6 + DAT_0024b974) + 8;
  if (param_1[2] != 0) {
    QMqttClient::disconnectFromHost();
  }
  piVar4 = (int *)param_1[0x3b];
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
  piVar4 = (int *)param_1[0x39];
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
  piVar4 = (int *)param_1[0x37];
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
  piVar4 = (int *)param_1[0x35];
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
  piVar4 = (int *)param_1[0x33];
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
  QString::~QString(param_1 + 0x2e);
  iVar2 = param_1[0x2b];
  piVar4 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) == 0) {
LAB_0024b8d0:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar6 + DAT_0024b97c));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      iVar2 = param_1[0x2b];
      goto LAB_0024b8d0;
    }
  }
  param_1[0x26] = *(int *)(iVar6 + DAT_0024b978) + 8;
  QString::~QString(param_1 + 0x29);
  piVar4 = (int *)param_1[0x28];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_0024b5b4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0024b5b4;
    piVar4 = (int *)param_1[0x28];
  }
  iVar6 = piVar4[2];
  piVar3 = piVar4 + piVar4[3] + 4;
  while (piVar4 + iVar6 + 4 != piVar3) {
    piVar3 = piVar3 + -1;
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      piVar8 = *(int **)(iVar2 + 8);
      if (*piVar8 == 0) {
LAB_0024b874:
        iVar7 = piVar8[2];
        piVar5 = piVar8 + piVar8[3] + 4;
        while (piVar8 + iVar7 + 4 != piVar5) {
          piVar5 = piVar5 + -1;
          iVar9 = *piVar5;
          if (iVar9 != 0) {
            QString::~QString(iVar9);
            operator delete(iVar9);
          }
        }
        QListData::dispose(piVar8);
      }
      else if (*piVar8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) {
          piVar8 = *(int **)(iVar2 + 8);
          goto LAB_0024b874;
        }
      }
      operator delete(iVar2);
    }
  }
  QListData::dispose(piVar4);
LAB_0024b5b4:
  QObject::~QObject(param_1 + 0x26);
  QString::~QString(param_1 + 0x25);
  QString::~QString(param_1 + 0x24);
  QString::~QString(param_1 + 0x23);
  QString::~QString(param_1 + 0x22);
  QString::~QString(param_1 + 0x21);
  QString::~QString(param_1 + 0x20);
  QString::~QString(param_1 + 0x1e);
  QString::~QString(param_1 + 0x1d);
  QString::~QString(param_1 + 0x1c);
  QString::~QString(param_1 + 0x1b);
  QString::~QString(param_1 + 0x1a);
  QString::~QString(param_1 + 0x19);
  QString::~QString(param_1 + 0x17);
  QSharedPointer<QTimer>::deref(param_1[0x15]);
  QSharedPointer<QTimer>::deref(param_1[0x13]);
  QSharedPointer<QTimer>::deref(param_1[0x11]);
  QSharedPointer<QTimer>::deref(param_1[0xf]);
  piVar4 = (int *)param_1[0xd];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QSharedPointer<QTimer>::deref(param_1[0xb]);
  QSharedPointer<QTimer>::deref(param_1[9]);
  piVar4 = (int *)param_1[7];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0024b980  MqttRunner::~MqttRunner()
undefined4 MqttRunner::~MqttRunner(undefined4 param_1)

{
  MqttRunner::~MqttRunner();
  operator delete(param_1);
  return param_1;
}

// 0x0024b99c  MqttRunner::syncSettings()
void MqttRunner::syncSettings(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 in_stack_fffffdc8;
  undefined2 uVar16;
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [4];
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [4];
  undefined1 auStack_1f8 [4];
  undefined1 auStack_1f4 [4];
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  undefined4 local_1e8;
  undefined1 auStack_1e4 [4];
  int local_1e0;
  undefined1 auStack_1dc [4];
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [4];
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [4];
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [4];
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
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [8];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [8];
  undefined4 local_120;
  undefined4 local_11c;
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
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 local_38 [5];

  uVar16 = (undefined2)((uint)in_stack_fffffdc8 >> 0x10);
  QJsonObject::QJsonObject(auStack_1c0);
  QString::QString(auStack_228,DAT_0024c9b8 + 0x24b9c8);
  local_120 = 0;
  local_11c = 3;
  QString::fromUtf8_helper(auStack_1c4,DAT_0024c9bc + 0x24b9e0,2);
  QJsonValue::stringDataFromQStringHelper(auStack_128,auStack_1c4);
  QString::~QString(auStack_1c4);
  QJsonObject::insert(auStack_1b8,auStack_1c0,auStack_228,auStack_128);
  QJsonValue::~QJsonValue(auStack_128);
  QString::~QString(auStack_228);
  QJsonObject::QJsonObject(auStack_1b0);
  QString::QString(auStack_224,DAT_0024c9c0 + 0x24ba4c);
  iVar6 = *(int *)(*(int *)(param_1 + 0x28) + 0xc);
  QJsonValue::QJsonValue(auStack_118,iVar6 / 1000 + -1,iVar6 * 0x10624dd3);
  QJsonObject::insert(auStack_1a8,auStack_1b0,auStack_224,auStack_118);
  QJsonValue::~QJsonValue(auStack_118);
  QString::~QString(auStack_224);
  QString::QString(auStack_220,DAT_0024c9c4 + 0x24bab0);
  iVar6 = *(int *)(*(int *)(param_1 + 0x38) + 0xc);
  QJsonValue::QJsonValue(auStack_108,iVar6 / 1000,iVar6 * 0x10624dd3);
  QJsonObject::insert(auStack_1a0,auStack_1b0,auStack_220,auStack_108);
  QJsonValue::~QJsonValue(auStack_108);
  QString::~QString(auStack_220);
  QString::QString(auStack_21c,DAT_0024c9c8 + 0x24bb10);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0x9c);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0x9c);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0x9c);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cb90:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0x9c);
        goto LAB_0024cb90;
      }
    }
    *(int *)(iVar6 + 0x9c) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0x9c);
  }
  if (puVar14[3] == 0) {
LAB_0024ce60:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0x9c);
      puVar14 = *(uint **)(iVar6 + 0x9c);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (9 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(9 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 0xb)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024bc00;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 10;
    }
    iVar6 = DAT_0024d6d4;
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000;
    }
    else {
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 10) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (10 < *(int *)(uVar7 + 0xc))) goto LAB_0024ce60;
    iVar6 = (int)*(float *)(uVar7 + 0x10);
  }
LAB_0024bc00:
  QJsonValue::QJsonValue(auStack_f8,iVar6);
  QJsonObject::insert(auStack_198,auStack_1b0,auStack_21c,auStack_f8);
  QJsonValue::~QJsonValue(auStack_f8);
  QString::~QString(auStack_21c);
  QString::QString(auStack_218,DAT_0024c9cc + 0x24bc48);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0xa0);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0xa0);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0xa0);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cb6c:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0xa0);
        goto LAB_0024cb6c;
      }
    }
    *(int *)(iVar6 + 0xa0) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0xa0);
  }
  if (puVar14[3] == 0) {
LAB_0024ced8:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0xa0);
      puVar14 = *(uint **)(iVar6 + 0xa0);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (9 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(9 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 0xb)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024bd44;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 10;
    }
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000 * 10;
    }
    else {
      iVar6 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 10) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (10 < *(int *)(uVar7 + 0xc))) goto LAB_0024ced8;
    iVar6 = (int)*(float *)(uVar7 + 0x10) * 10;
  }
LAB_0024bd44:
  QJsonValue::QJsonValue(auStack_e8,iVar6);
  QJsonObject::insert(auStack_190,auStack_1b0,auStack_218,auStack_e8);
  QJsonValue::~QJsonValue(auStack_e8);
  QString::~QString(auStack_218);
  QString::QString(auStack_214,DAT_0024c9d0 + 0x24bd88);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0x9c);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0x9c);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0x9c);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cc8c:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0x9c);
        goto LAB_0024cc8c;
      }
    }
    *(int *)(iVar6 + 0x9c) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0x9c);
  }
  if (puVar14[3] == 0) {
LAB_0024d034:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0x9c);
      puVar14 = *(uint **)(iVar6 + 0x9c);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (8 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(8 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 10)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024be78;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 9;
    }
    iVar6 = DAT_0024d6d4;
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000;
    }
    else {
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 9) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (9 < *(int *)(uVar7 + 0xc))) goto LAB_0024d034;
    iVar6 = (int)*(float *)(uVar7 + 0x10);
  }
LAB_0024be78:
  QJsonValue::QJsonValue(auStack_d8,iVar6);
  QJsonObject::insert(auStack_188,auStack_1b0,auStack_214,auStack_d8);
  QJsonValue::~QJsonValue(auStack_d8);
  QString::~QString(auStack_214);
  QString::QString(auStack_210,DAT_0024c9d4 + 0x24bec0);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0xa0);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0xa0);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0xa0);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cbfc:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0xa0);
        goto LAB_0024cbfc;
      }
    }
    *(int *)(iVar6 + 0xa0) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0xa0);
  }
  if (puVar14[3] == 0) {
LAB_0024d0ac:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0xa0);
      puVar14 = *(uint **)(iVar6 + 0xa0);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (8 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(8 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 10)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024bfbc;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 9;
    }
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000 * 10;
    }
    else {
      iVar6 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 9) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (9 < *(int *)(uVar7 + 0xc))) goto LAB_0024d0ac;
    iVar6 = (int)*(float *)(uVar7 + 0x10) * 10;
  }
LAB_0024bfbc:
  QJsonValue::QJsonValue(auStack_c8,iVar6);
  QJsonObject::insert(auStack_180,auStack_1b0,auStack_210,auStack_c8);
  QJsonValue::~QJsonValue(auStack_c8);
  QString::~QString(auStack_210);
  QString::QString(auStack_20c,DAT_0024c9d8 + 0x24c000);
  QJsonValue::QJsonValue(auStack_b8,0);
  QJsonObject::insert(auStack_178,auStack_1b0,auStack_20c,auStack_b8);
  QJsonValue::~QJsonValue(auStack_b8);
  QString::~QString(auStack_20c);
  QString::QString(auStack_208,DAT_0024c9dc + 0x24c048);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0xa0);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0xa0);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0xa0);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cc68:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0xa0);
        goto LAB_0024cc68;
      }
    }
    *(int *)(iVar6 + 0xa0) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0xa0);
  }
  if (puVar14[3] == 0) {
LAB_0024d120:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0xa0);
      puVar14 = *(uint **)(iVar6 + 0xa0);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (0xe < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(0xe < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 0x10)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024c144;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 0xf;
    }
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000 * 10;
    }
    else {
      iVar6 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 0xf) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (0xf < *(int *)(uVar7 + 0xc))) goto LAB_0024d120;
    iVar6 = (int)*(float *)(uVar7 + 0x10) * 10;
  }
LAB_0024c144:
  QJsonValue::QJsonValue(auStack_a8,iVar6);
  QJsonObject::insert(auStack_170,auStack_1b0,auStack_208,auStack_a8);
  QJsonValue::~QJsonValue(auStack_a8);
  QString::~QString(auStack_208);
  QString::QString(auStack_204,DAT_0024c9e0 + 0x24c188);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0x9c);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0x9c);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0x9c);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cc20:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0x9c);
        goto LAB_0024cc20;
      }
    }
    *(int *)(iVar6 + 0x9c) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0x9c);
  }
  if (puVar14[3] == 0) {
LAB_0024cfc0:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0x9c);
      puVar14 = *(uint **)(iVar6 + 0x9c);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (4 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(4 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 6)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024c284;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 5;
    }
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000 * 10;
    }
    else {
      iVar6 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 5) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (5 < *(int *)(uVar7 + 0xc))) goto LAB_0024cfc0;
    iVar6 = (int)*(float *)(uVar7 + 0x10) * 10;
  }
LAB_0024c284:
  QJsonValue::QJsonValue(auStack_98,iVar6);
  QJsonObject::insert(auStack_168,auStack_1b0,auStack_204,auStack_98);
  QJsonValue::~QJsonValue(auStack_98);
  QString::~QString(auStack_204);
  QString::QString(auStack_200,DAT_0024c9e4 + 0x24c2c8);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0xa0);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0xa0);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0xa0);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cbd8:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0xa0);
        goto LAB_0024cbd8;
      }
    }
    *(int *)(iVar6 + 0xa0) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0xa0);
  }
  if (puVar14[3] == 0) {
LAB_0024d194:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0xa0);
      puVar14 = *(uint **)(iVar6 + 0xa0);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (4 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(4 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 6)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024c3c4;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 5;
    }
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000 * 10;
    }
    else {
      iVar6 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 5) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (5 < *(int *)(uVar7 + 0xc))) goto LAB_0024d194;
    iVar6 = (int)*(float *)(uVar7 + 0x10) * 10;
  }
LAB_0024c3c4:
  QJsonValue::QJsonValue(auStack_88,iVar6);
  QJsonObject::insert(auStack_160,auStack_1b0,auStack_200,auStack_88);
  QJsonValue::~QJsonValue(auStack_88);
  QString::~QString(auStack_200);
  QString::QString(auStack_1fc,DAT_0024c9e8 + 0x24c408);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0x9c);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0x9c);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0x9c);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cbb4:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0x9c);
        goto LAB_0024cbb4;
      }
    }
    *(int *)(iVar6 + 0x9c) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0x9c);
  }
  if (puVar14[3] == 0) {
LAB_0024cf4c:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0x9c);
      puVar14 = *(uint **)(iVar6 + 0x9c);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (3 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(3 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 5)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024c504;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 4;
    }
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000 * 100;
    }
    else {
      iVar6 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 4) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (4 < *(int *)(uVar7 + 0xc))) goto LAB_0024cf4c;
    iVar6 = (int)*(float *)(uVar7 + 0x10) * 100;
  }
LAB_0024c504:
  QJsonValue::QJsonValue(auStack_78,iVar6);
  QJsonObject::insert(auStack_158,auStack_1b0,auStack_1fc,auStack_78);
  QJsonValue::~QJsonValue(auStack_78);
  QString::~QString(auStack_1fc);
  QString::QString(auStack_1f8,DAT_0024c9ec + 0x24c548);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0xa0);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0xa0);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0xa0);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024ccb0:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0xa0);
        goto LAB_0024ccb0;
      }
    }
    *(int *)(iVar6 + 0xa0) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0xa0);
  }
  if (puVar14[3] == 0) {
LAB_0024cdec:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0xa0);
      puVar14 = *(uint **)(iVar6 + 0xa0);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (3 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(3 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 5)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024c644;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 4;
    }
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000 * 10;
    }
    else {
      iVar6 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 4) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (4 < *(int *)(uVar7 + 0xc))) goto LAB_0024cdec;
    iVar6 = (int)*(float *)(uVar7 + 0x10) * 10;
  }
LAB_0024c644:
  QJsonValue::QJsonValue(auStack_68,iVar6);
  QJsonObject::insert(auStack_150,auStack_1b0,auStack_1f8,auStack_68);
  QJsonValue::~QJsonValue(auStack_68);
  QString::~QString(auStack_1f8);
  QString::QString(auStack_1f4,DAT_0024c9f0 + 0x24c688);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0x9c);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0x9c);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0x9c);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024cc44:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0x9c);
        goto LAB_0024cc44;
      }
    }
    *(int *)(iVar6 + 0x9c) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0x9c);
  }
  if (puVar14[3] == 0) {
LAB_0024cd74:
    if (1 < *puVar14) {
      QMap<int, float>::detach_helper(iVar6 + 0x9c);
      puVar14 = *(uint **)(iVar6 + 0x9c);
    }
    if ((uint *)puVar14[3] == (uint *)0x0) {
      puVar13 = puVar14 + 2;
      uVar7 = 1;
    }
    else {
      puVar5 = (uint *)0x0;
      puVar13 = (uint *)puVar14[3];
      while( true ) {
        if (6 < (int)puVar13[3]) {
          puVar8 = (uint *)puVar13[1];
          puVar5 = puVar13;
        }
        else {
          puVar8 = (uint *)puVar13[2];
        }
        uVar7 = (uint)(6 < (int)puVar13[3]);
        if (puVar8 == (uint *)0x0) break;
        puVar13 = puVar8;
      }
      if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 8)) {
        puVar5[4] = 0;
        iVar6 = 0;
        goto LAB_0024c778;
      }
    }
    iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
    uVar16 = (undefined2)(uVar7 >> 0x10);
    if (iVar3 != -0xc) {
      *(undefined4 *)(iVar3 + 0xc) = 7;
    }
    iVar6 = DAT_0024d6d4;
    if (iVar3 == -0x10) {
      iVar6 = (int)fRam00000000;
    }
    else {
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
  }
  else {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 7) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 == 0) || (7 < *(int *)(uVar7 + 0xc))) goto LAB_0024cd74;
    iVar6 = (int)*(float *)(uVar7 + 0x10);
  }
LAB_0024c778:
  QJsonValue::QJsonValue(auStack_58,iVar6);
  QJsonObject::insert(auStack_148,auStack_1b0,auStack_1f4,auStack_58);
  QJsonValue::~QJsonValue(auStack_58);
  QString::~QString(auStack_1f4);
  QString::QString(auStack_1f0,DAT_0024c9f4 + 0x24c7c0);
  piVar2 = (int *)GlobalController::getInstance();
  iVar6 = *piVar2;
  puVar14 = *(uint **)(iVar6 + 0xa0);
  if (1 < *puVar14) {
    iVar3 = QMapDataBase::createData();
    piVar2 = *(int **)(iVar6 + 0xa0);
    if (piVar2[3] != 0) {
      puVar14 = (uint *)QMapNode<int, float>::copy(piVar2[3],iVar3);
      piVar2 = *(int **)(iVar6 + 0xa0);
      uVar7 = *puVar14;
      *(uint **)(iVar3 + 0xc) = puVar14;
      *puVar14 = uVar7 & 3 | iVar3 + 8U;
    }
    if (*piVar2 == 0) {
LAB_0024ccd4:
      if (piVar2[3] != 0) {
        QMapDataBase::freeTree(piVar2,piVar2[3],4);
      }
      QMapDataBase::freeData(piVar2);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar2 = *(int **)(iVar6 + 0xa0);
        goto LAB_0024ccd4;
      }
    }
    *(int *)(iVar6 + 0xa0) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar14 = *(uint **)(iVar6 + 0xa0);
  }
  if (puVar14[3] != 0) {
    uVar7 = 0;
    uVar12 = puVar14[3];
    do {
      if (*(int *)(uVar12 + 0xc) < 7) {
        uVar11 = *(uint *)(uVar12 + 8);
      }
      else {
        uVar11 = *(uint *)(uVar12 + 4);
        uVar7 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar11 != 0);
    if ((uVar7 != 0) && (*(int *)(uVar7 + 0xc) < 8)) {
      iVar6 = (int)*(float *)(uVar7 + 0x10) * 10;
      goto LAB_0024c8bc;
    }
  }
  if (1 < *puVar14) {
    QMap<int, float>::detach_helper(iVar6 + 0xa0);
    puVar14 = *(uint **)(iVar6 + 0xa0);
  }
  if ((uint *)puVar14[3] == (uint *)0x0) {
    puVar13 = puVar14 + 2;
    uVar7 = 1;
  }
  else {
    puVar5 = (uint *)0x0;
    puVar13 = (uint *)puVar14[3];
    while( true ) {
      if (6 < (int)puVar13[3]) {
        puVar8 = (uint *)puVar13[1];
        puVar5 = puVar13;
      }
      else {
        puVar8 = (uint *)puVar13[2];
      }
      uVar7 = (uint)(6 < (int)puVar13[3]);
      if (puVar8 == (uint *)0x0) break;
      puVar13 = puVar8;
    }
    if ((puVar5 != (uint *)0x0) && ((int)puVar5[3] < 8)) {
      puVar5[4] = 0;
      iVar6 = 0;
      goto LAB_0024c8bc;
    }
  }
  iVar3 = QMapDataBase::createNode(puVar14,0x14,4,puVar13,uVar7);
  uVar16 = (undefined2)(uVar7 >> 0x10);
  if (iVar3 != -0xc) {
    *(undefined4 *)(iVar3 + 0xc) = 7;
  }
  if (iVar3 == -0x10) {
    iVar6 = (int)fRam00000000 * 10;
  }
  else {
    iVar6 = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
LAB_0024c8bc:
  QJsonValue::QJsonValue(auStack_48,iVar6);
  QJsonObject::insert(auStack_140,auStack_1b0,auStack_1f0,auStack_48);
  QJsonValue::~QJsonValue(auStack_48);
  QString::~QString(auStack_1f0);
  QString::QString(auStack_1ec,DAT_0024c9f8 + 0x24c900);
  QJsonValue::QJsonValue(local_38,auStack_1b0);
  QJsonObject::insert(auStack_138,auStack_1c0,auStack_1ec,local_38);
  QJsonValue::~QJsonValue(local_38);
  QString::~QString(auStack_1ec);
  QJsonDocument::QJsonDocument(auStack_1e4,auStack_1c0);
  QJsonDocument::toJson(&local_1e0,auStack_1e4,1);
  pcVar4 = (char *)(local_1e0 + *(int *)(local_1e0 + 0xc));
  if (pcVar4 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (*(int *)(local_1e0 + 4) != 0) {
      if (*(char *)(local_1e0 + *(int *)(local_1e0 + 0xc)) == '\0') {
        iVar6 = 0;
      }
      else {
        pcVar9 = pcVar4;
        do {
          pcVar9 = pcVar9 + 1;
          iVar6 = (int)pcVar9 - (int)pcVar4;
          if (pcVar9 == pcVar4 + *(int *)(local_1e0 + 4)) break;
        } while (*pcVar9 != '\0');
      }
    }
  }
  local_1e8 = QString::fromAscii_helper(pcVar4,iVar6);
  QByteArray::~QByteArray(&local_1e0);
  QJsonDocument::~QJsonDocument(auStack_1e4);
  local_38[0] = *(undefined4 *)(DAT_0024c9fc + 0x24c9a4);
  QtPrivate::RefCount::ref();
  QString::QString(auStack_1dc,DAT_0024ca00 + 0x24cb70);
  LOG::LOG(auStack_130,local_38,auStack_1dc);
  QString::QString(auStack_1d8,DAT_0024ca04 + 0x24ca40);
  QString::arg(auStack_1d4,auStack_1d8,param_1 + 0x5c,0,CONCAT22(uVar16,0x20));
  QString::arg(auStack_1d0,auStack_1d4,&local_1e8,0,0x20);
  LOG::info(auStack_130,auStack_1d0);
  QString::~QString(auStack_1d0);
  QString::~QString(auStack_1d4);
  QString::~QString(auStack_1d8);
  QString::~QString(auStack_12c);
  QString::~QString(auStack_130);
  QString::~QString(auStack_1dc);
  QString::~QString(local_38);
  uVar15 = *(undefined4 *)(param_1 + 8);
  QMqttTopicName::QMqttTopicName(auStack_1c8,param_1 + 0x74);
  QString::toLatin1_helper(auStack_1cc,&local_1e8);
  QMqttClient::publish(uVar15,auStack_1c8,auStack_1cc,0,0);
  QByteArray::~QByteArray(auStack_1cc);
  QMqttTopicName::~QMqttTopicName(auStack_1c8);
  QString::~QString(&local_1e8);
  QJsonObject::~QJsonObject(auStack_1b0);
  QJsonObject::~QJsonObject(auStack_1c0);
  return;
}

// 0x0024d6d8  MqttRunner::subscriptionMessageReceived(QMqttMessage const&)
void MqttRunner::subscriptionMessageReceived(int param_1,undefined4 param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 in_stack_fffff920;
  undefined2 uVar14;
  undefined4 uVar13;
  undefined4 local_694;
  undefined1 auStack_690 [4];
  undefined1 auStack_68c [4];
  int *local_688;
  undefined1 auStack_684 [4];
  undefined1 auStack_680 [4];
  int local_67c;
  undefined1 auStack_678 [4];
  undefined1 auStack_674 [4];
  undefined1 auStack_670 [4];
  undefined1 auStack_66c [4];
  undefined1 auStack_668 [4];
  undefined1 auStack_664 [4];
  undefined1 auStack_660 [4];
  undefined1 auStack_65c [4];
  int *local_658;
  undefined1 auStack_654 [4];
  undefined1 auStack_650 [4];
  undefined1 auStack_64c [4];
  int *local_648;
  undefined1 auStack_644 [4];
  int *local_640;
  undefined1 auStack_63c [4];
  int *local_638;
  undefined1 auStack_634 [4];
  int *local_630;
  undefined1 auStack_62c [4];
  int *local_628;
  undefined1 auStack_624 [4];
  undefined1 auStack_620 [4];
  int *local_61c;
  undefined1 auStack_618 [4];
  undefined1 auStack_614 [4];
  undefined1 auStack_610 [4];
  int *local_60c;
  undefined1 auStack_608 [4];
  int *local_604;
  undefined1 auStack_600 [4];
  int *local_5fc;
  undefined1 auStack_5f8 [4];
  int *local_5f4;
  undefined1 auStack_5f0 [4];
  int *local_5ec;
  undefined1 auStack_5e8 [4];
  undefined1 auStack_5e4 [4];
  undefined1 auStack_5e0 [4];
  undefined1 auStack_5dc [4];
  undefined1 auStack_5d8 [4];
  undefined1 auStack_5d4 [4];
  undefined1 auStack_5d0 [4];
  undefined1 auStack_5cc [4];
  undefined1 auStack_5c8 [4];
  undefined1 auStack_5c4 [4];
  undefined1 auStack_5c0 [4];
  undefined1 auStack_5bc [4];
  undefined1 auStack_5b8 [4];
  undefined1 auStack_5b4 [4];
  undefined1 auStack_5b0 [4];
  undefined1 auStack_5ac [4];
  undefined1 auStack_5a8 [4];
  undefined1 auStack_5a4 [4];
  undefined1 auStack_5a0 [4];
  undefined1 auStack_59c [4];
  undefined1 auStack_598 [4];
  undefined1 auStack_594 [4];
  undefined1 auStack_590 [4];
  undefined1 auStack_58c [4];
  undefined1 auStack_588 [4];
  undefined1 auStack_584 [4];
  undefined1 auStack_580 [4];
  undefined1 auStack_57c [4];
  undefined1 auStack_578 [4];
  undefined1 auStack_574 [4];
  undefined1 auStack_570 [4];
  undefined1 auStack_56c [4];
  undefined1 auStack_568 [4];
  undefined1 auStack_564 [4];
  undefined1 auStack_560 [4];
  undefined1 auStack_55c [4];
  undefined1 auStack_558 [4];
  undefined1 auStack_554 [4];
  undefined1 auStack_550 [4];
  undefined1 auStack_54c [4];
  undefined1 auStack_548 [4];
  undefined1 auStack_544 [4];
  undefined1 auStack_540 [4];
  undefined1 auStack_53c [4];
  undefined1 auStack_538 [4];
  undefined1 auStack_534 [4];
  undefined1 auStack_530 [4];
  undefined1 auStack_52c [4];
  undefined1 auStack_528 [4];
  undefined1 auStack_524 [4];
  undefined1 auStack_520 [4];
  undefined1 auStack_51c [4];
  undefined1 auStack_518 [4];
  undefined1 auStack_514 [4];
  undefined1 auStack_510 [4];
  undefined1 auStack_50c [4];
  undefined1 auStack_508 [4];
  undefined1 auStack_504 [4];
  undefined1 auStack_500 [4];
  undefined1 auStack_4fc [4];
  undefined1 auStack_4f8 [4];
  undefined1 auStack_4f4 [4];
  undefined1 auStack_4f0 [4];
  undefined1 auStack_4ec [4];
  undefined1 auStack_4e8 [4];
  undefined1 auStack_4e4 [4];
  undefined1 auStack_4e0 [4];
  int *local_4dc;
  undefined1 auStack_4d8 [4];
  int *local_4d4;
  undefined1 auStack_4d0 [4];
  int *local_4cc;
  undefined1 auStack_4c8 [4];
  int *local_4c4;
  undefined1 auStack_4c0 [4];
  undefined1 auStack_4bc [4];
  undefined1 auStack_4b8 [4];
  undefined1 auStack_4b4 [4];
  undefined1 auStack_4b0 [4];
  undefined1 auStack_4ac [4];
  undefined1 auStack_4a8 [4];
  undefined1 auStack_4a4 [4];
  undefined1 auStack_4a0 [4];
  undefined1 auStack_49c [4];
  undefined1 auStack_498 [4];
  undefined1 auStack_494 [4];
  undefined1 auStack_490 [4];
  undefined1 auStack_48c [4];
  undefined1 auStack_488 [4];
  undefined1 auStack_484 [4];
  undefined1 auStack_480 [4];
  undefined1 auStack_47c [4];
  undefined1 auStack_478 [4];
  undefined1 auStack_474 [4];
  undefined1 auStack_470 [4];
  undefined1 auStack_46c [4];
  undefined1 auStack_468 [4];
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [4];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [4];
  undefined1 auStack_450 [4];
  undefined1 auStack_44c [4];
  undefined1 auStack_448 [4];
  undefined1 auStack_444 [4];
  undefined1 auStack_440 [4];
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
  undefined1 auStack_414 [4];
  undefined1 auStack_410 [4];
  undefined1 auStack_40c [4];
  undefined1 auStack_408 [4];
  undefined1 auStack_404 [4];
  undefined1 auStack_400 [4];
  int *local_3fc;
  undefined1 auStack_3f8 [4];
  int local_3f4;
  undefined1 auStack_3f0 [4];
  undefined1 auStack_3ec [4];
  undefined1 auStack_3e8 [4];
  undefined1 auStack_3e4 [4];
  undefined1 auStack_3e0 [4];
  undefined1 auStack_3dc [4];
  undefined1 auStack_3d8 [4];
  undefined1 auStack_3d4 [4];
  undefined1 auStack_3d0 [8];
  undefined1 auStack_3c8 [4];
  undefined1 auStack_3c4 [4];
  undefined1 auStack_3c0 [4];
  undefined1 auStack_3bc [4];
  undefined1 auStack_3b8 [8];
  undefined1 auStack_3b0 [8];
  undefined1 auStack_3a8 [8];
  undefined1 auStack_3a0 [8];
  undefined1 auStack_398 [8];
  undefined1 auStack_390 [4];
  undefined1 auStack_38c [4];
  undefined1 auStack_388 [4];
  undefined1 auStack_384 [4];
  undefined1 auStack_380 [4];
  undefined1 auStack_37c [4];
  undefined1 auStack_378 [4];
  undefined1 auStack_374 [4];
  undefined1 auStack_370 [4];
  undefined1 auStack_36c [4];
  undefined1 auStack_368 [4];
  undefined1 auStack_364 [4];
  undefined1 auStack_360 [4];
  undefined1 auStack_35c [4];
  undefined1 auStack_358 [8];
  undefined1 auStack_350 [4];
  undefined1 auStack_34c [4];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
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
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90 [2];
  int *local_88;
  undefined4 local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70 [2];
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50 [2];
  int *local_48;
  undefined4 local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30 [3];

  uVar14 = (undefined2)((uint)in_stack_fffff920 >> 0x10);
  iVar9 = DAT_0024df10 + 0x24d6f0;
  piVar1 = (int *)QMqttMessage::payload(param_2);
  iVar10 = *piVar1;
  pcVar2 = (char *)(iVar10 + *(int *)(iVar10 + 0xc));
  if (pcVar2 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (*(int *)(iVar10 + 4) != 0) {
      if (*(char *)(iVar10 + *(int *)(iVar10 + 0xc)) == '\0') {
        iVar6 = 0;
      }
      else {
        pcVar8 = pcVar2;
        do {
          pcVar8 = pcVar8 + 1;
          iVar6 = (int)pcVar8 - (int)pcVar2;
          if (pcVar8 == pcVar2 + *(int *)(iVar10 + 4)) break;
        } while (*pcVar8 != '\0');
      }
    }
  }
  local_694 = QString::fromAscii_helper(pcVar2,iVar6);
  local_88 = *(int **)(DAT_0024df14 + 0x24d75c);
  if (1 < *local_88 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar7 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar7);
    *local_88 = *local_88 + 1;
    DataMemoryBarrier(0xf);
  }
  local_68 = (int *)QString::fromAscii_helper(DAT_0024df18 + 0x24d90c,0x1b);
  LOG::LOG(auStack_3f0,&local_88,&local_68);
  local_48 = (int *)QString::fromAscii_helper(DAT_0024df1c + 0x24d7e0,0x17);
  iVar10 = param_1 + 0x5c;
  uVar12 = CONCAT22(uVar14,0x20);
  QString::arg(auStack_690,&local_48,iVar10,0,uVar12);
  uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),0x20);
  QString::arg(auStack_68c,auStack_690,&local_694,0,uVar12);
  uVar14 = (undefined2)((uint)uVar12 >> 0x10);
  LOG::info(auStack_3f0,auStack_68c);
  QString::~QString(auStack_68c);
  QString::~QString(auStack_690);
  QString::~QString(&local_48);
  QString::~QString(auStack_3ec);
  QString::~QString(auStack_3f0);
  QString::~QString(&local_68);
  QString::~QString(&local_88);
  QString::toLatin1_helper(&local_688,&local_694);
  QJsonDocument::fromJson(auStack_684,&local_688,auStack_3f8);
  if ((local_3f4 == 0) && (iVar6 = QJsonDocument::isObject(auStack_684), iVar6 != 0)) {
    QJsonDocument::object(auStack_3f0,auStack_684);
    local_48 = (int *)QString::fromAscii_helper(DAT_0024df20 + 0x24d948,9);
    iVar6 = QJsonObject::contains(auStack_3f0,&local_48);
    QString::~QString(&local_48);
    if (iVar6 != 0) {
      QString::QString(auStack_680,DAT_0024df24 + 0x24d980);
      QJsonObject::value(auStack_348,auStack_3f0,auStack_680);
      iVar6 = QJsonValue::toInt(auStack_348,0);
      QJsonValue::~QJsonValue(auStack_348);
      QString::~QString(auStack_680);
      if (0 < iVar6) {
        QString::number(&local_67c,iVar6,10);
        iVar11 = *(int *)(local_67c + 4);
        QString::~QString(&local_67c);
        if (iVar11 == 10) {
          local_48 = *(int **)(DAT_0024df28 + 0x24d9f8);
          QtPrivate::RefCount::ref();
          QString::QString(auStack_678,DAT_0024df2c + 0x24db7c);
          LOG::LOG(auStack_3e8,&local_48,auStack_678);
          QString::QString(auStack_674,DAT_0024df30 + 0x24da38);
          QString::arg(auStack_670,auStack_674,iVar10,0,CONCAT22(uVar14,0x20));
          uVar14 = 0;
          QString::arg(auStack_66c,auStack_670,iVar6,iVar6 >> 0x1f,0,10,0x20);
          LOG::info(auStack_3e8,auStack_66c);
          QString::~QString(auStack_66c);
          QString::~QString(auStack_670);
          QString::~QString(auStack_674);
          QString::~QString(auStack_3e4);
          QString::~QString(auStack_3e8);
          QString::~QString(auStack_678);
          QString::~QString(&local_48);
          puVar3 = (undefined4 *)GlobalController::getInstance();
          GlobalController::syncTimestamp(*puVar3,iVar6);
        }
      }
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_0024df34 + 0x24daf4,4);
    iVar6 = QJsonObject::contains(auStack_3f0,&local_48);
    QString::~QString(&local_48);
    if (iVar6 != 0) {
      QString::QString(auStack_668,DAT_0024df38 + 0x24db2c);
      QJsonObject::value(auStack_338,auStack_3f0,auStack_668);
      QJsonValue::toString(auStack_348,auStack_338);
      QJsonValue::~QJsonValue(auStack_338);
      QString::~QString(auStack_668);
      iVar6 = QString::toInt(auStack_348,0,10);
      if (iVar6 == 0x10) {
        local_a8 = *(int **)(iVar9 + DAT_0024df5c);
        local_a0 = local_a8;
        local_9c = local_a8;
        local_98 = local_a8;
        local_94 = local_a8;
        local_90[0] = local_a8;
        local_88 = local_a8;
        local_80 = local_a8;
        local_7c = local_a8;
        local_78 = local_a8;
        local_74 = local_a8;
        local_70[0] = local_a8;
        QString::QString(auStack_664,DAT_0024df60 + 0x24e010);
        iVar9 = QJsonObject::contains(auStack_3f0,auStack_664);
        QString::~QString(auStack_664);
        if (iVar9 != 0) {
          QString::QString(auStack_660,DAT_0024df64 + 0x24e074);
          QJsonObject::value(auStack_328,auStack_3f0,auStack_660);
          QJsonValue::toObject(&local_48,auStack_328);
          QJsonValue::~QJsonValue(auStack_328);
          QString::~QString(auStack_660);
          QString::QString(auStack_65c,DAT_0024df68 + 0x24e0b8);
          QJsonObject::value(auStack_318,&local_48,auStack_65c);
          QJsonValue::toString(&local_658,auStack_318);
          piVar1 = local_658;
          local_658 = local_a8;
          local_a8 = piVar1;
          QString::~QString(&local_658);
          QJsonValue::~QJsonValue(auStack_318);
          QString::~QString(auStack_65c);
          QString::QString(auStack_654,DAT_0024df6c + 0x24e118);
          QJsonObject::value(auStack_308,&local_48,auStack_654);
          QJsonValue::toString(auStack_650,auStack_308);
          local_a4 = (int *)QString::toInt(auStack_650,0,10);
          QString::~QString(auStack_650);
          QJsonValue::~QJsonValue(auStack_308);
          QString::~QString(auStack_654);
          QString::QString(auStack_64c,DAT_0024df70 + 0x24e17c);
          QJsonObject::value(auStack_2f8,&local_48,auStack_64c);
          QJsonValue::toString(&local_648,auStack_2f8);
          piVar1 = local_648;
          local_648 = local_a0;
          local_a0 = piVar1;
          QString::~QString(&local_648);
          QJsonValue::~QJsonValue(auStack_2f8);
          QString::~QString(auStack_64c);
          QString::QString(auStack_644,DAT_0024df74 + 0x24e1dc);
          QJsonObject::value(auStack_2e8,&local_48,auStack_644);
          QJsonValue::toString(&local_640,auStack_2e8);
          piVar1 = local_640;
          local_640 = local_9c;
          local_9c = piVar1;
          QString::~QString(&local_640);
          QJsonValue::~QJsonValue(auStack_2e8);
          QString::~QString(auStack_644);
          QString::QString(auStack_63c,DAT_0024df78 + 0x24e23c);
          QJsonObject::value(auStack_2d8,&local_48,auStack_63c);
          QJsonValue::toString(&local_638,auStack_2d8);
          piVar1 = local_638;
          local_638 = local_98;
          local_98 = piVar1;
          QString::~QString(&local_638);
          QJsonValue::~QJsonValue(auStack_2d8);
          QString::~QString(auStack_63c);
          QString::QString(auStack_634,DAT_0024df7c + 0x24e2a0);
          QJsonObject::value(auStack_2c8,&local_48,auStack_634);
          QJsonValue::toString(&local_630,auStack_2c8);
          piVar1 = local_630;
          local_630 = local_94;
          local_94 = piVar1;
          QString::~QString(&local_630);
          QJsonValue::~QJsonValue(auStack_2c8);
          QString::~QString(auStack_634);
          QString::QString(auStack_62c,DAT_0024df80 + 0x24e304);
          QJsonObject::value(auStack_2b8,&local_48,auStack_62c);
          QJsonValue::toString(&local_628,auStack_2b8);
          piVar1 = local_628;
          local_628 = local_90[0];
          local_90[0] = piVar1;
          QString::~QString(&local_628);
          QJsonValue::~QJsonValue(auStack_2b8);
          QString::~QString(auStack_62c);
          QJsonObject::~QJsonObject(&local_48);
        }
        QString::QString(auStack_624,DAT_0024df84 + 0x24e36c);
        QJsonObject::value(auStack_2a8,auStack_3f0,auStack_624);
        QJsonValue::toArray(auStack_b8,auStack_2a8);
        QJsonValue::~QJsonValue(auStack_2a8);
        QString::~QString(auStack_624);
        iVar9 = QJsonArray::size(auStack_b8);
        if (0 < iVar9) {
          QJsonArray::at(auStack_298,auStack_b8,0);
          QJsonValue::toObject(&local_48,auStack_298);
          QJsonValue::~QJsonValue(auStack_298);
          QString::QString(auStack_620,DAT_0024df88 + 0x24e3fc);
          QJsonObject::value(auStack_288,&local_48,auStack_620);
          QJsonValue::toString(&local_61c,auStack_288);
          piVar1 = local_61c;
          local_61c = local_88;
          local_88 = piVar1;
          QString::~QString(&local_61c);
          QJsonValue::~QJsonValue(auStack_288);
          QString::~QString(auStack_620);
          QString::QString(auStack_618,DAT_0024df8c + 0x24e460);
          QJsonObject::value(auStack_278,&local_48,auStack_618);
          QJsonValue::toString(auStack_614,auStack_278);
          local_84 = QString::toInt(auStack_614,0,10);
          QString::~QString(auStack_614);
          QJsonValue::~QJsonValue(auStack_278);
          QString::~QString(auStack_618);
          QString::QString(auStack_610,DAT_0024df90 + 0x24e4d0);
          QJsonObject::value(auStack_268,&local_48,auStack_610);
          QJsonValue::toString(&local_60c,auStack_268);
          piVar1 = local_60c;
          local_60c = local_80;
          local_80 = piVar1;
          QString::~QString(&local_60c);
          QJsonValue::~QJsonValue(auStack_268);
          QString::~QString(auStack_610);
          QString::QString(auStack_608,DAT_0024df94 + 0x24e534);
          QJsonObject::value(auStack_258,&local_48,auStack_608);
          QJsonValue::toString(&local_604,auStack_258);
          piVar1 = local_604;
          local_604 = local_7c;
          local_7c = piVar1;
          QString::~QString(&local_604);
          QJsonValue::~QJsonValue(auStack_258);
          QString::~QString(auStack_608);
          QString::QString(auStack_600,DAT_0024df98 + 0x24e5a4);
          QJsonObject::value(auStack_248,&local_48,auStack_600);
          QJsonValue::toString(&local_5fc,auStack_248);
          piVar1 = local_5fc;
          local_5fc = local_78;
          local_78 = piVar1;
          QString::~QString(&local_5fc);
          QJsonValue::~QJsonValue(auStack_248);
          QString::~QString(auStack_600);
          QString::QString(auStack_5f8,DAT_0024df9c + 0x24e608);
          QJsonObject::value(auStack_238,&local_48,auStack_5f8);
          QJsonValue::toString(&local_5f4,auStack_238);
          piVar1 = local_5f4;
          local_5f4 = local_74;
          local_74 = piVar1;
          QString::~QString(&local_5f4);
          QJsonValue::~QJsonValue(auStack_238);
          QString::~QString(auStack_5f8);
          QString::QString(auStack_5f0,DAT_0024dfa0 + 0x24e678);
          QJsonObject::value(auStack_228,&local_48,auStack_5f0);
          QJsonValue::toString(&local_5ec,auStack_228);
          piVar1 = local_5ec;
          local_5ec = local_70[0];
          local_70[0] = piVar1;
          QString::~QString(&local_5ec);
          QJsonValue::~QJsonValue(auStack_228);
          QString::~QString(auStack_5f0);
          QJsonObject::~QJsonObject(&local_48);
        }
        local_68 = local_a8;
        QtPrivate::RefCount::ref();
        local_64 = local_a4;
        local_60 = local_a0;
        QtPrivate::RefCount::ref();
        local_5c = local_9c;
        QtPrivate::RefCount::ref();
        local_58 = local_98;
        QtPrivate::RefCount::ref();
        local_54 = local_94;
        QtPrivate::RefCount::ref();
        local_50[0] = local_90[0];
        QtPrivate::RefCount::ref();
        local_48 = local_88;
        QtPrivate::RefCount::ref();
        local_44 = local_84;
        local_40 = local_80;
        QtPrivate::RefCount::ref();
        local_3c = local_7c;
        QtPrivate::RefCount::ref();
        local_38 = local_78;
        QtPrivate::RefCount::ref();
        local_34 = local_74;
        QtPrivate::RefCount::ref();
        local_30[0] = local_70[0];
        QtPrivate::RefCount::ref();
        MqttRunner::updateConnectionConfig(param_1,&local_68,&local_48);
        QString::~QString(local_30);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_40);
        QString::~QString(&local_48);
        QString::~QString(local_50);
        QString::~QString(&local_54);
        QString::~QString(&local_58);
        QString::~QString(&local_5c);
        QString::~QString(&local_60);
        QString::~QString(&local_68);
        QJsonArray::~QJsonArray(auStack_b8);
        QString::~QString(local_70);
        QString::~QString(&local_74);
        QString::~QString(&local_78);
        QString::~QString(&local_7c);
        QString::~QString(&local_80);
        QString::~QString(&local_88);
        QString::~QString(local_90);
        QString::~QString(&local_94);
        QString::~QString(&local_98);
        QString::~QString(&local_9c);
        QString::~QString(&local_a0);
        QString::~QString(&local_a8);
      }
      else {
        iVar6 = QString::toInt(auStack_348,0,10);
        if (iVar6 == 0xc) {
          QString::QString(auStack_5e8,DAT_0024dfa4 + 0x24e8b0);
          QJsonObject::value(auStack_218,auStack_3f0,auStack_5e8);
          QJsonValue::toString(auStack_5e4,auStack_218);
          iVar9 = QString::toInt(auStack_5e4,0,10);
          QString::~QString(auStack_5e4);
          QJsonValue::~QJsonValue(auStack_218);
          QString::~QString(auStack_5e8);
          QString::QString(auStack_5e0,DAT_0024dfa8 + 0x24e91c);
          QJsonObject::value(auStack_208,auStack_3f0,auStack_5e0);
          QJsonValue::toString(auStack_5dc,auStack_208);
          iVar6 = QString::toInt(auStack_5dc,0,10);
          QString::~QString(auStack_5dc);
          QJsonValue::~QJsonValue(auStack_208);
          QString::~QString(auStack_5e0);
          if (iVar9 < 1 || iVar6 < 1) {
            local_48 = *(int **)(DAT_0024dfb8 + 0x24eb1c);
            QtPrivate::RefCount::ref();
            QString::QString(auStack_5c4,DAT_0024dfbc + 0x24eca4);
            LOG::LOG(auStack_3d8,&local_48,auStack_5c4);
            QString::QString(auStack_5c0,DAT_0024dfc0 + 0x24eb60);
            QString::arg(auStack_5bc,auStack_5c0,iVar10,0,CONCAT22(uVar14,0x20));
            QString::arg(auStack_5b8,auStack_5bc,iVar9,iVar9 >> 0x1f,0,10,0x20);
            QString::arg(auStack_5b4,auStack_5b8,iVar6,iVar6 >> 0x1f,0,10,0x20);
            LOG::error(auStack_3d8,auStack_5b4);
            QString::~QString(auStack_5b4);
            QString::~QString(auStack_5b8);
            QString::~QString(auStack_5bc);
            QString::~QString(auStack_5c0);
            QString::~QString(auStack_3d4);
            QString::~QString(auStack_3d8);
            QString::~QString(auStack_5c4);
            QString::~QString(&local_48);
          }
          else {
            local_48 = *(int **)(DAT_0024dfac + 0x24e9a4);
            QtPrivate::RefCount::ref();
            QString::QString(auStack_5d8,DAT_0024dfb0 + 0x24eb28);
            LOG::LOG(auStack_3e0,&local_48,auStack_5d8);
            QString::QString(auStack_5d4,DAT_0024dfb4 + 0x24e9e4);
            QString::arg(auStack_5d0,auStack_5d4,iVar10,0,CONCAT22(uVar14,0x20));
            QString::arg(auStack_5cc,auStack_5d0,iVar9,iVar9 >> 0x1f,0,10,0x20);
            QString::arg(auStack_5c8,auStack_5cc,iVar6,iVar6 >> 0x1f,0,10,0x20);
            LOG::info(auStack_3e0,auStack_5c8);
            QString::~QString(auStack_5c8);
            QString::~QString(auStack_5cc);
            QString::~QString(auStack_5d0);
            QString::~QString(auStack_5d4);
            QString::~QString(auStack_3dc);
            QString::~QString(auStack_3e0);
            QString::~QString(auStack_5d8);
            QString::~QString(&local_48);
            QTimer::setInterval(*(undefined4 *)(param_1 + 0x20),iVar9 * 1000);
            QTimer::setInterval(*(undefined4 *)(param_1 + 0x40),iVar6 * 1000);
            QTimer::start(*(undefined4 *)(param_1 + 0x40));
            QTimer::start(*(undefined4 *)(param_1 + 0x20));
            MqttRunner::syncRealTimeData(param_1);
            MqttRunner::syncHistoryData(param_1);
          }
        }
        else {
          iVar6 = QString::toInt(auStack_348,0,10);
          if (iVar6 == 0x11) {
            QString::QString(auStack_5b0,DAT_0024dfcc + 0x24ece0);
            iVar6 = QJsonObject::contains(auStack_3f0,auStack_5b0);
            QString::~QString(auStack_5b0);
            if (iVar6 == 0) {
              bVar7 = false;
            }
            else {
              QString::QString(auStack_5ac,DAT_0024dfd0 + 0x24ed18);
              QJsonObject::value(auStack_1f8,auStack_3f0,auStack_5ac);
              QJsonValue::toObject(&local_48,auStack_1f8);
              QJsonValue::~QJsonValue(auStack_1f8);
              QString::~QString(auStack_5ac);
              QJsonObject::QJsonObject(auStack_3d0,&local_48);
              MqttRunner::settingChanged(param_1,auStack_3d0);
              QJsonObject::~QJsonObject(auStack_3d0);
              QString::QString(auStack_5a8,DAT_0024dfd4 + 0x24ed80);
              QJsonObject::value(auStack_1e8,&local_48,auStack_5a8);
              iVar11 = QJsonValue::toInt(auStack_1e8,0);
              QJsonValue::~QJsonValue(auStack_1e8);
              QString::~QString(auStack_5a8);
              QString::QString(auStack_5a4,DAT_0024dfd8 + 0x24edd0);
              QJsonObject::value(auStack_1d8,&local_48,auStack_5a4);
              iVar4 = QJsonValue::toInt(auStack_1d8,0);
              QJsonValue::~QJsonValue(auStack_1d8);
              QString::~QString(auStack_5a4);
              iVar6 = iVar4;
              if (4 < iVar4) {
                iVar6 = iVar11;
              }
              if (iVar6 < 5) {
                local_68 = *(int **)(DAT_0024fd9c + 0x24f784);
                QtPrivate::RefCount::ref();
                QString::QString(auStack_574,DAT_0024fda0 + 0x24f918);
                LOG::LOG(auStack_3c0,&local_68,auStack_574);
                QString::QString(auStack_570,DAT_0024fda4 + 0x24f7e0);
                QString::arg(auStack_56c,auStack_570,iVar10,0,CONCAT22(uVar14,0x20))
                ;
                QString::arg(auStack_568,auStack_56c,iVar11,iVar11 >> 0x1f,0,10,0x20);
                uVar14 = 0;
                QString::arg(auStack_564,auStack_568,iVar4,iVar4 >> 0x1f,0,10,0x20);
                LOG::error(auStack_3c0,auStack_564);
                QString::~QString(auStack_564);
                QString::~QString(auStack_568);
                QString::~QString(auStack_56c);
                QString::~QString(auStack_570);
                bVar7 = false;
                QString::~QString(auStack_3bc);
                QString::~QString(auStack_3c0);
                QString::~QString(auStack_574);
                QString::~QString(&local_68);
              }
              else {
                local_68 = *(int **)(DAT_0024dfdc + 0x24ee34);
                QtPrivate::RefCount::ref();
                QString::QString(auStack_5a0,DAT_0024dfe0 + 0x24efbc);
                LOG::LOG(auStack_3c8,&local_68,auStack_5a0);
                QString::QString(auStack_59c,DAT_0024dfe4 + 0x24ee84);
                QString::arg(auStack_598,auStack_59c,iVar10,0,CONCAT22(uVar14,0x20))
                ;
                QString::arg(auStack_594,auStack_598,iVar11,iVar11 >> 0x1f,0,10,0x20);
                uVar14 = 0;
                QString::arg(auStack_590,auStack_594,iVar4,iVar4 >> 0x1f,0,10,0x20);
                LOG::info(auStack_3c8,auStack_590);
                QString::~QString(auStack_590);
                QString::~QString(auStack_594);
                QString::~QString(auStack_598);
                QString::~QString(auStack_59c);
                QString::~QString(auStack_3c4);
                QString::~QString(auStack_3c8);
                QString::~QString(auStack_5a0);
                QString::~QString(&local_68);
                QTimer::setInterval(*(undefined4 *)(param_1 + 0x28),iVar11 * 1000);
                if (*(int *)(*(int *)(param_1 + 0x40) + 8) < 0) {
                  QTimer::setInterval(*(undefined4 *)(param_1 + 0x20),iVar11 * 1000);
                }
                QTimer::start(*(undefined4 *)(param_1 + 0x28));
                QTimer::setInterval(*(undefined4 *)(param_1 + 0x38),iVar4 * 1000);
                if (*(int *)(*(int *)(param_1 + 0x38) + 0xc) != 900000) {
                  MqttRunner::saveHistoryData(param_1);
                }
                QString::QString(auStack_58c,DAT_0024dfe8 + 0x24efe0);
                uVar12 = CONCAT22(uVar14,0x20);
                QString::arg(auStack_588,auStack_58c,iVar10,0,uVar12);
                uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),0x20);
                QString::arg
                          (auStack_584,auStack_588,DAT_0024fd38 + 0x24f024,0,uVar12);
                uVar14 = (undefined2)((uint)uVar12 >> 0x10);
                QVariant::QVariant(auStack_1c8,iVar11);
                uVar12 = *(undefined4 *)(iVar9 + DAT_0024fd3c);
                QSettings::setValue(uVar12,auStack_584,auStack_1c8);
                QVariant::~QVariant(auStack_1c8);
                QString::~QString(auStack_584);
                QString::~QString(auStack_588);
                QString::~QString(auStack_58c);
                QString::QString(auStack_580,DAT_0024fd40 + 0x24f0a8);
                uVar13 = CONCAT22(uVar14,0x20);
                QString::arg(auStack_57c,auStack_580,iVar10,0,uVar13);
                uVar13 = CONCAT22((short)((uint)uVar13 >> 0x10),0x20);
                QString::arg
                          (auStack_578,auStack_57c,DAT_0024fd44 + 0x24f0ec,0,uVar13);
                uVar14 = (undefined2)((uint)uVar13 >> 0x10);
                QVariant::QVariant(auStack_1b8,iVar4);
                QSettings::setValue(uVar12,auStack_578,auStack_1b8);
                QVariant::~QVariant(auStack_1b8);
                QString::~QString(auStack_578);
                QString::~QString(auStack_57c);
                QString::~QString(auStack_580);
                bVar7 = true;
              }
              QJsonObject::~QJsonObject(&local_48);
            }
            QString::QString(auStack_560,DAT_0024fd48 + 0x24f15c);
            iVar9 = QJsonObject::contains(auStack_3f0,auStack_560);
            if (iVar9 == 0) {
              QString::~QString(auStack_560);
            }
            else {
              QString::QString(auStack_55c,DAT_0024fd68 + 0x24f370);
              iVar9 = QJsonObject::contains(auStack_3f0,auStack_55c);
              QString::~QString(auStack_55c);
              QString::~QString(auStack_560);
              if (iVar9 != 0) {
                QString::QString(auStack_558,DAT_0024fd6c + 0x24f3a8);
                QJsonObject::value(auStack_1a8,auStack_3f0,auStack_558);
                uVar12 = QJsonValue::toInt(auStack_1a8,0);
                QJsonValue::~QJsonValue(auStack_1a8);
                QString::~QString(auStack_558);
                QJsonObject::QJsonObject(&local_48);
                QString::QString(auStack_554,DAT_0024fd70 + 0x24f3fc);
                QJsonValue::QJsonValue(auStack_198,DAT_0024fd74 + 0x24f414);
                QJsonObject::insert
                          (auStack_3b8,&local_48,auStack_554,auStack_198);
                QJsonValue::~QJsonValue(auStack_198);
                QString::~QString(auStack_554);
                QString::QString(auStack_550,DAT_0024fd78 + 0x24f450);
                QJsonValue::QJsonValue(auStack_188,uVar12);
                QJsonObject::insert
                          (auStack_3b0,&local_48,auStack_550,auStack_188);
                QJsonValue::~QJsonValue(auStack_188);
                QString::~QString(auStack_550);
                if (bVar7) {
                  QString::QString(auStack_54c,DAT_0024fd7c + 0x24f4a8);
                  QJsonValue::QJsonValue(auStack_178,0);
                  QJsonObject::insert
                            (auStack_3a8,&local_48,auStack_54c,auStack_178);
                  QJsonValue::~QJsonValue(auStack_178);
                  QString::~QString(auStack_54c);
                }
                else {
                  QString::QString(auStack_548,DAT_0024fdb4 + 0x24f9a4);
                  QJsonValue::QJsonValue(auStack_168,0xffffffff);
                  QJsonObject::insert
                            (auStack_3a0,&local_48,auStack_548,auStack_168);
                  QJsonValue::~QJsonValue(auStack_168);
                  QString::~QString(auStack_548);
                  QString::QString(auStack_544,DAT_0024fdb8 + 0x24f9f4);
                  QJsonValue::QJsonValue(auStack_158,DAT_0024fdbc + 0x24fa08);
                  QJsonObject::insert
                            (auStack_398,&local_48,auStack_544,auStack_158);
                  QJsonValue::~QJsonValue(auStack_158);
                  QString::~QString(auStack_544);
                }
                QJsonDocument::QJsonDocument(auStack_540,&local_48);
                QJsonDocument::toJson(auStack_53c,auStack_540,1);
                QString::QString(&local_88,auStack_53c);
                QByteArray::~QByteArray(auStack_53c);
                QJsonDocument::~QJsonDocument(auStack_540);
                local_68 = *(int **)(DAT_0024fd80 + 0x24f530);
                QtPrivate::RefCount::ref();
                QString::QString(auStack_538,DAT_0024fd84 + 0x24f6b4);
                LOG::LOG(auStack_390,&local_68,auStack_538);
                QString::QString(auStack_534,DAT_0024fd88 + 0x24f570);
                QString::arg(auStack_530,auStack_534,iVar10,0,CONCAT22(uVar14,0x20))
                ;
                QString::arg(auStack_52c,auStack_530,&local_88,0,0x20);
                LOG::info(auStack_390,auStack_52c);
                QString::~QString(auStack_52c);
                QString::~QString(auStack_530);
                QString::~QString(auStack_534);
                QString::~QString(auStack_38c);
                QString::~QString(auStack_390);
                QString::~QString(auStack_538);
                QString::~QString(&local_68);
                uVar12 = *(undefined4 *)(param_1 + 8);
                QMqttTopicName::QMqttTopicName(auStack_524,param_1 + 0x74);
                QString::toLatin1_helper(auStack_528,&local_88);
                QMqttClient::publish
                          (uVar12,auStack_524,auStack_528,2,0);
                QByteArray::~QByteArray(auStack_528);
                QMqttTopicName::~QMqttTopicName(auStack_524);
                QString::~QString(&local_88);
                QJsonObject::~QJsonObject(&local_48);
              }
            }
          }
          else {
            iVar6 = QString::toInt(auStack_348,0,10);
            if (iVar6 == 0x12) {
              QString::QString(auStack_520,DAT_0024fd4c + 0x24f190);
              iVar9 = QJsonObject::contains(auStack_3f0,auStack_520);
              QString::~QString(auStack_520);
              if (iVar9 != 0) {
                QString::QString(auStack_51c,DAT_0024fd50 + 0x24f1c8);
                QJsonObject::value(auStack_148,auStack_3f0,auStack_51c);
                uVar12 = QJsonValue::toInt(auStack_148,0);
                QJsonValue::~QJsonValue(auStack_148);
                QString::~QString(auStack_51c);
                QString::QString(auStack_518,DAT_0024fd54 + 0x24f210);
                iVar9 = QJsonObject::contains(auStack_3f0,auStack_518);
                QString::~QString(auStack_518);
                if (iVar9 == 0) {
                  bVar7 = false;
                }
                else {
                  QString::QString(auStack_514,DAT_0024fd58 + 0x24f244);
                  QJsonObject::value(auStack_138,auStack_3f0,auStack_514);
                  iVar9 = QJsonValue::toInt(auStack_138,0);
                  QJsonValue::~QJsonValue(auStack_138);
                  QString::~QString(auStack_514);
                  bVar7 = iVar9 == 0;
                }
                MqttRunner::ackHandler(param_1,uVar12,bVar7);
              }
            }
            else {
              iVar6 = QString::toInt(auStack_348,0,10);
              if (iVar6 == 0x13) {
                local_48 = *(int **)(DAT_0024fd5c + 0x24f2a8);
                QtPrivate::RefCount::ref();
                QString::QString(auStack_510,DAT_0024fd60 + 0x24f430);
                LOG::LOG(auStack_388,&local_48,auStack_510);
                QString::QString(auStack_50c,DAT_0024fd64 + 0x24f2ec);
                QString::arg(auStack_508,auStack_50c,iVar10,0,CONCAT22(uVar14,0x20))
                ;
                LOG::info(auStack_388,auStack_508);
                QString::~QString(auStack_508);
                QString::~QString(auStack_50c);
                QString::~QString(auStack_384);
                QString::~QString(auStack_388);
                QString::~QString(auStack_510);
                QString::~QString(&local_48);
                MqttRunner::uploadLogFiles(param_1);
              }
              else {
                iVar6 = QString::toInt(auStack_348,0,10);
                if (iVar6 == 0x14) {
                  QString::QString(auStack_504,DAT_0024dfc4 + 0x24ec44);
                  iVar9 = QJsonObject::contains(auStack_3f0,auStack_504);
                  QString::~QString(auStack_504);
                  if (iVar9 != 0) {
                    QString::QString(auStack_500,DAT_0024dfc8 + 0x24ec7c);
                    QJsonObject::value(auStack_128,auStack_3f0,auStack_500);
                    iVar9 = QJsonValue::toInt(auStack_128,0);
                    QJsonValue::~QJsonValue(auStack_128);
                    QString::~QString(auStack_500);
                    if (iVar9 == 1) {
                      MqttRunner::qingpingAppPairStatusUpdated(param_1,1);
                    }
                    else {
                      MqttRunner::qingpingAppPairStatusUpdated(param_1,0);
                    }
                  }
                }
                else {
                  iVar6 = QString::toInt(auStack_348,0,10);
                  if (iVar6 == 0x17) {
                    local_48 = *(int **)(DAT_0024fd8c + 0x24f684);
                    QtPrivate::RefCount::ref();
                    QString::QString(auStack_4fc,DAT_0024fd90 + 0x24f818);
                    LOG::LOG(auStack_380,&local_48,auStack_4fc);
                    QString::QString(auStack_4f8,DAT_0024fd94 + 0x24f6d8);
                    uVar12 = CONCAT22(uVar14,0x20);
                    QString::arg(auStack_4f4,auStack_4f8,iVar10,0,uVar12);
                    uVar14 = (undefined2)((uint)uVar12 >> 0x10);
                    LOG::info(auStack_380,auStack_4f4);
                    QString::~QString(auStack_4f4);
                    QString::~QString(auStack_4f8);
                    QString::~QString(auStack_37c);
                    QString::~QString(auStack_380);
                    QString::~QString(auStack_4fc);
                    QString::~QString(&local_48);
                    QString::QString(auStack_4f0,DAT_0024fd98 + 0x24f754);
                    iVar6 = QJsonObject::contains(auStack_3f0,auStack_4f0);
                    if (iVar6 == 0) {
                      QString::~QString(auStack_4f0);
                    }
                    else {
                      QString::QString(auStack_4ec,DAT_0024fdc0 + 0x24fa64);
                      iVar6 = QJsonObject::contains(auStack_3f0,auStack_4ec);
                      if (iVar6 == 0) {
                        QString::~QString(auStack_4ec);
                        QString::~QString(auStack_4f0);
                      }
                      else {
                        QString::QString(auStack_4e8,DAT_0024fde8 + 0x24fe54);
                        iVar11 = QJsonObject::contains(auStack_3f0,auStack_4e8);
                        iVar6 = 0;
                        if (iVar11 != 0) {
                          QString::QString(auStack_4e4,DAT_0024fe10 + 0x250440);
                          iVar6 = QJsonObject::contains(auStack_3f0,auStack_4e4);
                          QString::~QString(auStack_4e4);
                        }
                        QString::~QString(auStack_4e8);
                        QString::~QString(auStack_4ec);
                        QString::~QString(auStack_4f0);
                        if (iVar6 != 0) {
                          local_68 = *(int **)(iVar9 + DAT_0024fdec);
                          local_64 = local_68;
                          local_60 = local_68;
                          local_5c = local_68;
                          QString::QString(auStack_4e0,DAT_0024fdf0 + 0x24feac);
                          QJsonObject::value(auStack_118,auStack_3f0,auStack_4e0);
                          QJsonValue::toString(&local_4dc,auStack_118);
                          piVar1 = local_4dc;
                          local_4dc = local_68;
                          local_68 = piVar1;
                          QString::~QString(&local_4dc);
                          QJsonValue::~QJsonValue(auStack_118);
                          QString::~QString(auStack_4e0);
                          QString::QString(auStack_4d8,DAT_0024fdf4 + 0x24ff1c);
                          QJsonObject::value(auStack_108,auStack_3f0,auStack_4d8);
                          QJsonValue::toString(&local_4d4,auStack_108);
                          piVar1 = local_4d4;
                          local_4d4 = local_64;
                          local_64 = piVar1;
                          QString::~QString(&local_4d4);
                          QJsonValue::~QJsonValue(auStack_108);
                          QString::~QString(auStack_4d8);
                          QString::QString(auStack_4d0,DAT_0024fdf8 + 0x24ff84);
                          QJsonObject::value(auStack_f8,auStack_3f0,auStack_4d0);
                          QJsonValue::toString(&local_4cc,auStack_f8);
                          piVar1 = local_4cc;
                          local_4cc = local_60;
                          local_60 = piVar1;
                          QString::~QString(&local_4cc);
                          QJsonValue::~QJsonValue(auStack_f8);
                          QString::~QString(auStack_4d0);
                          QString::QString(auStack_4c8,DAT_0024fdfc + 0x24ffe4);
                          QJsonObject::value(auStack_e8,auStack_3f0,auStack_4c8);
                          QJsonValue::toString(&local_4c4,auStack_e8);
                          piVar1 = local_5c;
                          local_5c = local_4c4;
                          local_4c4 = piVar1;
                          QString::~QString(&local_4c4);
                          QJsonValue::~QJsonValue(auStack_e8);
                          QString::~QString(auStack_4c8);
                          if ((local_68[1] != 0) && (local_64[1] != 0)) {
                            local_48 = *(int **)(DAT_0024fe00 + 0x250070);
                            QtPrivate::RefCount::ref();
                            QString::QString(auStack_4c0,DAT_0024fe04 + 0x2501f8);
                            LOG::LOG(auStack_378,&local_48,auStack_4c0);
                            QString::QString(auStack_4bc,DAT_0024fe08 + 0x2500b8);
                            QString::arg
                                      (auStack_4b8,auStack_4bc,iVar10,0,CONCAT22(uVar14,0x20));
                            QString::arg(auStack_4b4,auStack_4b8,&local_68,0,0x20);
                            QString::arg(auStack_4b0,auStack_4b4,&local_64,0,0x20);
                            QString::arg(auStack_4ac,auStack_4b0,&local_60,0,0x20);
                            QString::arg(auStack_4a8,auStack_4ac,&local_5c,0,0x20);
                            LOG::info(auStack_378,auStack_4a8);
                            QString::~QString(auStack_4a8);
                            QString::~QString(auStack_4ac);
                            QString::~QString(auStack_4b0);
                            QString::~QString(auStack_4b4);
                            QString::~QString(auStack_4b8);
                            QString::~QString(auStack_4bc);
                            QString::~QString(auStack_374);
                            QString::~QString(auStack_378);
                            QString::~QString(auStack_4c0);
                            QString::~QString(&local_48);
                            QString::fromUtf8_helper(&local_3fc,DAT_0024fe0c + 0x2501e4,7);
                            piVar1 = *(int **)(param_1 + 0xb8);
                            *(int **)(param_1 + 0xb8) = local_3fc;
                            local_3fc = piVar1;
                            if (*piVar1 == 0) {
LAB_0025025c:
                              QArrayData::deallocate(piVar1,2,4);
                            }
                            else if (*piVar1 != -1) {
                              DataMemoryBarrier(0xf);
                              do {
                                iVar9 = *piVar1;
                                bVar7 = (bool)hasExclusiveAccess(piVar1);
                              } while (!bVar7);
                              *piVar1 = iVar9 + -1;
                              DataMemoryBarrier(0xf);
                              if (iVar9 + -1 == 0) goto LAB_0025025c;
                            }
                            FirmwareInfo::FirmwareInfo(&local_48,&local_68);
                            MqttRunner::appStartUpgrade(param_1,&local_48);
                            FirmwareInfo::~FirmwareInfo(&local_48);
                          }
                          FirmwareInfo::~FirmwareInfo(&local_68);
                        }
                      }
                    }
                  }
                  else {
                    iVar6 = QString::toInt(auStack_348,0,10);
                    if (iVar6 == 0x1b) {
                      QString::QString(auStack_4a4,DAT_0024fda8 + 0x24f8e0);
                      iVar9 = QJsonObject::contains(auStack_3f0,auStack_4a4);
                      QString::~QString(auStack_4a4);
                      if (iVar9 != 0) {
                        QString::QString(auStack_4a0,DAT_0024fdac + 0x24f918);
                        QJsonObject::value(auStack_d8,auStack_3f0,auStack_4a0);
                        QJsonValue::toObject(&local_48,auStack_d8);
                        QJsonValue::~QJsonValue(auStack_d8);
                        QString::~QString(auStack_4a0);
                        QString::QString(auStack_49c,DAT_0024fdb0 + 0x24f960);
                        iVar9 = QJsonObject::contains(&local_48,auStack_49c);
                        if (iVar9 == 0) {
                          QString::~QString(auStack_49c);
                        }
                        else {
                          QString::QString(auStack_498,DAT_0024fdc4 + 0x24faa8);
                          iVar9 = QJsonObject::contains(&local_48,auStack_498);
                          QString::~QString(auStack_498);
                          QString::~QString(auStack_49c);
                          if (iVar9 != 0) {
                            QString::QString(auStack_494,DAT_0024fdc8 + 0x24fae8);
                            QJsonObject::value(auStack_c8,&local_48,auStack_494);
                            iVar9 = QJsonValue::toInt(auStack_c8,0);
                            QJsonValue::~QJsonValue(auStack_c8);
                            QString::~QString(auStack_494);
                            QString::QString(auStack_490,DAT_0024fdcc + 0x24fb38);
                            QJsonObject::value(auStack_b8,&local_48,auStack_490);
                            QJsonValue::toString(auStack_48c,auStack_b8);
                            uVar5 = QString::operator==(auStack_48c,DAT_0024fdd0 + 0x24fb70);
                            QString::~QString(auStack_48c);
                            QJsonValue::~QJsonValue(auStack_b8);
                            QString::~QString(auStack_490);
                            QString::QString(auStack_488,DAT_0024fdd4 + 0x24fb9c);
                            iVar6 = QJsonObject::contains(&local_48,auStack_488);
                            if (iVar6 == 0) {
                              QString::~QString(auStack_488);
                            }
                            else {
                              QString::QString(auStack_484,DAT_0024fe2c + 0x250a40);
                              QJsonObject::value(&local_a8,&local_48,auStack_484);
                              QJsonValue::toString(auStack_480,&local_a8);
                              iVar6 = QString::operator==(auStack_480,DAT_0024fe30 + 0x250a84);
                              QString::~QString(auStack_480);
                              QJsonValue::~QJsonValue(&local_a8);
                              QString::~QString(auStack_484);
                              QString::~QString(auStack_488);
                              if (iVar6 != 0) {
                                local_68 = *(int **)(DAT_0024fe34 + 0x250ac0);
                                QtPrivate::RefCount::ref();
                                QString::QString(auStack_47c,&UNK_00250c54 + DAT_0024fe38);
                                LOG::LOG(auStack_370,&local_68,auStack_47c);
                                QString::QString(auStack_478,DAT_0024fe3c + 0x250b10);
                                uVar12 = CONCAT22(uVar14,0x20);
                                QString::arg
                                          (auStack_474,auStack_478,iVar10,0,uVar12);
                                uVar14 = (undefined2)((uint)uVar12 >> 0x10);
                                QString::QString(auStack_470,DAT_0024fe40 + 0x250b50);
                                QString::arg
                                          (auStack_46c,auStack_474,auStack_470,0,
                                           CONCAT22(uVar14,0x20));
                                QString::arg
                                          (auStack_468,auStack_46c,uVar5 & 0xff,0,0,10,0x20);
                                LOG::info(auStack_370,auStack_468);
                                QString::~QString(auStack_468);
                                QString::~QString(auStack_46c);
                                QString::~QString(auStack_470);
                                QString::~QString(auStack_474);
                                QString::~QString(auStack_478);
                                QString::~QString(auStack_36c);
                                QString::~QString(auStack_370);
                                QString::~QString(auStack_47c);
                                QString::~QString(&local_68);
                                MqttRunner::qingpingAppPairStatusUpdatedWithPlt
                                          (param_1,1,uVar5);
                                goto LAB_0024f97c;
                              }
                            }
                            QString::QString(auStack_464,DAT_0024fdd8 + 0x24fbcc);
                            iVar6 = QJsonObject::contains(&local_48,auStack_464);
                            if (iVar6 == 0) {
                              QString::~QString(auStack_464);
                            }
                            else {
                              QString::QString(auStack_460,DAT_0024fe14 + 0x2507c4);
                              QJsonObject::value(&local_88,&local_48,auStack_460);
                              QJsonValue::toString(auStack_45c,&local_88);
                              iVar6 = QString::operator==(auStack_45c,DAT_0024fe18 + 0x2507f4);
                              QString::~QString(auStack_45c);
                              QJsonValue::~QJsonValue(&local_88);
                              QString::~QString(auStack_460);
                              QString::~QString(auStack_464);
                              if (iVar6 != 0) {
                                local_68 = *(int **)(DAT_0024fe1c + 0x25082c);
                                QtPrivate::RefCount::ref();
                                QString::QString(auStack_458,&UNK_002509b0 + DAT_0024fe20);
                                LOG::LOG(auStack_368,&local_68,auStack_458);
                                QString::QString(auStack_454,DAT_0024fe24 + 0x25086c);
                                uVar12 = CONCAT22(uVar14,0x20);
                                QString::arg
                                          (auStack_450,auStack_454,iVar10,0,uVar12);
                                uVar14 = (undefined2)((uint)uVar12 >> 0x10);
                                QString::QString(auStack_44c,DAT_0024fe28 + 0x2508bc);
                                QString::arg
                                          (auStack_448,auStack_450,auStack_44c,0,
                                           CONCAT22(uVar14,0x20));
                                QString::arg
                                          (auStack_444,auStack_448,uVar5 & 0xff,0,0,10,0x20);
                                LOG::info(auStack_368,auStack_444);
                                QString::~QString(auStack_444);
                                QString::~QString(auStack_448);
                                QString::~QString(auStack_44c);
                                QString::~QString(auStack_450);
                                QString::~QString(auStack_454);
                                QString::~QString(auStack_364);
                                QString::~QString(auStack_368);
                                QString::~QString(auStack_458);
                                QString::~QString(&local_68);
                                MqttRunner::qingpingAppPairStatusUpdatedWithPlt
                                          (param_1,2,uVar5);
                                goto LAB_0024f97c;
                              }
                            }
                            local_68 = *(int **)(DAT_0024fddc + 0x24fbfc);
                            QtPrivate::RefCount::ref();
                            QString::QString(auStack_440,(int)&DAT_0024fd90 + DAT_0024fde0);
                            LOG::LOG(auStack_360,&local_68,auStack_440);
                            QString::QString(auStack_43c,DAT_0024fde4 + 0x24fc54);
                            QString::arg
                                      (auStack_438,auStack_43c,iVar10,0,CONCAT22(uVar14,0x20));
                            QString::arg
                                      (auStack_434,auStack_438,iVar9,iVar9 >> 0x1f,0,10,0x20);
                            QString::arg
                                      (auStack_430,auStack_434,uVar5 & 0xff,0,0,10,0x20);
                            LOG::info(auStack_360,auStack_430);
                            QString::~QString(auStack_430);
                            QString::~QString(auStack_434);
                            QString::~QString(auStack_438);
                            QString::~QString(auStack_43c);
                            QString::~QString(auStack_35c);
                            QString::~QString(auStack_360);
                            QString::~QString(auStack_440);
                            QString::~QString(&local_68);
                            MqttRunner::thirdAppPairStatusUpdated(param_1,iVar9,uVar5);
                          }
                        }
LAB_0024f97c:
                        QJsonObject::~QJsonObject(&local_48);
                      }
                    }
                    else {
                      iVar6 = QString::toInt(auStack_348,0,10);
                      if (iVar6 == 0x1c) {
                        MqttRunner::syncSettings(param_1);
                      }
                      else {
                        iVar6 = QString::toInt(auStack_348,0,10);
                        if (iVar6 == 0x20) {
                          QString::operator=(param_1 + 0x94,&local_694);
                          QString::QString(auStack_42c,DAT_0024df3c + 0x24dc7c);
                          uVar12 = CONCAT22(uVar14,0x20);
                          QString::arg(auStack_428,auStack_42c,iVar10,0,uVar12);
                          uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),0x20);
                          QString::arg
                                    (auStack_424,auStack_428,DAT_0024df40 + 0x24dcbc,0,uVar12);
                          uVar14 = (undefined2)((uint)uVar12 >> 0x10);
                          QVariant::QVariant(&local_68,&local_694);
                          QSettings::setValue
                                    (*(undefined4 *)(iVar9 + DAT_0024df44),auStack_424,&local_68);
                          QVariant::~QVariant(&local_68);
                          QString::~QString(auStack_424);
                          QString::~QString(auStack_428);
                          QString::~QString(auStack_42c);
                          local_48 = *(int **)(param_1 + 0x94);
                          QtPrivate::RefCount::ref();
                          SceneHandler::updateScenes
                                    (&local_68,param_1 + 0x98,&local_48);
                          QString::~QString(&local_48);
                          QString::QString(auStack_420,DAT_0024df48 + 0x24dd48);
                          QJsonValue::QJsonValue(&local_48,DAT_0024df4c + 0x24dd58);
                          QJsonObject::insert
                                    (auStack_358,&local_68,auStack_420,&local_48);
                          QJsonValue::~QJsonValue(&local_48);
                          QString::~QString(auStack_420);
                          QJsonDocument::QJsonDocument(auStack_41c,&local_68);
                          QJsonDocument::toJson(auStack_418,auStack_41c,1);
                          QString::QString(&local_88,auStack_418);
                          QByteArray::~QByteArray(auStack_418);
                          QJsonDocument::~QJsonDocument(auStack_41c);
                          local_48 = *(int **)(DAT_0024df50 + 0x24ddd8);
                          QtPrivate::RefCount::ref();
                          QString::QString(auStack_414,(int)&DAT_0024df60 + DAT_0024df54);
                          LOG::LOG(auStack_350,&local_48,auStack_414);
                          QString::QString(auStack_410,DAT_0024df58 + 0x24de20);
                          QString::arg
                                    (auStack_40c,auStack_410,iVar10,0,CONCAT22(uVar14,0x20));
                          QString::arg(auStack_408,auStack_40c,&local_88,0,0x20);
                          LOG::info(auStack_350,auStack_408);
                          QString::~QString(auStack_408);
                          QString::~QString(auStack_40c);
                          QString::~QString(auStack_410);
                          QString::~QString(auStack_34c);
                          QString::~QString(auStack_350);
                          QString::~QString(auStack_414);
                          QString::~QString(&local_48);
                          uVar12 = *(undefined4 *)(param_1 + 8);
                          QMqttTopicName::QMqttTopicName(auStack_400,param_1 + 0x74);
                          QString::toLatin1_helper(auStack_404,&local_88);
                          QMqttClient::publish
                                    (uVar12,auStack_400,auStack_404,2,0);
                          QByteArray::~QByteArray(auStack_404);
                          QMqttTopicName::~QMqttTopicName(auStack_400);
                          QString::~QString(&local_88);
                          QJsonObject::~QJsonObject(&local_68);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      QString::~QString(auStack_348);
    }
    QJsonObject::~QJsonObject(auStack_3f0);
  }
  QJsonDocument::~QJsonDocument(auStack_684);
  if (*local_688 != 0) {
    if (*local_688 == -1) goto LAB_0024d8f8;
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *local_688;
      bVar7 = (bool)hasExclusiveAccess(local_688);
    } while (!bVar7);
    *local_688 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 + -1 != 0) goto LAB_0024d8f8;
  }
  QArrayData::deallocate(local_688,1,4);
LAB_0024d8f8:
  QString::~QString(&local_694);
  return;
}

// 0x00251128  MqttRunner::MqttRunner(connectionConfig, bool, Global::CacheType, QObject*)
int * MqttRunner::MqttRunner
                (int *param_1,int param_2,undefined1 param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined2 uVar15;
  undefined1 auStack_24c [4];
  undefined1 auStack_248 [4];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [4];
  undefined1 auStack_23c [4];
  undefined1 auStack_238 [4];
  undefined1 auStack_234 [4];
  undefined1 auStack_230 [4];
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [4];
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [4];
  undefined1 auStack_1f8 [4];
  undefined1 auStack_1f4 [4];
  undefined1 auStack_1f0 [4];
  int local_1ec;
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
  undefined1 auStack_1a8 [8];
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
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
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar7 = DAT_00252130 + 0x251148;
  QObject::QObject(param_1,param_5);
  iVar2 = DAT_00252138;
  iVar12 = *(int *)(iVar7 + DAT_00252134);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar12 + 8;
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
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  iVar12 = *(int *)(iVar7 + iVar2);
  param_1[0x17] = iVar12;
  param_1[0x19] = iVar12;
  param_1[0x1a] = iVar12;
  param_1[0x1b] = iVar12;
  param_1[0x1c] = iVar12;
  param_1[0x1d] = iVar12;
  param_1[0x1e] = iVar12;
  param_1[0x20] = iVar12;
  param_1[0x21] = iVar12;
  param_1[0x22] = iVar12;
  param_1[0x23] = iVar12;
  param_1[0x24] = iVar12;
  param_1[0x25] = iVar12;
  SceneHandler::SceneHandler(param_1 + 0x26,0);
  iVar2 = DAT_00252140 + 0x251220;
  param_1[0x2b] = *(int *)(iVar7 + DAT_0025213c);
  param_1[0x2e] = iVar12;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  _Z17qRegisterMetaTypeI12QMqttMessageEiPKcPT_N9QtPrivate21MetaTypeDefinedHelperIS3_Xaasr12QMetaTypeId2IS3_E7DefinedntsrS8_9IsBuiltInEE11DefinedTypeE
            (iVar2,0,1);
  _Z17qRegisterMetaTypeIN11QMqttClient11ClientStateEEiPKcPT_N9QtPrivate21MetaTypeDefinedHelperIS4_Xaasr12QMetaTypeId2IS4_E7DefinedntsrS9_9IsBuiltInEE11DefinedTypeE
            (DAT_00252144 + 0x2512c8,0,1);
  QMetaObject::normalizedType(auStack_1ac,DAT_00252148 + 0x25130c);
  QMetaType::registerNormalizedType
            (auStack_1ac,*(undefined4 *)(iVar7 + DAT_0025214c),*(undefined4 *)(iVar7 + DAT_00252150)
             ,4,0x14,0);
  QByteArray::~QByteArray(auStack_1ac);
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  QString::operator=(param_1 + 0x1e,param_2);
  param_1[0x1f] = *(int *)(param_2 + 4);
  QString::operator=(param_1 + 0x20,param_2 + 8);
  QString::operator=(param_1 + 0x21,param_2 + 0xc);
  QString::operator=(param_1 + 0x22,param_2 + 0x10);
  piVar13 = param_1 + 0x17;
  QString::operator=(param_1 + 0x23,param_2 + 0x14);
  QString::operator=(param_1 + 0x24,param_2 + 0x18);
  QString::operator=(piVar13,param_2);
  param_1[0x18] = *(int *)(param_2 + 4);
  QString::operator=(param_1 + 0x19,param_2 + 8);
  QString::operator=(param_1 + 0x1a,param_2 + 0xc);
  QString::operator=(param_1 + 0x1b,param_2 + 0x10);
  QString::operator=(param_1 + 0x1d,param_2 + 0x18);
  QString::operator=(param_1 + 0x1c,param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x31] = param_4;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = param_3;
  iVar12 = operator new(0x18);
  QTimer::QTimer(iVar12,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00252154;
  puVar3[3] = iVar12;
  uVar8 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = uVar8;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar12,1);
  iVar2 = param_1[7];
  param_1[6] = iVar12;
  param_1[7] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar2);
  QSharedPointer<QTimer>::deref(0);
  QTimer::setInterval(param_1[6],30000);
  QObject::connect
            (auStack_24c,param_1[6],DAT_0025215c + 0x25151c,param_1,DAT_00252158 + 0x251510,0);
  QMetaObject::Connection::~Connection(auStack_24c);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar2;
  puVar3[2] = uVar8;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  iVar12 = param_1[9];
  param_1[8] = iVar2;
  param_1[9] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar12);
  QSharedPointer<QTimer>::deref(0);
  uVar10 = *(undefined4 *)(iVar7 + DAT_00252160);
  local_19c = 0;
  local_198 = *(undefined4 *)(iVar7 + DAT_00252164);
  iVar12 = param_1[8];
  local_194 = 0;
  local_1a0 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00252168;
  *puVar3 = 1;
  uVar5 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[3] = local_194;
  puVar3[2] = local_198;
  puVar3[1] = uVar5;
  uVar9 = *(undefined4 *)(iVar7 + DAT_0025216c);
  QObject::connectImpl
            (auStack_248,iVar12,&local_1a0,param_1,&local_198,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_248);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar2;
  puVar3[2] = uVar8;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  iVar12 = param_1[0xb];
  param_1[10] = iVar2;
  param_1[0xb] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar12);
  QSharedPointer<QTimer>::deref(0);
  QTimer::setInterval(param_1[10],900000);
  local_18c = 0;
  uVar11 = *(undefined4 *)(iVar7 + DAT_00252170);
  iVar2 = param_1[10];
  local_184 = 0;
  local_190 = uVar10;
  local_188 = uVar11;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_188;
  puVar3[3] = local_184;
  puVar3[1] = uVar5;
  *puVar3 = 1;
  QObject::connectImpl
            (auStack_244,iVar2,&local_190,param_1,&local_188,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_244);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar2;
  puVar3[2] = uVar8;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  iVar12 = param_1[0xd];
  param_1[0xc] = iVar2;
  param_1[0xd] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar12);
  QSharedPointer<QTimer>::deref(0);
  QTimer::setInterval(param_1[0xc],30000);
  local_17c = 0;
  *(byte *)(param_1[0xc] + 0x14) = *(byte *)(param_1[0xc] + 0x14) | 1;
  local_174 = 0;
  iVar2 = param_1[0xc];
  local_180 = uVar10;
  local_178 = uVar11;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_178;
  puVar3[3] = local_174;
  *puVar3 = 1;
  puVar3[1] = uVar5;
  QObject::connectImpl
            (auStack_240,iVar2,&local_180,param_1,&local_178,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_240);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar2;
  puVar3[2] = uVar8;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  iVar12 = param_1[0xf];
  param_1[0xe] = iVar2;
  param_1[0xf] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar12);
  QSharedPointer<QTimer>::deref(0);
  QTimer::setInterval(param_1[0xe],900000);
  local_16c = 0;
  local_168 = *(undefined4 *)(iVar7 + DAT_00252174);
  iVar2 = param_1[0xe];
  local_164 = 0;
  local_170 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_168;
  puVar3[3] = local_164;
  *puVar3 = 1;
  puVar3[1] = uVar5;
  QObject::connectImpl
            (auStack_23c,iVar2,&local_170,param_1,&local_168,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_23c);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar2;
  puVar3[2] = uVar8;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  iVar12 = param_1[0x11];
  param_1[0x10] = iVar2;
  param_1[0x11] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar12);
  QSharedPointer<QTimer>::deref(0);
  *(byte *)(param_1[0x10] + 0x14) = *(byte *)(param_1[0x10] + 0x14) | 1;
  QTimer::setInterval(param_1[0x10],300000);
  local_15c = 0;
  local_158 = *(undefined4 *)(iVar7 + DAT_00252178);
  iVar2 = param_1[0x10];
  local_154 = 0;
  local_160 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_158;
  puVar3[3] = local_154;
  *puVar3 = 1;
  puVar3[1] = uVar5;
  QObject::connectImpl
            (auStack_238,iVar2,&local_160,param_1,&local_158,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_238);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar2;
  puVar3[2] = uVar8;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  iVar12 = param_1[0x13];
  param_1[0x12] = iVar2;
  param_1[0x13] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar12);
  QSharedPointer<QTimer>::deref(0);
  QTimer::setInterval(param_1[0x12],1000);
  local_14c = 0;
  local_148 = *(undefined4 *)(iVar7 + DAT_0025217c);
  iVar2 = param_1[0x12];
  local_144 = 0;
  local_150 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_148;
  puVar3[3] = local_144;
  *puVar3 = 1;
  puVar3[1] = uVar5;
  QObject::connectImpl
            (auStack_234,iVar2,&local_150,param_1,&local_148,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_234);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar2;
  puVar3[2] = uVar8;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  iVar12 = param_1[0x15];
  param_1[0x14] = iVar2;
  param_1[0x15] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar12);
  QSharedPointer<QTimer>::deref(0);
  QTimer::setInterval(param_1[0x14],4000);
  local_13c = 0;
  local_138 = *(undefined4 *)(iVar7 + DAT_00252180);
  iVar2 = param_1[0x14];
  local_134 = 0;
  local_140 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_138;
  *puVar3 = 1;
  puVar3[3] = local_134;
  puVar3[1] = uVar5;
  QObject::connectImpl
            (auStack_230,iVar2,&local_140,param_1,&local_138,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_230);
  piVar4 = (int *)WiFiRunner::getInstance();
  piVar6 = (int *)piVar4[1];
  iVar2 = *piVar4;
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_1[0x3b];
  param_1[0x3a] = iVar2;
  param_1[0x3b] = (int)piVar6;
  if (piVar4 != (int *)0x0) {
    piVar6 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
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
    iVar2 = param_1[0x3a];
  }
  local_130 = *(undefined4 *)(iVar7 + DAT_00252184);
  local_12c = 0;
  local_128 = *(undefined4 *)(iVar7 + DAT_00252188);
  local_124 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar12 = DAT_0025218c;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar12);
  puVar3[3] = local_124;
  puVar14 = &local_128;
  puVar3[2] = local_128;
  puVar3[1] = uVar8;
  uVar9 = *(undefined4 *)(iVar7 + DAT_00252190);
  QObject::connectImpl
            (auStack_22c,param_1,&local_130,iVar2,puVar14,puVar3,0,0,uVar9);
  uVar15 = (undefined2)((uint)puVar14 >> 0x10);
  QMetaObject::Connection::~Connection(auStack_22c);
  QString::QString(auStack_220,DAT_00252194 + 0x251d20);
  uVar8 = CONCAT22(uVar15,0x20);
  QString::arg(auStack_224,auStack_220,piVar13,0,uVar8);
  uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),0x20);
  QString::arg(auStack_228,auStack_224,DAT_00252198 + 0x251d5c,0,uVar8);
  uVar15 = (undefined2)((uint)uVar8 >> 0x10);
  uVar8 = *(undefined4 *)(iVar7 + DAT_0025219c);
  iVar2 = QSettings::contains(uVar8,auStack_228);
  QString::~QString(auStack_228);
  QString::~QString(auStack_224);
  QString::~QString(auStack_220);
  if (iVar2 != 0) {
    QString::QString(auStack_214,DAT_002521a0 + 0x251db4);
    uVar10 = CONCAT22(uVar15,0x20);
    QString::arg(auStack_218,auStack_214,piVar13,0,uVar10);
    uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),0x20);
    QString::arg(auStack_21c,auStack_218,DAT_002521a4 + 0x251df0,0,uVar10);
    uVar15 = (undefined2)((uint)uVar10 >> 0x10);
    local_30 = 0x80000000;
    local_38 = 0;
    QSettings::value(auStack_68,uVar8,auStack_21c,&local_38);
    iVar2 = QVariant::toInt(auStack_68,0);
    QVariant::~QVariant(auStack_68);
    QVariant::~QVariant(&local_38);
    QString::~QString(auStack_21c);
    QString::~QString(auStack_218);
    QString::~QString(auStack_214);
    if (4 < iVar2) {
      QTimer::setInterval(param_1[10],iVar2 * 1000);
    }
  }
  QString::QString(auStack_208,DAT_002521a8 + 0x251e90);
  uVar10 = CONCAT22(uVar15,0x20);
  QString::arg(auStack_20c,auStack_208,piVar13,0,uVar10);
  uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),0x20);
  QString::arg(auStack_210,auStack_20c,DAT_002521ac + 0x251ed0,0,uVar10);
  uVar15 = (undefined2)((uint)uVar10 >> 0x10);
  iVar2 = QSettings::contains(uVar8,auStack_210);
  QString::~QString(auStack_210);
  QString::~QString(auStack_20c);
  QString::~QString(auStack_208);
  if (iVar2 != 0) {
    QString::QString(auStack_1fc,DAT_002521b0 + 0x251f1c);
    uVar10 = CONCAT22(uVar15,0x20);
    QString::arg(auStack_200,auStack_1fc,piVar13,0,uVar10);
    uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),0x20);
    QString::arg(auStack_204,auStack_200,DAT_002521b4 + 0x251f5c,0,uVar10);
    uVar15 = (undefined2)((uint)uVar10 >> 0x10);
    local_30 = 0x80000000;
    local_38 = 0;
    QSettings::value(auStack_58,uVar8,auStack_204,&local_38);
    iVar2 = QVariant::toInt(auStack_58,0);
    QVariant::~QVariant(auStack_58);
    QVariant::~QVariant(&local_38);
    QString::~QString(auStack_204);
    QString::~QString(auStack_200);
    QString::~QString(auStack_1fc);
    if (4 < iVar2) {
      QTimer::setInterval(param_1[0xe],iVar2 * 1000);
    }
  }
  QString::QString(auStack_1f0,DAT_002521b8 + 0x251ff8);
  uVar10 = CONCAT22(uVar15,0x20);
  QString::arg(auStack_1f4,auStack_1f0,piVar13,0,uVar10);
  uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),0x20);
  QString::arg(auStack_1f8,auStack_1f4,DAT_002521bc + 0x25203c,0,uVar10);
  uVar15 = (undefined2)((uint)uVar10 >> 0x10);
  iVar2 = QSettings::contains(uVar8,auStack_1f8);
  QString::~QString(auStack_1f8);
  QString::~QString(auStack_1f4);
  QString::~QString(auStack_1f0);
  if (iVar2 != 0) {
    QString::QString(auStack_1e0,DAT_002521c0 + 0x252084);
    QString::arg(auStack_1e4,auStack_1e0,piVar13,0,CONCAT22(uVar15,0x20));
    QString::arg(auStack_1e8,auStack_1e4,DAT_002521c4 + 0x2520c8,0,0x20);
    local_30 = 0x80000000;
    local_38 = 0;
    QSettings::value(local_48,uVar8,auStack_1e8,&local_38);
    QVariant::toString(&local_1ec,local_48);
    iVar2 = param_1[0x25];
    param_1[0x25] = local_1ec;
    local_1ec = iVar2;
    QString::~QString(&local_1ec);
    QVariant::~QVariant(local_48);
    QVariant::~QVariant(&local_38);
    QString::~QString(auStack_1e8);
    QString::~QString(auStack_1e4);
    QString::~QString(auStack_1e0);
  }
  piVar4 = (int *)DatabaseRunner::getInstance();
  piVar6 = (int *)piVar4[1];
  iVar2 = *piVar4;
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_1[0x33];
  param_1[0x32] = iVar2;
  param_1[0x33] = (int)piVar6;
  if (piVar4 != (int *)0x0) {
    piVar6 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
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
    iVar2 = param_1[0x32];
  }
  local_120 = *(undefined4 *)(iVar7 + DAT_002521c8);
  local_11c = 0;
  local_118 = *(undefined4 *)(iVar7 + DAT_002521cc);
  local_114 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar12 = DAT_002521d0;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar12);
  puVar3[2] = local_118;
  puVar3[1] = uVar8;
  puVar3[3] = local_114;
  QObject::connectImpl
            (auStack_1dc,param_1,&local_120,iVar2,&local_118,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1dc);
  local_110 = *(undefined4 *)(iVar7 + DAT_002521d4);
  local_10c = 0;
  local_108 = *(undefined4 *)(iVar7 + DAT_002521d8);
  iVar12 = param_1[0x32];
  local_104 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_002521dc;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = local_108;
  puVar3[1] = uVar8;
  puVar3[3] = local_104;
  QObject::connectImpl
            (auStack_1d8,param_1,&local_110,iVar12,&local_108,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1d8);
  local_100 = *(undefined4 *)(iVar7 + DAT_002521e0);
  local_fc = 0;
  local_f8 = *(undefined4 *)(iVar7 + DAT_002521e4);
  iVar12 = param_1[0x32];
  local_f4 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_002521e8;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[3] = local_f4;
  puVar3[1] = uVar8;
  puVar3[2] = local_f8;
  QObject::connectImpl
            (auStack_1d4,iVar12,&local_100,param_1,&local_f8,puVar3,0,0,
             *(undefined4 *)(iVar7 + DAT_002521ec));
  QMetaObject::Connection::~Connection(auStack_1d4);
  local_f0 = *(undefined4 *)(iVar7 + DAT_002521f0);
  local_ec = 0;
  local_e8 = *(undefined4 *)(iVar7 + DAT_002521f4);
  iVar12 = param_1[0x32];
  local_e4 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_002521f8;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = local_e8;
  puVar3[1] = uVar8;
  puVar3[3] = local_e4;
  QObject::connectImpl
            (auStack_1d0,param_1,&local_f0,iVar12,&local_e8,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1d0);
  piVar4 = (int *)AirDataController::getInstance();
  piVar6 = (int *)piVar4[1];
  iVar2 = *piVar4;
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_1[0x35];
  param_1[0x34] = iVar2;
  param_1[0x35] = (int)piVar6;
  if (piVar4 != (int *)0x0) {
    piVar6 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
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
    iVar2 = param_1[0x34];
  }
  local_e0 = *(undefined4 *)(iVar7 + DAT_002521fc);
  local_dc = 0;
  local_d8 = *(undefined4 *)(iVar7 + DAT_00252200);
  local_d4 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar12 = DAT_00252204;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar12);
  puVar3[3] = local_d4;
  puVar3[2] = local_d8;
  puVar3[1] = uVar8;
  uVar10 = *(undefined4 *)(iVar7 + DAT_00252208);
  QObject::connectImpl
            (auStack_1cc,iVar2,&local_e0,param_1,&local_d8,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1cc);
  local_d0 = *(undefined4 *)(iVar7 + DAT_0025220c);
  local_cc = 0;
  local_c8 = *(undefined4 *)(iVar7 + DAT_00252210);
  iVar12 = param_1[0x34];
  local_c4 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00252214;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = local_c8;
  puVar3[1] = uVar8;
  puVar3[3] = local_c4;
  QObject::connectImpl
            (auStack_1c8,iVar12,&local_d0,param_1,&local_c8,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1c8);
  piVar4 = (int *)UpdateController::getInstance();
  piVar6 = (int *)piVar4[1];
  iVar2 = *piVar4;
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_1[0x39];
  param_1[0x38] = iVar2;
  param_1[0x39] = (int)piVar6;
  if (piVar4 != (int *)0x0) {
    piVar6 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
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
    iVar2 = param_1[0x38];
  }
  local_c0 = *(undefined4 *)(iVar7 + DAT_00252218);
  local_bc = 0;
  local_b8 = *(undefined4 *)(iVar7 + DAT_0025221c);
  local_b4 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar12 = DAT_00252220;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar12);
  puVar3[3] = local_b4;
  puVar3[2] = local_b8;
  puVar3[1] = uVar8;
  uVar10 = *(undefined4 *)(iVar7 + DAT_00252224);
  QObject::connectImpl
            (auStack_1c4,iVar2,&local_c0,param_1,&local_b8,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1c4);
  local_b0 = *(undefined4 *)(iVar7 + DAT_00252228);
  local_ac = 0;
  local_a8 = *(undefined4 *)(iVar7 + DAT_0025222c);
  iVar12 = param_1[0x38];
  local_a4 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00252230;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = local_a8;
  puVar3[1] = uVar8;
  puVar3[3] = local_a4;
  QObject::connectImpl
            (auStack_1c0,iVar12,&local_b0,param_1,&local_a8,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1c0);
  local_a0 = *(undefined4 *)(iVar7 + DAT_00252234);
  local_9c = 0;
  local_98 = *(undefined4 *)(iVar7 + DAT_00252238);
  iVar12 = param_1[0x38];
  local_94 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_0025223c;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = local_98;
  puVar3[1] = uVar8;
  puVar3[3] = local_94;
  QObject::connectImpl
            (auStack_1bc,param_1,&local_a0,iVar12,&local_98,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1bc);
  piVar4 = (int *)GlobalController::getInstance();
  piVar6 = (int *)piVar4[1];
  iVar2 = *piVar4;
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_1[0x37];
  param_1[0x36] = iVar2;
  param_1[0x37] = (int)piVar6;
  if (piVar4 != (int *)0x0) {
    piVar6 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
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
    iVar2 = param_1[0x36];
  }
  local_90 = *(undefined4 *)(iVar7 + DAT_00252240);
  local_8c = 0;
  local_88 = *(undefined4 *)(iVar7 + DAT_00252244);
  local_84 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar12 = DAT_00252248;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar12);
  puVar3[3] = local_84;
  puVar3[2] = local_88;
  puVar3[1] = uVar8;
  uVar8 = *(undefined4 *)(iVar7 + DAT_0025224c);
  QObject::connectImpl
            (auStack_1b8,iVar2,&local_90,param_1,&local_88,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1b8);
  local_80 = *(undefined4 *)(iVar7 + DAT_00252250);
  local_7c = 0;
  local_78 = *(undefined4 *)(iVar7 + DAT_00252254);
  iVar2 = param_1[0x36];
  local_74 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_78;
  *puVar3 = 1;
  puVar3[1] = uVar5;
  puVar3[3] = local_74;
  QObject::connectImpl
            (auStack_1b4,iVar2,&local_80,param_1,&local_78,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1b4);
  local_70 = *(undefined4 *)(iVar7 + DAT_00252258);
  local_6c = 0;
  local_38 = *(undefined4 *)(iVar7 + DAT_0025225c);
  iVar12 = param_1[0x36];
  local_34 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00252260;
  *puVar3 = 1;
  uVar5 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = local_38;
  puVar3[1] = uVar5;
  puVar3[3] = local_34;
  QObject::connectImpl
            (auStack_1b0,param_1,&local_70,iVar12,&local_38,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1b0);
  if (*(int *)(param_1[0x25] + 4) != 0) {
    local_48[0] = param_1[0x25];
    QtPrivate::RefCount::ref();
    SceneHandler::updateScenes(auStack_1a8,param_1 + 0x26,local_48);
    QJsonObject::~QJsonObject(auStack_1a8);
    QString::~QString(local_48);
  }
  QTimer::setInterval(param_1[8],*(undefined4 *)(param_1[10] + 0xc));
  return param_1;
}

// 0x002a7b40  MqttRunner::metaObject() const
undefined4 MqttRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a7b68 + 0x2a7b54 + DAT_002a7b6c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a7b70  MqttRunner::connectedChanged(bool)
void MqttRunner::connectedChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7bb4 + 0x2a7b88 + DAT_002a7bb8),0,&local_10);
  return;
}

// 0x002a7bbc  MqttRunner::subscribedChanged(bool)
void MqttRunner::subscribedChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7c00 + 0x2a7bd4 + DAT_002a7c04),1,&local_10);
  return;
}

// 0x002a7c08  MqttRunner::updateConnectionConfig(connectionConfig, connectionConfig)
void MqttRunner::updateConnectionConfig
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_10 = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7c48 + 0x2a7c1c + DAT_002a7c4c),2,&local_14);
  return;
}

// 0x002a7c50  MqttRunner::appStartUpgrade(FirmwareInfo)
void MqttRunner::appStartUpgrade(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7c8c + 0x2a7c68 + DAT_002a7c90),3,&local_10);
  return;
}

// 0x002a7c94  MqttRunner::uploadLogFiles()
void MqttRunner::uploadLogFiles(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7cb0 + 0x2a7cac + DAT_002a7cb4),4,0);
  return;
}

// 0x002a7cb8  MqttRunner::qingpingAppPairStatusUpdated(bool)
void MqttRunner::qingpingAppPairStatusUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7cfc + 0x2a7cd0 + DAT_002a7d00),5,&local_10);
  return;
}

// 0x002a7d04  MqttRunner::qingpingAppPairStatusUpdatedWithPlt(int, bool)
void MqttRunner::qingpingAppPairStatusUpdatedWithPlt
               (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_1d;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_10 = local_1c;
  local_c = &local_1d;
  local_14 = 0;
  local_1d = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7d54 + 0x2a7d24 + DAT_002a7d58),6,&local_14);
  return;
}

// 0x002a7d5c  MqttRunner::thirdAppPairStatusUpdated(int, bool)
void MqttRunner::thirdAppPairStatusUpdated
               (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_1d;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_10 = local_1c;
  local_c = &local_1d;
  local_14 = 0;
  local_1d = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7dac + 0x2a7d7c + DAT_002a7db0),7,&local_14);
  return;
}

// 0x002a7db4  MqttRunner::saveCacheData(Global::CacheType, unsigned int, cacheDataInfo)
void MqttRunner::saveCacheData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined1 *local_20;
  undefined4 *local_1c;
  undefined4 local_4;

  local_20 = (undefined1 *)&local_30;
  local_24 = &local_2c;
  local_1c = &local_4;
  local_28 = 0;
  local_30 = param_3;
  local_2c = param_2;
  local_4 = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7e18 + 0x2a7dcc + DAT_002a7e1c),8,&local_28);
  return;
}

// 0x002a7e20  MqttRunner::getCacheDataList(Global::CacheType, int)
void MqttRunner::getCacheDataList
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_20;
  local_10 = local_1c;
  local_14 = 0;
  local_20 = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7e6c + 0x2a7e40 + DAT_002a7e70),9,&local_14);
  return;
}

// 0x002a7e74  MqttRunner::removeCacheDataList(Global::CacheType, QList<cacheDataInfo>)
void MqttRunner::removeCacheDataList
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_10 = local_1c;
  local_14 = 0;
  local_1c[0] = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7ebc + 0x2a7e88 + DAT_002a7ec0),0xb,&local_14);
  return;
}

// 0x002a7ec4  MqttRunner::checkNetwork()
void MqttRunner::checkNetwork(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7ee0 + 0x2a7edc + DAT_002a7ee4),0xc,0);
  return;
}

// 0x002a7ee8  MqttRunner::settingChanged(QJsonObject)
void MqttRunner::settingChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7f24 + 0x2a7f00 + DAT_002a7f28),0xd,&local_10);
  return;
}

// 0x002a7f2c  MqttRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MqttRunner::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 local_98;
  undefined4 local_94;
  int *piStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *local_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;

  iVar6 = DAT_002a8f28 + 0x2a7f44;
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      piVar3 = (int *)param_4[1];
      iVar4 = *piVar3;
      param_4 = (undefined4 *)*param_4;
      if (iVar4 == *(int *)(iVar6 + DAT_002a8f2c)) {
        uVar5 = 0;
        if (piVar3[1] != 0) {
          return;
        }
      }
      else {
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f30)) {
          if (piVar3[1] == 0) {
            *param_4 = 1;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f34)) {
          if (piVar3[1] == 0) {
            *param_4 = 2;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f38)) {
          if (piVar3[1] == 0) {
            *param_4 = 3;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f3c)) {
          if (piVar3[1] == 0) {
            *param_4 = 4;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f40)) {
          if (piVar3[1] == 0) {
            *param_4 = 5;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f44)) {
          if (piVar3[1] == 0) {
            *param_4 = 6;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f48)) {
          if (piVar3[1] == 0) {
            *param_4 = 7;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f4c)) {
          if (piVar3[1] == 0) {
            *param_4 = 8;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f50)) {
          if (piVar3[1] == 0) {
            *param_4 = 9;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_002a8f54)) {
          if (piVar3[1] == 0) {
            *param_4 = 0xb;
            return;
          }
          return;
        }
        if (iVar4 != *(int *)(iVar6 + DAT_002a8f58)) {
          if (iVar4 != *(int *)(iVar6 + DAT_002a8f5c)) {
            return;
          }
          if (piVar3[1] == 0) {
            *param_4 = 0xd;
            return;
          }
          return;
        }
        if (piVar3[1] != 0) {
          return;
        }
        uVar5 = 0xc;
      }
      *param_4 = uVar5;
      return;
    }
    if (param_3 == 0x1d) {
      if (*(int *)param_4[1] != 0) goto LAB_002a86bc;
      piVar8 = (int *)*param_4;
      piVar3 = *(int **)(iVar6 + DAT_002a8f78);
      iVar4 = *piVar3;
      DataMemoryBarrier(0xf);
      if (iVar4 != 0) goto LAB_002a86fc;
      QMetaObject::normalizedType(&local_34,DAT_002a8f7c + 0x2a8da0);
      local_98 = 0x114;
      local_94 = *(undefined4 *)(iVar6 + DAT_002a8f94);
      iVar4 = QMetaType::registerNormalizedType
                        (&local_34,*(undefined4 *)(iVar6 + DAT_002a8f80),
                         *(undefined4 *)(iVar6 + DAT_002a8f84),4);
      if (*local_34 != 0) {
        if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_34 + -1;
            bVar2 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar2);
          *local_34 = iVar6;
          goto LAB_002a8d40;
        }
        goto LAB_002a8d50;
      }
LAB_002a9048:
      QArrayData::deallocate(local_34,1,4);
    }
    else {
      if (param_3 == 0x1f) {
        if (*(int *)param_4[1] != 0) goto LAB_002a86bc;
        piVar8 = (int *)*param_4;
        piVar3 = *(int **)(iVar6 + DAT_002a8f64);
        iVar4 = *piVar3;
        DataMemoryBarrier(0xf);
        if (iVar4 != 0) goto LAB_002a86fc;
        QMetaObject::normalizedType(&local_34,DAT_002a8f68 + 0x2a8cdc);
        local_98 = 0x303;
        local_94 = *(undefined4 *)(iVar6 + DAT_002a8f74);
        iVar4 = QMetaType::registerNormalizedType
                          (&local_34,*(undefined4 *)(iVar6 + DAT_002a8f6c),
                           *(undefined4 *)(iVar6 + DAT_002a8f70),4);
        if (*local_34 != 0) {
          if (*local_34 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_34 + -1;
              bVar2 = (bool)hasExclusiveAccess(local_34);
            } while (!bVar2);
            *local_34 = iVar6;
            goto LAB_002a8d40;
          }
          goto LAB_002a8d50;
        }
        goto LAB_002a9048;
      }
      if ((param_3 != 0x1c) || (*(int *)param_4[1] != 0)) {
LAB_002a86bc:
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar3 = *(int **)(iVar6 + DAT_002a8f60);
      iVar4 = *piVar3;
      DataMemoryBarrier(0xf);
      if (iVar4 != 0) goto LAB_002a86fc;
      QMetaObject::normalizedType(&local_34,DAT_002a8f88 + 0x2a906c);
      local_98 = 0x114;
      local_94 = *(undefined4 *)(iVar6 + DAT_002a8f94);
      iVar4 = QMetaType::registerNormalizedType
                        (&local_34,*(undefined4 *)(iVar6 + DAT_002a8f8c),
                         *(undefined4 *)(iVar6 + DAT_002a8f90),4);
      if (*local_34 == 0) goto LAB_002a9048;
      if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_34 + -1;
          bVar2 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar2);
        *local_34 = iVar6;
LAB_002a8d40:
        DataMemoryBarrier(0xf);
        if (iVar6 == 0) goto LAB_002a9048;
      }
    }
LAB_002a8d50:
    DataMemoryBarrier(0xf);
    *piVar3 = iVar4;
LAB_002a86fc:
    *piVar8 = iVar4;
    return;
  }
  switch(param_3) {
  case 0:
    MqttRunner::connectedChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 1:
    MqttRunner::subscribedChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 2:
    puVar7 = (undefined4 *)param_4[1];
    piStack_50 = (int *)*puVar7;
    if (1 < *piStack_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_50);
      } while (!bVar2);
      *piStack_50 = *piStack_50 + 1;
      DataMemoryBarrier(0xf);
    }
    uStack_4c = puVar7[1];
    piStack_48 = (int *)puVar7[2];
    if (1 < *piStack_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_48);
      } while (!bVar2);
      *piStack_48 = *piStack_48 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_44 = (int *)puVar7[3];
    if (1 < *piStack_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar2);
      *piStack_44 = *piStack_44 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_40 = (int *)puVar7[4];
    if (1 < *piStack_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_40);
      } while (!bVar2);
      *piStack_40 = *piStack_40 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_3c = (int *)puVar7[5];
    if (1 < *piStack_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_3c);
      } while (!bVar2);
      *piStack_3c = *piStack_3c + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_38 = (int *)puVar7[6];
    if (1 < *piStack_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_38);
      } while (!bVar2);
      *piStack_38 = *piStack_38 + 1;
      DataMemoryBarrier(0xf);
    }
    puVar7 = (undefined4 *)param_4[2];
    local_34 = (int *)*puVar7;
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_30 = (int *)puVar7[1];
    piStack_2c = (int *)puVar7[2];
    if (1 < *piStack_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar2);
      *piStack_2c = *piStack_2c + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_28 = (int *)puVar7[3];
    if (1 < *piStack_28 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar2);
      *piStack_28 = *piStack_28 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_24 = (int *)puVar7[4];
    if (1 < *piStack_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_24);
      } while (!bVar2);
      *piStack_24 = *piStack_24 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_20 = (int *)puVar7[5];
    if (1 < *piStack_20 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_20);
      } while (!bVar2);
      *piStack_20 = *piStack_20 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_1c = (int *)puVar7[6];
    if (1 < *piStack_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_1c);
      } while (!bVar2);
      *piStack_1c = *piStack_1c + 1;
      DataMemoryBarrier(0xf);
    }
    MqttRunner::updateConnectionConfig(param_1,&piStack_50,&local_34);
    if (*piStack_1c == 0) {
LAB_002a8ff8:
      QArrayData::deallocate(piStack_1c,2,4);
    }
    else if (*piStack_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_1c;
        bVar2 = (bool)hasExclusiveAccess(piStack_1c);
      } while (!bVar2);
      *piStack_1c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8ff8;
    }
    if (*piStack_20 == 0) {
LAB_002a8fe8:
      QArrayData::deallocate(piStack_20,2,4);
    }
    else if (*piStack_20 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_20;
        bVar2 = (bool)hasExclusiveAccess(piStack_20);
      } while (!bVar2);
      *piStack_20 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8fe8;
    }
    if (*piStack_24 == 0) {
LAB_002a9038:
      QArrayData::deallocate(piStack_24,2,4);
    }
    else if (*piStack_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_24;
        bVar2 = (bool)hasExclusiveAccess(piStack_24);
      } while (!bVar2);
      *piStack_24 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9038;
    }
    if (*piStack_28 == 0) {
LAB_002a9028:
      QArrayData::deallocate(piStack_28,2,4);
    }
    else if (*piStack_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_28;
        bVar2 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar2);
      *piStack_28 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9028;
    }
    if (*piStack_2c == 0) {
LAB_002a9018:
      QArrayData::deallocate(piStack_2c,2,4);
    }
    else if (*piStack_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_2c;
        bVar2 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar2);
      *piStack_2c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9018;
    }
    if (*local_34 == 0) {
LAB_002a9008:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_34;
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9008;
    }
    if (*piStack_38 == 0) {
LAB_002a8fa8:
      QArrayData::deallocate(piStack_38,2,4);
    }
    else if (*piStack_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_38;
        bVar2 = (bool)hasExclusiveAccess(piStack_38);
      } while (!bVar2);
      *piStack_38 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8fa8;
    }
    if (*piStack_3c == 0) {
LAB_002a8f98:
      QArrayData::deallocate(piStack_3c,2,4);
    }
    else if (*piStack_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_3c;
        bVar2 = (bool)hasExclusiveAccess(piStack_3c);
      } while (!bVar2);
      *piStack_3c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8f98;
    }
    if (*piStack_40 == 0) {
LAB_002a8f18:
      QArrayData::deallocate(piStack_40,2,4);
    }
    else if (*piStack_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_40;
        bVar2 = (bool)hasExclusiveAccess(piStack_40);
      } while (!bVar2);
      *piStack_40 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8f18;
    }
    if (*piStack_44 == 0) {
LAB_002a8f08:
      QArrayData::deallocate(piStack_44,2,4);
    }
    else if (*piStack_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_44;
        bVar2 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar2);
      *piStack_44 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8f08;
    }
    if (*piStack_48 == 0) {
LAB_002a8fd8:
      QArrayData::deallocate(piStack_48,2,4);
    }
    else if (*piStack_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_48;
        bVar2 = (bool)hasExclusiveAccess(piStack_48);
      } while (!bVar2);
      *piStack_48 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8fd8;
    }
    piVar3 = piStack_50;
    if (*piStack_50 != 0) {
      if (*piStack_50 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_50;
        bVar2 = (bool)hasExclusiveAccess(piStack_50);
      } while (!bVar2);
      *piStack_50 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return;
      }
      piVar3 = piStack_50;
    }
    goto LAB_002a8590;
  case 3:
    puVar7 = (undefined4 *)param_4[1];
    local_34 = (int *)*puVar7;
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_30 = (int *)puVar7[1];
    if (1 < *piStack_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_30);
      } while (!bVar2);
      *piStack_30 = *piStack_30 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_2c = (int *)puVar7[2];
    if (1 < *piStack_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar2);
      *piStack_2c = *piStack_2c + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_28 = (int *)puVar7[3];
    if (1 < *piStack_28 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar2);
      *piStack_28 = *piStack_28 + 1;
      DataMemoryBarrier(0xf);
    }
    MqttRunner::appStartUpgrade(param_1,&local_34);
    if (*piStack_28 == 0) {
LAB_002a8fc8:
      QArrayData::deallocate(piStack_28,2,4);
    }
    else if (*piStack_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_28;
        bVar2 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar2);
      *piStack_28 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8fc8;
    }
    if (*piStack_2c == 0) {
LAB_002a8fb8:
      QArrayData::deallocate(piStack_2c,2,4);
    }
    else if (*piStack_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_2c;
        bVar2 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar2);
      *piStack_2c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8fb8;
    }
    if (*piStack_30 == 0) {
LAB_002a8ef8:
      QArrayData::deallocate(piStack_30,2,4);
    }
    else if (*piStack_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piStack_30;
        bVar2 = (bool)hasExclusiveAccess(piStack_30);
      } while (!bVar2);
      *piStack_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a8ef8;
    }
    piVar3 = local_34;
    if (*local_34 != 0) {
      if (*local_34 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_34;
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return;
      }
    }
LAB_002a8590:
    QArrayData::deallocate(piVar3,2,4);
    break;
  case 4:
    MqttRunner::uploadLogFiles();
    break;
  case 5:
    MqttRunner::qingpingAppPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 6:
    MqttRunner::qingpingAppPairStatusUpdatedWithPlt
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 7:
    MqttRunner::thirdAppPairStatusUpdated
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 8:
    puVar7 = (undefined4 *)param_4[3];
    uVar5 = *(undefined4 *)param_4[2];
    uVar9 = *(undefined4 *)param_4[1];
    memcpy(&local_98,puVar7 + 1,0x48);
    MqttRunner::saveCacheData(param_1,uVar9,uVar5,*puVar7);
    break;
  case 9:
    MqttRunner::getCacheDataList
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 10:
    MqttRunner::getCacheDataList(param_1,*(undefined4 *)param_4[1],10);
    break;
  case 0xb:
    uVar5 = *(undefined4 *)param_4[1];
    QList<cacheDataInfo>::QList(&local_34,param_4[2]);
    MqttRunner::removeCacheDataList
              (param_1,uVar5,&local_34);
    if (*local_34 != 0) {
      if (*local_34 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_34;
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return;
      }
    }
    iVar6 = local_34[2];
    piVar3 = local_34 + local_34[3] + 4;
    while (local_34 + iVar6 + 4 != piVar3) {
      piVar3 = piVar3 + -1;
      operator delete(*piVar3);
    }
    QListData::dispose(local_34);
    break;
  case 0xc:
    MqttRunner::checkNetwork();
    break;
  case 0xd:
    QJsonObject::QJsonObject(&local_34,param_4[1]);
    MqttRunner::settingChanged(param_1,&local_34);
    goto LAB_002a87a4;
  case 0xe:
    MqttRunner::uploadAirValue
              (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xf:
    local_98 = *(undefined4 *)param_4[4];
    MqttRunner::uploadAirState
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]
              );
    break;
  case 0x10:
    MqttRunner::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x11:
    uVar1 = *(undefined1 *)param_4[1];
    uVar5 = *(undefined4 *)param_4[2];
    QList<cacheDataInfo>::QList(&local_34,param_4[3]);
    MqttRunner::getCacheDataListResult
              (param_1,uVar1,uVar5,&local_34);
    if (*local_34 != 0) {
      if (*local_34 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_34;
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return;
      }
    }
    iVar6 = local_34[2];
    piVar3 = local_34 + local_34[3] + 4;
    while (local_34 + iVar6 + 4 != piVar3) {
      piVar3 = piVar3 + -1;
      operator delete(*piVar3);
    }
    QListData::dispose(local_34);
    break;
  case 0x12:
    MqttRunner::startWork();
    break;
  case 0x13:
    MqttRunner::onFifteenMinutesUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x14:
    MqttRunner::onUpdateStateUpdated
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 0x15:
    MqttRunner::onUpdateStateUpdated
              (param_1,*(undefined4 *)param_4[1],0);
    break;
  case 0x16:
    MqttRunner::onUpdateErrorOccured(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x17:
    MqttRunner::requestMqttInfo();
    break;
  case 0x18:
    MqttRunner::syncRealTimeData();
    break;
  case 0x19:
    QJsonObject::QJsonObject(&local_34,param_4[1]);
    MqttRunner::sendMqttMessage(param_1,&local_34);
LAB_002a87a4:
    QJsonObject::~QJsonObject(&local_34);
    break;
  case 0x1a:
    MqttRunner::syncSettings();
    break;
  case 0x1b:
    MqttRunner::clientConnected();
    break;
  case 0x1c:
    MqttRunner::clientErrorChanged
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x1d:
    MqttRunner::clientStateChanged
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x1e:
    MqttRunner::subscriptionStateChanged
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x1f:
    MqttRunner::subscriptionMessageReceived(param_1,param_4[1]);
    break;
  case 0x20:
    MqttRunner::refreshMqttClient();
    break;
  case 0x21:
    MqttRunner::syncHistoryData();
    break;
  case 0x22:
    MqttRunner::saveHistoryData();
    break;
  case 0x23:
    MqttRunner::syncFinished();
    break;
  case 0x24:
    MqttRunner::syncOtaProgress();
    break;
  case 0x25:
    MqttRunner::trigerScenes();
    break;
  case 0x26:
    MqttRunner::initMqttClient();
  }
  return;
}

// 0x002a9128  MqttRunner::qt_metacast(char const*)
undefined4
MqttRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a9174 + 0x2a95dc));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a9178  MqttRunner::qt_metacall(QMetaObject::Call, int, void**)
int MqttRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 != 0) && (param_2 != 0xc)) {
      return iVar1;
    }
    if (iVar1 < 0x27) {
      MqttRunner::qt_static_metacall
                (param_1,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -0x27;
  }
  return iVar1;
}
