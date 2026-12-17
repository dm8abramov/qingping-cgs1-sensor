// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002544b4  MqttService::onHostConnectedChanged(bool)
void MqttService::onHostConnectedChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack_11;
  undefined4 uStack_10;
  undefined1 *puStack_c;

  puStack_c = &uStack_11;
  uStack_10 = 0;
  uStack_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a924c + 0x2a9220 + DAT_002a9250),0,&uStack_10);
  return;
}

// 0x002544b8  MqttService::onThirdConnectedChanged(bool)
void MqttService::onThirdConnectedChanged(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  piVar2 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar2 + 0x34) == 0) {
    return;
  }
  if (param_2 == 0) {
    piVar2 = (int *)GlobalController::getInstance();
    *(undefined4 *)(*piVar2 + 0x34) = 2;
    puVar3 = (undefined4 *)GlobalController::getInstance();
    GlobalController::thirdMqttStateChanged(*puVar3);
    local_2c = *(int **)(DAT_002549ec + 0x2546f8);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_002549f0 + 0x254734,0x17);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_002549f4 + 0x254764,0x16);
    LOG::info(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_002548cc:
      QArrayData::deallocate(local_24,2,4);
      iVar4 = *local_1c;
      if (iVar4 != 0) goto LAB_002547c8;
LAB_002548e8:
      QArrayData::deallocate(local_1c,2,4);
      iVar4 = *local_20;
      if (iVar4 == 0) goto LAB_00254904;
LAB_00254808:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00254904;
      }
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_00254848;
LAB_00254920:
      QArrayData::deallocate(local_28,2,4);
    }
    else {
      if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_002548cc;
      }
      iVar4 = *local_1c;
      if (iVar4 == 0) goto LAB_002548e8;
LAB_002547c8:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_002548e8;
      }
      iVar4 = *local_20;
      if (iVar4 != 0) goto LAB_00254808;
LAB_00254904:
      QArrayData::deallocate(local_20,2,4);
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_00254920;
LAB_00254848:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00254920;
      }
    }
    if (*local_2c == 0) goto LAB_002548b8;
    if (*local_2c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar4;
    DataMemoryBarrier(0xf);
  }
  else {
    piVar2 = (int *)GlobalController::getInstance();
    *(undefined4 *)(*piVar2 + 0x34) = 1;
    puVar3 = (undefined4 *)GlobalController::getInstance();
    GlobalController::thirdMqttStateChanged(*puVar3);
    local_2c = *(int **)(DAT_002549e0 + 0x254508);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_002549e4 + 0x254544,0x17);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_002549e8 + 0x254574,0x14);
    LOG::info(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_00254930:
      QArrayData::deallocate(local_24,2,4);
      iVar4 = *local_1c;
      if (iVar4 != 0) goto LAB_002545d8;
LAB_0025494c:
      QArrayData::deallocate(local_1c,2,4);
      iVar4 = *local_20;
      if (iVar4 == 0) goto LAB_00254968;
LAB_00254618:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00254968;
      }
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_00254658;
LAB_00254984:
      QArrayData::deallocate(local_28,2,4);
    }
    else {
      if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00254930;
      }
      iVar4 = *local_1c;
      if (iVar4 == 0) goto LAB_0025494c;
LAB_002545d8:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0025494c;
      }
      iVar4 = *local_20;
      if (iVar4 != 0) goto LAB_00254618;
LAB_00254968:
      QArrayData::deallocate(local_20,2,4);
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_00254984;
LAB_00254658:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00254984;
      }
    }
    if (*local_2c == 0) goto LAB_002548b8;
    if (*local_2c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar4;
    DataMemoryBarrier(0xf);
  }
  if (iVar4 != 0) {
    return;
  }
LAB_002548b8:
  QArrayData::deallocate(local_2c,2,4);
  return;
}

// 0x002549f8  MqttService::updateConnectionConfig(connectionConfig, connectionConfig)
void MqttService::updateConnectionConfig
               (int param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  size_t __n;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 in_stack_fffffde0;
  undefined2 uVar14;
  undefined4 in_stack_fffffde8;
  undefined2 uVar15;
  undefined4 local_1ec;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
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
  int *local_98;
  undefined4 local_94;
  int *local_90;
  undefined4 local_8c;
  int *local_88;
  undefined4 local_84;
  int *local_80;
  undefined4 local_7c;
  int *local_78;
  undefined4 local_74;
  int *local_70;
  undefined4 local_6c;
  int *local_68;
  undefined4 local_64;
  int *local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  int *local_50;
  undefined4 local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;

  uVar15 = (undefined2)((uint)in_stack_fffffde8 >> 0x10);
  uVar14 = (undefined2)((uint)in_stack_fffffde0 >> 0x10);
  local_98 = *(int **)(DAT_002559f8 + 0x254a0c);
  iVar9 = DAT_002559fc + 0x254a2c;
  if (1 < *local_98 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar1);
    *local_98 = *local_98 + 1;
    DataMemoryBarrier(0xf);
  }
  local_90 = (int *)QString::fromAscii_helper(DAT_00255a00 + 0x254a78,0x16);
  LOG::LOG(&local_48,&local_98);
  local_88 = (int *)QString::fromAscii_helper(DAT_00255a04 + 0x254a98,0x5f);
  QString::arg(&local_80,&local_88,param_3,0,CONCAT22(uVar14,0x20));
  uVar12 = CONCAT22(uVar15,0x20);
  uVar14 = 0;
  QString::arg(&local_78,&local_80,param_3[1],param_3[1] >> 0x1f,0,10,uVar12);
  uVar15 = (undefined2)((uint)uVar12 >> 0x10);
  uVar12 = CONCAT22(uVar14,0x20);
  QString::arg(&local_70,&local_78,param_3 + 4,0,uVar12);
  uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),0x20);
  QString::arg(&local_68,&local_70,param_3 + 2,0,uVar12);
  uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),0x20);
  QString::arg(&local_60,&local_68,param_3 + 3,0,uVar12);
  uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),0x20);
  QString::arg(&local_58,&local_60,param_3 + 6,0,uVar12);
  uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),0x20);
  QString::arg(&local_50,&local_58,param_3 + 5,0,uVar12);
  uVar14 = (undefined2)((uint)uVar12 >> 0x10);
  LOG::info(&local_48,&local_50);
  if (*local_50 == 0) {
LAB_002571ec:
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
    if (iVar7 + -1 == 0) goto LAB_002571ec;
  }
  if (*local_58 == 0) {
LAB_00257108:
    QArrayData::deallocate(local_58,2,4);
    iVar7 = *local_60;
    if (iVar7 != 0) goto LAB_00254c90;
LAB_00257124:
    QArrayData::deallocate(local_60,2,4);
    iVar7 = *local_68;
    if (iVar7 == 0) goto LAB_00257140;
LAB_00254cd0:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00257140;
    }
    iVar7 = *local_70;
    if (iVar7 != 0) goto LAB_00254d10;
LAB_0025715c:
    QArrayData::deallocate(local_70,2,4);
    iVar7 = *local_78;
    if (iVar7 == 0) goto LAB_00257178;
LAB_00254d50:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_78;
        bVar1 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar1);
      *local_78 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00257178;
    }
    iVar7 = *local_80;
    if (iVar7 != 0) goto LAB_00254d90;
LAB_00257194:
    QArrayData::deallocate(local_80,2,4);
    iVar7 = *local_88;
    if (iVar7 == 0) goto LAB_002571b0;
LAB_00254dd0:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_88;
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002571b0;
    }
    iVar7 = *local_44;
    if (iVar7 != 0) goto LAB_00254e10;
LAB_002571cc:
    QArrayData::deallocate(local_44,2,4);
  }
  else {
    if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00257108;
    }
    iVar7 = *local_60;
    if (iVar7 == 0) goto LAB_00257124;
LAB_00254c90:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00257124;
    }
    iVar7 = *local_68;
    if (iVar7 != 0) goto LAB_00254cd0;
LAB_00257140:
    QArrayData::deallocate(local_68,2,4);
    iVar7 = *local_70;
    if (iVar7 == 0) goto LAB_0025715c;
LAB_00254d10:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0025715c;
    }
    iVar7 = *local_78;
    if (iVar7 != 0) goto LAB_00254d50;
LAB_00257178:
    QArrayData::deallocate(local_78,2,4);
    iVar7 = *local_80;
    if (iVar7 == 0) goto LAB_00257194;
LAB_00254d90:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_80;
        bVar1 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar1);
      *local_80 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00257194;
    }
    iVar7 = *local_88;
    if (iVar7 != 0) goto LAB_00254dd0;
LAB_002571b0:
    QArrayData::deallocate(local_88,2,4);
    iVar7 = *local_44;
    if (iVar7 == 0) goto LAB_002571cc;
LAB_00254e10:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002571cc;
    }
  }
  if (*local_48 == 0) {
LAB_002570c0:
    QArrayData::deallocate(local_48,2,4);
    iVar7 = *local_90;
    if (iVar7 != 0) goto LAB_00254e90;
LAB_002570dc:
    QArrayData::deallocate(local_90,2,4);
    iVar7 = *local_98;
    if (iVar7 == 0) goto LAB_002570f8;
LAB_00254ed0:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_98;
        bVar1 = (bool)hasExclusiveAccess(local_98);
      } while (!bVar1);
      *local_98 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002570f8;
    }
  }
  else {
    if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002570c0;
    }
    iVar7 = *local_90;
    if (iVar7 == 0) goto LAB_002570dc;
LAB_00254e90:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_90;
        bVar1 = (bool)hasExclusiveAccess(local_90);
      } while (!bVar1);
      *local_90 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002570dc;
    }
    iVar7 = *local_98;
    if (iVar7 != 0) goto LAB_00254ed0;
LAB_002570f8:
    QArrayData::deallocate(local_98,2,4);
  }
  iVar7 = DAT_00255a0c;
  if (((((*(int *)(*param_3 + 4) == 0) || (*(int *)(param_3[2] + 4) == 0)) ||
       (*(int *)(param_3[3] + 4) == 0)) ||
      ((*(int *)(param_3[4] + 4) == 0 || (*(int *)(param_3[5] + 4) == 0)))) ||
     (*(int *)(param_3[6] + 4) == 0)) {
    uVar12 = *(undefined4 *)(iVar9 + DAT_00255a08);
    iVar10 = DAT_00255a0c + 0x254f38;
    iVar2 = QSettings::contains(uVar12,iVar10);
    if (iVar2 != 0) {
      QSettings::remove(uVar12,iVar10);
      QSettings::remove(uVar12,iVar7 + 0x254f3c);
      QSettings::remove(uVar12,iVar7 + 0x254f40);
      QSettings::remove(uVar12,iVar7 + 0x254f44);
      QSettings::remove(uVar12,iVar7 + 0x254f48);
      QSettings::remove(uVar12,iVar7 + 0x254f4c);
      QSettings::remove(uVar12,iVar7 + 0x254f50);
    }
    if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(*(int *)(param_1 + 0x10) + 4) != 0)) &&
       (*(int *)(param_1 + 0x14) != 0)) {
      QThread::quit(*(undefined4 *)(param_1 + 0x20));
      if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x14);
      }
      QObject::deleteLater(uVar3);
      QThread::wait(*(undefined4 *)(param_1 + 0x20),0xffffffff);
      piVar4 = *(int **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) {
          operator delete();
        }
      }
      local_58 = *(int **)(iVar9 + DAT_00255a10);
      QList<QObject*>::QList(&local_50,&local_58);
      piVar4 = (int *)GlobalController::getInstance();
      iVar7 = *piVar4;
      if (*(int **)(iVar7 + 0x88) != local_50) {
        QList<QObject*>::QList(&local_48,&local_50);
        piVar4 = *(int **)(iVar7 + 0x88);
        *(int **)(iVar7 + 0x88) = local_48;
        local_48 = piVar4;
        QList<QObject*>::~QList(&local_48);
      }
      puVar5 = (undefined4 *)GlobalController::getInstance();
      GlobalController::thirdMqttStateChanged(*puVar5);
      if (*local_50 == 0) {
LAB_0025727c:
        QListData::dispose(local_50);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0025727c;
      }
      if (*local_58 == 0) {
LAB_00257274:
        QListData::dispose(local_58);
      }
      else if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00257274;
      }
    }
    piVar4 = (int *)GlobalController::getInstance();
    *(undefined4 *)(*piVar4 + 0x34) = 0;
    puVar5 = (undefined4 *)GlobalController::getInstance();
    GlobalController::thirdMqttStateChanged(*puVar5);
  }
  else {
    piVar4 = (int *)GlobalController::getInstance();
    *(undefined4 *)(*piVar4 + 0x34) = 2;
    puVar5 = (undefined4 *)GlobalController::getInstance();
    GlobalController::thirdMqttStateChanged(*puVar5);
    local_60 = *(int **)(DAT_00255a5c + 0x2561c0);
    if (1 < *local_60 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = *local_60 + 1;
      DataMemoryBarrier(0xf);
    }
    local_58 = (int *)QString::fromAscii_helper(DAT_00255a60 + 0x256218,0x16);
    LOG::LOG(&local_48,&local_60,&local_58);
    local_50 = (int *)QString::fromAscii_helper(DAT_00255a64 + 0x256230,0x16);
    LOG::info(&local_48,&local_50);
    QString::~QString(&local_50);
    QString::~QString(&local_44);
    QString::~QString(&local_48);
    QString::~QString(&local_58);
    QString::~QString(&local_60);
    if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(*(int *)(param_1 + 0x10) + 4) != 0)) &&
       (*(int *)(param_1 + 0x14) != 0)) {
      QThread::quit(*(undefined4 *)(param_1 + 0x20));
      if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined4 *)(param_1 + 0x14);
      }
      QObject::deleteLater(uVar12);
      QThread::wait(*(undefined4 *)(param_1 + 0x20),0xffffffff);
      piVar4 = *(int **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) {
          operator delete();
        }
      }
    }
    local_48 = (int *)*param_3;
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = (int *)param_3[1];
    local_40 = (int *)param_3[2];
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)param_3[3];
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)param_3[4];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)param_3[5];
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)param_3[6];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar12 = operator new(0xf0);
    MqttRunner::MqttRunner(uVar12,&local_48,1,1,0);
    uVar3 = QtSharedPointer::ExternalRefCountData::getAndRef(uVar12);
    piVar4 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = uVar12;
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    if (piVar4 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        operator delete(piVar4);
      }
    }
    connectionConfig::~connectionConfig(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    QObject::moveToThread(uVar12,*(undefined4 *)(param_1 + 0x20));
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_1b8 = *(undefined4 *)(iVar9 + DAT_00255a68);
    local_1b4 = 0;
    local_1b0 = *(undefined4 *)(iVar9 + DAT_00255a6c);
    local_1ac = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a70;
    *puVar5 = 1;
    uVar3 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_1b0;
    puVar5[1] = uVar3;
    puVar5[3] = local_1ac;
    uVar3 = *(undefined4 *)(iVar9 + DAT_00255a74);
    QObject::connectImpl
              (&local_48,uVar12,&local_1b8,param_1,&local_1b0,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_1a8 = *(undefined4 *)(iVar9 + DAT_00255a78);
    local_1a4 = 0;
    local_1a0 = *(undefined4 *)(iVar9 + DAT_00255a7c);
    local_19c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a80;
    *puVar5 = 1;
    uVar6 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_1a0;
    puVar5[1] = uVar6;
    puVar5[3] = local_19c;
    QObject::connectImpl
              (&local_48,uVar12,&local_1a8,param_1,&local_1a0,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_198 = *(undefined4 *)(iVar9 + DAT_00255a84);
    local_194 = 0;
    local_190 = *(undefined4 *)(iVar9 + DAT_00255a88);
    local_18c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a8c;
    *puVar5 = 1;
    uVar6 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[3] = local_18c;
    puVar5[1] = uVar6;
    puVar5[2] = local_190;
    QObject::connectImpl
              (&local_48,uVar12,&local_198,param_1,&local_190,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_188 = *(undefined4 *)(iVar9 + DAT_00255a90);
    local_184 = 0;
    local_180 = *(undefined4 *)(iVar9 + DAT_00255a94);
    local_17c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a98;
    *puVar5 = 1;
    uVar8 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[3] = local_17c;
    puVar5[1] = uVar8;
    puVar5[2] = local_180;
    QObject::connectImpl
              (&local_48,uVar12,&local_188,param_1,&local_180,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_178 = *(undefined4 *)(iVar9 + DAT_00255a9c);
    local_174 = 0;
    local_170 = *(undefined4 *)(iVar9 + DAT_00255aa0);
    local_16c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_16c;
    puVar5[2] = local_170;
    *puVar5 = 1;
    puVar5[1] = uVar8;
    QObject::connectImpl
              (&local_48,uVar12,&local_178,param_1,&local_170,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_168 = *(undefined4 *)(iVar9 + DAT_00255aa4);
    local_164 = 0;
    local_160 = *(undefined4 *)(iVar9 + DAT_00255aa8);
    local_15c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_15c;
    puVar5[2] = local_160;
    *puVar5 = 1;
    puVar5[1] = uVar6;
    QObject::connectImpl
              (&local_48,uVar12,&local_168,param_1,&local_160,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_158 = *(undefined4 *)(iVar9 + DAT_00255aac);
    local_154 = 0;
    local_150 = *(undefined4 *)(iVar9 + DAT_00255ab0);
    local_14c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255ab4;
    *puVar5 = 1;
    uVar3 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_150;
    puVar5[1] = uVar3;
    puVar5[3] = local_14c;
    uVar3 = *(undefined4 *)(iVar9 + DAT_00255ab8);
    QObject::connectImpl
              (&local_48,param_1,&local_158,uVar12,&local_150,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    uVar12 = *(undefined4 *)(param_1 + 0x20);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x14);
    }
    local_148 = *(undefined4 *)(iVar9 + DAT_00255abc);
    local_144 = 0;
    local_140 = *(undefined4 *)(iVar9 + DAT_00255ac0);
    local_13c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255ac4;
    *puVar5 = 1;
    uVar8 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[1] = uVar8;
    puVar5[2] = local_140;
    puVar5[3] = local_13c;
    uVar11 = *(undefined4 *)(iVar9 + DAT_00255ac8);
    QObject::connectImpl
              (&local_48,uVar12,&local_148,uVar6,&local_140,puVar5,0,0,uVar11);
    QMetaObject::Connection::~Connection(&local_48);
    uVar12 = *(undefined4 *)(param_1 + 0x20);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      local_1bc = 0;
    }
    else {
      local_1bc = *(undefined4 *)(param_1 + 0x14);
    }
    local_138 = *(undefined4 *)(iVar9 + DAT_00255acc);
    local_134 = 0;
    local_130 = *(undefined4 *)(iVar9 + DAT_00255ad0);
    local_12c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255ad4;
    *puVar5 = 1;
    uVar6 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[3] = local_12c;
    puVar5[1] = uVar6;
    puVar5[2] = local_130;
    QObject::connectImpl
              (&local_48,uVar12,&local_138,local_1bc,&local_130,puVar5,0,0,uVar11);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_128 = *(undefined4 *)(iVar9 + DAT_00257614);
    local_124 = 0;
    local_120 = *(undefined4 *)(iVar9 + DAT_00257618);
    local_11c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_11c;
    puVar5[2] = local_120;
    puVar5[1] = uVar8;
    *puVar5 = 1;
    QObject::connectImpl
              (&local_48,param_1,&local_128,uVar12,&local_120,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
    }
    local_118 = *(undefined4 *)(iVar9 + DAT_0025761c);
    local_114 = 0;
    local_110 = *(undefined4 *)(iVar9 + DAT_00257620);
    local_10c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00257624;
    *puVar5 = 1;
    uVar6 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[3] = local_10c;
    puVar5[2] = local_110;
    puVar5[1] = uVar6;
    uVar15 = 0;
    QObject::connectImpl
              (&local_48,param_1,&local_118,uVar12,&local_110,puVar5,0,0,uVar3);
    QMetaObject::Connection::~Connection(&local_48);
    QThread::start(*(undefined4 *)(param_1 + 0x20),7);
    QVariant::QVariant(&local_48,param_3);
    uVar12 = *(undefined4 *)(iVar9 + DAT_00257628);
    QSettings::setValue(uVar12,DAT_0025762c + 0x256c38,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_3[1]);
    QSettings::setValue(uVar12,DAT_00257630 + 0x256c6c,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_3 + 4);
    QSettings::setValue(uVar12,DAT_00257634 + 0x256c9c,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_3 + 2);
    QSettings::setValue(uVar12,DAT_00257638 + 0x256ccc,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_3 + 3);
    QSettings::setValue(uVar12,DAT_0025763c + 0x256cfc,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_3 + 5);
    QSettings::setValue(uVar12,DAT_00257640 + 0x256d2c,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_3 + 6);
    QSettings::setValue(uVar12,DAT_00257644 + 0x256d5c,&local_48);
    QVariant::~QVariant(&local_48);
    local_70 = *(int **)(iVar9 + DAT_00257648);
    QMetaObject::tr(&local_68,uVar3,DAT_0025764c + 0x256d6c,0,0xffffffff);
    local_50 = (int *)*param_3;
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)operator new(0x10);
    QObject::QObject(piVar4,0);
    iVar7 = DAT_00257654;
    iVar2 = *(int *)(iVar9 + DAT_00257650);
    *piVar4 = iVar2 + 8;
    iVar7 = *(int *)(iVar9 + iVar7);
    piVar4[2] = iVar7;
    piVar4[3] = iVar7;
    QString::operator=(piVar4 + 2,&local_68);
    QString::operator=(piVar4 + 3,&local_50);
    local_48 = piVar4;
    QList<QObject*>::append(&local_70,&local_48);
    QString::~QString(&local_50);
    QString::~QString(&local_68);
    QMetaObject::tr(&local_60,uVar3,DAT_00257658 + 0x256e30,0,0xffffffff);
    local_50 = (int *)param_3[5];
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)operator new(0x10);
    QObject::QObject(piVar4,0);
    *piVar4 = iVar2 + 8;
    piVar4[2] = iVar7;
    piVar4[3] = iVar7;
    QString::operator=(piVar4 + 2,&local_60);
    QString::operator=(piVar4 + 3,&local_50);
    local_48 = piVar4;
    QList<QObject*>::append(&local_70,&local_48);
    QString::~QString(&local_50);
    QString::~QString(&local_60);
    uVar14 = 0xffff;
    QMetaObject::tr(&local_58,uVar3,DAT_0025765c + 0x256ee0,0,0xffffffff);
    local_50 = (int *)param_3[6];
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)operator new(0x10);
    QObject::QObject(piVar4,0);
    piVar4[2] = iVar7;
    *piVar4 = iVar2 + 8;
    piVar4[3] = iVar7;
    QString::operator=(piVar4 + 2,&local_58);
    QString::operator=(piVar4 + 3,&local_50);
    local_48 = piVar4;
    QList<QObject*>::append(&local_70,&local_48);
    QString::~QString(&local_50);
    QString::~QString(&local_58);
    local_50 = local_70;
    if (*local_70 == 0) {
      QListData::detach(&local_50,local_70[1]);
      piVar4 = local_50 + local_50[2] + 4;
      if ((piVar4 != local_70 + local_70[2] + 4) &&
         (__n = (int)local_50 + ((local_50[3] + 4) * 4 - (int)piVar4), 3 < (int)__n)) {
        memcpy(piVar4,local_70 + local_70[2] + 4,__n);
      }
    }
    else if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = *local_70 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)GlobalController::getInstance();
    iVar7 = *piVar4;
    if (*(int **)(iVar7 + 0x88) != local_50) {
      QList<QObject*>::QList(&local_48,&local_50);
      piVar4 = *(int **)(iVar7 + 0x88);
      *(int **)(iVar7 + 0x88) = local_48;
      local_48 = piVar4;
      if (*piVar4 == 0) {
LAB_00257340:
        QListData::dispose(piVar4);
      }
      else if (*piVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00257340;
      }
    }
    puVar5 = (undefined4 *)GlobalController::getInstance();
    GlobalController::thirdMqttStateChanged(*puVar5);
    if (*local_50 == 0) {
LAB_002572e4:
      QListData::dispose(local_50);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002572e4;
    }
    if (*local_70 == 0) {
LAB_002570b0:
      QListData::dispose(local_70);
    }
    else if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002570b0;
    }
  }
  local_98 = *(int **)(DAT_00255a14 + 0x2550e8);
  if (1 < *local_98 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar1);
    *local_98 = *local_98 + 1;
    DataMemoryBarrier(0xf);
  }
  local_90 = (int *)QString::fromAscii_helper(DAT_00255a18 + 0x25513c,0x16);
  LOG::LOG(&local_48,&local_98,&local_90);
  local_88 = (int *)QString::fromAscii_helper(DAT_00255a1c + 0x25514c,0x5e);
  QString::arg(&local_80,&local_88,param_2,0,CONCAT22(uVar14,0x20));
  uVar14 = 0;
  QString::arg
            (&local_78,&local_80,param_2[1],(int)param_2[1] >> 0x1f,0,10,CONCAT22(uVar15,0x20));
  QString::arg(&local_70,&local_78,param_2 + 4,0,CONCAT22(uVar14,0x20));
  QString::arg(&local_68,&local_70,param_2 + 2,0,0x20);
  QString::arg(&local_60,&local_68,param_2 + 3,0,0x20);
  QString::arg(&local_58,&local_60,param_2 + 6,0,0x20);
  QString::arg(&local_50,&local_58,param_2 + 5,0,0x20);
  LOG::info(&local_48,&local_50);
  if (*local_50 == 0) {
LAB_00257244:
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
    if (iVar7 + -1 == 0) goto LAB_00257244;
  }
  if (*local_58 == 0) {
LAB_002571fc:
    QArrayData::deallocate(local_58,2,4);
    iVar7 = *local_60;
    if (iVar7 != 0) goto LAB_00255308;
LAB_00257218:
    QArrayData::deallocate(local_60,2,4);
    iVar7 = *local_68;
    if (iVar7 == 0) goto LAB_00257234;
LAB_00255348:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00257234;
    }
  }
  else {
    if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002571fc;
    }
    iVar7 = *local_60;
    if (iVar7 == 0) goto LAB_00257218;
LAB_00255308:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00257218;
    }
    iVar7 = *local_68;
    if (iVar7 != 0) goto LAB_00255348;
LAB_00257234:
    QArrayData::deallocate(local_68,2,4);
  }
  QString::~QString(&local_70);
  if (*local_78 == 0) {
LAB_00257264:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00257264;
  }
  QString::~QString(&local_80);
  QString::~QString(&local_88);
  QString::~QString(&local_44);
  if (*local_48 == 0) {
LAB_00257254:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00257254;
  }
  QString::~QString(&local_90);
  if (*local_98 != 0) {
    if (*local_98 == -1) goto LAB_00255460;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_98;
      bVar1 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar1);
    *local_98 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_00255460;
  }
  QArrayData::deallocate(local_98,2,4);
LAB_00255460:
  piVar4 = (int *)*param_2;
  if ((((piVar4[1] != 0) && (*(int *)(param_2[2] + 4) != 0)) && (*(int *)(param_2[3] + 4) != 0)) &&
     (((*(int *)(param_2[4] + 4) != 0 && (*(int *)(param_2[5] + 4) != 0)) &&
      (*(int *)(param_2[6] + 4) != 0)))) {
    if (((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 4) != 0)) &&
       (*(int *)(param_1 + 0xc) != 0)) {
      QThread::quit(*(undefined4 *)(param_1 + 0x18));
      if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0xc);
      }
      QObject::deleteLater(uVar3);
      QThread::wait(*(undefined4 *)(param_1 + 0x18),0xffffffff);
      piVar4 = *(int **)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) {
          operator delete();
        }
      }
      piVar4 = (int *)*param_2;
    }
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = (int *)param_2[1];
    local_40 = (int *)param_2[2];
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)param_2[3];
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)param_2[4];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)param_2[5];
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)param_2[6];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = piVar4;
    uVar3 = operator new(0xf0);
    MqttRunner::MqttRunner(uVar3,&local_48,1,0,0);
    uVar6 = QtSharedPointer::ExternalRefCountData::getAndRef(uVar3);
    piVar4 = *(int **)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(undefined4 *)(param_1 + 8) = uVar6;
    if (piVar4 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        operator delete(piVar4);
      }
    }
    connectionConfig::~connectionConfig(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    QObject::moveToThread(uVar3,*(undefined4 *)(param_1 + 0x18));
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_108 = *(undefined4 *)(iVar9 + DAT_00255a68);
    local_104 = 0;
    local_100 = *(undefined4 *)(iVar9 + DAT_00255a6c);
    local_fc = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a70;
    *puVar5 = 1;
    uVar6 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_100;
    puVar5[1] = uVar6;
    puVar5[3] = local_fc;
    uVar6 = *(undefined4 *)(iVar9 + DAT_00255a74);
    QObject::connectImpl
              (&local_48,uVar3,&local_108,param_1,&local_100,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_f8 = *(undefined4 *)(iVar9 + DAT_00255a78);
    local_f4 = 0;
    local_f0 = *(undefined4 *)(iVar9 + DAT_00255a7c);
    local_ec = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a80;
    *puVar5 = 1;
    uVar8 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_f0;
    puVar5[1] = uVar8;
    puVar5[3] = local_ec;
    QObject::connectImpl
              (&local_48,uVar3,&local_f8,param_1,&local_f0,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_e8 = *(undefined4 *)(iVar9 + DAT_00255a84);
    local_e4 = 0;
    local_e0 = *(undefined4 *)(iVar9 + DAT_00255a88);
    local_dc = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a8c;
    *puVar5 = 1;
    uVar8 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[3] = local_dc;
    puVar5[1] = uVar8;
    puVar5[2] = local_e0;
    QObject::connectImpl
              (&local_48,uVar3,&local_e8,param_1,&local_e0,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_d8 = *(undefined4 *)(iVar9 + DAT_00255a90);
    local_d4 = 0;
    local_d0 = *(undefined4 *)(iVar9 + DAT_00255a94);
    local_cc = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a98;
    *puVar5 = 1;
    uVar11 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[3] = local_cc;
    puVar5[1] = uVar11;
    puVar5[2] = local_d0;
    QObject::connectImpl
              (&local_48,uVar3,&local_d8,param_1,&local_d0,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_c8 = *(undefined4 *)(iVar9 + DAT_00255a9c);
    local_c4 = 0;
    local_c0 = *(undefined4 *)(iVar9 + DAT_00255aa0);
    local_bc = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_bc;
    puVar5[2] = local_c0;
    *puVar5 = 1;
    puVar5[1] = uVar11;
    QObject::connectImpl
              (&local_48,uVar3,&local_c8,param_1,&local_c0,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_b8 = *(undefined4 *)(iVar9 + DAT_00255aa4);
    local_b4 = 0;
    local_b0 = *(undefined4 *)(iVar9 + DAT_00255a20);
    local_ac = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_ac;
    puVar5[2] = local_b0;
    *puVar5 = 1;
    puVar5[1] = uVar8;
    QObject::connectImpl
              (&local_48,uVar3,&local_b8,param_1,&local_b0,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_a8 = *(undefined4 *)(iVar9 + DAT_00255aac);
    local_a4 = 0;
    local_a0 = *(undefined4 *)(iVar9 + DAT_00255ab0);
    local_9c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255ab4;
    *puVar5 = 1;
    uVar6 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_a0;
    puVar5[1] = uVar6;
    puVar5[3] = local_9c;
    uVar6 = *(undefined4 *)(iVar9 + DAT_00255ab8);
    QObject::connectImpl
              (&local_48,param_1,&local_a8,uVar3,&local_a0,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(param_1 + 0xc);
    }
    local_98 = *(int **)(iVar9 + DAT_00255abc);
    local_94 = 0;
    local_90 = *(int **)(iVar9 + DAT_00255ac0);
    local_8c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255ac4;
    *puVar5 = 1;
    uVar13 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_90;
    puVar5[3] = local_8c;
    puVar5[1] = uVar13;
    uVar11 = *(undefined4 *)(iVar9 + DAT_00255ac8);
    QObject::connectImpl
              (&local_48,uVar3,&local_98,uVar8,&local_90,puVar5,0,0,uVar11);
    QMetaObject::Connection::~Connection(&local_48);
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      local_1ec = 0;
    }
    else {
      local_1ec = *(undefined4 *)(param_1 + 0xc);
    }
    local_88 = *(int **)(iVar9 + DAT_00255acc);
    local_84 = 0;
    local_80 = *(int **)(iVar9 + DAT_00255ad0);
    local_7c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255ad4;
    *puVar5 = 1;
    uVar8 = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_80;
    puVar5[1] = uVar8;
    puVar5[3] = local_7c;
    QObject::connectImpl
              (&local_48,uVar3,&local_88,local_1ec,&local_80,puVar5,0,0,uVar11);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_78 = *(int **)(iVar9 + DAT_00255a24);
    local_74 = 0;
    local_70 = *(int **)(iVar9 + DAT_00255a28);
    local_6c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[1] = uVar13;
    puVar5[2] = local_70;
    *puVar5 = 1;
    puVar5[3] = local_6c;
    QObject::connectImpl
              (&local_48,param_1,&local_78,uVar3,&local_70,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_68 = *(int **)(iVar9 + DAT_00255a2c);
    local_64 = 0;
    local_60 = *(int **)(iVar9 + DAT_00255a30);
    local_5c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[1] = uVar13;
    puVar5[2] = local_60;
    *puVar5 = 1;
    puVar5[3] = local_5c;
    QObject::connectImpl
              (&local_48,param_1,&local_68,uVar3,&local_60,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 4) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    local_58 = *(int **)(iVar9 + DAT_00255a34);
    local_54 = 0;
    local_50 = *(int **)(iVar9 + DAT_00255a38);
    local_4c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar7 = DAT_00255a3c;
    *puVar5 = 1;
    puVar5[1] = *(undefined4 *)(iVar9 + iVar7);
    puVar5[2] = local_50;
    puVar5[3] = local_4c;
    QObject::connectImpl
              (&local_48,param_1,&local_58,uVar3,&local_50,puVar5,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_48);
    QThread::start(*(undefined4 *)(param_1 + 0x18),7);
    QVariant::QVariant(&local_48,param_2);
    QSettings::setValue(uVar12,DAT_00255a40 + 0x25605c,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_2[1]);
    QSettings::setValue(uVar12,DAT_00255a44 + 0x25608c,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_2 + 4);
    QSettings::setValue(uVar12,DAT_00255a48 + 0x2560bc,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_2 + 2);
    QSettings::setValue(uVar12,DAT_00255a4c + 0x2560ec,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_2 + 3);
    QSettings::setValue(uVar12,DAT_00255a50 + 0x25611c,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_2 + 5);
    QSettings::setValue(uVar12,DAT_00255a54 + 0x25614c,&local_48);
    QVariant::~QVariant(&local_48);
    QVariant::QVariant(&local_48,param_2 + 6);
    QSettings::setValue(uVar12,DAT_00255a58 + 0x25617c,&local_48);
    QVariant::~QVariant(&local_48);
  }
  return;
}

// 0x00257660  MqttService::MqttService(QObject*)
int * MqttService::MqttService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *__s;
  int iVar9;
  size_t sVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined2 uVar16;
  int local_390;
  int *local_388;
  int *local_384;
  int *local_380;
  int *local_37c;
  int *local_378;
  int *local_374;
  int *local_370;
  int *local_36c;
  int *local_368;
  int *local_364;
  int *local_360;
  int *local_35c;
  undefined1 auStack_358 [4];
  undefined1 auStack_354 [4];
  undefined1 auStack_350 [4];
  int *local_34c;
  int *local_348;
  uint *local_344;
  int *local_340;
  int *local_33c;
  int *local_338;
  int *local_334;
  int *local_330;
  undefined1 auStack_32c [4];
  undefined1 auStack_328 [4];
  undefined1 auStack_324 [4];
  undefined1 auStack_320 [4];
  undefined1 auStack_31c [4];
  undefined1 auStack_318 [4];
  undefined1 auStack_314 [4];
  undefined1 auStack_310 [4];
  undefined1 auStack_30c [4];
  undefined1 auStack_308 [4];
  undefined1 auStack_304 [4];
  undefined1 auStack_300 [4];
  undefined1 auStack_2fc [4];
  undefined1 auStack_2f8 [4];
  undefined1 auStack_2f4 [4];
  undefined1 auStack_2f0 [4];
  undefined1 auStack_2ec [4];
  undefined1 auStack_2e8 [4];
  undefined1 auStack_2e4 [4];
  undefined1 auStack_2e0 [4];
  undefined1 auStack_2dc [4];
  undefined1 auStack_2d8 [4];
  undefined1 auStack_2d4 [4];
  int *local_2d0;
  int *local_2cc;
  int *local_2c8;
  int *local_2c4;
  int *local_2c0;
  int *local_2bc;
  int *local_2b8;
  int *local_2b4;
  undefined1 auStack_2b0 [4];
  undefined1 auStack_2ac [4];
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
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
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  int *local_e8 [4];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  int *local_88 [4];
  int *local_78 [5];
  int *local_64;
  undefined4 local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined4 local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;

  iVar12 = DAT_00258668;
  QObject::QObject();
  iVar12 = iVar12 + 0x25767c;
  iVar9 = *(int *)(iVar12 + DAT_0025866c);
  iVar7 = DAT_00258670 + 0x257698;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar9 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  QMetaObject::normalizedType(&local_2d0,iVar7);
  QMetaType::registerNormalizedType
            (&local_2d0,*(undefined4 *)(iVar12 + DAT_00258674),
             *(undefined4 *)(iVar12 + DAT_00258678),0x1c,3,0);
  if (*local_2d0 == 0) {
LAB_00258d58:
    QArrayData::deallocate(local_2d0,1,4);
  }
  else if (*local_2d0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_2d0;
      bVar1 = (bool)hasExclusiveAccess(local_2d0);
    } while (!bVar1);
    *local_2d0 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00258d58;
  }
  QMetaObject::normalizedType(&local_2cc,DAT_0025867c + 0x257740);
  uVar16 = 0;
  QMetaType::registerNormalizedType
            (&local_2cc,*(undefined4 *)(iVar12 + DAT_00258680),
             *(undefined4 *)(iVar12 + DAT_00258684),4,7,0);
  if (*local_2cc == 0) {
LAB_00258d68:
    QArrayData::deallocate(local_2cc,1,4);
  }
  else if (*local_2cc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_2cc;
      bVar1 = (bool)hasExclusiveAccess(local_2cc);
    } while (!bVar1);
    *local_2cc = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00258d68;
  }
  piVar4 = (int *)param_1[2];
  param_1[2] = 0;
  param_1[3] = 0;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      operator delete();
    }
  }
  piVar4 = (int *)param_1[4];
  param_1[4] = 0;
  param_1[5] = 0;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      operator delete();
    }
  }
  iVar9 = operator new(8);
  QThread::QThread(iVar9,param_1);
  puVar5 = (undefined4 *)operator new(0x10);
  iVar7 = DAT_00258688;
  puVar5[3] = iVar9;
  uVar13 = *(undefined4 *)(iVar12 + iVar7);
  puVar5[2] = uVar13;
  puVar5[1] = 1;
  *puVar5 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar9,1);
  piVar4 = (int *)param_1[7];
  param_1[6] = iVar9;
  param_1[7] = (int)puVar5;
  if (piVar4 != (int *)0x0) {
    piVar15 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  iVar7 = operator new(8);
  QThread::QThread(iVar7,param_1);
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = iVar7;
  puVar5[2] = uVar13;
  puVar5[1] = 1;
  *puVar5 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar7,1);
  piVar4 = (int *)param_1[9];
  param_1[8] = iVar7;
  param_1[9] = (int)puVar5;
  if (piVar4 != (int *)0x0) {
    piVar15 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  uVar13 = *(undefined4 *)(iVar12 + DAT_0025868c);
  iVar7 = QSettings::contains(uVar13,DAT_00258690 + 0x2579b0);
  if (((((iVar7 != 0) &&
        (iVar7 = QSettings::contains(uVar13,DAT_0025877c + 0x25962c), iVar7 != 0)) &&
       (iVar7 = QSettings::contains(uVar13,DAT_00258780 + 0x25964c), iVar7 != 0)) &&
      ((iVar7 = QSettings::contains(uVar13,DAT_00258784 + 0x25966c), iVar7 != 0 &&
       (iVar7 = QSettings::contains(uVar13,DAT_00258788 + 0x25968c), iVar7 != 0))))
     && ((iVar7 = QSettings::contains(uVar13,DAT_0025878c + 0x2596ac), iVar7 != 0 &&
         (iVar7 = QSettings::contains(uVar13,DAT_00258790 + 0x2596cc), iVar7 != 0))))
  {
    local_64 = *(int **)(iVar12 + DAT_00258794);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    local_5c = local_64;
    local_58 = local_64;
    local_54 = local_64;
    local_50 = local_64;
    local_4c = local_64;
    QSettings::value(auStack_148,uVar13,DAT_00258798 + 0x2596f8,&local_48)
    ;
    QVariant::toString(&local_388,auStack_148);
    piVar15 = local_64;
    piVar4 = local_388;
    local_388 = local_64;
    local_64 = piVar4;
    if (*piVar15 == 0) {
LAB_0025a2c4:
      QArrayData::deallocate(piVar15,2,4);
    }
    else if (*piVar15 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar15;
        bVar1 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar1);
      *piVar15 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0025a2c4;
    }
    QVariant::~QVariant(auStack_148);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_138,uVar13,DAT_0025879c + 0x2597b4,&local_48)
    ;
    local_60 = QVariant::toInt(auStack_138,0);
    QVariant::~QVariant(auStack_138);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_128,uVar13,DAT_0025a7cc + 0x259814,&local_48)
    ;
    QVariant::toString(&local_384,auStack_128);
    piVar4 = local_384;
    local_384 = local_54;
    local_54 = piVar4;
    QString::~QString(&local_384);
    QVariant::~QVariant(auStack_128);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_118,uVar13,DAT_0025a7d0 + 0x259894,&local_48)
    ;
    QVariant::toString(&local_380,auStack_118);
    piVar4 = local_380;
    local_380 = local_5c;
    local_5c = piVar4;
    QString::~QString(&local_380);
    QVariant::~QVariant(auStack_118);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_108,uVar13,DAT_0025a7d4 + 0x259910,&local_48)
    ;
    QVariant::toString(&local_37c,auStack_108);
    piVar4 = local_37c;
    local_37c = local_58;
    local_58 = piVar4;
    QString::~QString(&local_37c);
    QVariant::~QVariant(auStack_108);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_f8,uVar13,DAT_0025a7d8 + 0x25998c,&local_48);
    QVariant::toString(&local_378,auStack_f8);
    piVar4 = local_378;
    local_378 = local_50;
    local_50 = piVar4;
    QString::~QString(&local_378);
    QVariant::~QVariant(auStack_f8);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(local_e8,uVar13,DAT_0025a7dc + 0x259a08,&local_48);
    QVariant::toString(&local_374,local_e8);
    piVar4 = local_374;
    local_374 = local_4c;
    local_4c = piVar4;
    QString::~QString(&local_374);
    QVariant::~QVariant(local_e8);
    QVariant::~QVariant(&local_48);
    if (((local_64[1] != 0) && (local_5c[1] != 0)) &&
       ((local_58[1] != 0 && (((local_54[1] != 0 && (local_50[1] != 0)) && (local_4c[1] != 0)))))) {
      local_48 = local_64;
      if (1 < *local_64 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = *local_64 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = local_5c;
      local_44 = local_60;
      if (1 < *local_5c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = *local_5c + 1;
        DataMemoryBarrier(0xf);
      }
      local_3c = local_58;
      if (1 < *local_58 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = *local_58 + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = local_54;
      if (1 < *local_54 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0xf);
      }
      local_34 = local_50;
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = local_4c;
      if (1 < *local_4c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0xf);
      }
      iVar7 = operator new(0xf0);
      uVar16 = 0;
      MqttRunner::MqttRunner(iVar7,&local_48,0,0,0);
      iVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(iVar7);
      piVar4 = (int *)param_1[2];
      param_1[3] = iVar7;
      param_1[2] = iVar9;
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) {
          operator delete(piVar4);
        }
      }
      connectionConfig::~connectionConfig(&local_48);
    }
    connectionConfig::~connectionConfig(&local_64);
  }
  iVar7 = QSettings::contains(uVar13,DAT_00258694 + 0x2579b4);
  if (((iVar7 != 0) &&
      (iVar7 = QSettings::contains(uVar13,DAT_00258730 + 0x258df8), iVar7 != 0)) &&
     ((((iVar7 = QSettings::contains(uVar13,DAT_00258734 + 0x258e18), iVar7 != 0 &&
        ((iVar7 = QSettings::contains(uVar13,DAT_00258738 + 0x258e38), iVar7 != 0 &&
         (iVar7 = QSettings::contains(uVar13,DAT_0025873c + 0x258e58), iVar7 != 0))))
       && (iVar7 = QSettings::contains(uVar13,DAT_00258740 + 0x258e78), iVar7 != 0))
      && (iVar7 = QSettings::contains(uVar13,DAT_00258744 + 0x258e98), iVar7 != 0))))
  {
    piVar15 = *(int **)(iVar12 + DAT_00258794);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    local_64 = piVar15;
    local_5c = piVar15;
    local_58 = piVar15;
    local_54 = piVar15;
    local_50 = piVar15;
    local_4c = piVar15;
    QSettings::value(auStack_d8,uVar13,DAT_00258748 + 0x258ec4,&local_48);
    QVariant::toString(&local_370,auStack_d8);
    piVar4 = local_370;
    local_370 = local_64;
    local_64 = piVar4;
    QString::~QString(&local_370);
    QVariant::~QVariant(auStack_d8);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_c8,uVar13,DAT_0025874c + 0x258f54,&local_48);
    local_60 = QVariant::toInt(auStack_c8,0);
    QVariant::~QVariant(auStack_c8);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_b8,uVar13,DAT_00258750 + 0x258fb4,&local_48);
    QVariant::toString(&local_36c,auStack_b8);
    piVar4 = local_36c;
    local_36c = local_54;
    local_54 = piVar4;
    QString::~QString(&local_36c);
    QVariant::~QVariant(auStack_b8);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_a8,uVar13,DAT_00258754 + 0x259034,&local_48);
    QVariant::toString(&local_368,auStack_a8);
    piVar4 = local_368;
    local_368 = local_5c;
    local_5c = piVar4;
    QString::~QString(&local_368);
    QVariant::~QVariant(auStack_a8);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(auStack_98,uVar13,DAT_00258758 + 0x2590b0,&local_48);
    QVariant::toString(&local_364,auStack_98);
    piVar4 = local_364;
    local_364 = local_58;
    local_58 = piVar4;
    QString::~QString(&local_364);
    QVariant::~QVariant(auStack_98);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(local_88,uVar13,DAT_0025875c + 0x25912c,&local_48);
    QVariant::toString(&local_360,local_88);
    piVar4 = local_360;
    local_360 = local_50;
    local_50 = piVar4;
    QString::~QString(&local_360);
    QVariant::~QVariant(local_88);
    QVariant::~QVariant(&local_48);
    local_40 = (int *)0x80000000;
    local_48 = (int *)0x0;
    QSettings::value(local_78,uVar13,DAT_00258760 + 0x2591a8,&local_48);
    QVariant::toString(&local_35c,local_78);
    piVar4 = local_35c;
    local_35c = local_4c;
    local_4c = piVar4;
    QString::~QString(&local_35c);
    QVariant::~QVariant(local_78);
    QVariant::~QVariant(&local_48);
    if ((((local_64[1] != 0) && (local_5c[1] != 0)) && (local_58[1] != 0)) &&
       (((local_54[1] != 0 && (local_50[1] != 0)) && (local_4c[1] != 0)))) {
      local_48 = local_64;
      if (1 < *local_64 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = *local_64 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = local_5c;
      local_44 = local_60;
      if (1 < *local_5c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = *local_5c + 1;
        DataMemoryBarrier(0xf);
      }
      local_3c = local_58;
      if (1 < *local_58 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = *local_58 + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = local_54;
      if (1 < *local_54 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0xf);
      }
      local_34 = local_50;
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = local_4c;
      if (1 < *local_4c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0xf);
      }
      iVar7 = operator new(0xf0);
      MqttRunner::MqttRunner(iVar7,&local_48,0,1,0);
      iVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(iVar7);
      piVar4 = (int *)param_1[4];
      param_1[5] = iVar7;
      param_1[4] = iVar9;
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) {
          operator delete(piVar4);
        }
      }
      connectionConfig::~connectionConfig(&local_48);
    }
    local_e8[0] = *(int **)(iVar12 + DAT_00258764);
    uVar13 = *(undefined4 *)(iVar12 + DAT_00258768);
    QMetaObject::tr(auStack_358,uVar13,DAT_0025876c + 0x259274,0,0xffffffff);
    local_48 = local_64;
    if (1 < *local_64 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = *local_64 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)operator new(0x10);
    QObject::QObject(piVar4,0);
    iVar7 = *(int *)(iVar12 + DAT_00258770);
    piVar4[2] = (int)piVar15;
    *piVar4 = iVar7 + 8;
    piVar4[3] = (int)piVar15;
    QString::operator=(piVar4 + 2,auStack_358);
    QString::operator=(piVar4 + 3,&local_48);
    local_78[0] = piVar4;
    QList<QObject*>::append(local_e8,local_78);
    QString::~QString(&local_48);
    QString::~QString(auStack_358);
    QMetaObject::tr(auStack_354,uVar13,DAT_00258774 + 0x259338,0,0xffffffff);
    local_48 = local_50;
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)operator new(0x10);
    QObject::QObject(piVar4,0);
    piVar4[2] = (int)piVar15;
    *piVar4 = iVar7 + 8;
    piVar4[3] = (int)piVar15;
    QString::operator=(piVar4 + 2,auStack_354);
    QString::operator=(piVar4 + 3,&local_48);
    local_78[0] = piVar4;
    QList<QObject*>::append(local_e8,local_78);
    QString::~QString(&local_48);
    QString::~QString(auStack_354);
    uVar16 = 0xffff;
    QMetaObject::tr(auStack_350,uVar13,DAT_00258778 + 0x2593f8,0,0xffffffff);
    local_48 = local_4c;
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)operator new(0x10);
    QObject::QObject(piVar4,0);
    piVar4[2] = (int)piVar15;
    piVar4[3] = (int)piVar15;
    *piVar4 = iVar7 + 8;
    QString::operator=(piVar4 + 2,auStack_350);
    QString::operator=(piVar4 + 3,&local_48);
    local_78[0] = piVar4;
    QList<QObject*>::append(local_e8,local_78);
    QString::~QString(&local_48);
    QString::~QString(auStack_350);
    local_34c = local_e8[0];
    if (*local_e8[0] == 0) {
      QListData::detach(&local_34c,local_e8[0][1]);
      piVar4 = local_34c + local_34c[2] + 4;
      if ((piVar4 != local_e8[0] + local_e8[0][2] + 4) &&
         (sVar10 = (int)local_34c + ((local_34c[3] + 4) * 4 - (int)piVar4), 3 < (int)sVar10)) {
        memcpy(piVar4,local_e8[0] + local_e8[0][2] + 4,sVar10);
      }
    }
    else if (*local_e8[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_e8[0]);
      } while (!bVar1);
      *local_e8[0] = *local_e8[0] + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)GlobalController::getInstance();
    iVar7 = *piVar4;
    if (*(int **)(iVar7 + 0x88) != local_34c) {
      local_2c8 = local_34c;
      if (*local_34c == 0) {
        QListData::detach(&local_2c8,local_34c[1]);
        piVar4 = local_2c8 + local_2c8[2] + 4;
        if ((piVar4 != local_34c + local_34c[2] + 4) &&
           (sVar10 = (int)local_2c8 + ((local_2c8[3] + 4) * 4 - (int)piVar4), 3 < (int)sVar10)) {
          memcpy(piVar4,local_34c + local_34c[2] + 4,sVar10);
        }
      }
      else if (*local_34c != -1) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_34c);
        } while (!bVar1);
        *local_34c = *local_34c + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = *(int **)(iVar7 + 0x88);
      *(int **)(iVar7 + 0x88) = local_2c8;
      local_2c8 = piVar4;
      if (*piVar4 == 0) {
LAB_0025a390:
        QListData::dispose(piVar4);
      }
      else if (*piVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0025a390;
      }
    }
    puVar5 = (undefined4 *)GlobalController::getInstance();
    GlobalController::thirdMqttStateChanged(*puVar5);
    if (*local_34c == 0) {
LAB_0025a2e0:
      QListData::dispose(local_34c);
    }
    else if (*local_34c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_34c;
        bVar1 = (bool)hasExclusiveAccess(local_34c);
      } while (!bVar1);
      *local_34c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0025a2e0;
    }
    if (*local_e8[0] == 0) {
LAB_0025a2d8:
      QListData::dispose(local_e8[0]);
    }
    else if (*local_e8[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_e8[0];
        bVar1 = (bool)hasExclusiveAccess(local_e8[0]);
      } while (!bVar1);
      *local_e8[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0025a2d8;
    }
    connectionConfig::~connectionConfig(&local_64);
  }
  if (((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) || (param_1[3] == 0)) {
    piVar4 = (int *)GlobalController::getInstance();
    local_78[0] = *(int **)(*piVar4 + 0x14);
    if (1 < *local_78[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_78[0]);
      } while (!bVar1);
      *local_78[0] = *local_78[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_64 = (int *)QString::fromAscii_helper(DAT_0025a7e0 + 0x259b00,1);
    local_48 = (int *)QString::fromAscii_helper(DAT_0025a7e4 + 0x259b14,0);
    uVar13 = QString::replace(local_78,&local_64,&local_48,1);
    QString::toUpper_helper(local_88,uVar13);
    QString::~QString(&local_48);
    QString::~QString(&local_64);
    QString::~QString(local_78);
    piVar15 = *(int **)(iVar12 + DAT_0025a7e8);
    local_64 = piVar15;
    local_5c = piVar15;
    local_58 = piVar15;
    local_54 = piVar15;
    local_50 = piVar15;
    local_4c = piVar15;
    QString::fromUtf8_helper(&local_2c4,DAT_0025a7ec + 0x259b80,0x16);
    piVar4 = local_64;
    local_64 = local_2c4;
    local_2c4 = piVar4;
    QString::~QString(&local_2c4);
    local_60 = 0x75e;
    local_48 = (int *)QString::fromAscii_helper(DAT_0025a7f0 + 0x259bc8,7);
    uVar13 = CONCAT22(uVar16,0x20);
    QString::arg(&local_348,&local_48,local_88,0,uVar13);
    piVar4 = local_348;
    uVar16 = (undefined2)((uint)uVar13 >> 0x10);
    local_348 = local_54;
    local_54 = piVar4;
    QString::~QString(&local_348);
    QString::~QString(&local_48);
    QString::fromUtf8_helper(&local_2c0,DAT_0025a7f4 + 0x259c24,4);
    piVar4 = local_2c0;
    local_2c0 = local_5c;
    local_5c = piVar4;
    QString::~QString(&local_2c0);
    if (local_88[0] == piVar15) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)local_88[0] + local_88[0][3];
    }
    QString::toLocal8Bit_helper(&local_33c,iVar7,local_88[0][1]);
    QByteArray::QByteArray(&local_338,DAT_0025a7f8 + 0x259c78,0xffffffff);
    QMessageAuthenticationCode::hash
              (&local_340,&local_33c,&local_338,4);
    QByteArray::toHex(&local_344,&local_340);
    if ((*local_344 < 2) && (local_344[3] == 0x10)) {
      uVar8 = 0x10;
    }
    else {
      QByteArray::reallocData
                (&local_344,local_344[1] + 1,(uint)(int)*(char *)((int)local_344 + 0xb) >> 0x1f);
      uVar8 = local_344[3];
    }
    __s = (char *)((int)local_344 + uVar8);
    if (__s == (char *)0x0) {
      sVar10 = 0xffffffff;
    }
    else {
      sVar10 = strlen(__s);
    }
    QString::fromUtf8_helper(&local_2bc,__s,sVar10);
    piVar4 = local_58;
    local_58 = local_2bc;
    local_2bc = piVar4;
    QString::~QString(&local_2bc);
    if (*local_344 == 0) {
LAB_0025a234:
      QArrayData::deallocate(local_344,1,4);
    }
    else if (*local_344 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar8 = *local_344;
        bVar1 = (bool)hasExclusiveAccess(local_344);
      } while (!bVar1);
      *local_344 = uVar8 - 1;
      DataMemoryBarrier(0xf);
      if (uVar8 - 1 == 0) goto LAB_0025a234;
    }
    if (*local_340 == 0) {
LAB_0025a254:
      QArrayData::deallocate(local_340,1,4);
    }
    else if (*local_340 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_340;
        bVar1 = (bool)hasExclusiveAccess(local_340);
      } while (!bVar1);
      *local_340 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0025a254;
    }
    if (*local_338 == 0) {
LAB_0025a244:
      QArrayData::deallocate(local_338,1,4);
    }
    else if (*local_338 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_338;
        bVar1 = (bool)hasExclusiveAccess(local_338);
      } while (!bVar1);
      *local_338 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0025a244;
    }
    if (*local_33c == 0) {
LAB_0025a224:
      QArrayData::deallocate(local_33c,1,4);
    }
    else if (*local_33c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_33c;
        bVar1 = (bool)hasExclusiveAccess(local_33c);
      } while (!bVar1);
      *local_33c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0025a224;
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_0025a7fc + 0x259e2c,0xc);
    uVar13 = CONCAT22(uVar16,0x20);
    QString::arg(&local_334,&local_48,local_88,0,uVar13);
    piVar4 = local_334;
    uVar16 = (undefined2)((uint)uVar13 >> 0x10);
    local_334 = local_50;
    local_50 = piVar4;
    QString::~QString(&local_334);
    QString::~QString(&local_48);
    local_48 = (int *)QString::fromAscii_helper(DAT_0025a800 + 0x259e80,10);
    QString::arg(&local_330,&local_48,local_88,0,CONCAT22(uVar16,0x20));
    piVar4 = local_330;
    local_330 = local_4c;
    local_4c = piVar4;
    QString::~QString(&local_330);
    QString::~QString(&local_48);
    if (((local_64[1] != 0) && (local_5c[1] != 0)) &&
       ((local_58[1] != 0 && (((local_54[1] != 0 && (local_50[1] != 0)) && (local_4c[1] != 0)))))) {
      local_48 = local_64;
      if (1 < *local_64 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = *local_64 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = local_5c;
      local_44 = local_60;
      if (1 < *local_5c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = *local_5c + 1;
        DataMemoryBarrier(0xf);
      }
      local_3c = local_58;
      if (1 < *local_58 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = *local_58 + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = local_54;
      if (1 < *local_54 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0xf);
      }
      local_34 = local_50;
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = local_4c;
      if (1 < *local_4c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0xf);
      }
      iVar7 = operator new(0xf0);
      MqttRunner::MqttRunner(iVar7,&local_48,0,0,0);
      iVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(iVar7);
      piVar4 = (int *)param_1[2];
      param_1[3] = iVar7;
      param_1[2] = iVar9;
      if (piVar4 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) {
          operator delete(piVar4);
        }
      }
      connectionConfig::~connectionConfig(&local_48);
    }
    connectionConfig::~connectionConfig(&local_64);
    QString::~QString(local_88);
  }
  if (((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) || (param_1[5] == 0)) {
    local_78[0] = *(int **)(DAT_0025a804 + 0x25a0f0);
    if (1 < *local_78[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_78[0]);
      } while (!bVar1);
      *local_78[0] = *local_78[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_64 = (int *)QString::fromAscii_helper(DAT_0025a808 + 0x25a15c,0xb);
    LOG::LOG(auStack_2b0,local_78,&local_64);
    local_48 = (int *)QString::fromAscii_helper(DAT_0025a80c + 0x25a160,0x12);
    LOG::info(auStack_2b0,&local_48);
    QString::~QString(&local_48);
    QString::~QString(auStack_2ac);
    QString::~QString(auStack_2b0);
    QString::~QString(&local_64);
    QString::~QString(local_78);
    piVar4 = (int *)GlobalController::getInstance();
    *(undefined4 *)(*piVar4 + 0x34) = 0;
    puVar5 = (undefined4 *)GlobalController::getInstance();
    GlobalController::thirdMqttStateChanged(*puVar5);
    goto LAB_0025839c;
  }
  piVar4 = (int *)GlobalController::getInstance();
  *(undefined4 *)(*piVar4 + 0x34) = 2;
  puVar5 = (undefined4 *)GlobalController::getInstance();
  GlobalController::thirdMqttStateChanged(*puVar5);
  local_78[0] = *(int **)(DAT_00258698 + 0x257a2c);
  if (1 < *local_78[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_78[0]);
    } while (!bVar1);
    *local_78[0] = *local_78[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_64 = (int *)QString::fromAscii_helper(DAT_0025869c + 0x257a98,0xb);
  LOG::LOG(&local_2b8,local_78,&local_64);
  local_48 = (int *)QString::fromAscii_helper(DAT_002586a0 + 0x257a9c,0x16);
  LOG::info(&local_2b8,&local_48);
  if (*local_48 == 0) {
LAB_00258dd0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00258dd0;
  }
  if (*local_2b4 == 0) {
LAB_00258dc0:
    QArrayData::deallocate(local_2b4,2,4);
  }
  else if (*local_2b4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_2b4;
      bVar1 = (bool)hasExclusiveAccess(local_2b4);
    } while (!bVar1);
    *local_2b4 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00258dc0;
  }
  if (*local_2b8 == 0) {
LAB_00258d78:
    QArrayData::deallocate(local_2b8,2,4);
    iVar7 = *local_64;
    if (iVar7 != 0) goto LAB_00257b80;
LAB_00258d94:
    QArrayData::deallocate(local_64,2,4);
    iVar7 = *local_78[0];
    if (iVar7 == 0) goto LAB_00258db0;
LAB_00257bc0:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_78[0];
        bVar1 = (bool)hasExclusiveAccess(local_78[0]);
      } while (!bVar1);
      *local_78[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00258db0;
    }
  }
  else {
    if (*local_2b8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_2b8;
        bVar1 = (bool)hasExclusiveAccess(local_2b8);
      } while (!bVar1);
      *local_2b8 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00258d78;
    }
    iVar7 = *local_64;
    if (iVar7 == 0) goto LAB_00258d94;
LAB_00257b80:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00258d94;
    }
    iVar7 = *local_78[0];
    if (iVar7 != 0) goto LAB_00257bc0;
LAB_00258db0:
    QArrayData::deallocate(local_78[0],2,4);
  }
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  QObject::moveToThread(iVar7,param_1[8]);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  local_2a8 = *(undefined4 *)(iVar12 + DAT_002586a4);
  local_2a4 = 0;
  local_2a0 = *(undefined4 *)(iVar12 + DAT_002586a8);
  local_29c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar9 = DAT_002586ac;
  *puVar5 = 1;
  iVar2 = DAT_002586b0;
  puVar5[1] = *(undefined4 *)(iVar12 + iVar9);
  puVar5[2] = local_2a0;
  puVar5[3] = local_29c;
  uVar13 = *(undefined4 *)(iVar12 + iVar2);
  QObject::connectImpl
            (auStack_32c,iVar7,&local_2a8,param_1,&local_2a0,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_32c);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  local_298 = *(undefined4 *)(iVar12 + DAT_002586b4);
  local_294 = 0;
  local_290 = *(undefined4 *)(iVar12 + DAT_002586b8);
  local_28c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar9 = DAT_002586bc;
  *puVar5 = 1;
  uVar11 = *(undefined4 *)(iVar12 + iVar9);
  puVar5[2] = local_290;
  puVar5[1] = uVar11;
  puVar5[3] = local_28c;
  QObject::connectImpl
            (auStack_328,iVar7,&local_298,param_1,&local_290,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_328);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  local_288 = *(undefined4 *)(iVar12 + DAT_002586c0);
  local_284 = 0;
  local_280 = *(undefined4 *)(iVar12 + DAT_002586c4);
  local_27c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar9 = DAT_002586c8;
  *puVar5 = 1;
  uVar11 = *(undefined4 *)(iVar12 + iVar9);
  puVar5[2] = local_280;
  puVar5[3] = local_27c;
  puVar5[1] = uVar11;
  QObject::connectImpl
            (auStack_324,iVar7,&local_288,param_1,&local_280,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_324);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  local_278 = *(undefined4 *)(iVar12 + DAT_002586cc);
  local_274 = 0;
  local_270 = *(undefined4 *)(iVar12 + DAT_002586d0);
  local_26c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar9 = DAT_002586d4;
  *puVar5 = 1;
  uVar14 = *(undefined4 *)(iVar12 + iVar9);
  puVar5[3] = local_26c;
  puVar5[2] = local_270;
  puVar5[1] = uVar14;
  QObject::connectImpl
            (auStack_320,iVar7,&local_278,param_1,&local_270,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_320);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    local_390 = 0;
  }
  else {
    local_390 = param_1[5];
  }
  local_268 = *(undefined4 *)(iVar12 + DAT_002586dc);
  local_264 = 0;
  local_260 = *(undefined4 *)(iVar12 + DAT_002586e0);
  local_25c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_25c;
  puVar5[2] = local_260;
  *puVar5 = 1;
  puVar5[1] = uVar14;
  QObject::connectImpl
            (auStack_31c,local_390,&local_268,param_1,&local_260,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_31c);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  local_258 = *(undefined4 *)(iVar12 + DAT_002586e4);
  local_254 = 0;
  local_250 = *(undefined4 *)(iVar12 + DAT_002586d8);
  local_24c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_24c;
  puVar5[2] = local_250;
  *puVar5 = 1;
  puVar5[1] = uVar11;
  QObject::connectImpl
            (auStack_318,iVar7,&local_258,param_1,&local_250,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_318);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  local_248 = *(undefined4 *)(iVar12 + DAT_002586ec);
  local_244 = 0;
  local_240 = *(undefined4 *)(iVar12 + DAT_002586f0);
  local_23c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar9 = DAT_002586f4;
  *puVar5 = 1;
  iVar2 = DAT_00258768;
  puVar5[1] = *(undefined4 *)(iVar12 + iVar9);
  puVar5[2] = local_240;
  puVar5[3] = local_23c;
  uVar13 = *(undefined4 *)(iVar12 + iVar2);
  QObject::connectImpl
            (auStack_314,param_1,&local_248,iVar7,&local_240,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_314);
  iVar7 = param_1[8];
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar9 = 0;
  }
  else {
    iVar9 = param_1[5];
  }
  local_238 = *(undefined4 *)(iVar12 + DAT_002586f8);
  local_234 = 0;
  local_230 = *(undefined4 *)(iVar12 + DAT_002586fc);
  local_22c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00258700;
  *puVar5 = 1;
  iVar3 = DAT_00258704;
  uVar11 = *(undefined4 *)(iVar12 + iVar2);
  puVar5[2] = local_230;
  puVar5[3] = local_22c;
  puVar5[1] = uVar11;
  uVar14 = *(undefined4 *)(iVar12 + iVar3);
  QObject::connectImpl
            (auStack_310,iVar7,&local_238,iVar9,&local_230,puVar5,0,0,uVar14);
  QMetaObject::Connection::~Connection(auStack_310);
  iVar7 = param_1[8];
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    local_390 = 0;
  }
  else {
    local_390 = param_1[5];
  }
  local_228 = *(undefined4 *)(iVar12 + DAT_00258708);
  local_224 = 0;
  local_220 = *(undefined4 *)(iVar12 + DAT_0025870c);
  local_21c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar9 = DAT_00258710;
  *puVar5 = 1;
  uVar6 = *(undefined4 *)(iVar12 + iVar9);
  puVar5[2] = local_220;
  puVar5[1] = uVar6;
  puVar5[3] = local_21c;
  QObject::connectImpl
            (auStack_30c,iVar7,&local_228,local_390,&local_220,puVar5,0,0,uVar14);
  QMetaObject::Connection::~Connection(auStack_30c);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  local_218 = *(undefined4 *)(iVar12 + DAT_0025871c);
  local_214 = 0;
  local_210 = *(undefined4 *)(iVar12 + DAT_00258720);
  local_20c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_20c;
  puVar5[2] = local_210;
  *puVar5 = 1;
  puVar5[1] = uVar11;
  QObject::connectImpl
            (auStack_308,param_1,&local_218,iVar7,&local_210,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_308);
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 4) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1[5];
  }
  local_208 = *(undefined4 *)(iVar12 + DAT_00258724);
  local_204 = 0;
  local_200 = *(undefined4 *)(iVar12 + DAT_00258728);
  local_1fc = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar9 = DAT_0025872c;
  *puVar5 = 1;
  uVar11 = *(undefined4 *)(iVar12 + iVar9);
  puVar5[2] = local_200;
  puVar5[3] = local_1fc;
  puVar5[1] = uVar11;
  QObject::connectImpl
            (auStack_304,param_1,&local_208,iVar7,&local_200,puVar5,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_304);
  QThread::start(param_1[8],7);
LAB_0025839c:
  iVar7 = param_1[2];
  if ((((iVar7 != 0) && (*(int *)(iVar7 + 4) != 0)) && (iVar9 = param_1[3], iVar9 != 0)) &&
     (param_1[6] != 0)) {
    if (*(int *)(iVar7 + 4) == 0) {
      iVar9 = 0;
    }
    QObject::moveToThread(iVar9);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_1f8 = *(undefined4 *)(iVar12 + DAT_002586a4);
    local_1f4 = 0;
    local_1f0 = *(undefined4 *)(iVar12 + DAT_002586a8);
    local_1ec = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar9 = DAT_002586ac;
    *puVar5 = 1;
    iVar2 = DAT_002586b0;
    puVar5[1] = *(undefined4 *)(iVar12 + iVar9);
    puVar5[2] = local_1f0;
    puVar5[3] = local_1ec;
    uVar13 = *(undefined4 *)(iVar12 + iVar2);
    QObject::connectImpl
              (auStack_300,iVar7,&local_1f8,param_1,&local_1f0,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_300);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_1e8 = *(undefined4 *)(iVar12 + DAT_002586b4);
    local_1e4 = 0;
    local_1e0 = *(undefined4 *)(iVar12 + DAT_002586b8);
    local_1dc = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar9 = DAT_002586bc;
    *puVar5 = 1;
    uVar11 = *(undefined4 *)(iVar12 + iVar9);
    puVar5[2] = local_1e0;
    puVar5[1] = uVar11;
    puVar5[3] = local_1dc;
    QObject::connectImpl
              (auStack_2fc,iVar7,&local_1e8,param_1,&local_1e0,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2fc);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_1d8 = *(undefined4 *)(iVar12 + DAT_002586c0);
    local_1d4 = 0;
    local_1d0 = *(undefined4 *)(iVar12 + DAT_002586c4);
    local_1cc = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar9 = DAT_002586c8;
    *puVar5 = 1;
    uVar11 = *(undefined4 *)(iVar12 + iVar9);
    puVar5[2] = local_1d0;
    puVar5[3] = local_1cc;
    puVar5[1] = uVar11;
    QObject::connectImpl
              (auStack_2f8,iVar7,&local_1d8,param_1,&local_1d0,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2f8);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_1c8 = *(undefined4 *)(iVar12 + DAT_002586cc);
    local_1c4 = 0;
    local_1c0 = *(undefined4 *)(iVar12 + DAT_002586d0);
    local_1bc = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar9 = DAT_002586d4;
    *puVar5 = 1;
    uVar14 = *(undefined4 *)(iVar12 + iVar9);
    puVar5[3] = local_1bc;
    puVar5[2] = local_1c0;
    puVar5[1] = uVar14;
    QObject::connectImpl
              (auStack_2f4,iVar7,&local_1c8,param_1,&local_1c0,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2f4);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      local_390 = 0;
    }
    else {
      local_390 = param_1[3];
    }
    local_1b8 = *(undefined4 *)(iVar12 + DAT_002586dc);
    local_1b4 = 0;
    local_1b0 = *(undefined4 *)(iVar12 + DAT_002586e0);
    local_1ac = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_1ac;
    puVar5[2] = local_1b0;
    *puVar5 = 1;
    puVar5[1] = uVar14;
    QObject::connectImpl
              (auStack_2f0,local_390,&local_1b8,param_1,&local_1b0,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2f0);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_1a8 = *(undefined4 *)(iVar12 + DAT_002586e4);
    local_1a4 = 0;
    local_1a0 = *(undefined4 *)(iVar12 + DAT_002586e8);
    local_19c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_19c;
    puVar5[2] = local_1a0;
    *puVar5 = 1;
    puVar5[1] = uVar11;
    QObject::connectImpl
              (auStack_2ec,iVar7,&local_1a8,param_1,&local_1a0,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2ec);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_198 = *(undefined4 *)(iVar12 + DAT_002586ec);
    local_194 = 0;
    local_190 = *(undefined4 *)(iVar12 + DAT_002586f0);
    local_18c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar9 = DAT_002586f4;
    *puVar5 = 1;
    iVar2 = DAT_00258768;
    puVar5[1] = *(undefined4 *)(iVar12 + iVar9);
    puVar5[2] = local_190;
    puVar5[3] = local_18c;
    uVar13 = *(undefined4 *)(iVar12 + iVar2);
    QObject::connectImpl
              (auStack_2e8,param_1,&local_198,iVar7,&local_190,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2e8);
    iVar7 = param_1[6];
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar9 = 0;
    }
    else {
      iVar9 = param_1[3];
    }
    local_188 = *(undefined4 *)(iVar12 + DAT_002586f8);
    local_184 = 0;
    local_180 = *(undefined4 *)(iVar12 + DAT_002586fc);
    local_17c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00258700;
    *puVar5 = 1;
    iVar3 = DAT_00258704;
    uVar11 = *(undefined4 *)(iVar12 + iVar2);
    puVar5[2] = local_180;
    puVar5[3] = local_17c;
    puVar5[1] = uVar11;
    uVar14 = *(undefined4 *)(iVar12 + iVar3);
    QObject::connectImpl
              (auStack_2e4,iVar7,&local_188,iVar9,&local_180,puVar5,0,0,uVar14);
    QMetaObject::Connection::~Connection(auStack_2e4);
    iVar7 = param_1[6];
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      local_390 = 0;
    }
    else {
      local_390 = param_1[3];
    }
    local_178 = *(undefined4 *)(iVar12 + DAT_00258708);
    local_174 = 0;
    local_170 = *(undefined4 *)(iVar12 + DAT_0025870c);
    local_16c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar9 = DAT_00258710;
    *puVar5 = 1;
    uVar6 = *(undefined4 *)(iVar12 + iVar9);
    puVar5[2] = local_170;
    puVar5[1] = uVar6;
    puVar5[3] = local_16c;
    QObject::connectImpl
              (auStack_2e0,iVar7,&local_178,local_390,&local_170,puVar5,0,0,uVar14);
    QMetaObject::Connection::~Connection(auStack_2e0);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_168 = *(undefined4 *)(iVar12 + DAT_00258714);
    local_164 = 0;
    local_160 = *(undefined4 *)(iVar12 + DAT_00258718);
    local_15c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_15c;
    puVar5[2] = local_160;
    *puVar5 = 1;
    puVar5[1] = uVar11;
    QObject::connectImpl
              (auStack_2dc,param_1,&local_168,iVar7,&local_160,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2dc);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_158 = *(undefined4 *)(iVar12 + DAT_0025871c);
    local_154 = 0;
    local_150 = *(undefined4 *)(iVar12 + DAT_00258720);
    local_14c = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    puVar5[3] = local_14c;
    puVar5[2] = local_150;
    *puVar5 = 1;
    puVar5[1] = uVar11;
    QObject::connectImpl
              (auStack_2d8,param_1,&local_158,iVar7,&local_150,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2d8);
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 4) == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[3];
    }
    local_64 = *(int **)(iVar12 + DAT_00258724);
    local_60 = 0;
    local_48 = *(int **)(iVar12 + DAT_00258728);
    local_44 = 0;
    puVar5 = (undefined4 *)operator new(0x10);
    iVar9 = DAT_0025872c;
    *puVar5 = 1;
    uVar11 = *(undefined4 *)(iVar12 + iVar9);
    puVar5[2] = local_48;
    puVar5[1] = uVar11;
    puVar5[3] = local_44;
    QObject::connectImpl
              (auStack_2d4,param_1,&local_64,iVar7,&local_48,puVar5,0,0,uVar13);
    QMetaObject::Connection::~Connection(auStack_2d4);
    QThread::start(param_1[6],7);
  }
  return param_1;
}

// 0x0025a9b4  MqttService::getInstance()
int * MqttService::getInstance(void)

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

  iVar7 = DAT_0025aaac + 0x25a9c8;
  piVar6 = *(int **)(iVar7 + DAT_0025aab0);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x28);
    MqttService::MqttService(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_0025aab4;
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

// 0x0025af00  MqttService::~MqttService()
int * MqttService::~MqttService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[9];
  *param_1 = *(int *)(DAT_0025b09c + 0x25af18 + DAT_0025b0a0) + 8;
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
  piVar4 = (int *)param_1[4];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar2 + -1 == 0) && (param_1[4] != 0)) {
      operator delete();
    }
  }
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar2 + -1 == 0) && (param_1[2] != 0)) {
      operator delete();
    }
  }
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0025be40  MqttService::~MqttService()
int * MqttService::~MqttService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[9];
  *param_1 = *(int *)(DAT_0025bfd4 + 0x25be58 + DAT_0025bfd8) + 8;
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
  piVar4 = (int *)param_1[4];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar2 + -1 == 0) && (param_1[4] != 0)) {
      operator delete();
    }
  }
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar2 + -1 == 0) && (param_1[2] != 0)) {
      operator delete();
    }
  }
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002a91d8  MqttService::metaObject() const
undefined4 MqttService::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a9200 + 0x2a91ec + DAT_002a9204);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a9208  MqttService::mqttConnectedUpdated(bool)
void MqttService::mqttConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a924c + 0x2a9220 + DAT_002a9250),0,&local_10);
  return;
}

// 0x002a9254  MqttService::qingpingAppPairStatusUpdated(bool)
void MqttService::qingpingAppPairStatusUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a9298 + 0x2a926c + DAT_002a929c),1,&local_10);
  return;
}

// 0x002a92a0  MqttService::qingpingAppPairStatusUpdatedWithPlt(int, bool)
void MqttService::qingpingAppPairStatusUpdatedWithPlt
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
            (param_1,*(undefined4 *)(DAT_002a92f0 + 0x2a92c0 + DAT_002a92f4),2,&local_14);
  return;
}

// 0x002a92f8  MqttService::thirdAppPairStatusUpdated(int, bool)
void MqttService::thirdAppPairStatusUpdated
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
            (param_1,*(undefined4 *)(DAT_002a9348 + 0x2a9318 + DAT_002a934c),3,&local_14);
  return;
}

// 0x002a9350  MqttService::onWiFiConnectedUpdated(bool)
void MqttService::onWiFiConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a9394 + 0x2a9368 + DAT_002a9398),4,&local_10);
  return;
}

// 0x002a939c  MqttService::uploadLogFiles()
void MqttService::uploadLogFiles(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a93b8 + 0x2a93b4 + DAT_002a93bc),5,0);
  return;
}

// 0x002a93c0  MqttService::requestMqttInfo()
void MqttService::requestMqttInfo(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a93dc + 0x2a93d8 + DAT_002a93e0),6,0);
  return;
}

// 0x002a93e4  MqttService::syncRealTimeData()
void MqttService::syncRealTimeData(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a9400 + 0x2a93fc + DAT_002a9404),7,0);
  return;
}

// 0x002a9408  MqttService::sendMqttMessage(QJsonObject)
void MqttService::sendMqttMessage(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a9444 + 0x2a9420 + DAT_002a9448),8,&local_10);
  return;
}

// 0x002a944c  MqttService::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MqttService::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_48;
  undefined4 local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  iVar6 = DAT_002a9d40 + 0x2a9464;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar2 = (int *)param_4[1];
    iVar4 = *piVar2;
    param_4 = (undefined4 *)*param_4;
    if (iVar4 == *(int *)(iVar6 + DAT_002a9d44)) {
      uVar5 = 0;
      if (piVar2[1] != 0) {
        return;
      }
    }
    else {
      if (iVar4 == *(int *)(iVar6 + DAT_002a9d48)) {
        if (piVar2[1] == 0) {
          *param_4 = 1;
          return;
        }
        return;
      }
      if (iVar4 == *(int *)(iVar6 + DAT_002a9d4c)) {
        if (piVar2[1] == 0) {
          *param_4 = 2;
          return;
        }
        return;
      }
      if (iVar4 == *(int *)(iVar6 + DAT_002a9d50)) {
        if (piVar2[1] == 0) {
          *param_4 = 3;
          return;
        }
        return;
      }
      if (iVar4 == *(int *)(iVar6 + DAT_002a9d54)) {
        if (piVar2[1] == 0) {
          *param_4 = 4;
          return;
        }
        return;
      }
      if (iVar4 == *(int *)(iVar6 + DAT_002a9d58)) {
        if (piVar2[1] == 0) {
          *param_4 = 5;
          return;
        }
        return;
      }
      if (iVar4 == *(int *)(iVar6 + DAT_002a9d5c)) {
        if (piVar2[1] == 0) {
          *param_4 = 6;
          return;
        }
        return;
      }
      if (iVar4 != *(int *)(iVar6 + DAT_002a9d60)) {
        if (iVar4 != *(int *)(iVar6 + DAT_002a9d64)) {
          return;
        }
        if (piVar2[1] == 0) {
          *param_4 = 8;
          return;
        }
        return;
      }
      if (piVar2[1] != 0) {
        return;
      }
      uVar5 = 7;
    }
    *param_4 = uVar5;
    return;
  }
  switch(param_3) {
  case 0:
    MqttService::mqttConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 1:
    MqttService::qingpingAppPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 2:
    MqttService::qingpingAppPairStatusUpdatedWithPlt
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 3:
    MqttService::thirdAppPairStatusUpdated
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 4:
    MqttService::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 5:
    MqttService::uploadLogFiles();
    break;
  case 6:
    MqttService::requestMqttInfo();
    break;
  case 7:
    MqttService::syncRealTimeData();
    break;
  case 8:
    QJsonObject::QJsonObject(&local_2c,param_4[1]);
    MqttService::sendMqttMessage(param_1,&local_2c);
    QJsonObject::~QJsonObject(&local_2c);
    break;
  case 9:
    puVar3 = (undefined4 *)param_4[1];
    local_48 = (int *)*puVar3;
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = puVar3[1];
    local_40 = (int *)puVar3[2];
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)puVar3[3];
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)puVar3[4];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)puVar3[5];
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)puVar3[6];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    puVar3 = (undefined4 *)param_4[2];
    local_2c = (int *)*puVar3;
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = puVar3[1];
    local_24 = (int *)puVar3[2];
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    local_20 = (int *)puVar3[3];
    if (1 < *local_20 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = *local_20 + 1;
      DataMemoryBarrier(0xf);
    }
    local_1c = (int *)puVar3[4];
    if (1 < *local_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    local_18 = (int *)puVar3[5];
    if (1 < *local_18 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = *local_18 + 1;
      DataMemoryBarrier(0xf);
    }
    local_14 = (int *)puVar3[6];
    if (1 < *local_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = *local_14 + 1;
      DataMemoryBarrier(0xf);
    }
    MqttService::updateConnectionConfig(param_1,&local_48,&local_2c);
    if (*local_14 == 0) {
LAB_002a9cd0:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9cd0;
    }
    if (*local_18 == 0) {
LAB_002a9cc0:
      QArrayData::deallocate(local_18,2,4);
    }
    else if (*local_18 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_18;
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9cc0;
    }
    if (*local_1c == 0) {
LAB_002a9d10:
      QArrayData::deallocate(local_1c,2,4);
    }
    else if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9d10;
    }
    if (*local_20 == 0) {
LAB_002a9d00:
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
      if (iVar6 + -1 == 0) goto LAB_002a9d00;
    }
    if (*local_24 == 0) {
LAB_002a9cf0:
      QArrayData::deallocate(local_24,2,4);
    }
    else if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9cf0;
    }
    if (*local_2c == 0) {
LAB_002a9ce0:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9ce0;
    }
    if (*local_30 == 0) {
LAB_002a9ca0:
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
      if (iVar6 + -1 == 0) goto LAB_002a9ca0;
    }
    if (*local_34 == 0) {
LAB_002a9c90:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9c90;
    }
    if (*local_38 == 0) {
LAB_002a9c80:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002a9c80;
    }
    if (*local_3c == 0) {
LAB_002a9c70:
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
      if (iVar6 + -1 == 0) goto LAB_002a9c70;
    }
    if (*local_40 == 0) {
LAB_002a9cb0:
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
      if (iVar6 + -1 == 0) goto LAB_002a9cb0;
    }
    if (*local_48 != 0) {
      if (*local_48 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_48,2,4);
    break;
  case 10:
    MqttService::onThirdConnectedChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xb:
    MqttService::onHostConnectedChanged(param_1,*(undefined1 *)param_4[1]);
  }
  return;
}

// 0x002a9d68  MqttService::qt_metacast(char const*)
undefined4
MqttService::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a9db4 + 0x2a9efc));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a9db8  MqttService::qt_metacall(QMetaObject::Call, int, void**)
int MqttService::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xc) {
        MqttService::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0xc) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0xc;
  }
  return iVar1;
}
