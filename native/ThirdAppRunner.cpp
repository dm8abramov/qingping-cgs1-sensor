// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0019a6b4  ThirdAppRunner::onConnectedUpdated(bool)
void ThirdAppRunner::onConnectedUpdated(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = DAT_0019a74c + 0x19a6d0;
  if (*(byte *)(param_1 + 0xc) == param_2) {
    return;
  }
  *(char *)(param_1 + 0xc) = (char)param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x14) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x20));
  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 8) == -0x3ec) {
    return;
  }
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_0019a754;
  iVar1 = DAT_0019a750;
  *puVar3 = 1;
  puVar3[1] = *(undefined4 *)(iVar4 + iVar1);
  uVar5 = *(undefined4 *)(iVar4 + iVar2);
  puVar3[3] = 0;
  puVar3[2] = uVar5;
  QTimer::singleShotImpl
            (2000,1,param_1,puVar3);
  return;
}

// 0x0019a758  ThirdAppRunner::run()
void ThirdAppRunner::run(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = DAT_0019a830 + 0x19a774;
  if (param_1[2] != -0x3ec) {
    if (*(code **)(*param_1 + 0x44) != (code *)(DAT_0019a834 + 0x19a788)) {
      (**(code **)(*param_1 + 0x44))(param_1,1);
      QThread::exec(param_1);
      return;
    }
    if ((char)param_1[3] == '\0') {
      param_1[4] = 0;
      *(undefined1 *)(param_1 + 3) = 1;
      QTimer::stop(param_1[6]);
      param_1[5] = 0;
      QTimer::stop(param_1[8]);
      if (((char)param_1[3] != '\0') && (param_1[2] != -0x3ec)) {
        puVar3 = (undefined4 *)operator new(0x10);
        iVar2 = DAT_0019a83c;
        iVar1 = DAT_0019a838;
        *puVar3 = 1;
        puVar3[1] = *(undefined4 *)(iVar4 + iVar1);
        uVar5 = *(undefined4 *)(iVar4 + iVar2);
        puVar3[3] = 0;
        puVar3[2] = uVar5;
        QTimer::singleShotImpl
                  (2000,1,param_1,puVar3);
      }
    }
  }
  QThread::exec(param_1);
  return;
}

// 0x0019a840  ThirdAppRunner::getPairCode()
void ThirdAppRunner::getPairCode(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int local_c4;
  int *local_c0;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  int *local_88;
  int *local_84;
  undefined1 auStack_80 [16];
  int *local_70 [4];
  undefined1 auStack_60 [16];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar6 = DAT_0019b638 + 0x19a864;
  local_d8 = (int *)QString::fromAscii_helper(DAT_0019b634 + 0x19a860,5);
  piVar3 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar3 + 0xc) == 0x1001) {
    QString::fromUtf8_helper(&local_b4,DAT_0019b668 + 0x19b2d8,5);
    piVar2 = local_b4;
    piVar3 = local_d8;
    local_b4 = local_d8;
    local_d8 = piVar2;
    if (*piVar3 == 0) {
LAB_0019b320:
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
      if (iVar5 + -1 == 0) goto LAB_0019b320;
    }
  }
  else {
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1001) {
      QString::fromUtf8_helper(&local_b0,DAT_0019b66c + 0x19b348,5);
      piVar2 = local_b0;
      piVar3 = local_d8;
      local_b0 = local_d8;
      local_d8 = piVar2;
      if (*piVar3 == 0) {
LAB_0019b390:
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
        if (iVar5 + -1 == 0) goto LAB_0019b390;
      }
    }
    else {
      QString::fromUtf8_helper(&local_ac,DAT_0019b63c + 0x19a8ac,5);
      piVar2 = local_ac;
      piVar3 = local_d8;
      local_ac = local_d8;
      local_d8 = piVar2;
      if (*piVar3 == 0) {
LAB_0019a8f4:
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
        if (iVar5 + -1 == 0) goto LAB_0019a8f4;
      }
    }
  }
  local_d4 = *(int **)(iVar6 + DAT_0019b640);
  QJsonObject::QJsonObject(auStack_a8);
  local_40 = (int *)QString::fromAscii_helper(DAT_0019b644 + 0x19a930,10);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_0019b648 + 0x19a944,2);
  QString::arg
            (&local_d0,local_50,*(int *)(param_1 + 8),*(int *)(param_1 + 8) >> 0x1f,0,10,0x20);
  QJsonValue::QJsonValue(auStack_80,&local_d0);
  QJsonObject::insert(auStack_a0,auStack_a8,&local_40,auStack_80);
  QJsonValue::~QJsonValue(auStack_80);
  if (*local_d0 == 0) {
LAB_0019aef0:
    QArrayData::deallocate(local_d0,2,4);
  }
  else if (*local_d0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_d0;
      bVar1 = (bool)hasExclusiveAccess(local_d0);
    } while (!bVar1);
    *local_d0 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0019aef0;
  }
  if (*local_50[0] == 0) {
LAB_0019aee0:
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
    if (iVar6 + -1 == 0) goto LAB_0019aee0;
  }
  if (*local_40 == 0) {
LAB_0019aed0:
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
    if (iVar6 + -1 == 0) goto LAB_0019aed0;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0019b64c + 0x19aa88,4);
  QJsonValue::QJsonValue(local_70,&local_d8);
  QJsonObject::insert(auStack_98,auStack_a8,&local_40,local_70);
  QJsonValue::~QJsonValue(local_70);
  if (*local_40 == 0) {
LAB_0019aec0:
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
    if (iVar6 + -1 == 0) goto LAB_0019aec0;
  }
  QJsonObject::QJsonObject(auStack_90,auStack_a8);
  HttpHandler::jsonToString(&local_c8,auStack_90);
  local_cc = *(int **)(DAT_0019b650 + 0x19ab28);
  if (1 < *local_cc + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar1);
    *local_cc = *local_cc + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_cc,&local_c8);
  if (*local_c8 == 0) {
LAB_0019aeb0:
    QArrayData::deallocate(local_c8,2,4);
  }
  else if (*local_c8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_c8;
      bVar1 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar1);
    *local_c8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0019aeb0;
  }
  QJsonObject::~QJsonObject(auStack_90);
  piVar3 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar3,0);
  local_88 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
  local_84 = piVar3;
  if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(0,0x19b410);
    (*pcVar7)();
  }
  pcVar7 = *(code **)(*piVar3 + 0x38);
  local_40 = local_cc;
  if (1 < *local_cc + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar1);
    *local_cc = *local_cc + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_60,DAT_0019b654 + 0x19ac38);
  (*pcVar7)(piVar3,&local_40,auStack_60);
  QVariant::~QVariant(auStack_60);
  if (*local_40 == 0) {
LAB_0019aea0:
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
    if (iVar6 + -1 == 0) goto LAB_0019aea0;
  }
  if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = local_84;
  }
  iVar6 = HandlerBaseClass::waitForFinished(piVar3,10000);
  if (iVar6 != 0) {
    local_30 = DAT_0019b658 + 0x19af18;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_c4,&local_40);
    if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_84;
    }
    (**(code **)(*piVar3 + 0x34))(&local_c0);
    QDebug::putString(&local_c4,(int)local_c0 + local_c0[3],local_c0[1]);
    if (*(char *)(local_c4 + 0x14) != '\0') {
      QTextStream::operator<<(local_c4,0x20);
    }
    if ((local_88 == (int *)0x0) || (local_88[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x19b41c);
      (*pcVar7)();
    }
    local_50[0] = (int *)local_84[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_c4,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_c4 + 0x14) == '\0') {
      iVar6 = *local_50[0];
      if (iVar6 != 0) goto LAB_0019b018;
LAB_0019b3a4:
      QArrayData::deallocate(local_50[0],2,4);
      iVar6 = *local_c0;
      if (iVar6 == 0) goto LAB_0019b3c0;
LAB_0019b058:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_c0;
          bVar1 = (bool)hasExclusiveAccess(local_c0);
        } while (!bVar1);
        *local_c0 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0019b3c0;
      }
    }
    else {
      QTextStream::operator<<(local_c4,0x20);
      iVar6 = *local_50[0];
      if (iVar6 == 0) goto LAB_0019b3a4;
LAB_0019b018:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0019b3a4;
      }
      iVar6 = *local_c0;
      if (iVar6 != 0) goto LAB_0019b058;
LAB_0019b3c0:
      QArrayData::deallocate(local_c0,2,4);
    }
    QDebug::~QDebug(&local_c4);
    if (local_88 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x19b4c4);
      (*pcVar7)();
    }
    if (local_88[1] == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x19b3fc);
      (*pcVar7)();
    }
    if ((char)local_84[0xd] != '\0') {
      piVar3 = local_84;
      if (local_88[1] == 0) {
        piVar3 = (int *)0x0;
      }
      QVariant::QVariant(local_50,piVar3 + 0x16);
      QVariant::toJsonObject(auStack_60,local_50);
      QVariant::~QVariant(local_50);
      local_bc = (int *)QString::fromAscii_helper(DAT_0019b65c + 0x19b0f8,9);
      iVar5 = QJsonObject::contains(auStack_60,&local_bc);
      iVar6 = 0;
      if (iVar5 != 0) {
        local_40 = (int *)QString::fromAscii_helper(DAT_0019b670 + 0x19b438,6);
        iVar6 = QJsonObject::contains(auStack_60,&local_40);
        if (*local_40 == 0) {
LAB_0019b48c:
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
          if (iVar5 + -1 == 0) goto LAB_0019b48c;
        }
      }
      if (*local_bc == 0) {
LAB_0019b154:
        QArrayData::deallocate(local_bc,2,4);
      }
      else if (*local_bc != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_bc;
          bVar1 = (bool)hasExclusiveAccess(local_bc);
        } while (!bVar1);
        *local_bc = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0019b154;
      }
      if (iVar6 != 0) {
        local_70[0] = (int *)QString::fromAscii_helper(DAT_0019b660 + 0x19b178,2);
        local_50[0] = (int *)QString::fromAscii_helper(DAT_0019b664 + 0x19b18c,9);
        QJsonObject::value(&local_40,auStack_60,local_50);
        uVar4 = QJsonValue::toInt(&local_40,0);
        uVar8 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
        QString::arg
                  (&local_b8,local_70,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),6,10,0x30);
        piVar2 = local_b8;
        piVar3 = local_d4;
        local_b8 = local_d4;
        local_d4 = piVar2;
        if (*piVar3 == 0) {
LAB_0019b49c:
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
          if (iVar6 + -1 == 0) goto LAB_0019b49c;
        }
        QJsonValue::~QJsonValue(&local_40);
        if (*local_50[0] == 0) {
LAB_0019b4b0:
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
          if (iVar6 + -1 == 0) goto LAB_0019b4b0;
        }
        if (*local_70[0] == 0) {
LAB_0019b2ac:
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
          if (iVar6 + -1 == 0) goto LAB_0019b2ac;
        }
      }
      QJsonObject::~QJsonObject(auStack_60);
    }
  }
  local_40 = local_d4;
  if (1 < *local_d4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_d4);
    } while (!bVar1);
    *local_d4 = *local_d4 + 1;
    DataMemoryBarrier(0xf);
  }
  BaseAppRunner::getPairCodeResult(param_1,local_d4[1] == 6,&local_40);
  if (*local_40 == 0) {
LAB_0019ae90:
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
    if (iVar6 + -1 == 0) goto LAB_0019ae90;
  }
  if (local_88 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_88;
      bVar1 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar1);
    *local_88 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar6 + -1 == 0) && (local_88 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_cc == 0) {
LAB_0019ae80:
    QArrayData::deallocate(local_cc,2,4);
  }
  else if (*local_cc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_cc;
      bVar1 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar1);
    *local_cc = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0019ae80;
  }
  QJsonObject::~QJsonObject(auStack_a8);
  if (*local_d4 == 0) {
LAB_0019ae70:
    QArrayData::deallocate(local_d4,2,4);
  }
  else if (*local_d4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_d4;
      bVar1 = (bool)hasExclusiveAccess(local_d4);
    } while (!bVar1);
    *local_d4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0019ae70;
  }
  if (*local_d8 == 0) {
LAB_0019ae5c:
    QArrayData::deallocate(local_d8,2,4);
    return;
  }
  if (*local_d8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_d8;
      bVar1 = (bool)hasExclusiveAccess(local_d8);
    } while (!bVar1);
    *local_d8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0019ae5c;
  }
  return;
}

// 0x0019b674  ThirdAppRunner::removePair()
void ThirdAppRunner::removePair(int param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  int *local_60;
  int *local_5c;
  undefined1 auStack_58 [16];
  int *local_48 [4];
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;

  iVar5 = DAT_0019c010 + 0x19b698;
  local_9c = (int *)QString::fromAscii_helper(DAT_0019c00c + 0x19b694,5);
  piVar2 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar2 + 0xc) == 0x1001) {
    QString::fromUtf8_helper(&local_84,DAT_0019c030 + 0x19bdcc,5);
    piVar1 = local_84;
    piVar2 = local_9c;
    local_84 = local_9c;
    local_9c = piVar1;
    if (*piVar2 == 0) {
LAB_0019be14:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar3 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar3);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0019be14;
    }
  }
  else {
    piVar2 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar2 + 0xc) == 0x1001) {
      QString::fromUtf8_helper(&local_80,DAT_0019c034 + 0x19be3c,5);
      piVar1 = local_80;
      piVar2 = local_9c;
      local_80 = local_9c;
      local_9c = piVar1;
      if (*piVar2 == 0) {
LAB_0019be84:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar3 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar3);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0019be84;
      }
    }
    else {
      QString::fromUtf8_helper(&local_7c,DAT_0019c014 + 0x19b6e0,5);
      piVar1 = local_7c;
      piVar2 = local_9c;
      local_7c = local_9c;
      local_9c = piVar1;
      if (*piVar2 == 0) {
LAB_0019b728:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar3 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar3);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0019b728;
      }
    }
  }
  local_98 = *(int **)(iVar5 + DAT_0019c018);
  QJsonObject::QJsonObject(auStack_78);
  local_38 = (int *)QString::fromAscii_helper(DAT_0019c01c + 0x19b760,10);
  local_48[0] = (int *)QString::fromAscii_helper(DAT_0019c020 + 0x19b774,2);
  QString::arg
            (&local_94,local_48,*(int *)(param_1 + 8),*(int *)(param_1 + 8) >> 0x1f,0,10,0x20);
  QJsonValue::QJsonValue(auStack_58,&local_94);
  QJsonObject::insert(auStack_70,auStack_78,&local_38,auStack_58);
  QJsonValue::~QJsonValue(auStack_58);
  if (*local_94 == 0) {
LAB_0019bda8:
    QArrayData::deallocate(local_94,2,4);
  }
  else if (*local_94 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_94;
      bVar3 = (bool)hasExclusiveAccess(local_94);
    } while (!bVar3);
    *local_94 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0019bda8;
  }
  if (*local_48[0] == 0) {
LAB_0019bd98:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48[0];
      bVar3 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar3);
    *local_48[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0019bd98;
  }
  if (*local_38 == 0) {
LAB_0019bd88:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar3 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar3);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0019bd88;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0019c024 + 0x19b8ac,4);
  QJsonValue::QJsonValue(local_48,&local_9c);
  QJsonObject::insert(auStack_68,auStack_78,&local_38,local_48);
  QJsonValue::~QJsonValue(local_48);
  if (*local_38 == 0) {
LAB_0019bd78:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar3 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar3);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0019bd78;
  }
  local_90 = *(int **)(DAT_0019c028 + 0x19b92c);
  if (1 < *local_90 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(local_90);
    } while (!bVar3);
    *local_90 = *local_90 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar2,0);
  local_60 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_5c = piVar2;
  if ((local_60 == (int *)0x0) || (local_60[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(0,0x19befc);
    (*pcVar6)();
  }
  pcVar6 = *(code **)(*piVar2 + 0x38);
  local_48[0] = local_90;
  if (1 < *local_90 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(local_90);
    } while (!bVar3);
    *local_90 = *local_90 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(&local_38,auStack_78);
  (*pcVar6)(piVar2,local_48,&local_38);
  QVariant::~QVariant(&local_38);
  if (*local_48[0] == 0) {
LAB_0019bd68:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48[0];
      bVar3 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar3);
    *local_48[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0019bd68;
  }
  if ((local_60 == (int *)0x0) || (local_60[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_5c;
  }
  iVar5 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar5 == 0) {
LAB_0019bc10:
    bVar3 = false;
  }
  else {
    local_28 = DAT_0019c02c + 0x19ba74;
    local_38 = (int *)&DAT_00000002;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    QMessageLogger::debug(&local_8c,&local_38);
    if ((local_60 == (int *)0x0) || (local_60[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_5c;
    }
    (**(code **)(*piVar2 + 0x34))(&local_88);
    QDebug::putString(&local_8c,(int)local_88 + local_88[3],local_88[1]);
    if (*(char *)(local_8c + 0x14) != '\0') {
      QTextStream::operator<<(local_8c,0x20);
    }
    if ((local_60 == (int *)0x0) || (local_60[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x19bf08);
      (*pcVar6)();
    }
    local_48[0] = (int *)local_5c[0x1a];
    if (1 < *local_48[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar3);
      *local_48[0] = *local_48[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_8c,(int)local_48[0] + local_48[0][3],local_48[0][1]);
    if (*(char *)(local_8c + 0x14) != '\0') {
      QTextStream::operator<<(local_8c,0x20);
    }
    if (*local_48[0] == 0) {
LAB_0019bec4:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_48[0];
        bVar3 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar3);
      *local_48[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0019bec4;
    }
    if (*local_88 == 0) {
LAB_0019beb4:
      QArrayData::deallocate(local_88,2,4);
    }
    else if (*local_88 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_88;
        bVar3 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar3);
      *local_88 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0019beb4;
    }
    QDebug::~QDebug(&local_8c);
    if (local_60 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x19bf18);
      (*pcVar6)();
    }
    if (local_60[1] == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x19bd30);
      (*pcVar6)();
    }
    if ((char)local_5c[0xd] == '\0') goto LAB_0019bc10;
    if (local_60[1] == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x19bf20);
      (*pcVar6)();
    }
    bVar3 = local_5c[0x1e] == 0;
  }
  BaseAppRunner::removePairResult(param_1,bVar3);
  if (local_60 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_60;
      bVar3 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar3);
    *local_60 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar5 + -1 == 0) && (local_60 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_90 == 0) {
LAB_0019bd34:
    QArrayData::deallocate(local_90,2,4);
  }
  else if (*local_90 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_90;
      bVar3 = (bool)hasExclusiveAccess(local_90);
    } while (!bVar3);
    *local_90 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0019bd34;
  }
  QJsonObject::~QJsonObject(auStack_78);
  if (*local_98 == 0) {
LAB_0019bd58:
    QArrayData::deallocate(local_98,2,4);
  }
  else if (*local_98 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_98;
      bVar3 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar3);
    *local_98 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0019bd58;
  }
  if (*local_9c == 0) {
LAB_0019bd44:
    QArrayData::deallocate(local_9c,2,4);
    return;
  }
  if (*local_9c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_9c;
      bVar3 = (bool)hasExclusiveAccess(local_9c);
    } while (!bVar3);
    *local_9c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0019bd44;
  }
  return;
}

// 0x0019c038  ThirdAppRunner::getDetail()
void ThirdAppRunner::getDetail(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int local_1c8;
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
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [4];
  undefined1 auStack_168 [4];
  uint *local_164;
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [4];
  int local_154;
  int local_150;
  int *local_14c;
  undefined1 auStack_148 [4];
  int *local_144;
  int *local_140;
  int *local_13c;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  int *local_118;
  int *local_114;
  undefined1 auStack_110 [8];
  int *local_108;
  int *local_104;
  int *local_100 [4];
  int *local_f0 [4];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 local_c0 [4];
  int local_b0 [4];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar7 = DAT_0019ce88 + 0x19c054;
  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  QJsonObject::QJsonObject(auStack_138);
  local_1a4 = (int *)QString::fromAscii_helper(DAT_0019ce8c + 0x19c07c,5);
  piVar3 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar3 + 0xc) == 0x1001) {
    QString::fromUtf8_helper(&local_144,DAT_0019ceb4 + 0x19c9bc,5);
    piVar2 = local_144;
    piVar3 = local_1a4;
    local_144 = local_1a4;
    local_1a4 = piVar2;
    if (*piVar3 == 0) {
LAB_0019ca04:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0019ca04;
    }
  }
  else {
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1001) {
      QString::fromUtf8_helper(&local_140,DAT_0019ceb8 + 0x19ca30,5);
      piVar2 = local_140;
      piVar3 = local_1a4;
      local_140 = local_1a4;
      local_1a4 = piVar2;
      if (*piVar3 == 0) {
LAB_0019ca78:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0019ca78;
      }
    }
    else {
      QString::fromUtf8_helper(&local_13c,DAT_0019ce90 + 0x19c0d0,5);
      piVar2 = local_13c;
      piVar3 = local_1a4;
      local_13c = local_1a4;
      local_1a4 = piVar2;
      if (*piVar3 == 0) {
LAB_0019c8b8:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0019c8b8;
      }
    }
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0019ce94 + 0x19c12c,4);
  QJsonValue::QJsonValue(local_100,&local_1a4);
  QJsonObject::insert(auStack_130,auStack_138,&local_40,local_100);
  QJsonValue::~QJsonValue(local_100);
  if (*local_40 == 0) {
LAB_0019c904:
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
    if (iVar4 + -1 == 0) goto LAB_0019c904;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0019ce98 + 0x19c1bc,10);
  QString::number(&local_1a0,*(undefined4 *)(param_1 + 8),10);
  QJsonValue::QJsonValue(local_f0,&local_1a0);
  QJsonObject::insert(auStack_128,auStack_138,&local_40,local_f0);
  QJsonValue::~QJsonValue(local_f0);
  if (*local_1a0 == 0) {
LAB_0019c924:
    QArrayData::deallocate(local_1a0,2,4);
  }
  else if (*local_1a0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1a0;
      bVar1 = (bool)hasExclusiveAccess(local_1a0);
    } while (!bVar1);
    *local_1a0 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0019c924;
  }
  if (*local_40 == 0) {
LAB_0019c914:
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
    if (iVar4 + -1 == 0) goto LAB_0019c914;
  }
  QJsonObject::QJsonObject(auStack_120,auStack_138);
  HttpHandler::jsonToString(&local_198,auStack_120);
  local_19c = *(int **)(DAT_0019ce9c + 0x19c2bc);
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
LAB_0019c8f4:
    QArrayData::deallocate(local_198,2,4);
  }
  else if (*local_198 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_198;
      bVar1 = (bool)hasExclusiveAccess(local_198);
    } while (!bVar1);
    *local_198 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0019c8f4;
  }
  QJsonObject::~QJsonObject(auStack_120);
  piVar3 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar3,0);
  local_118 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
  local_114 = piVar3;
  if ((local_118 == (int *)0x0) || (local_118[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(0,0x19cd2c);
    (*pcVar8)();
  }
  pcVar8 = *(code **)(*piVar3 + 0x38);
  local_40 = local_19c;
  if (1 < *local_19c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar1);
    *local_19c = *local_19c + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_e0,DAT_0019cea0 + 0x19c3c8);
  (*pcVar8)(piVar3,&local_40,auStack_e0);
  QVariant::~QVariant(auStack_e0);
  if (*local_40 == 0) {
LAB_0019c8e4:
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
    if (iVar4 + -1 == 0) goto LAB_0019c8e4;
  }
  if ((local_118 == (int *)0x0) || (local_118[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = local_114;
  }
  iVar4 = HandlerBaseClass::waitForFinished(piVar3,10000);
  if (iVar4 != 0) {
    local_30 = DAT_0019cea4 + 0x19c464;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_194,&local_40);
    if ((local_118 == (int *)0x0) || (local_118[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_114;
    }
    (**(code **)(*piVar3 + 0x34))(&local_190);
    QDebug::putString(&local_194,(int)local_190 + local_190[3],local_190[1]);
    if (*(char *)(local_194 + 0x14) != '\0') {
      QTextStream::operator<<(local_194,0x20);
    }
    if ((local_118 == (int *)0x0) || (local_118[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x19cd38);
      (*pcVar8)();
    }
    local_50[0] = (int *)local_114[0x1a];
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
LAB_0019ca9c:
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
      if (iVar4 + -1 == 0) goto LAB_0019ca9c;
    }
    if (*local_190 == 0) {
LAB_0019ca8c:
      QArrayData::deallocate(local_190,2,4);
    }
    else if (*local_190 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_190;
        bVar1 = (bool)hasExclusiveAccess(local_190);
      } while (!bVar1);
      *local_190 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0019ca8c;
    }
    QDebug::~QDebug(&local_194);
    if (local_118 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x19cd68);
      (*pcVar8)();
    }
    if (local_118[1] == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0,0x19c8d0);
      (*pcVar8)();
    }
    if ((char)local_114[0xd] != '\0') {
      piVar3 = local_114;
      if (local_118[1] == 0) {
        piVar3 = (int *)0x0;
      }
      QVariant::QVariant(auStack_d0,piVar3 + 0x16);
      QVariant::toJsonObject(auStack_e0,auStack_d0);
      QVariant::~QVariant(auStack_d0);
      local_40 = (int *)QString::fromAscii_helper(DAT_0019cebc + 0x19cb0c,4);
      iVar4 = QJsonObject::contains(auStack_e0,&local_40);
      if (*local_40 == 0) {
LAB_0019cd14:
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
        if (iVar5 + -1 == 0) goto LAB_0019cd14;
      }
      if (iVar4 != 0) {
        local_40 = (int *)QString::fromAscii_helper(DAT_0019cec0 + 0x19cb78,4);
        QJsonObject::value(local_c0,auStack_e0,&local_40);
        QJsonValue::toObject(auStack_d0,local_c0);
        QJsonValue::~QJsonValue(local_c0);
        if (*local_40 == 0) {
LAB_0019cd44:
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
          if (iVar4 + -1 == 0) goto LAB_0019cd44;
        }
        local_18c = (int *)QString::fromAscii_helper(DAT_0019cec4 + 0x19cbfc,10);
        iVar4 = QJsonObject::contains(auStack_d0);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          local_188 = (int *)QString::fromAscii_helper(DAT_0019cecc + 0x19cd7c,4);
          local_1c8 = QJsonObject::contains(auStack_d0);
          if (local_1c8 == 0) {
            iVar5 = 0;
            local_1c8 = iVar4;
          }
          else {
            local_184 = (int *)QString::fromAscii_helper(DAT_0019ced0 + 0x19ce14,7);
            iVar4 = QJsonObject::contains(auStack_d0);
            if (iVar4 == 0) {
              iVar5 = iVar4;
            }
            else {
              QString::QString(&local_180,DAT_0019cef0 + 0x19d388);
              local_1c8 = QJsonObject::contains(auStack_d0,&local_180);
              if (local_1c8 == 0) {
                if (iVar4 == 0) goto LAB_0019cc1c;
                iVar5 = 0;
                local_1c8 = iVar4;
              }
              else {
                QString::QString(&local_17c,DAT_0019cef4 + 0x19d42c);
                iVar4 = QJsonObject::contains(auStack_d0,&local_17c);
                if (iVar4 == 0) {
                  iVar5 = 0;
                }
                else {
                  QString::QString(&local_178,DAT_0019cef8 + 0x19d4b0);
                  iVar5 = QJsonObject::contains(auStack_d0,&local_178);
                  if (*local_178 == 0) {
LAB_0019d4fc:
                    QArrayData::deallocate(local_178,2,4);
                  }
                  else if (*local_178 != -1) {
                    DataMemoryBarrier(0xf);
                    do {
                      iVar4 = *local_178;
                      bVar1 = (bool)hasExclusiveAccess(local_178);
                    } while (!bVar1);
                    *local_178 = iVar4 + -1;
                    DataMemoryBarrier(0xf);
                    if (iVar4 + -1 == 0) goto LAB_0019d4fc;
                  }
                }
                if (*local_17c == 0) {
LAB_0019d48c:
                  QArrayData::deallocate(local_17c,2,4);
                }
                else if (*local_17c != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar4 = *local_17c;
                    bVar1 = (bool)hasExclusiveAccess(local_17c);
                  } while (!bVar1);
                  *local_17c = iVar4 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar4 + -1 == 0) goto LAB_0019d48c;
                }
              }
              if (*local_180 == 0) {
LAB_0019d3f4:
                QArrayData::deallocate(local_180,2,4);
              }
              else if (*local_180 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *local_180;
                  bVar1 = (bool)hasExclusiveAccess(local_180);
                } while (!bVar1);
                *local_180 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) goto LAB_0019d3f4;
              }
            }
            if (local_1c8 != 0) {
              if (*local_184 == 0) {
LAB_0019ce78:
                QArrayData::deallocate(local_184,2,4);
              }
              else if (*local_184 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *local_184;
                  bVar1 = (bool)hasExclusiveAccess(local_184);
                } while (!bVar1);
                *local_184 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) goto LAB_0019ce78;
              }
            }
          }
          iVar4 = iVar5;
          if (local_1c8 != 0) {
            if (*local_188 == 0) {
LAB_0019cde4:
              QArrayData::deallocate(local_188,2,4);
            }
            else if (*local_188 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *local_188;
                bVar1 = (bool)hasExclusiveAccess(local_188);
              } while (!bVar1);
              *local_188 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) goto LAB_0019cde4;
            }
          }
        }
LAB_0019cc1c:
        if (*local_18c == 0) {
LAB_0019cd54:
          QArrayData::deallocate(local_18c,2,4);
        }
        else if (*local_18c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_18c;
            bVar1 = (bool)hasExclusiveAccess(local_18c);
          } while (!bVar1);
          *local_18c = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_0019cd54;
        }
        if (iVar4 != 0) {
          local_40 = (int *)QString::fromAscii_helper(DAT_0019cec8 + 0x19cc74,10);
          QJsonObject::value(local_b0,auStack_d0,&local_40);
          iVar4 = QJsonValue::toInt(local_b0,0);
          iVar5 = *(int *)(param_1 + 8);
          QJsonValue::~QJsonValue(local_b0);
          if (*local_40 == 0) {
LAB_0019cdf4:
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
            if (iVar6 + -1 == 0) goto LAB_0019cdf4;
          }
          if (iVar4 == iVar5) {
            QString::QString(auStack_174,DAT_0019ced4 + 0x19cf10);
            QJsonObject::value(auStack_a0,auStack_d0,auStack_174);
            QJsonValue::toString(&local_108,auStack_a0);
            QJsonValue::~QJsonValue(auStack_a0);
            QString::~QString(auStack_174);
            QString::QString(auStack_170,DAT_0019ced8 + 0x19cf5c);
            QJsonObject::value(auStack_90,auStack_d0,auStack_170);
            QJsonValue::toString(local_100,auStack_90);
            QJsonValue::~QJsonValue(auStack_90);
            QString::~QString(auStack_170);
            QString::QString(auStack_16c,DAT_0019cedc + 0x19cfa4);
            QJsonObject::value(auStack_80,auStack_d0,auStack_16c);
            QJsonValue::toString(local_f0,auStack_80);
            QJsonValue::~QJsonValue(auStack_80);
            QString::~QString(auStack_16c);
            local_c0[0] = *(undefined4 *)(iVar7 + DAT_0019cee0);
            QString::QString(auStack_168,DAT_0019cee4 + 0x19cff8);
            QJsonObject::value(auStack_70,auStack_d0,auStack_168);
            QJsonValue::toString(local_b0,auStack_70);
            QJsonValue::~QJsonValue(auStack_70);
            QString::~QString(auStack_168);
            if (local_b0[0] == *(int *)(iVar7 + DAT_0019cee8)) {
              iVar7 = 0;
            }
            else {
              iVar7 = local_b0[0] + *(int *)(local_b0[0] + 0xc);
            }
            QString::toLocal8Bit_helper
                      (&local_164,iVar7,*(undefined4 *)(local_b0[0] + 4));
            if ((1 < *local_164) || (local_164[3] != 0x10)) {
              QByteArray::reallocData
                        (&local_164,local_164[1] + 1,
                         (uint)(int)*(char *)((int)local_164 + 0xb) >> 0x1f);
            }
            QByteArray::QByteArray(auStack_160,(int)local_164 + local_164[3],0xffffffff);
            QJsonDocument::fromJson(auStack_15c,auStack_160,0);
            QJsonDocument::object(auStack_110,auStack_15c);
            QString::QString(auStack_158,DAT_0019ceec + 0x19d0ec);
            QJsonObject::value(local_60,auStack_110,auStack_158);
            QJsonValue::toArray(auStack_a0,local_60);
            QJsonValue::~QJsonValue(local_60);
            QString::~QString(auStack_158);
            QJsonObject::~QJsonObject(auStack_110);
            QJsonDocument::~QJsonDocument(auStack_15c);
            QByteArray::~QByteArray(auStack_160);
            QByteArray::~QByteArray(&local_164);
            local_1c8 = 0;
            do {
              iVar7 = QJsonArray::size(auStack_a0);
              if (iVar7 <= local_1c8) {
                local_60[0] = local_100[0];
                QtPrivate::RefCount::ref();
                local_50[0] = local_108;
                QtPrivate::RefCount::ref();
                local_40 = local_f0[0];
                QtPrivate::RefCount::ref();
                QList<QString>::QList(auStack_148,local_c0);
                BaseAppRunner::appDetailUpdated
                          (param_1,local_60,local_50,&local_40,auStack_148);
                QList<QString>::~QList(auStack_148);
                QString::~QString(&local_40);
                QString::~QString(local_50);
                QString::~QString(local_60);
                *(undefined4 *)(param_1 + 0x10) = 0;
                QTimer::stop(*(undefined4 *)(param_1 + 0x18));
                QJsonArray::~QJsonArray(auStack_a0);
                QString::~QString(local_b0);
                QList<QString>::~QList(local_c0);
                QString::~QString(local_f0);
                QString::~QString(local_100);
                QString::~QString(&local_108);
                QJsonObject::~QJsonObject(auStack_d0);
                QJsonObject::~QJsonObject(auStack_e0);
                QWeakPointer<QObject>::~QWeakPointer(&local_118);
                QString::~QString(&local_19c);
                QString::~QString(&local_1a4);
                QJsonObject::~QJsonObject(auStack_138);
                return;
              }
              QJsonArray::at(local_50,auStack_a0,local_1c8);
              QJsonValue::toObject(local_60,local_50);
              QJsonValue::~QJsonValue(local_50);
              QJsonObject::keys(&local_154,local_60);
              iVar7 = *(int *)(local_154 + 0xc);
              iVar4 = *(int *)(local_154 + 8);
              QList<QString>::~QList(&local_154);
              if (0 < iVar7 - iVar4) {
                QJsonObject::keys(&local_150,local_60);
                QJsonObject::value
                          (&local_40,local_60,local_150 + (*(int *)(local_150 + 8) + 4) * 4);
                QJsonValue::toString(&local_14c,&local_40);
                QList<QString>::append(local_c0,&local_14c);
                if (*local_14c == 0) {
LAB_0019d274:
                  QArrayData::deallocate(local_14c,2,4);
                }
                else if (*local_14c != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar7 = *local_14c;
                    bVar1 = (bool)hasExclusiveAccess(local_14c);
                  } while (!bVar1);
                  *local_14c = iVar7 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar7 + -1 == 0) goto LAB_0019d274;
                }
                QJsonValue::~QJsonValue(&local_40);
                QList<QString>::~QList(&local_150);
              }
              local_1c8 = local_1c8 + 1;
              QJsonObject::~QJsonObject(local_60);
            } while( true );
          }
        }
        QJsonObject::~QJsonObject(auStack_d0);
      }
      QJsonObject::~QJsonObject(auStack_e0);
    }
  }
  local_60[0] = *(int **)(DAT_0019cea8 + 0x19c618);
  if (1 < *local_60[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_60[0]);
    } while (!bVar1);
    *local_60[0] = *local_60[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_50[0] = (int *)QString::fromAscii_helper(DAT_0019ceac + 0x19c64c,9);
  LOG::LOG(&local_108,local_60,local_50);
  local_40 = (int *)QString::fromAscii_helper(DAT_0019ceb0 + 0x19c67c,0x1b);
  LOG::error(&local_108,&local_40);
  if (*local_40 == 0) {
LAB_0019c994:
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
    if (iVar7 + -1 == 0) goto LAB_0019c994;
  }
  if (*local_104 == 0) {
LAB_0019c984:
    QArrayData::deallocate(local_104,2,4);
  }
  else if (*local_104 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_104;
      bVar1 = (bool)hasExclusiveAccess(local_104);
    } while (!bVar1);
    *local_104 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0019c984;
  }
  if (*local_108 == 0) {
LAB_0019c974:
    QArrayData::deallocate(local_108,2,4);
  }
  else if (*local_108 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_108;
      bVar1 = (bool)hasExclusiveAccess(local_108);
    } while (!bVar1);
    *local_108 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0019c974;
  }
  if (*local_50[0] == 0) {
LAB_0019c964:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0019c964;
  }
  if (*local_60[0] == 0) {
LAB_0019c954:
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
    if (iVar7 + -1 == 0) goto LAB_0019c954;
  }
  iVar7 = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x10) = iVar7;
  if (iVar7 < 4) {
    QTimer::start();
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
    QTimer::stop(*(undefined4 *)(param_1 + 0x18));
  }
  if (local_118 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_118;
      bVar1 = (bool)hasExclusiveAccess(local_118);
    } while (!bVar1);
    *local_118 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar7 + -1 == 0) && (local_118 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_19c == 0) {
LAB_0019c944:
    QArrayData::deallocate(local_19c,2,4);
  }
  else if (*local_19c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_19c;
      bVar1 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar1);
    *local_19c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_0019c944;
  }
  if (*local_1a4 != 0) {
    if (*local_1a4 == -1) goto LAB_0019c8a8;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_1a4;
      bVar1 = (bool)hasExclusiveAccess(local_1a4);
    } while (!bVar1);
    *local_1a4 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_0019c8a8;
  }
  QArrayData::deallocate(local_1a4,2,4);
LAB_0019c8a8:
  QJsonObject::~QJsonObject(auStack_138);
  return;
}

// 0x0019d8c8  ThirdAppRunner::getPairStatus()
void ThirdAppRunner::getPairStatus(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  ThirdAppRunner::getDetail();
  return;
}

// 0x0019d8d8  ThirdAppRunner::ThirdAppRunner(int, QObject*)
int * ThirdAppRunner::ThirdAppRunner(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_0019dc50 + 0x19d8f8;
  BaseAppRunner::BaseAppRunner(param_1,param_3);
  iVar4 = *(int *)(iVar6 + DAT_0019dc54);
  param_1[2] = param_2;
  param_1[6] = 0;
  *param_1 = iVar4 + 8;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0019dc58;
  puVar3[3] = iVar2;
  uVar11 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = uVar11;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[7];
  param_1[6] = iVar2;
  param_1[7] = (int)puVar3;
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
    iVar2 = param_1[6];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[6],5000);
  uVar12 = *(undefined4 *)(iVar6 + DAT_0019dc5c);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_0019dc60);
  iVar9 = param_1[6];
  local_3c = 0;
  local_48 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0019dc64;
  *puVar3 = 1;
  iVar2 = DAT_0019dc68;
  uVar7 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_40;
  puVar3[3] = local_3c;
  puVar3[1] = uVar7;
  uVar10 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_50,iVar9,&local_48,param_1,&local_40,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_50);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar11;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[9];
  param_1[8] = iVar4;
  param_1[9] = (int)puVar3;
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
    iVar4 = param_1[8];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[8],5000);
  local_34 = 0;
  local_30 = 0x40;
  iVar4 = param_1[8];
  local_2c = 1;
  local_38 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_2c;
  puVar3[2] = local_30;
  *puVar3 = 1;
  puVar3[1] = uVar7;
  QObject::connectImpl
            (auStack_4c,iVar4,&local_38,param_1,&local_30,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_4c);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00284898  ThirdAppRunner::metaObject() const
undefined4 ThirdAppRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002848c0 + 0x2848ac + DAT_002848c4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002848c8  ThirdAppRunner::qt_metacast(char const*)
undefined4
ThirdAppRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00284914 + 0x28495c));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseAppRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00284918  ThirdAppRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void ThirdAppRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00284958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x34))();
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x00284964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x3c))();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x00284978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x44))(param_1,**(undefined1 **)(param_4 + 4));
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x0028494c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x40))();
    return;
  default:
    return;
  }
}

// 0x0028497c  ThirdAppRunner::qt_metacall(QMetaObject::Call, int, void**)
int ThirdAppRunner::qt_metacall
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

// 0x00284a24  ThirdAppRunner::~ThirdAppRunner()
int * ThirdAppRunner::~ThirdAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00284b4c + 0x284a3c;
  piVar4 = (int *)param_1[9];
  *param_1 = *(int *)(iVar5 + DAT_00284b50) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00284b54) + 8;
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00284b58  ThirdAppRunner::~ThirdAppRunner()
int * ThirdAppRunner::~ThirdAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00284c78 + 0x284b70;
  piVar4 = (int *)param_1[9];
  *param_1 = *(int *)(iVar5 + DAT_00284c7c) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00284c80) + 8;
  QThread::~QThread(param_1);
  return param_1;
}
