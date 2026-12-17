// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001254d4  AirDataController::onSensorTypeUpdated(Global::AirType, Air::SensorType)
void AirDataController::onSensorTypeUpdated
               (int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_00125544 + 0x1254ec;
  if (param_2 == 7) {
    *(undefined4 *)(param_1 + 0x9c) = param_3;
    AirDataController::co2SensorTypeChanged();
    QVariant::QVariant(auStack_20,*(undefined4 *)(param_1 + 0x9c));
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_00125548),DAT_0012554c + 0x125528,auStack_20);
    QVariant::~QVariant(auStack_20);
    return;
  }
  return;
}

// 0x00125550  AirDataController::updateValue(Global::AirType, float)
void AirDataController::updateValue
               (float param_1,int param_2,undefined4 param_3)

{
  float fVar1;

  switch(param_3) {
  case 4:
    fVar1 = param_1 - *(float *)(param_2 + 0x8c);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if ((1.0 <= fVar1) && ((int)param_1 != (int)*(float *)(param_2 + 0x8c))) {
      *(float *)(param_2 + 0x8c) = param_1;
      AirDataController::uploadAirValue();
    }
    AirData::setValue(param_1,*(undefined4 *)(param_2 + 0x10));
    AirDataController::updateTemperature(param_1,param_2);
    break;
  case 5:
    fVar1 = param_1 - *(float *)(param_2 + 0x88);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if ((2.0 <= fVar1) && ((int)(param_1 * 0.5) != (int)(*(float *)(param_2 + 0x88) * 0.5))) {
      *(float *)(param_2 + 0x88) = param_1;
      AirDataController::uploadAirValue();
    }
    AirData::setValue(param_1,*(undefined4 *)(param_2 + 0x18));
    AirDataController::updateHumidity(param_1,param_2);
    break;
  case 6:
    break;
  case 7:
    fVar1 = param_1 - *(float *)(param_2 + 0x84);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if ((DAT_001257e0 <= fVar1) &&
       ((int)(param_1 / DAT_001257e0) != (int)(*(float *)(param_2 + 0x84) / DAT_001257e0))) {
      *(float *)(param_2 + 0x84) = param_1;
      AirDataController::uploadAirValue();
    }
    AirData::setValue(param_1,*(undefined4 *)(param_2 + 8));
    break;
  case 8:
    break;
  case 9:
    AirData::setValue(*(undefined4 *)(param_2 + 0x38));
    break;
  case 10:
    fVar1 = param_1 - *(float *)(param_2 + 0x94);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if ((5.0 <= fVar1) && ((int)(param_1 / 5.0) != (int)(*(float *)(param_2 + 0x94) / 5.0))) {
      *(float *)(param_2 + 0x94) = param_1;
      AirDataController::uploadAirValue();
    }
    AirData::setValue(param_1,*(undefined4 *)(param_2 + 0x28));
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
    fVar1 = param_1 - *(float *)(param_2 + 0x90);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if ((20.0 <= fVar1) && ((int)(param_1 / 20.0) != (int)(*(float *)(param_2 + 0x90) / 20.0))) {
      *(float *)(param_2 + 0x90) = param_1;
      AirDataController::uploadAirValue();
    }
    AirData::setValue(param_1,*(undefined4 *)(param_2 + 0x20));
    break;
  case 0x10:
    break;
  case 0x11:
    AirData::setValue(*(undefined4 *)(param_2 + 0x30));
    break;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    AirData::setValue(*(undefined4 *)(param_2 + 0x48));
    break;
  case 0x15:
    AirData::setValue(*(undefined4 *)(param_2 + 0x40));
  }
  AirDataController::airValueUpdated(param_1,param_2,param_3);
  return;
}

// 0x001257e4  AirDataController::updateState(Global::AirType, AirState::State, int)
void AirDataController::updateState
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_24 [8];

  QDateTime::currentDateTime(auStack_24);
  uVar1 = QDateTime::toTime_t(auStack_24);
  QDateTime::~QDateTime(auStack_24);
  switch(param_2) {
  case 4:
    iVar2 = *(int *)(param_1 + 0x10);
    if (param_3 != *(int *)(iVar2 + 0x38)) {
      AirDataController::uploadAirState
                (param_1,param_2,param_3,uVar1,param_4);
      iVar2 = *(int *)(param_1 + 0x10);
    }
    AirData::setState(iVar2,param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 0x10),param_4);
    return;
  case 5:
    iVar2 = *(int *)(param_1 + 0x18);
    if (param_3 != *(int *)(iVar2 + 0x38)) {
      AirDataController::uploadAirState
                (param_1,param_2,param_3,uVar1,param_4);
      iVar2 = *(int *)(param_1 + 0x18);
    }
    AirData::setState(iVar2,param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 0x18),param_4);
    return;
  case 6:
    break;
  case 7:
    iVar2 = *(int *)(param_1 + 8);
    if (param_3 != *(int *)(iVar2 + 0x38)) {
      AirDataController::uploadAirState
                (param_1,param_2,param_3,uVar1,param_4);
      iVar2 = *(int *)(param_1 + 8);
    }
    AirData::setState(iVar2,param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 8),param_4);
    break;
  case 8:
    break;
  case 9:
    AirData::setState(*(undefined4 *)(param_1 + 0x38),param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 0x38),param_4);
    return;
  case 10:
    iVar2 = *(int *)(param_1 + 0x28);
    if (param_3 != *(int *)(iVar2 + 0x38)) {
      AirDataController::uploadAirState
                (param_1,param_2,param_3,uVar1,param_4);
      iVar2 = *(int *)(param_1 + 0x28);
    }
    AirData::setState(iVar2,param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 0x28),param_4);
    return;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    iVar2 = *(int *)(param_1 + 0x20);
    if (param_3 != *(int *)(iVar2 + 0x38)) {
      AirDataController::uploadAirState
                (param_1,param_2,param_3,uVar1,param_4);
      iVar2 = *(int *)(param_1 + 0x20);
    }
    AirData::setState(iVar2,param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 0x20),param_4);
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x38) == 0x2003) {
      if (((*(char *)(param_1 + 0xa1) == '\0') && (*(char *)(param_1 + 0x99) != '\0')) &&
         (*(char *)(param_1 + 0xa0) == '\0')) {
        *(undefined1 *)(param_1 + 0xa0) = 1;
        AirDataController::isTVOCWarningChanged(param_1);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0xa0) = 0;
      AirDataController::isTVOCWarningChanged(param_1);
    }
    break;
  case 0x10:
    break;
  case 0x11:
    AirData::setState(*(undefined4 *)(param_1 + 0x30),param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 0x30),param_4);
    return;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    AirData::setState(*(undefined4 *)(param_1 + 0x48),param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 0x48),param_4);
    return;
  case 0x15:
    AirData::setState(*(undefined4 *)(param_1 + 0x40),param_3);
    AirData::setDuration(*(undefined4 *)(param_1 + 0x40),param_4);
    return;
  }
  return;
}

// 0x00125ac0  AirDataController::initRunners()
void AirDataController::initRunners(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auStack_10c [4];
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

  iVar10 = DAT_0012657c + 0x125adc;
  uVar3 = operator new(0x50);
  CO2Runner::CO2Runner(uVar3,*(undefined4 *)(param_1 + 0x9c),0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00126580;
  puVar4[3] = uVar3;
  puVar4[2] = *(undefined4 *)(iVar10 + iVar5);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar11 = *(int **)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 100) = uVar3;
  *(undefined4 **)(param_1 + 0x68) = puVar4;
  if (piVar11 != (int *)0x0) {
    piVar12 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar11[2])(piVar11);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar11);
    }
    uVar3 = *(undefined4 *)(param_1 + 100);
  }
  local_108 = *(undefined4 *)(iVar10 + DAT_00126584);
  local_104 = 0;
  local_100 = *(undefined4 *)(iVar10 + DAT_00126588);
  local_fc = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_0012658c;
  *puVar4 = 1;
  iVar2 = DAT_00126590;
  puVar4[1] = *(undefined4 *)(iVar10 + iVar5);
  puVar4[2] = local_100;
  puVar4[3] = local_fc;
  iVar5 = DAT_00126594;
  QObject::connectImpl
            (&local_30,uVar3,&local_108,param_1,&local_100,puVar4,0,0,
             *(undefined4 *)(iVar10 + iVar2));
  QMetaObject::Connection::~Connection(&local_30);
  uVar6 = *(undefined4 *)(iVar10 + DAT_00126598);
  local_f4 = 0;
  uVar13 = *(undefined4 *)(iVar10 + DAT_0012659c);
  uVar3 = *(undefined4 *)(param_1 + 100);
  local_ec = 0;
  local_f8 = uVar6;
  local_f0 = uVar13;
  puVar4 = (undefined4 *)operator new(0x10);
  *puVar4 = 1;
  uVar15 = *(undefined4 *)(iVar10 + iVar5);
  puVar4[2] = local_f0;
  iVar5 = DAT_001265a0;
  puVar4[1] = uVar15;
  puVar4[3] = local_ec;
  uVar14 = *(undefined4 *)(iVar10 + iVar5);
  QObject::connectImpl
            (&local_30,uVar3,&local_f8,param_1,&local_f0,puVar4,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  uVar7 = *(undefined4 *)(iVar10 + DAT_001265a4);
  local_e4 = 0;
  uVar9 = *(undefined4 *)(iVar10 + DAT_001265a8);
  uVar3 = *(undefined4 *)(param_1 + 100);
  local_dc = 0;
  local_e8 = uVar7;
  local_e0 = uVar9;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001265ac;
  *puVar4 = 1;
  uVar16 = *(undefined4 *)(iVar10 + iVar5);
  puVar4[3] = local_dc;
  puVar4[1] = uVar16;
  puVar4[2] = local_e0;
  QObject::connectImpl
            (&local_30,uVar3,&local_e8,param_1,&local_e0,puVar4,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  uVar3 = operator new(0x50);
  PM25Runner::PM25Runner(uVar3,*(undefined1 *)(param_1 + 0x98),0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001265b0;
  puVar4[3] = uVar3;
  puVar4[2] = *(undefined4 *)(iVar10 + iVar5);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar11 = *(int **)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  *(undefined4 **)(param_1 + 0x78) = puVar4;
  if (piVar11 != (int *)0x0) {
    piVar12 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar11[2])(piVar11);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar11);
      uVar3 = *(undefined4 *)(param_1 + 0x74);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x74);
    }
  }
  local_d8 = *(undefined4 *)(iVar10 + DAT_001265b4);
  local_d4 = 0;
  local_d0 = *(undefined4 *)(iVar10 + DAT_001265b8);
  local_cc = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001265bc;
  *puVar4 = 1;
  uVar8 = *(undefined4 *)(iVar10 + iVar5);
  puVar4[2] = local_d0;
  puVar4[1] = uVar8;
  puVar4[3] = local_cc;
  uVar8 = *(undefined4 *)(iVar10 + DAT_001265c0);
  QObject::connectImpl
            (&local_30,param_1,&local_d8,uVar3,&local_d0,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(&local_30);
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  local_c4 = 0;
  local_bc = 0;
  local_c8 = uVar6;
  local_c0 = uVar13;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[1] = uVar15;
  puVar4[2] = local_c0;
  puVar4[3] = local_bc;
  *puVar4 = 1;
  QObject::connectImpl
            (&local_30,uVar3,&local_c8,param_1,&local_c0,puVar4,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  local_b4 = 0;
  local_ac = 0;
  local_b8 = uVar7;
  local_b0 = uVar9;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_ac;
  puVar4[2] = local_b0;
  *puVar4 = 1;
  puVar4[1] = uVar16;
  QObject::connectImpl
            (&local_30,uVar3,&local_b8,param_1,&local_b0,puVar4,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  puVar4 = (undefined4 *)TRHRunner::getInstance();
  uVar3 = *puVar4;
  piVar11 = (int *)puVar4[1];
  if (piVar11 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
    piVar12 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar12 = *(int **)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x6c) = uVar3;
  *(int **)(param_1 + 0x70) = piVar11;
  if (piVar12 != (int *)0x0) {
    piVar11 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar12);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
  }
  local_a4 = 0;
  local_9c = 0;
  local_a8 = uVar6;
  local_a0 = uVar13;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[2] = local_a0;
  puVar4[3] = local_9c;
  puVar4[1] = uVar15;
  *puVar4 = 1;
  QObject::connectImpl
            (&local_30,uVar3,&local_a8,param_1,&local_a0,puVar4,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  local_94 = 0;
  local_8c = 0;
  local_98 = uVar7;
  local_90 = uVar9;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_8c;
  puVar4[2] = local_90;
  *puVar4 = 1;
  puVar4[1] = uVar16;
  QObject::connectImpl
            (&local_30,uVar3,&local_98,param_1,&local_90,puVar4,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  puVar4 = (undefined4 *)TVOCRunner::getInstance();
  piVar11 = (int *)puVar4[1];
  uVar3 = *puVar4;
  if (piVar11 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
    piVar12 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar12 = *(int **)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  *(int **)(param_1 + 0x80) = piVar11;
  if (piVar12 != (int *)0x0) {
    piVar11 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar12);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x7c);
  }
  local_84 = 0;
  local_7c = 0;
  local_88 = uVar6;
  local_80 = uVar13;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[1] = uVar15;
  puVar4[3] = local_7c;
  puVar4[2] = local_80;
  *puVar4 = 1;
  QObject::connectImpl
            (&local_30,uVar3,&local_88,param_1,&local_80,puVar4,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  local_74 = 0;
  local_6c = 0;
  local_78 = uVar7;
  local_70 = uVar9;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[2] = local_70;
  puVar4[1] = uVar16;
  puVar4[3] = local_6c;
  *puVar4 = 1;
  iVar5 = DAT_001265c4;
  QObject::connectImpl
            (&local_30,uVar3,&local_78,param_1,&local_70,puVar4,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  local_68 = *(undefined4 *)(iVar10 + DAT_001265c8);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar10 + DAT_001265cc);
  uVar6 = *(undefined4 *)(param_1 + 0x7c);
  local_5c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  *puVar4 = 1;
  uVar3 = *(undefined4 *)(iVar10 + iVar5);
  puVar4[3] = local_5c;
  puVar4[2] = local_60;
  puVar4[1] = uVar3;
  QObject::connectImpl
            (&local_30,param_1,&local_68,uVar6,&local_60,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(&local_30);
  local_58 = *(undefined4 *)(iVar10 + DAT_001265d0);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar10 + DAT_001265d4);
  uVar6 = *(undefined4 *)(param_1 + 0x7c);
  local_4c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[2] = local_50;
  puVar4[1] = uVar3;
  puVar4[3] = local_4c;
  *puVar4 = 1;
  QObject::connectImpl
            (&local_30,param_1,&local_58,uVar6,&local_50,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(&local_30);
  uVar6 = *(undefined4 *)(param_1 + 100);
  local_48 = *(undefined4 *)(iVar10 + DAT_001265d8);
  local_40 = 0x3c;
  local_44 = 0;
  local_3c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001265dc;
  *puVar4 = 1;
  uVar3 = *(undefined4 *)(iVar10 + iVar5);
  puVar4[3] = local_3c;
  puVar4[2] = local_40;
  puVar4[1] = uVar3;
  QObject::connectImpl
            (&local_30,param_1,&local_48,uVar6,&local_40,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(&local_30);
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  local_38 = *(undefined4 *)(iVar10 + DAT_001265e0);
  local_30 = 0x3c;
  local_34 = 0;
  local_2c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001265e4;
  *puVar4 = 1;
  uVar6 = *(undefined4 *)(iVar10 + iVar5);
  puVar4[2] = local_30;
  puVar4[1] = uVar6;
  puVar4[3] = local_2c;
  QObject::connectImpl
            (auStack_10c,param_1,&local_38,uVar3,&local_30,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_10c);
  QThread::start(*(undefined4 *)(param_1 + 100),7);
  QThread::start(*(undefined4 *)(param_1 + 0x6c),7);
  QThread::start(*(undefined4 *)(param_1 + 0x74),7);
  QThread::start(*(undefined4 *)(param_1 + 0x7c),7);
  return;
}

// 0x001265e8  AirDataController::initDatas()
void AirDataController::initDatas(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;

  iVar5 = DAT_001269fc;
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_001269f8,uVar3,7,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00126a00;
  puVar4[3] = uVar3;
  uVar7 = *(undefined4 *)(iVar5 + 0x12660c + iVar2);
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 **)(param_1 + 0xc) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_001269f8,uVar3,4,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = uVar3;
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  *(undefined4 **)(param_1 + 0x14) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_001269f8,uVar3,5,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = uVar3;
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(undefined4 **)(param_1 + 0x1c) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_001269f8,uVar3,10,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = uVar3;
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 **)(param_1 + 0x2c) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_001269f8,uVar3,0xf,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = uVar3;
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 **)(param_1 + 0x24) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_001269f8,uVar3,0x11,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = uVar3;
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  *(undefined4 **)(param_1 + 0x34) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_00126a04,uVar3,9,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = uVar3;
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 **)(param_1 + 0x3c) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_00126a04,uVar3,0x15,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = uVar3;
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  *(undefined4 **)(param_1 + 0x44) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_00126a04,uVar3,0x14,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = uVar3;
  puVar4[2] = uVar7;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  *(undefined4 **)(param_1 + 0x4c) = puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  uVar3 = operator new(0x4c);
  AirData::AirData(DAT_00126a04,uVar3,0x12,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[2] = uVar7;
  puVar4[3] = uVar3;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,uVar3,1);
  piVar8 = *(int **)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  *(undefined4 **)(param_1 + 0x54) = puVar4;
  if (piVar8 == (int *)0x0) {
    return;
  }
  piVar6 = piVar8 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar5 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar5 + -1;
  DataMemoryBarrier(0xf);
  if (iVar5 + -1 == 0) {
    (*(code *)piVar8[2])(piVar8);
  }
  DataMemoryBarrier(0xf);
  do {
    iVar5 = *piVar8;
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = iVar5 + -1;
  DataMemoryBarrier(0xf);
  if (iVar5 + -1 == 0) {
    operator delete(piVar8);
    return;
  }
  return;
}

// 0x00126dd4  AirDataController::setPM25Enabled(bool)
void AirDataController::setPM25Enabled(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_00126e50 + 0x126df4;
  if (*(byte *)(param_1 + 0x98) != param_2) {
    *(char *)(param_1 + 0x98) = (char)param_2;
    AirDataController::pm25Changed();
    AirDataController::pm25EnabledUpdated(param_1,*(undefined1 *)(param_1 + 0x98));
    QVariant::QVariant(auStack_20,*(undefined1 *)(param_1 + 0x98));
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_00126e58),DAT_00126e54 + 0x126e30,auStack_20);
    QVariant::~QVariant(auStack_20);
  }
  return;
}

// 0x00126e5c  AirDataController::onTemperatureUnitUpdated(Global::UnitType)
void AirDataController::onTemperatureUnitUpdated(int param_1)

{
  AirData::refresh(*(undefined4 *)(param_1 + 0x10));
  return;
}

// 0x00126e64  AirDataController::onTvocUnitUpdated(Global::UnitType)
void AirDataController::onTvocUnitUpdated(int param_1)

{
  AirData::refresh(*(undefined4 *)(param_1 + 0x20));
  return;
}

// 0x00126e6c  AirDataController::onStandardUpdated(Global::StandardType)
void AirDataController::onStandardUpdated(int param_1)

{
  AirData::refresh(*(undefined4 *)(param_1 + 8));
  AirData::refresh(*(undefined4 *)(param_1 + 0x10));
  AirData::refresh(*(undefined4 *)(param_1 + 0x18));
  AirData::refresh(*(undefined4 *)(param_1 + 0x28));
  AirData::refresh(*(undefined4 *)(param_1 + 0x20));
  AirData::refresh(*(undefined4 *)(param_1 + 0x40));
  AirData::refresh(*(undefined4 *)(param_1 + 0x48));
  AirData::refresh(*(undefined4 *)(param_1 + 0x50));
  return;
}

// 0x00126eb8  AirDataController::onLanguageUpdated(Global::LangType)
void AirDataController::onLanguageUpdated(int param_1)

{
  AirData::refresh(*(undefined4 *)(param_1 + 8));
  AirData::refresh(*(undefined4 *)(param_1 + 0x10));
  AirData::refresh(*(undefined4 *)(param_1 + 0x18));
  AirData::refresh(*(undefined4 *)(param_1 + 0x28));
  AirData::refresh(*(undefined4 *)(param_1 + 0x20));
  AirData::refresh(*(undefined4 *)(param_1 + 0x40));
  AirData::refresh(*(undefined4 *)(param_1 + 0x48));
  AirData::refresh(*(undefined4 *)(param_1 + 0x50));
  return;
}

// 0x00126f04  AirDataController::onChargingUpdated(bool)
void AirDataController::onChargingUpdated(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0xa1) == param_2) {
    return;
  }
  *(char *)(param_1 + 0xa1) = (char)param_2;
  if (param_2 != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x99) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xa0) != '\0') {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x38) == 0x2003) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    AirDataController::isTVOCWarningChanged();
    return;
  }
  return;
}

// 0x00126f54  AirDataController::onFifteenMinutesUpdated(unsigned int)
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00127634 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void AirDataController::onFifteenMinutesUpdated(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  QDateTime::currentDateTime(&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001278b0 + 0x126f80,0x10);
  QDateTime::toString(&local_60,&local_34,&local_30);
  if (*local_30 == 0) {
LAB_00127680:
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
    if (iVar2 + -1 == 0) goto LAB_00127680;
  }
  QDateTime::~QDateTime(&local_34);
  local_5c = *(int **)(DAT_001278b4 + 0x126ffc);
  if (1 < *local_5c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = *local_5c + 1;
    DataMemoryBarrier(0xf);
  }
  local_58 = (int *)QString::fromAscii_helper(DAT_001278b8 + 0x127034,0x17);
  LOG::LOG(&local_30,&local_5c);
  local_54 = (int *)QString::fromAscii_helper(DAT_001278bc + 0x127064,0x4d);
  QString::arg(&local_50,&local_54,&local_60,0);
  QString::arg
            (SUB84((double)*(float *)(*(int *)(param_1 + 0x28) + 0x14),0),&local_4c,&local_50,0,0x67
            );
  QString::arg
            (SUB84((double)*(float *)(*(int *)(param_1 + 0x20) + 0x14),0),&local_48,&local_4c,0,0x67
            );
  QString::arg
            (SUB84((double)*(float *)(*(int *)(param_1 + 8) + 0x14),0),&local_44,&local_48,0,0x67);
  QString::arg
            (SUB84((double)*(float *)(*(int *)(param_1 + 0x40) + 0x14),0),&local_40,&local_44,0,0x67
            );
  QString::arg
            (SUB84((double)*(float *)(*(int *)(param_1 + 0x10) + 0x14),0),&local_3c,&local_40,0,0x67
            );
  QString::arg
            (SUB84((double)*(float *)(*(int *)(param_1 + 0x18) + 0x14),0),&local_38,&local_3c,0,0x67
            );
  dVar3 = (double)*(float *)(*(int *)(param_1 + 0x48) + 0x14);
  QString::arg(SUB84(dVar3,0),&local_34,&local_38,0,0x67);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001277c8:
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
    if (iVar2 + -1 == 0) goto LAB_001277c8;
  }
  if (*local_38 == 0) {
LAB_001277b8:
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
    if (iVar2 + -1 == 0) goto LAB_001277b8;
  }
  if (*local_3c == 0) {
LAB_00127690:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001272ec;
LAB_001276ac:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001276c8;
LAB_0012732c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001276c8;
    }
    iVar2 = *local_48;
    if (iVar2 != 0) goto LAB_0012736c;
LAB_001276e4:
    QArrayData::deallocate(local_48,2,4);
    iVar2 = *local_4c;
    if (iVar2 == 0) goto LAB_00127700;
LAB_001273ac:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00127700;
    }
    iVar2 = *local_50;
    if (iVar2 != 0) goto LAB_001273ec;
LAB_0012771c:
    QArrayData::deallocate(local_50,2,4);
    iVar2 = *local_54;
    if (iVar2 == 0) goto LAB_00127738;
LAB_0012742c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00127738;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_0012746c;
LAB_00127754:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00127770;
LAB_001274ac:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00127770;
    }
    iVar2 = *local_58;
    if (iVar2 != 0) goto LAB_001274ec;
LAB_0012778c:
    QArrayData::deallocate(local_58,2,4);
    iVar2 = *local_5c;
    if (iVar2 == 0) goto LAB_001277a8;
LAB_0012752c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001277a8;
    }
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00127690;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001276ac;
LAB_001272ec:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001276ac;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_0012732c;
LAB_001276c8:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
    if (iVar2 == 0) goto LAB_001276e4;
LAB_0012736c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001276e4;
    }
    iVar2 = *local_4c;
    if (iVar2 != 0) goto LAB_001273ac;
LAB_00127700:
    QArrayData::deallocate(local_4c,2,4);
    iVar2 = *local_50;
    if (iVar2 == 0) goto LAB_0012771c;
LAB_001273ec:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012771c;
    }
    iVar2 = *local_54;
    if (iVar2 != 0) goto LAB_0012742c;
LAB_00127738:
    QArrayData::deallocate(local_54,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_00127754;
LAB_0012746c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00127754;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001274ac;
LAB_00127770:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_58;
    if (iVar2 == 0) goto LAB_0012778c;
LAB_001274ec:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012778c;
    }
    iVar2 = *local_5c;
    if (iVar2 != 0) goto LAB_0012752c;
LAB_001277a8:
    QArrayData::deallocate(local_5c,2,4);
  }
  AirDataController::saveAirData
            (*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x14),param_1,10,param_2);
  AirDataController::saveAirData
            (*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14),param_1,0xf,param_2);
  AirDataController::saveAirData
            (*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),param_1,7,param_2);
  AirDataController::saveAirData
            (*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x14),param_1,0x15,param_2);
  AirDataController::saveAirData
            (*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),param_1,4,param_2);
  AirDataController::saveAirData
            (*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14),param_1,5,param_2);
  AirDataController::saveAirData
            (*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x14),param_1,0x14,param_2);
  AirDataController::syncAllAirValue
            (*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),(int)((ulonglong)dVar3 >> 0x20),
             *(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
             *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x14),
             *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14),param_1,param_2);
  if (*local_60 == 0) {
LAB_001277d8:
    QArrayData::deallocate(local_60,2,4);
    return;
  }
  if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001277d8;
  }
  return;
}

// 0x001278c0  AirDataController::closeTVOCWarning()
void AirDataController::closeTVOCWarning(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];

  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  iVar1 = DAT_0012792c;
  AirDataController::isTVOCWarningChanged();
  QVariant::QVariant(auStack_20,*(undefined1 *)(param_1 + 0x99));
  QSettings::setValue
            (*(undefined4 *)(iVar1 + 0x1278f0 + DAT_00127934),DAT_00127930 + 0x127914,auStack_20);
  QVariant::~QVariant(auStack_20);
  return;
}

// 0x00127938  AirDataController::AirDataController(QObject*)
int * AirDataController::AirDataController(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  int *local_b4;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  int *local_a4;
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
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 local_30 [2];
  undefined4 local_28;

  iVar6 = DAT_00128360;
  QObject::QObject();
  iVar11 = DAT_00128368;
  iVar6 = iVar6 + 0x127954;
  iVar5 = *(int *)(iVar6 + DAT_00128364);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar5 + 8;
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
  iVar10 = DAT_00128370;
  iVar5 = DAT_0012836c;
  iVar11 = *(int *)(iVar6 + iVar11);
  param_1[0x16] = iVar11;
  param_1[0x17] = iVar11;
  iVar11 = *(int *)(iVar6 + iVar5);
  param_1[0x19] = 0;
  param_1[0x18] = iVar11;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  QMetaObject::normalizedType(&local_b4,iVar10 + 0x1279e0);
  QMetaType::registerNormalizedType
            (&local_b4,*(undefined4 *)(iVar6 + DAT_00128374),*(undefined4 *)(iVar6 + DAT_00128378),4
             ,7,0);
  if (*local_b4 == 0) {
LAB_00128184:
    QArrayData::deallocate(local_b4,1,4);
  }
  else if (*local_b4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_b4;
      bVar1 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar1);
    *local_b4 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00128184;
  }
  QMetaObject::normalizedType(&local_b0,DAT_0012837c + 0x127a8c);
  QMetaType::registerNormalizedType
            (&local_b0,*(undefined4 *)(iVar6 + DAT_00128380),*(undefined4 *)(iVar6 + DAT_00128384),4
             ,7,0);
  if (*local_b0 == 0) {
LAB_001281c4:
    QArrayData::deallocate(local_b0,1,4);
  }
  else if (*local_b0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_b0;
      bVar1 = (bool)hasExclusiveAccess(local_b0);
    } while (!bVar1);
    *local_b0 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_001281c4;
  }
  QMetaObject::normalizedType(&local_ac,DAT_00128388 + 0x127b0c);
  QMetaType::registerNormalizedType
            (&local_ac,*(undefined4 *)(iVar6 + DAT_0012838c),*(undefined4 *)(iVar6 + DAT_00128390),4
             ,0x14,0);
  if (*local_ac == 0) {
LAB_001281b4:
    QArrayData::deallocate(local_ac,1,4);
  }
  else if (*local_ac != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_ac;
      bVar1 = (bool)hasExclusiveAccess(local_ac);
    } while (!bVar1);
    *local_ac = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_001281b4;
  }
  QMetaObject::normalizedType(&local_a8,DAT_00128394 + 0x127b8c);
  QMetaType::registerNormalizedType
            (&local_a8,*(undefined4 *)(iVar6 + DAT_00128398),*(undefined4 *)(iVar6 + DAT_0012839c),4
             ,0x14,0);
  if (*local_a8 == 0) {
LAB_001281a4:
    QArrayData::deallocate(local_a8,1,4);
  }
  else if (*local_a8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_a8;
      bVar1 = (bool)hasExclusiveAccess(local_a8);
    } while (!bVar1);
    *local_a8 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_001281a4;
  }
  QMetaObject::normalizedType(&local_a4,DAT_001283a0 + 0x127c0c);
  QMetaType::registerNormalizedType
            (&local_a4,*(undefined4 *)(iVar6 + DAT_001283a4),*(undefined4 *)(iVar6 + DAT_001283a8),4
             ,0x14,0);
  if (*local_a4 == 0) {
LAB_00128194:
    QArrayData::deallocate(local_a4,1,4);
  }
  else if (*local_a4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_a4;
      bVar1 = (bool)hasExclusiveAccess(local_a4);
    } while (!bVar1);
    *local_a4 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00128194;
  }
  iVar11 = DAT_001283ac;
  *(undefined1 *)(param_1 + 0x26) = 1;
  iVar5 = DAT_001283b0;
  param_1[0x21] = 0x47c34f80;
  param_1[0x23] = 0x47c34f80;
  param_1[0x22] = 0x47c34f80;
  param_1[0x25] = 0x47c34f80;
  param_1[0x24] = 0x47c34f80;
  uVar9 = *(undefined4 *)(iVar6 + iVar11);
  iVar11 = QSettings::contains(uVar9,iVar5 + 0x127cb4);
  if (iVar11 == 0) {
    QVariant::QVariant(auStack_60,(char)param_1[0x26]);
    QSettings::setValue(uVar9,DAT_00128400 + 0x128178,auStack_60);
    QVariant::~QVariant(auStack_60);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_70,uVar9,DAT_001283b4 + 0x127cec,local_30);
    uVar2 = QVariant::toBool(auStack_70);
    *(undefined1 *)(param_1 + 0x26) = uVar2;
    QVariant::~QVariant(auStack_70);
    QVariant::~QVariant(local_30);
  }
  iVar11 = DAT_001283b8;
  *(undefined1 *)((int)param_1 + 0x99) = 1;
  iVar11 = QSettings::contains(uVar9,iVar11 + 0x127d44);
  if (iVar11 != 0) {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_50,uVar9,DAT_001283bc + 0x127d78,local_30);
    uVar2 = QVariant::toBool(auStack_50);
    *(undefined1 *)((int)param_1 + 0x99) = uVar2;
    QVariant::~QVariant(auStack_50);
    QVariant::~QVariant(local_30);
  }
  iVar11 = DAT_001283c0;
  param_1[0x27] = 0;
  iVar11 = QSettings::contains(uVar9,iVar11 + 0x127dbc);
  if (iVar11 == 0) {
    QVariant::QVariant(local_30,param_1[0x27]);
    QSettings::setValue(uVar9,DAT_001283fc + 0x128144,local_30);
    QVariant::~QVariant(local_30);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_40,uVar9,DAT_001283c4 + 0x127dfc,local_30);
    iVar11 = QVariant::toInt(auStack_40,0);
    param_1[0x27] = iVar11;
    QVariant::~QVariant(auStack_40);
    QVariant::~QVariant(local_30);
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  BatteryManager::getInstance();
  piVar3 = (int *)BatteryManager::getInstance();
  iVar5 = *piVar3;
  iVar11 = *(int *)(iVar5 + 0x18);
  iVar11 = QString::compare_helper
                     (iVar11 + *(int *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 4),
                      DAT_001283c8 + 0x127e50,0xffffffff,1);
  if (iVar11 != 0) {
    iVar11 = *(int *)(iVar5 + 0x18);
    iVar11 = QString::compare_helper
                       (iVar11 + *(int *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 4),
                        DAT_00128404 + 0x1281f4,0xffffffff,1);
    if (iVar11 != 0) {
      uVar2 = 0;
      goto LAB_00127e6c;
    }
  }
  uVar2 = 1;
LAB_00127e6c:
  iVar11 = DAT_001283cc;
  *(undefined1 *)((int)param_1 + 0xa1) = uVar2;
  system((char *)(iVar11 + 0x127e7c));
  piVar3 = (int *)DatabaseRunner::getInstance();
  iVar11 = *piVar3;
  piVar3 = (int *)piVar3[1];
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    piVar7 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = (int *)param_1[0x2a];
  param_1[0x29] = iVar11;
  param_1[0x2a] = (int)piVar3;
  if (piVar7 != (int *)0x0) {
    piVar3 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) {
      operator delete(piVar7);
      iVar11 = param_1[0x29];
    }
    else {
      iVar11 = param_1[0x29];
    }
  }
  local_a0 = *(undefined4 *)(iVar6 + DAT_001283d0);
  local_9c = 0;
  local_98 = *(undefined4 *)(iVar6 + DAT_001283d4);
  local_94 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001283d8;
  *puVar4 = 1;
  iVar10 = DAT_001283dc;
  puVar4[1] = *(undefined4 *)(iVar6 + iVar5);
  puVar4[2] = local_98;
  puVar4[3] = local_94;
  uVar8 = *(undefined4 *)(iVar6 + iVar10);
  QObject::connectImpl
            (auStack_c0,param_1,&local_a0,iVar11,&local_98,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_c0);
  local_90 = *(undefined4 *)(iVar6 + DAT_001283e0);
  local_8c = 0;
  local_88 = *(undefined4 *)(iVar6 + DAT_001283e4);
  iVar5 = param_1[0x29];
  local_84 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar11 = DAT_001283e8;
  *puVar4 = 1;
  uVar9 = *(undefined4 *)(iVar6 + iVar11);
  puVar4[2] = local_88;
  puVar4[1] = uVar9;
  puVar4[3] = local_84;
  QObject::connectImpl
            (auStack_bc,param_1,&local_90,iVar5,&local_88,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_bc);
  local_80 = *(undefined4 *)(iVar6 + DAT_001283ec);
  local_7c = 0;
  local_78 = *(undefined4 *)(iVar6 + DAT_001283f0);
  iVar10 = param_1[0x29];
  local_74 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar11 = DAT_001283f4;
  *puVar4 = 1;
  iVar5 = DAT_001283f8;
  puVar4[1] = *(undefined4 *)(iVar6 + iVar11);
  puVar4[2] = local_78;
  puVar4[3] = local_74;
  QObject::connectImpl
            (auStack_b8,iVar10,&local_80,param_1,&local_78,puVar4,0,0,*(undefined4 *)(iVar6 + iVar5)
            );
  QMetaObject::Connection::~Connection(auStack_b8);
  AirDataController::initRunners(param_1);
  AirDataController::initDatas(param_1);
  return param_1;
}

// 0x00128408  AirDataController::getInstance()
int * AirDataController::getInstance(void)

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

  iVar7 = DAT_00128500 + 0x12841c;
  piVar6 = *(int **)(iVar7 + DAT_00128504);
  if (*piVar6 == 0) {
    iVar3 = operator new(0xac);
    AirDataController::AirDataController(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00128508;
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

// 0x0012850c  AirDataController::getAirHistoryListResult(bool, Global::AirType, QList<airHistoryHourlyInfo>, QList<airHistoryDailyInfo>)
void AirDataController::getAirHistoryListResult
               (int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;

  iVar8 = DAT_00128920 + 0x128524;
  if (param_2 == 0) {
    AirDataController::errorOccured(param_1,1);
    return;
  }
  iVar5 = *(int *)(param_1 + 0x5c);
  iVar9 = *(int *)(iVar5 + 0xc);
  piVar2 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  while (piVar2 != (int *)(iVar5 + (iVar9 + 4) * 4)) {
    piVar7 = piVar2 + 1;
    piVar3 = (int *)*piVar2;
    piVar2 = piVar7;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))();
    }
  }
  QList<QObject*>::clear(param_1 + 0x5c);
  iVar5 = *param_4;
  iVar9 = *(int *)(iVar5 + 8);
  if (0 < *(int *)(iVar5 + 0xc) - iVar9) {
    iVar10 = 0;
    do {
      puVar6 = *(undefined4 **)(iVar5 + (iVar10 + iVar9 + 4) * 4);
      local_34 = puVar6[1];
      local_38 = *puVar6;
      local_30 = (int *)puVar6[2];
      if (1 < *local_30 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = *local_30 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar4 = operator new(0x14);
      AirHHData::AirHHData(uVar4,&local_38,0);
      if (*local_30 == 0) {
LAB_00128770:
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
        if (iVar5 + -1 == 0) goto LAB_00128770;
      }
      local_38 = uVar4;
      QList<QObject*>::append(param_1 + 0x5c,&local_38);
      QEventLoop::QEventLoop(&local_38,0);
      puVar6 = (undefined4 *)operator new(0x10);
      iVar9 = DAT_00128928;
      iVar5 = DAT_00128924;
      *puVar6 = 1;
      puVar6[1] = *(undefined4 *)(iVar8 + iVar5);
      uVar4 = *(undefined4 *)(iVar8 + iVar9);
      puVar6[3] = 0;
      puVar6[2] = uVar4;
      QTimer::singleShotImpl
                (5,0,&local_38,puVar6);
      QEventLoop::exec(&local_38,0);
      iVar10 = iVar10 + 1;
      QEventLoop::~QEventLoop(&local_38);
      iVar5 = *param_4;
      iVar9 = *(int *)(iVar5 + 8);
    } while (iVar10 < *(int *)(iVar5 + 0xc) - iVar9);
  }
  iVar5 = *(int *)(param_1 + 0x58);
  iVar9 = *(int *)(iVar5 + 0xc);
  piVar2 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  while (piVar2 != (int *)(iVar5 + (iVar9 + 4) * 4)) {
    piVar7 = piVar2 + 1;
    piVar3 = (int *)*piVar2;
    piVar2 = piVar7;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))();
    }
  }
  QList<QObject*>::clear(param_1 + 0x58);
  iVar5 = *param_5;
  iVar9 = *(int *)(iVar5 + 8);
  if (0 < *(int *)(iVar5 + 0xc) - iVar9) {
    iVar10 = 0;
    do {
      puVar6 = *(undefined4 **)(iVar5 + (iVar10 + iVar9 + 4) * 4);
      local_34 = puVar6[1];
      local_30 = (int *)puVar6[2];
      local_38 = *puVar6;
      local_2c = (int *)puVar6[3];
      if (1 < *local_2c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = *local_2c + 1;
        DataMemoryBarrier(0xf);
      }
      uVar4 = operator new(0x18);
      AirHDData::AirHDData(uVar4,&local_38,0);
      if (*local_2c == 0) {
LAB_001288c0:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001288c0;
      }
      local_38 = uVar4;
      QList<QObject*>::append(param_1 + 0x58,&local_38);
      QEventLoop::QEventLoop(&local_38,0);
      puVar6 = (undefined4 *)operator new(0x10);
      iVar9 = DAT_00128928;
      iVar5 = DAT_00128924;
      *puVar6 = 1;
      puVar6[1] = *(undefined4 *)(iVar8 + iVar5);
      uVar4 = *(undefined4 *)(iVar8 + iVar9);
      puVar6[3] = 0;
      puVar6[2] = uVar4;
      QTimer::singleShotImpl
                (5,0,&local_38,puVar6);
      QEventLoop::exec(&local_38,0);
      iVar10 = iVar10 + 1;
      QEventLoop::~QEventLoop(&local_38);
      iVar5 = *param_5;
      iVar9 = *(int *)(iVar5 + 8);
    } while (iVar10 < *(int *)(iVar5 + 0xc) - iVar9);
  }
  AirDataController::historyChanged(param_1);
  AirDataController::getHistoryFinished(param_1);
  return;
}

// 0x002707d0  AirDataController::metaObject() const
undefined4 AirDataController::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002707f8 + 0x2707e4 + DAT_002707fc);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00270800  AirDataController::co2Changed()
void AirDataController::co2Changed(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027081c + 0x270818 + DAT_00270820),0,0);
  return;
}

// 0x00270824  AirDataController::tempChanged()
void AirDataController::tempChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270840 + 0x27083c + DAT_00270844),1,0);
  return;
}

// 0x00270848  AirDataController::humiChanged()
void AirDataController::humiChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270864 + 0x270860 + DAT_00270868),2,0);
  return;
}

// 0x0027086c  AirDataController::tvocChanged()
void AirDataController::tvocChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270888 + 0x270884 + DAT_0027088c),3,0);
  return;
}

// 0x00270890  AirDataController::pm25Changed()
void AirDataController::pm25Changed(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002708ac + 0x2708a8 + DAT_002708b0),4,0);
  return;
}

// 0x002708b4  AirDataController::poaChanged()
void AirDataController::poaChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002708d0 + 0x2708cc + DAT_002708d4),5,0);
  return;
}

// 0x002708d8  AirDataController::pmvChanged()
void AirDataController::pmvChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002708f4 + 0x2708f0 + DAT_002708f8),6,0);
  return;
}

// 0x002708fc  AirDataController::aqiChanged()
void AirDataController::aqiChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270918 + 0x270914 + DAT_0027091c),7,0);
  return;
}

// 0x00270920  AirDataController::historyChanged()
void AirDataController::historyChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027093c + 0x270938 + DAT_00270940),8,0);
  return;
}

// 0x00270944  AirDataController::isPM25EnabledChanged()
void AirDataController::isPM25EnabledChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270960 + 0x27095c + DAT_00270964),9,0);
  return;
}

// 0x00270968  AirDataController::isTVOCWarningChanged()
void AirDataController::isTVOCWarningChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270984 + 0x270980 + DAT_00270988),10,0);
  return;
}

// 0x0027098c  AirDataController::co2SensorTypeChanged()
void AirDataController::co2SensorTypeChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002709a8 + 0x2709a4 + DAT_002709ac),0xb,0);
  return;
}

// 0x002709b0  AirDataController::uploadAirValue(Global::AirType, float)
void AirDataController::uploadAirValue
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
  local_20 = param_1;
  local_1c[0] = param_3;
  QMetaObject::activate
            (param_2,*(undefined4 *)(DAT_002709fc + 0x2709c8 + DAT_00270a00),0xc,&local_14);
  return;
}

// 0x00270a04  AirDataController::uploadAirState(Global::AirType, AirState::State, int, int)
void AirDataController::uploadAirState
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;

  local_20 = local_2c;
  local_1c = &local_30;
  local_18 = &local_34;
  local_24 = 0;
  local_34 = param_4;
  local_30 = param_3;
  local_2c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270a68 + 0x270a24 + DAT_00270a6c),0xd,&local_24);
  return;
}

// 0x00270a70  AirDataController::updateTemperature(float)
void AirDataController::updateTemperature(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_10 = 0;
  local_c = &local_14;
  local_14 = param_1;
  QMetaObject::activate
            (param_2,*(undefined4 *)(DAT_00270ab0 + 0x270a88 + DAT_00270ab4),0xe,&local_10);
  return;
}

// 0x00270ab8  AirDataController::updateHumidity(float)
void AirDataController::updateHumidity(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_10 = 0;
  local_c = &local_14;
  local_14 = param_1;
  QMetaObject::activate
            (param_2,*(undefined4 *)(DAT_00270af8 + 0x270ad0 + DAT_00270afc),0xf,&local_10);
  return;
}

// 0x00270b00  AirDataController::airValueUpdated(Global::AirType, float)
void AirDataController::airValueUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_20;
  local_14 = 0;
  local_10 = local_1c;
  local_20 = param_1;
  local_1c[0] = param_3;
  QMetaObject::activate
            (param_2,*(undefined4 *)(DAT_00270b4c + 0x270b18 + DAT_00270b50),0x10,&local_14);
  return;
}

// 0x00270b54  AirDataController::saveAirData(Global::AirType, unsigned int, float)
void AirDataController::saveAirData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_10 = &local_20;
  local_c = &local_24;
  local_18 = 0;
  local_14 = &local_1c;
  local_24 = param_1;
  local_20 = param_4;
  local_1c = param_3;
  QMetaObject::activate
            (param_2,*(undefined4 *)(DAT_00270bb0 + 0x270b74 + DAT_00270bb4),0x11,&local_18);
  return;
}

// 0x00270bb8  AirDataController::syncAllAirValue(unsigned int, float, float, float, float, float)
void AirDataController::syncAllAirValue
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_40;
  local_20 = local_2c;
  local_1c = &local_30;
  local_18 = &local_34;
  local_10 = &local_3c;
  local_14 = &local_38;
  local_24 = 0;
  local_40 = param_5;
  local_3c = param_4;
  local_38 = param_3;
  local_34 = param_2;
  local_30 = param_1;
  local_2c[0] = param_7;
  QMetaObject::activate
            (param_6,*(undefined4 *)(DAT_00270c34 + 0x270bd8 + DAT_00270c38),0x12,&local_24);
  return;
}

// 0x00270c3c  AirDataController::getAirHistoryList(Global::AirType)
void AirDataController::getAirHistoryList
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270c80 + 0x270c54 + DAT_00270c84),0x13,&local_10);
  return;
}

// 0x00270c88  AirDataController::getHistoryFinished()
void AirDataController::getHistoryFinished(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270ca4 + 0x270ca0 + DAT_00270ca8),0x14,0);
  return;
}

// 0x00270cac  AirDataController::errorOccured(AirError::Error)
void AirDataController::errorOccured(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270cf0 + 0x270cc4 + DAT_00270cf4),0x15,&local_10);
  return;
}

// 0x00270cf8  AirDataController::restoreTVOC()
void AirDataController::restoreTVOC(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270d14 + 0x270d10 + DAT_00270d18),0x16,0);
  return;
}

// 0x00270d1c  AirDataController::restoreCO2()
void AirDataController::restoreCO2(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270d38 + 0x270d34 + DAT_00270d3c),0x17,0);
  return;
}

// 0x00270d40  AirDataController::pm25EnabledUpdated(bool)
undefined1 AirDataController::pm25EnabledUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_19 [8];
  undefined1 local_11;
  undefined1 *local_10;
  undefined1 *local_c;

  local_c = local_19;
  local_10 = &local_11;
  local_11 = 0;
  local_19[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00270d90 + 0x270d58 + DAT_00270d94),0x18,&local_10);
  return local_11;
}

// 0x002711b4  AirDataController::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirDataController::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  size_t sVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint *local_30;
  uint *local_2c [2];

  iVar13 = DAT_0027216c + 0x2711d0;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      AirDataController::co2Changed();
      return;
    case 1:
      AirDataController::tempChanged();
      return;
    case 2:
      AirDataController::humiChanged();
      return;
    case 3:
      AirDataController::tvocChanged();
      return;
    case 4:
      AirDataController::pm25Changed();
      return;
    case 5:
      AirDataController::poaChanged();
      return;
    case 6:
      AirDataController::pmvChanged();
      return;
    case 7:
      AirDataController::aqiChanged();
      return;
    case 8:
      AirDataController::historyChanged();
      return;
    case 9:
      AirDataController::isPM25EnabledChanged();
      return;
    case 10:
      AirDataController::isTVOCWarningChanged();
      return;
    case 0xb:
      AirDataController::co2SensorTypeChanged();
      return;
    case 0xc:
      AirDataController::uploadAirValue
                (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1]);
      return;
    case 0xd:
      AirDataController::uploadAirState
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3],*(undefined4 *)param_4[4]);
      return;
    case 0xe:
      AirDataController::updateTemperature(*(undefined4 *)param_4[1]);
      return;
    case 0xf:
      AirDataController::updateHumidity(*(undefined4 *)param_4[1]);
      return;
    case 0x10:
      AirDataController::airValueUpdated
                (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x11:
      AirDataController::saveAirData
                (*(undefined4 *)param_4[3],param_1,*(undefined4 *)param_4[1],
                 *(undefined4 *)param_4[2]);
      return;
    case 0x12:
      AirDataController::syncAllAirValue
                (*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],*(undefined4 *)param_4[4],
                 *(undefined4 *)param_4[5],*(undefined4 *)param_4[6],param_1,
                 *(undefined4 *)param_4[1]);
      return;
    case 0x13:
      AirDataController::getAirHistoryList(param_1,*(undefined4 *)param_4[1])
      ;
      return;
    case 0x14:
      AirDataController::getHistoryFinished();
      return;
    case 0x15:
      AirDataController::errorOccured(param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x16:
      AirDataController::restoreTVOC();
      return;
    case 0x17:
      AirDataController::restoreCO2();
      return;
    case 0x18:
      uVar2 = AirDataController::pm25EnabledUpdated(param_1,*(undefined1 *)param_4[1]);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    case 0x19:
      AirDataController::onFifteenMinutesUpdated(param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x1a:
      AirDataController::onTemperatureUnitUpdated
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x1b:
      AirDataController::onTvocUnitUpdated
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x1c:
      AirDataController::onLanguageUpdated
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x1d:
      AirDataController::onStandardUpdated
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x1e:
      goto LAB_002717b4;
    case 0x1f:
      AirDataController::onChargingUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 0x20:
      AirDataController::updateValue
                (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x21:
      AirDataController::updateState
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
      return;
    case 0x22:
      AirDataController::onSensorTypeUpdated
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 0x23:
      AirDataController::closeTVOCWarning();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    piVar3 = (int *)param_4[1];
    iVar8 = *piVar3;
    param_4 = (undefined4 *)*param_4;
    if (iVar8 == *(int *)(iVar13 + DAT_00272174)) {
      if (piVar3[1] == 0) {
        *param_4 = 0;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_00272178)) {
      if (piVar3[1] == 0) {
        *param_4 = 1;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_0027217c)) {
      if (piVar3[1] == 0) {
        *param_4 = 2;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_00272180)) {
      if (piVar3[1] == 0) {
        *param_4 = 3;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_00272184)) {
      if (piVar3[1] == 0) {
        *param_4 = 4;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_00272188)) {
      if (piVar3[1] == 0) {
        *param_4 = 5;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_0027218c)) {
      if (piVar3[1] == 0) {
        *param_4 = 6;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_00272190)) {
      if (piVar3[1] == 0) {
        *param_4 = 7;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_00272194)) {
      if (piVar3[1] == 0) {
        *param_4 = 8;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_00272198)) {
      if (piVar3[1] == 0) {
        *param_4 = 9;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_0027219c)) {
      if (piVar3[1] == 0) {
        *param_4 = 10;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721a0)) {
      if (piVar3[1] == 0) {
        *param_4 = 0xb;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721a4)) {
      if (piVar3[1] == 0) {
        *param_4 = 0xc;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721a8)) {
      if (piVar3[1] == 0) {
        *param_4 = 0xd;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721ac)) {
      if (piVar3[1] == 0) {
        *param_4 = 0xe;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721b0)) {
      if (piVar3[1] == 0) {
        *param_4 = 0xf;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721b4)) {
      if (piVar3[1] == 0) {
        *param_4 = 0x10;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721b8)) {
      if (piVar3[1] == 0) {
        *param_4 = 0x11;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721bc)) {
      if (piVar3[1] == 0) {
        *param_4 = 0x12;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721c0)) {
      if (piVar3[1] == 0) {
        *param_4 = 0x13;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721c4)) {
      if (piVar3[1] == 0) {
        *param_4 = 0x14;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721c8)) {
      if (piVar3[1] == 0) {
        *param_4 = 0x15;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721cc)) {
      if (piVar3[1] == 0) {
        *param_4 = 0x16;
        return;
      }
      return;
    }
    if (iVar8 == *(int *)(iVar13 + DAT_002721d0)) {
      if (piVar3[1] == 0) {
        *param_4 = 0x17;
        return;
      }
      return;
    }
    if (iVar8 != *(int *)(iVar13 + DAT_002721d4)) {
      return;
    }
    if (piVar3[1] == 0) {
      *param_4 = 0x18;
      return;
    }
    return;
  }
  if (param_2 != 0xb) {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 10) {
        AirDataController::setPM25Enabled(param_1,*(undefined1 *)*param_4);
        return;
      }
      return;
    }
    param_4 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      piVar3 = (int *)AirDataController::getInstance();
      *param_4 = *(undefined4 *)(*piVar3 + 8);
      return;
    case 1:
      piVar3 = (int *)AirDataController::getInstance();
      *param_4 = *(undefined4 *)(*piVar3 + 0x10);
      return;
    case 2:
      piVar3 = (int *)AirDataController::getInstance();
      *param_4 = *(undefined4 *)(*piVar3 + 0x18);
      return;
    case 3:
      piVar3 = (int *)AirDataController::getInstance();
      *param_4 = *(undefined4 *)(*piVar3 + 0x20);
      return;
    case 4:
      piVar3 = (int *)AirDataController::getInstance();
      *param_4 = *(undefined4 *)(*piVar3 + 0x28);
      return;
    case 5:
      piVar3 = (int *)AirDataController::getInstance();
      *param_4 = *(undefined4 *)(*piVar3 + 0x40);
      return;
    case 6:
      piVar3 = (int *)AirDataController::getInstance();
      *param_4 = *(undefined4 *)(*piVar3 + 0x48);
      return;
    case 7:
      piVar3 = (int *)AirDataController::getInstance();
      *param_4 = *(undefined4 *)(*piVar3 + 0x50);
      return;
    case 8:
      goto LAB_00271a14;
    case 9:
      local_2c[0] = *(uint **)(param_1 + 0x5c);
      if (*local_2c[0] == 0) {
        QListData::detach(local_2c,local_2c[0][1]);
        puVar10 = local_2c[0] + local_2c[0][2] + 4;
        puVar7 = (uint *)(*(int *)(param_1 + 0x5c) +
                         (*(int *)(*(int *)(param_1 + 0x5c) + 8) + 4) * 4);
        if ((puVar10 != puVar7) &&
           (sVar9 = (int)local_2c[0] + ((local_2c[0][3] + 4) * 4 - (int)puVar10), 3 < (int)sVar9)) {
          memcpy(puVar10,puVar7,sVar9);
        }
      }
      else if (*local_2c[0] != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = *local_2c[0] + 1;
        DataMemoryBarrier(0xf);
      }
      puVar10 = *(uint **)(iVar13 + DAT_00272170);
      piVar3 = (int *)*param_4;
      *param_4 = local_2c[0];
      local_2c[0] = puVar10;
      if (*piVar3 != 0) {
        if (*piVar3 == -1) goto LAB_002712f4;
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 != 0) goto LAB_002712f4;
      }
      QListData::dispose();
LAB_002712f4:
      if (*local_2c[0] != 0) {
        if (*local_2c[0] == 0xffffffff) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          uVar11 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = uVar11 - 1;
        DataMemoryBarrier(0xf);
        if (uVar11 - 1 != 0) {
          return;
        }
      }
      QListData::dispose(local_2c[0]);
      return;
    case 10:
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x98);
      return;
    case 0xb:
      *param_4 = *(undefined4 *)(param_1 + 0x9c);
      return;
    case 0xc:
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0xa0);
      return;
    default:
      return;
    }
  }
  switch(param_3) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    goto LAB_002715a0;
  case 9:
LAB_002715a0:
    piVar3 = (int *)*param_4;
    piVar16 = *(int **)(iVar13 + DAT_002721d8);
    iVar8 = *piVar16;
    if (iVar8 != 0) goto LAB_002715b8;
    pcVar5 = (char *)QMetaType::typeName(0x27);
    if (pcVar5 == (char *)0x0) {
      uVar11 = 9;
      sVar9 = 0;
    }
    else {
      sVar9 = strlen(pcVar5);
      uVar11 = sVar9 + 9;
    }
    local_30 = *(uint **)(iVar13 + DAT_002721e4);
    if ((*local_30 < 2) && (uVar11 + 1 <= (local_30[2] & 0x7fffffff))) {
      *(byte *)((int)local_30 + 0xb) = *(byte *)((int)local_30 + 0xb) | 0x80;
    }
    else {
      if (uVar11 < local_30[1]) {
        uVar11 = local_30[1];
      }
      QByteArray::reallocData(&local_30,uVar11 + 1);
    }
    uVar14 = QByteArray::append(&local_30,DAT_002721f0 + 0x271d64,5);
    uVar14 = QByteArray::append(uVar14,0x3c);
    QByteArray::append(uVar14,pcVar5,sVar9);
    iVar8 = QByteArray::endsWith(&local_30,0x3e);
    if (iVar8 != 0) {
      QByteArray::append(&local_30,0x20);
    }
    QByteArray::append(&local_30,0x3e);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_30,*(undefined4 *)(iVar13 + DAT_002721f4),
                       *(undefined4 *)(iVar13 + DAT_002721f8),4,0x107,0);
    if (0 < iVar8) {
      piVar17 = *(int **)(iVar13 + DAT_002721fc);
      iVar12 = *piVar17;
      DataMemoryBarrier(0xf);
      if (iVar12 == 0) {
        QMetaObject::normalizedType(local_2c,DAT_00272204 + 0x272230);
        iVar12 = QMetaType::registerNormalizedType
                           (local_2c,*(undefined4 *)(iVar13 + DAT_00272208),
                            *(undefined4 *)(iVar13 + DAT_0027220c),0x38,0x107,0);
        if (*local_2c[0] == 0) {
LAB_002722e8:
          QArrayData::deallocate(local_2c[0],1,4);
        }
        else if (*local_2c[0] != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar11 = *local_2c[0];
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = uVar11 - 1;
          DataMemoryBarrier(0xf);
          if (uVar11 - 1 == 0) goto LAB_002722e8;
        }
        DataMemoryBarrier(0xf);
        *piVar17 = iVar12;
      }
      iVar6 = QMetaType::hasRegisteredConverterFunction(iVar8,iVar12);
      if (iVar6 == 0) {
        puVar10 = *(uint **)(iVar13 + DAT_00272200);
        if (((*puVar10 & 1) == 0) && (iVar6 = __cxa_guard_acquire(puVar10), iVar6 != 0)) {
          puVar18 = *(undefined4 **)(iVar13 + DAT_00272210);
          *puVar18 = *(undefined4 *)(iVar13 + DAT_00272214);
          __cxa_guard_release(puVar10);
          atexit((_func_void *)(DAT_00272218 + 0x2722e4));
        }
        else {
          puVar18 = *(undefined4 **)(iVar13 + DAT_00272210);
        }
        QMetaType::registerConverterFunction
                  (puVar18,iVar8,iVar12);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar16 = iVar8;
    if (*local_30 != 0) {
      if (*local_30 == 0xffffffff) goto LAB_002715b8;
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = uVar11 - 1;
      DataMemoryBarrier(0xf);
      if (uVar11 - 1 != 0) goto LAB_002715b8;
    }
    QArrayData::deallocate(local_30,1,4);
LAB_002715b8:
    *piVar3 = iVar8;
    return;
  default:
    *(undefined4 *)*param_4 = 0xffffffff;
    return;
  }
  piVar3 = (int *)*param_4;
  piVar16 = *(int **)(iVar13 + DAT_002721dc);
  iVar8 = *piVar16;
  DataMemoryBarrier(0xf);
  if (iVar8 != 0) goto LAB_002715dc;
  uVar14 = *(undefined4 *)(iVar13 + DAT_002721e0);
  pcVar5 = (char *)QMetaObject::className(uVar14);
  puVar10 = *(uint **)(iVar13 + DAT_002721e4);
  local_2c[0] = puVar10;
  sVar9 = strlen(pcVar5);
  uVar11 = sVar9 + 1;
  if ((*puVar10 < 2) && (sVar9 + 2 <= (puVar10[2] & 0x7fffffff))) {
    *(byte *)((int)puVar10 + 0xb) = *(byte *)((int)puVar10 + 0xb) | 0x80;
  }
  else {
    if (uVar11 < puVar10[1]) {
      uVar11 = puVar10[1];
    }
    QByteArray::reallocData(local_2c,uVar11 + 1);
  }
  uVar4 = QByteArray::append(local_2c,pcVar5);
  QByteArray::append(uVar4,0x2a);
  iVar8 = QMetaType::registerNormalizedType
                    (local_2c,*(undefined4 *)(iVar13 + DAT_002721e8),
                     *(undefined4 *)(iVar13 + DAT_002721ec),4,0x10c,uVar14);
  DataMemoryBarrier(0xf);
  *piVar16 = iVar8;
  if (*local_2c[0] != 0) {
    if (*local_2c[0] == 0xffffffff) goto LAB_002715dc;
    DataMemoryBarrier(0xf);
    do {
      uVar11 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = uVar11 - 1;
    DataMemoryBarrier(0xf);
    if (uVar11 - 1 != 0) goto LAB_002715dc;
  }
  QArrayData::deallocate(local_2c[0],1,4);
LAB_002715dc:
  *piVar3 = iVar8;
  return;
LAB_002717b4:
  uVar2 = *(undefined1 *)param_4[1];
  uVar14 = *(undefined4 *)param_4[2];
  QList<airHistoryHourlyInfo>::QList(&local_30,param_4[3]);
  QList<airHistoryDailyInfo>::QList(local_2c,param_4[4]);
  AirDataController::getAirHistoryListResult
            (param_1,uVar2,uVar14,&local_30,local_2c);
  if (*local_2c[0] != 0) {
    if (*local_2c[0] == 0xffffffff) goto LAB_00271844;
    DataMemoryBarrier(0xf);
    do {
      uVar11 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = uVar11 - 1;
    DataMemoryBarrier(0xf);
    if (uVar11 - 1 != 0) goto LAB_00271844;
  }
  uVar11 = local_2c[0][2];
  puVar10 = local_2c[0] + local_2c[0][3] + 4;
  while (local_2c[0] + uVar11 + 4 != puVar10) {
    puVar10 = puVar10 + -1;
    uVar15 = *puVar10;
    if (uVar15 != 0) {
      piVar3 = *(int **)(uVar15 + 0xc);
      if (*piVar3 == 0) {
LAB_00271fec:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) {
          piVar3 = *(int **)(uVar15 + 0xc);
          goto LAB_00271fec;
        }
      }
      operator delete(uVar15);
    }
  }
  QListData::dispose(local_2c[0]);
LAB_00271844:
  if (*local_30 != 0) {
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar11 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = uVar11 - 1;
    DataMemoryBarrier(0xf);
    if (uVar11 - 1 != 0) {
      return;
    }
  }
  uVar11 = local_30[2];
  puVar10 = local_30 + local_30[3] + 4;
  do {
    do {
      if (local_30 + uVar11 + 4 == puVar10) {
        QListData::dispose(local_30);
        return;
      }
      puVar10 = puVar10 + -1;
      uVar15 = *puVar10;
    } while (uVar15 == 0);
    piVar3 = *(int **)(uVar15 + 8);
    if (*piVar3 == 0) {
LAB_00271904:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) {
        piVar3 = *(int **)(uVar15 + 8);
        goto LAB_00271904;
      }
    }
    operator delete(uVar15);
  } while( true );
LAB_00271a14:
  local_2c[0] = *(uint **)(param_1 + 0x58);
  if (*local_2c[0] == 0) {
    QListData::detach(local_2c,local_2c[0][1]);
    puVar10 = local_2c[0] + local_2c[0][2] + 4;
    puVar7 = (uint *)(*(int *)(param_1 + 0x58) + (*(int *)(*(int *)(param_1 + 0x58) + 8) + 4) * 4);
    if ((puVar10 != puVar7) &&
       (sVar9 = (int)local_2c[0] + ((local_2c[0][3] + 4) * 4 - (int)puVar10), 3 < (int)sVar9)) {
      memcpy(puVar10,puVar7,sVar9);
    }
  }
  else if (*local_2c[0] != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = *local_2c[0] + 1;
    DataMemoryBarrier(0xf);
  }
  puVar10 = *(uint **)(iVar13 + DAT_00272170);
  piVar3 = (int *)*param_4;
  *param_4 = local_2c[0];
  local_2c[0] = puVar10;
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_00271a9c;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 != 0) goto LAB_00271a9c;
  }
  QListData::dispose();
LAB_00271a9c:
  if (*local_2c[0] != 0) {
    if (*local_2c[0] == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar11 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = uVar11 - 1;
    DataMemoryBarrier(0xf);
    if (uVar11 - 1 != 0) {
      return;
    }
  }
  QListData::dispose(local_2c[0]);
  return;
}

// 0x00272338  AirDataController::qt_metacast(char const*)
undefined4
AirDataController::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00272384 + 0x27289c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00272388  AirDataController::qt_metacall(QMetaObject::Call, int, void**)
int AirDataController::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 0x24) {
      AirDataController::qt_static_metacall
                (param_1,0,iVar1,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (bVar2 && (param_2 != 0xb && param_2 - 1 != 2)) {
        if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
           ((param_2 == 7 || (param_2 == 8)))) {
          return iVar1 + -0xd;
        }
        return iVar1;
      }
      AirDataController::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -0xd;
    }
    if (iVar1 < 0x24) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x24;
}

// 0x00272474  AirDataController::~AirDataController()
int * AirDataController::~AirDataController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x2a];
  *param_1 = *(int *)(DAT_00272c28 + 0x27248c + DAT_00272c2c) + 8;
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
  piVar4 = (int *)param_1[0x20];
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
  piVar4 = (int *)param_1[0x1e];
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
  piVar4 = (int *)param_1[0x1c];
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
  piVar4 = (int *)param_1[0x1a];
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
  piVar4 = (int *)param_1[0x18];
  if (*piVar4 == 0) {
LAB_00272b14:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x18];
      goto LAB_00272b14;
    }
  }
  piVar4 = (int *)param_1[0x17];
  if (*piVar4 == 0) {
LAB_00272b0c:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x17];
      goto LAB_00272b0c;
    }
  }
  piVar4 = (int *)param_1[0x16];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00272734;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00272734;
    piVar4 = (int *)param_1[0x16];
  }
  QListData::dispose(piVar4);
LAB_00272734:
  piVar4 = (int *)param_1[0x15];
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
  piVar4 = (int *)param_1[0x13];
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
  piVar4 = (int *)param_1[0x11];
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
  piVar4 = (int *)param_1[0xf];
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
  piVar4 = (int *)param_1[0xd];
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
  piVar4 = (int *)param_1[0xb];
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
  piVar4 = (int *)param_1[9];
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
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00272c30  AirDataController::~AirDataController()
undefined4 AirDataController::~AirDataController(undefined4 param_1)

{
  AirDataController::~AirDataController();
  operator delete(param_1);
  return param_1;
}
