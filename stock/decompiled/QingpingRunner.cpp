// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00195b34  QingpingRunner::run()
void QingpingRunner::run(void)

{
  (*(code *)PTR__ZN7QThread4execEv_003f58b0)();
  return;
}

// 0x00195b38  QingpingRunner::onConnectedUpdated(bool)
void QingpingRunner::onConnectedUpdated(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = DAT_00195bb4 + 0x195b54;
  if (*(byte *)(param_1 + 0x18) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x18) = (char)param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x10));
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  puVar2 = (undefined4 *)operator new(0x10);
  iVar1 = DAT_00195bb8;
  *puVar2 = 1;
  uVar3 = *(undefined4 *)(iVar4 + iVar1);
  puVar2[3] = 1;
  puVar2[1] = uVar3;
  puVar2[2] = 0x40;
  QTimer::singleShotImpl
            (2000,1,param_1,puVar2);
  return;
}

// 0x00195bbc  QingpingRunner::getPairCode()
void QingpingRunner::getPairCode(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 in_stack_fffffee8;
  undefined2 uVar9;
  int **local_104;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  int local_dc;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  int *local_98;
  int *local_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  uVar9 = (undefined2)((uint)in_stack_fffffee8 >> 0x10);
  iVar6 = DAT_00196bc0 + 0x195be0;
  local_f4 = (int *)QString::fromAscii_helper(DAT_00196bbc + 0x195bdc,5);
  piVar3 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar3 + 0xc) == 0x1001) {
    QString::fromUtf8_helper(&local_cc,DAT_00196c00 + 0x196840,5);
    piVar2 = local_cc;
    piVar3 = local_f4;
    local_cc = local_f4;
    local_f4 = piVar2;
    if (*piVar3 == 0) {
LAB_00196888:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00196888;
    }
  }
  else {
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1001) {
      QString::fromUtf8_helper(&local_c8,DAT_00196c04 + 0x1968b0,5);
      piVar2 = local_c8;
      piVar3 = local_f4;
      local_c8 = local_f4;
      local_f4 = piVar2;
      if (*piVar3 == 0) {
LAB_001968f8:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001968f8;
      }
    }
    else {
      QString::fromUtf8_helper(&local_c4,DAT_00196bc4 + 0x195c28,5);
      piVar2 = local_c4;
      piVar3 = local_f4;
      local_c4 = local_f4;
      local_f4 = piVar2;
      if (*piVar3 == 0) {
LAB_00195c70:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00195c70;
      }
    }
  }
  local_f0 = *(int **)(iVar6 + DAT_00196bc8);
  QJsonObject::QJsonObject(auStack_c0);
  if (*(int *)(param_1 + 8) == 2) {
    local_40 = (int *)QString::fromAscii_helper(DAT_00196bf4 + 0x1966b0,4);
    local_60[0] = (int *)QString::fromAscii_helper(DAT_00196bf8 + 0x1966c4,2);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_00196bfc + 0x1966d8,3);
    QString::arg(&local_ec,local_60,local_50,0,CONCAT22(uVar9,0x20));
    QJsonValue::QJsonValue(auStack_90,&local_ec);
    QJsonObject::insert(auStack_b8,auStack_c0,&local_40,auStack_90);
    QJsonValue::~QJsonValue(auStack_90);
    if (*local_ec == 0) {
LAB_00196960:
      QArrayData::deallocate(local_ec,2,4);
      iVar6 = *local_50[0];
      if (iVar6 != 0) goto LAB_00196788;
LAB_0019697c:
      QArrayData::deallocate(local_50[0],2,4);
      iVar6 = *local_60[0];
      if (iVar6 == 0) goto LAB_00196998;
LAB_001967c8:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_60[0];
          bVar1 = (bool)hasExclusiveAccess(local_60[0]);
        } while (!bVar1);
        *local_60[0] = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00196998;
      }
    }
    else {
      if (*local_ec != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_ec;
          bVar1 = (bool)hasExclusiveAccess(local_ec);
        } while (!bVar1);
        *local_ec = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00196960;
      }
      iVar6 = *local_50[0];
      if (iVar6 == 0) goto LAB_0019697c;
LAB_00196788:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0019697c;
      }
      iVar6 = *local_60[0];
      if (iVar6 != 0) goto LAB_001967c8;
LAB_00196998:
      QArrayData::deallocate(local_60[0],2,4);
    }
    if (*local_40 != 0) {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_40 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar6;
        goto LAB_00195e30;
      }
      goto LAB_00195e40;
    }
LAB_00196298:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    local_40 = (int *)QString::fromAscii_helper(DAT_00196bcc + 0x195cb8,4);
    local_60[0] = (int *)QString::fromAscii_helper(DAT_00196bd0 + 0x195ccc,2);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_00196bd4 + 0x195ce0,4);
    QString::arg(&local_e8,local_60,local_50,0,CONCAT22(uVar9,0x20));
    QJsonValue::QJsonValue(auStack_80,&local_e8);
    QJsonObject::insert(auStack_b0,auStack_c0,&local_40,auStack_80);
    QJsonValue::~QJsonValue(auStack_80);
    if (*local_e8 == 0) {
LAB_0019668c:
      QArrayData::deallocate(local_e8,2,4);
    }
    else if (*local_e8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_e8;
        bVar1 = (bool)hasExclusiveAccess(local_e8);
      } while (!bVar1);
      *local_e8 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0019668c;
    }
    if (*local_50[0] == 0) {
LAB_0019667c:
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
      if (iVar6 + -1 == 0) goto LAB_0019667c;
    }
    if (*local_60[0] == 0) {
LAB_0019666c:
      QArrayData::deallocate(local_60[0],2,4);
    }
    else if (*local_60[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0019666c;
    }
    if (*local_40 == 0) goto LAB_00196298;
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_40 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar6;
LAB_00195e30:
      DataMemoryBarrier(0xf);
      if (iVar6 == 0) goto LAB_00196298;
    }
  }
LAB_00195e40:
  local_104 = local_50;
  local_40 = (int *)QString::fromAscii_helper(DAT_00196bd8 + 0x195e54,4);
  QJsonValue::QJsonValue(local_70,&local_f4);
  QJsonObject::insert(auStack_a8,auStack_c0,&local_40,local_70);
  QJsonValue::~QJsonValue(local_70);
  if (*local_40 == 0) {
LAB_00196288:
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
    if (iVar6 + -1 == 0) goto LAB_00196288;
  }
  QJsonObject::QJsonObject(auStack_a0,auStack_c0);
  HttpHandler::jsonToString(&local_e0,auStack_a0);
  local_e4 = *(int **)(DAT_00196bdc + 0x195ef4);
  if (1 < *local_e4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_e4);
    } while (!bVar1);
    *local_e4 = *local_e4 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_e4,&local_e0);
  if (*local_e0 == 0) {
LAB_00196278:
    QArrayData::deallocate(local_e0,2,4);
  }
  else if (*local_e0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_e0;
      bVar1 = (bool)hasExclusiveAccess(local_e0);
    } while (!bVar1);
    *local_e0 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00196278;
  }
  QJsonObject::~QJsonObject(auStack_a0);
  piVar3 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar3,0);
  local_98 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
  local_94 = piVar3;
  if ((local_98 == (int *)0x0) || (local_98[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(0,0x1969c0);
    (*pcVar7)();
  }
  pcVar7 = *(code **)(*piVar3 + 0x38);
  local_40 = local_e4;
  if (1 < *local_e4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_e4);
    } while (!bVar1);
    *local_e4 = *local_e4 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(local_60,DAT_00196be0 + 0x196000);
  (*pcVar7)(piVar3,&local_40,local_60);
  QVariant::~QVariant(local_60);
  if (*local_40 == 0) {
LAB_00196268:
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
    if (iVar6 + -1 == 0) goto LAB_00196268;
  }
  if ((local_98 == (int *)0x0) || (local_98[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = local_94;
  }
  iVar6 = HandlerBaseClass::waitForFinished(piVar3,10000);
  if (iVar6 != 0) {
    local_30 = DAT_00196be4 + 0x1962c0;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_dc,&local_40);
    if ((local_98 == (int *)0x0) || (local_98[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_94;
    }
    (**(code **)(*piVar3 + 0x34))(&local_d8);
    QDebug::putString(&local_dc,(int)local_d8 + local_d8[3],local_d8[1]);
    if (*(char *)(local_dc + 0x14) != '\0') {
      QTextStream::operator<<(local_dc,0x20);
    }
    if ((local_98 == (int *)0x0) || (local_98[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x1969d4);
      (*pcVar7)();
    }
    local_50[0] = (int *)local_94[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_dc,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_dc + 0x14) == '\0') {
      iVar6 = *local_50[0];
      if (iVar6 != 0) goto LAB_001963c0;
LAB_0019690c:
      QArrayData::deallocate(local_50[0],2,4);
      iVar6 = *local_d8;
      if (iVar6 == 0) goto LAB_00196928;
LAB_00196400:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_d8;
          bVar1 = (bool)hasExclusiveAccess(local_d8);
        } while (!bVar1);
        *local_d8 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00196928;
      }
    }
    else {
      QTextStream::operator<<(local_dc,0x20);
      iVar6 = *local_50[0];
      if (iVar6 == 0) goto LAB_0019690c;
LAB_001963c0:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0019690c;
      }
      iVar6 = *local_d8;
      if (iVar6 != 0) goto LAB_00196400;
LAB_00196928:
      QArrayData::deallocate(local_d8,2,4);
    }
    QDebug::~QDebug(&local_dc);
    if (local_98 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x196a74);
      (*pcVar7)();
    }
    if (local_98[1] == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x1969ac);
      (*pcVar7)();
    }
    if ((char)local_94[0xd] != '\0') {
      piVar3 = local_94;
      if (local_98[1] == 0) {
        piVar3 = (int *)0x0;
      }
      QVariant::QVariant(local_104,piVar3 + 0x16);
      QVariant::toJsonObject(local_60,local_104);
      QVariant::~QVariant(local_104);
      local_d4 = (int *)QString::fromAscii_helper(DAT_00196be8 + 0x1964a0,9);
      iVar5 = QJsonObject::contains(local_60,&local_d4);
      iVar6 = 0;
      if (iVar5 != 0) {
        local_40 = (int *)QString::fromAscii_helper(DAT_00196c08 + 0x1969e8,6);
        iVar6 = QJsonObject::contains(local_60,&local_40);
        if (*local_40 == 0) {
LAB_00196a3c:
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
          if (iVar5 + -1 == 0) goto LAB_00196a3c;
        }
      }
      if (*local_d4 == 0) {
LAB_001964fc:
        QArrayData::deallocate(local_d4,2,4);
      }
      else if (*local_d4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_d4;
          bVar1 = (bool)hasExclusiveAccess(local_d4);
        } while (!bVar1);
        *local_d4 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001964fc;
      }
      if (iVar6 != 0) {
        local_70[0] = (int *)QString::fromAscii_helper(DAT_00196bec + 0x196520,2);
        local_50[0] = (int *)QString::fromAscii_helper(DAT_00196bf0 + 0x196534,9);
        QJsonObject::value(&local_40,local_60,local_104);
        uVar4 = QJsonValue::toInt(&local_40,0);
        uVar8 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
        QString::arg
                  (&local_d0,local_70,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),4,10,0x30);
        piVar2 = local_d0;
        piVar3 = local_f0;
        local_d0 = local_f0;
        local_f0 = piVar2;
        if (*piVar3 == 0) {
LAB_00196a4c:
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
          if (iVar6 + -1 == 0) goto LAB_00196a4c;
        }
        QJsonValue::~QJsonValue(&local_40);
        if (*local_50[0] == 0) {
LAB_00196a60:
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
          if (iVar6 + -1 == 0) goto LAB_00196a60;
        }
        if (*local_70[0] == 0) {
LAB_00196654:
          QArrayData::deallocate(local_70[0],2,4);
        }
        else if (*local_70[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_70[0];
            bVar1 = (bool)hasExclusiveAccess(local_70[0]);
          } while (!bVar1);
          *local_70[0] = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_00196654;
        }
      }
      QJsonObject::~QJsonObject(local_60);
    }
  }
  local_40 = local_f0;
  if (1 < *local_f0 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar1);
    *local_f0 = *local_f0 + 1;
    DataMemoryBarrier(0xf);
  }
  BaseAppRunner::getPairCodeResult(param_1,local_f0[1] == 4,&local_40);
  if (*local_40 == 0) {
LAB_00196258:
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
    if (iVar6 + -1 == 0) goto LAB_00196258;
  }
  if (local_98 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_98;
      bVar1 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar1);
    *local_98 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar6 + -1 == 0) && (local_98 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_e4 == 0) {
LAB_00196248:
    QArrayData::deallocate(local_e4,2,4);
  }
  else if (*local_e4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_e4;
      bVar1 = (bool)hasExclusiveAccess(local_e4);
    } while (!bVar1);
    *local_e4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00196248;
  }
  QJsonObject::~QJsonObject(auStack_c0);
  if (*local_f0 == 0) {
LAB_00196238:
    QArrayData::deallocate(local_f0,2,4);
  }
  else if (*local_f0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_f0;
      bVar1 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar1);
    *local_f0 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00196238;
  }
  if (*local_f4 == 0) {
LAB_00196224:
    QArrayData::deallocate(local_f4,2,4);
    return;
  }
  if (*local_f4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_f4;
      bVar1 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar1);
    *local_f4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00196224;
  }
  return;
}

// 0x00196c5c  QingpingRunner::removePair()
void QingpingRunner::removePair(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int local_90;
  int *local_8c;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  int *local_68;
  int *local_64;
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  QJsonObject::QJsonObject(auStack_88);
  if (*(int *)(param_1 + 8) == 2) {
    local_40 = (int *)QString::fromAscii_helper(DAT_00197650 + 0x1972dc,4);
    local_68 = (int *)QString::fromAscii_helper(DAT_00197654 + 0x1972f0,2);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_00197658 + 0x197304,3);
    QString::arg(&local_a0,&local_68,local_50,0,0x20);
    QJsonValue::QJsonValue(local_60,&local_a0);
    QJsonObject::insert(auStack_80,auStack_88,&local_40,local_60);
    QJsonValue::~QJsonValue(local_60);
    if (*local_a0 == 0) {
LAB_00197470:
      QArrayData::deallocate(local_a0,2,4);
      iVar3 = *local_50[0];
      if (iVar3 != 0) goto LAB_001973b0;
LAB_0019748c:
      QArrayData::deallocate(local_50[0],2,4);
      iVar3 = *local_68;
      if (iVar3 == 0) goto LAB_001974a8;
LAB_001973f0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_68;
          bVar2 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar2);
        *local_68 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001974a8;
      }
    }
    else {
      if (*local_a0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_a0;
          bVar2 = (bool)hasExclusiveAccess(local_a0);
        } while (!bVar2);
        *local_a0 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00197470;
      }
      iVar3 = *local_50[0];
      if (iVar3 == 0) goto LAB_0019748c;
LAB_001973b0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50[0];
          bVar2 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar2);
        *local_50[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0019748c;
      }
      iVar3 = *local_68;
      if (iVar3 != 0) goto LAB_001973f0;
LAB_001974a8:
      QArrayData::deallocate(local_68,2,4);
    }
    if (*local_40 != 0) {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40 + -1;
          bVar2 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar2);
        *local_40 = iVar3;
        goto LAB_00196e04;
      }
      goto LAB_00196e14;
    }
LAB_00197278:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    local_40 = (int *)QString::fromAscii_helper(DAT_00197638 + 0x196c90,4);
    local_68 = (int *)QString::fromAscii_helper(DAT_0019763c + 0x196ca4,2);
    local_60[0] = (int *)QString::fromAscii_helper(DAT_00197640 + 0x196cb8,4);
    QString::arg(&local_9c,&local_68,local_60,0,0x20);
    QJsonValue::QJsonValue(local_50,&local_9c);
    QJsonObject::insert(auStack_78,auStack_88,&local_40,local_50);
    QJsonValue::~QJsonValue(local_50);
    if (*local_9c == 0) {
LAB_00197224:
      QArrayData::deallocate(local_9c,2,4);
      iVar3 = *local_60[0];
      if (iVar3 != 0) goto LAB_00196d64;
LAB_00197240:
      QArrayData::deallocate(local_60[0],2,4);
      iVar3 = *local_68;
      if (iVar3 == 0) goto LAB_0019725c;
LAB_00196da4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_68;
          bVar2 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar2);
        *local_68 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0019725c;
      }
      iVar3 = *local_40;
    }
    else {
      if (*local_9c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_9c;
          bVar2 = (bool)hasExclusiveAccess(local_9c);
        } while (!bVar2);
        *local_9c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00197224;
      }
      iVar3 = *local_60[0];
      if (iVar3 == 0) goto LAB_00197240;
LAB_00196d64:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_60[0];
          bVar2 = (bool)hasExclusiveAccess(local_60[0]);
        } while (!bVar2);
        *local_60[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00197240;
      }
      iVar3 = *local_68;
      if (iVar3 != 0) goto LAB_00196da4;
LAB_0019725c:
      QArrayData::deallocate(local_68,2,4);
      iVar3 = *local_40;
    }
    if (iVar3 == 0) goto LAB_00197278;
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40 + -1;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar3;
LAB_00196e04:
      DataMemoryBarrier(0xf);
      if (iVar3 == 0) goto LAB_00197278;
    }
  }
LAB_00196e14:
  QJsonObject::QJsonObject(auStack_70,auStack_88);
  HttpHandler::jsonToString(&local_94,auStack_70);
  local_98 = *(int **)(DAT_00197644 + 0x196e44);
  if (1 < *local_98 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar2);
    *local_98 = *local_98 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_98,&local_94);
  if (*local_94 == 0) {
LAB_001972ac:
    QArrayData::deallocate(local_94,2,4);
  }
  else if (*local_94 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_94;
      bVar2 = (bool)hasExclusiveAccess(local_94);
    } while (!bVar2);
    *local_94 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001972ac;
  }
  QJsonObject::~QJsonObject(auStack_70);
  piVar1 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar1,0);
  local_68 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar1);
  local_64 = piVar1;
  if ((local_68 == (int *)0x0) || (local_68[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0,0x197500);
    (*pcVar4)();
  }
  pcVar4 = *(code **)(*piVar1 + 0x38);
  local_50[0] = local_98;
  if (1 < *local_98 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar2);
    *local_98 = *local_98 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(&local_40,DAT_00197648 + 0x196f4c);
  (*pcVar4)(piVar1,local_50,&local_40);
  QVariant::~QVariant(&local_40);
  if (*local_50[0] == 0) {
LAB_001972bc:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_50[0];
      bVar2 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar2);
    *local_50[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001972bc;
  }
  if ((local_68 == (int *)0x0) || (local_68[1] == 0)) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = local_64;
  }
  iVar3 = HandlerBaseClass::waitForFinished(piVar1,10000);
  if (iVar3 == 0) {
LAB_00197184:
    bVar2 = false;
  }
  else {
    local_30 = DAT_0019764c + 0x196fe8;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_90,&local_40);
    if ((local_68 == (int *)0x0) || (local_68[1] == 0)) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = local_64;
    }
    (**(code **)(*piVar1 + 0x34))(&local_8c);
    QDebug::putString(&local_90,(int)local_8c + local_8c[3],local_8c[1]);
    if (*(char *)(local_90 + 0x14) != '\0') {
      QTextStream::operator<<(local_90,0x20);
    }
    if ((local_68 == (int *)0x0) || (local_68[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x197514);
      (*pcVar4)();
    }
    local_50[0] = (int *)local_64[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_90,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_90 + 0x14) != '\0') {
      QTextStream::operator<<(local_90,0x20);
    }
    if (*local_50[0] == 0) {
LAB_001974c8:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50[0];
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001974c8;
    }
    if (*local_8c == 0) {
LAB_001974b8:
      QArrayData::deallocate(local_8c,2,4);
    }
    else if (*local_8c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_8c;
        bVar2 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar2);
      *local_8c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001974b8;
    }
    QDebug::~QDebug(&local_90);
    if (local_68 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x19751c);
      (*pcVar4)();
    }
    if (local_68[1] == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x19728c);
      (*pcVar4)();
    }
    if ((char)local_64[0xd] == '\0') goto LAB_00197184;
    if (local_68[1] == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x197524);
      (*pcVar4)();
    }
    bVar2 = local_64[0x1e] == 0;
  }
  BaseAppRunner::removePairResultWithPlt(param_1,*(undefined4 *)(param_1 + 8),bVar2);
  if (local_68 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_68;
      bVar2 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar2);
    *local_68 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (local_68 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_98 == 0) {
LAB_00197290:
    QArrayData::deallocate(local_98,2,4);
    QJsonObject::~QJsonObject(auStack_88);
    return;
  }
  if (*local_98 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_98;
      bVar2 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar2);
    *local_98 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00197290;
  }
  QJsonObject::~QJsonObject(auStack_88);
  return;
}

// 0x0019765c  QingpingRunner::getPairStatus()
void QingpingRunner::getPairStatus(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int local_98;
  int *local_94;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  QJsonObject::QJsonObject(auStack_90);
  if (*(int *)(param_1 + 8) == 2) {
    local_40 = (int *)QString::fromAscii_helper(DAT_001983b4 + 0x197fac,4);
    local_68 = (int *)QString::fromAscii_helper(DAT_001983b8 + 0x197fc0,2);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_001983bc + 0x197fd4,3);
    QString::arg(&local_a8,&local_68,local_50,0,0x20);
    QJsonValue::QJsonValue(local_60,&local_a8);
    QJsonObject::insert(auStack_88,auStack_90,&local_40,local_60);
    QJsonValue::~QJsonValue(local_60);
    if (*local_a8 == 0) {
LAB_00198070:
      QArrayData::deallocate(local_a8,2,4);
    }
    else if (*local_a8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_a8;
        bVar1 = (bool)hasExclusiveAccess(local_a8);
      } while (!bVar1);
      *local_a8 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00198070;
    }
    if (*local_50[0] == 0) {
LAB_001980bc:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001980bc;
    }
    if (*local_68 == 0) {
LAB_00198108:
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
      if (iVar3 + -1 == 0) goto LAB_00198108;
    }
    if (*local_40 != 0) {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3;
        goto LAB_00197810;
      }
      goto LAB_00197820;
    }
LAB_00197ea4:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    local_40 = (int *)QString::fromAscii_helper(DAT_00198390 + 0x19769c,4);
    local_68 = (int *)QString::fromAscii_helper(DAT_00198394 + 0x1976b0,2);
    local_60[0] = (int *)QString::fromAscii_helper(DAT_00198398 + 0x1976c4,4);
    QString::arg(&local_a4,&local_68,local_60,0,0x20);
    QJsonValue::QJsonValue(local_50,&local_a4);
    QJsonObject::insert(auStack_80,auStack_90,&local_40,local_50);
    QJsonValue::~QJsonValue(local_50);
    if (*local_a4 == 0) {
LAB_00197e50:
      QArrayData::deallocate(local_a4,2,4);
      iVar3 = *local_60[0];
      if (iVar3 != 0) goto LAB_00197770;
LAB_00197e6c:
      QArrayData::deallocate(local_60[0],2,4);
      iVar3 = *local_68;
      if (iVar3 == 0) goto LAB_00197e88;
LAB_001977b0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_68;
          bVar1 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar1);
        *local_68 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00197e88;
      }
      iVar3 = *local_40;
    }
    else {
      if (*local_a4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_a4;
          bVar1 = (bool)hasExclusiveAccess(local_a4);
        } while (!bVar1);
        *local_a4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00197e50;
      }
      iVar3 = *local_60[0];
      if (iVar3 == 0) goto LAB_00197e6c;
LAB_00197770:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_60[0];
          bVar1 = (bool)hasExclusiveAccess(local_60[0]);
        } while (!bVar1);
        *local_60[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00197e6c;
      }
      iVar3 = *local_68;
      if (iVar3 != 0) goto LAB_001977b0;
LAB_00197e88:
      QArrayData::deallocate(local_68,2,4);
      iVar3 = *local_40;
    }
    if (iVar3 == 0) goto LAB_00197ea4;
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3;
LAB_00197810:
      DataMemoryBarrier(0xf);
      if (iVar3 == 0) goto LAB_00197ea4;
    }
  }
LAB_00197820:
  QJsonObject::QJsonObject(auStack_78,auStack_90);
  HttpHandler::jsonToString(&local_9c,auStack_78);
  local_a0 = *(int **)(DAT_0019839c + 0x197854);
  if (1 < *local_a0 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar1);
    *local_a0 = *local_a0 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_a0,&local_9c);
  if (*local_9c == 0) {
LAB_00197ee8:
    QArrayData::deallocate(local_9c,2,4);
  }
  else if (*local_9c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_9c;
      bVar1 = (bool)hasExclusiveAccess(local_9c);
    } while (!bVar1);
    *local_9c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00197ee8;
  }
  QJsonObject::~QJsonObject(auStack_78);
  piVar2 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar2,0);
  local_70 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  if ((local_70 == (int *)0x0) || (local_70[1] == 0)) {
    software_udf(0,0x198200);
    return;
  }
  pcVar4 = *(code **)(*piVar2 + 0x38);
  local_50[0] = local_a0;
  if (1 < *local_a0 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar1);
    *local_a0 = *local_a0 + 1;
    DataMemoryBarrier(0xf);
  }
  local_6c = piVar2;
  QVariant::QVariant(&local_40,DAT_001983a0 + 0x19795c);
  (*pcVar4)(piVar2,local_50,&local_40);
  QVariant::~QVariant(&local_40);
  if (*local_50[0] == 0) {
LAB_00197ed8:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00197ed8;
  }
  if ((local_70 == (int *)0x0) || (local_70[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_6c;
  }
  iVar3 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar3 == 0) {
LAB_00197be4:
    local_60[0] = *(int **)(DAT_001983a8 + 0x197bfc);
    if (1 < *local_60[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = *local_60[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_50[0] = (int *)QString::fromAscii_helper(DAT_001983ac + 0x197c30,0xd);
    LOG::LOG(&local_68,local_60,local_50);
    local_40 = (int *)QString::fromAscii_helper(DAT_001983b0 + 0x197c54,0x1e);
    LOG::error(&local_68,&local_40);
    if (*local_40 == 0) {
LAB_00198168:
      QArrayData::deallocate(local_40,2,4);
      iVar3 = *local_64;
      if (iVar3 != 0) goto LAB_00197cb4;
LAB_00198184:
      QArrayData::deallocate(local_64,2,4);
      iVar3 = *local_68;
      if (iVar3 == 0) goto LAB_001981a0;
LAB_00197cf4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_68;
          bVar1 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar1);
        *local_68 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001981a0;
      }
    }
    else {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00198168;
      }
      iVar3 = *local_64;
      if (iVar3 == 0) goto LAB_00198184;
LAB_00197cb4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00198184;
      }
      iVar3 = *local_68;
      if (iVar3 != 0) goto LAB_00197cf4;
LAB_001981a0:
      QArrayData::deallocate(local_68,2,4);
    }
    if (*local_50[0] == 0) {
LAB_00198158:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00198158;
    }
    if (*local_60[0] == 0) {
LAB_00198148:
      QArrayData::deallocate(local_60[0],2,4);
    }
    else if (*local_60[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00198148;
    }
    iVar3 = *(int *)(param_1 + 0xc) + 1;
    *(int *)(param_1 + 0xc) = iVar3;
    if (iVar3 < 4) {
      QTimer::start();
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
      QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    }
    if (local_70 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar3 + -1 == 0) && (local_70 != (int *)0x0)) {
        operator delete();
      }
    }
    if (*local_a0 == 0) goto LAB_00197ebc;
    if (*local_a0 == -1) goto LAB_00197e40;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_a0 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar1);
    *local_a0 = iVar3;
  }
  else {
    local_30 = DAT_001983a4 + 0x1979f8;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_98,&local_40);
    if ((local_70 == (int *)0x0) || (local_70[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_6c;
    }
    (**(code **)(*piVar2 + 0x34))(&local_94);
    QDebug::putString(&local_98,(int)local_94 + local_94[3],local_94[1]);
    if (*(char *)(local_98 + 0x14) != '\0') {
      QTextStream::operator<<(local_98,0x20);
    }
    if ((local_70 == (int *)0x0) || (local_70[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x198218);
      (*pcVar4)();
    }
    local_50[0] = (int *)local_6c[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_98,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_98 + 0x14) != '\0') {
      QTextStream::operator<<(local_98,0x20);
    }
    if (*local_50[0] == 0) {
LAB_001981b8:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001981b8;
    }
    if (*local_94 == 0) {
LAB_001981d4:
      QArrayData::deallocate(local_94,2,4);
    }
    else if (*local_94 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_94;
        bVar1 = (bool)hasExclusiveAccess(local_94);
      } while (!bVar1);
      *local_94 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001981d4;
    }
    QDebug::~QDebug(&local_98);
    if ((local_70 == (int *)0x0) || (local_70[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0,0x19820c);
      (*pcVar4)();
    }
    if ((char)local_6c[0xd] == '\0') {
LAB_00197bac:
      if (local_70 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)software_udf(0,0x198244);
        (*pcVar4)();
      }
      if (local_70[1] == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)software_udf(0,0x197eb8);
        (*pcVar4)();
      }
      if (local_6c[0x1e] == 0) goto LAB_00197f08;
      if (local_70[1] == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)software_udf(0,0x198228);
        (*pcVar4)();
      }
      if (local_6c[0x1e] != 0x2907) goto LAB_00197be4;
      BaseAppRunner::appPairStatusUpdatedWithPlt(param_1,*(undefined4 *)(param_1 + 8),0);
    }
    else {
      if (local_70[1] == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)software_udf(0,0x1981b4);
        (*pcVar4)();
      }
      if (local_6c[0x1e] != 0) goto LAB_00197bac;
LAB_00197f08:
      BaseAppRunner::appPairStatusUpdatedWithPlt(param_1,*(undefined4 *)(param_1 + 8),1);
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    if (local_70 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar3 + -1 == 0) && (local_70 != (int *)0x0)) {
        operator delete();
      }
    }
    if (*local_a0 == 0) goto LAB_00197ebc;
    if (*local_a0 == -1) goto LAB_00197e40;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_a0 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar1);
    *local_a0 = iVar3;
  }
  DataMemoryBarrier(0xf);
  if (iVar3 != 0) {
LAB_00197e40:
    QJsonObject::~QJsonObject(auStack_90);
    return;
  }
LAB_00197ebc:
  QArrayData::deallocate(local_a0,2,4);
  QJsonObject::~QJsonObject(auStack_90);
  return;
}

// 0x001983c0  QingpingRunner::QingpingRunner(QObject*)
int * QingpingRunner::QingpingRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_001985bc;
  BaseAppRunner::BaseAppRunner();
  iVar6 = iVar6 + 0x1983dc;
  iVar4 = *(int *)(iVar6 + DAT_001985c0);
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = iVar4 + 8;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001985c4;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[5];
  param_1[4] = iVar2;
  param_1[5] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
    iVar2 = param_1[4];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[4],5000);
  iVar7 = param_1[4];
  local_30 = *(undefined4 *)(iVar6 + DAT_001985c8);
  local_2c = 0;
  local_28 = 0x40;
  local_24 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001985cc;
  *puVar3 = 1;
  iVar2 = DAT_001985d0;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_34,iVar7,&local_30,param_1,&local_28,puVar3,0,0,*(undefined4 *)(iVar6 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x001985d8  QingpingRunner::QingpingRunner(int, QObject*)
int * QingpingRunner::QingpingRunner(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_001987e0 + 0x1985f8;
  BaseAppRunner::BaseAppRunner(param_1,param_3);
  iVar4 = *(int *)(iVar6 + DAT_001987e4);
  param_1[2] = param_2;
  param_1[4] = 0;
  *param_1 = iVar4 + 8;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001987e8;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[5];
  param_1[4] = iVar2;
  param_1[5] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
    iVar2 = param_1[4];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[4],5000);
  iVar7 = param_1[4];
  local_30 = *(undefined4 *)(iVar6 + DAT_001987ec);
  local_2c = 0;
  local_28 = 0x40;
  local_24 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001987f0;
  *puVar3 = 1;
  iVar2 = DAT_001987f4;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_34,iVar7,&local_30,param_1,&local_28,puVar3,0,0,*(undefined4 *)(iVar6 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x0028398c  QingpingRunner::metaObject() const
undefined4 QingpingRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002839b4 + 0x2839a0 + DAT_002839b8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002839bc  QingpingRunner::qt_metacast(char const*)
undefined4
QingpingRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00283a08 + 0x283a50));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseAppRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00283a0c  QingpingRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void QingpingRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00283a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x34))();
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x00283a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x3c))();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x00283a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x44))(param_1,**(undefined1 **)(param_4 + 4));
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x00283a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x40))();
    return;
  default:
    return;
  }
}

// 0x00283a70  QingpingRunner::qt_metacall(QMetaObject::Call, int, void**)
int QingpingRunner::qt_metacall
              (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;

  puVar4 = param_4;
  iVar1 = BaseAppRunner::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        if (iVar1 == 2) {
          (**(code **)(*param_1 + 0x44))
                    (param_1,*(undefined1 *)param_4[1],(undefined1 *)param_4[1],
                     *(code **)(*param_1 + 0x44),puVar4);
        }
        else {
          iVar2 = *param_1;
          if (iVar1 == 3) {
            (**(code **)(iVar2 + 0x40))(param_1);
          }
          else {
            if (iVar1 == 1) {
              pcVar3 = *(code **)(iVar2 + 0x3c);
            }
            else {
              pcVar3 = *(code **)(iVar2 + 0x34);
            }
            (*pcVar3)();
          }
        }
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}

// 0x00283b18  QingpingRunner::~QingpingRunner()
int * QingpingRunner::~QingpingRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00283bc8 + 0x283b30;
  piVar4 = (int *)param_1[5];
  *param_1 = *(int *)(iVar5 + DAT_00283bcc) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00283bd0) + 8;
  QThread::~QThread(param_1);
  return param_1;
}

// 0x00283bd4  QingpingRunner::~QingpingRunner()
int * QingpingRunner::~QingpingRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00283c8c + 0x283bec;
  piVar4 = (int *)param_1[5];
  *param_1 = *(int *)(iVar5 + DAT_00283c90) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00283c94) + 8;
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
