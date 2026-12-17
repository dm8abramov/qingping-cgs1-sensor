// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00230908  HttpRunner::sendFinished(QObject*, bool, QString)
void HttpRunner::sendFinished
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38 [5];

  iVar3 = DAT_00230fc4 + 0x230920;
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) goto LAB_00230934;
  local_58 = (int *)*param_4;
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_50 = *(int **)(DAT_00230fcc + 0x2309fc);
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_00230fd0 + 0x230a38,0xc);
  LOG::LOG(&local_40,&local_50,&local_48);
  local_38[0] = (int *)QString::fromAscii_helper(DAT_00230fd4 + 0x230a68,0x13);
  QString::arg(&local_4c,local_38,&local_58,0,0x20);
  LOG::debug(&local_40,&local_4c);
  if (*local_4c == 0) {
LAB_00230d78:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00230d78;
  }
  if (*local_38[0] == 0) {
LAB_00230d68:
    QArrayData::deallocate(local_38[0],2,4);
  }
  else if (*local_38[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38[0];
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00230d68;
  }
  if (*local_3c == 0) {
LAB_00230d58:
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
    if (iVar2 + -1 == 0) goto LAB_00230d58;
  }
  if (*local_40 == 0) {
LAB_00230d10:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_48;
    if (iVar2 != 0) goto LAB_00230bb4;
LAB_00230d2c:
    QArrayData::deallocate(local_48,2,4);
    iVar2 = *local_50;
    if (iVar2 == 0) goto LAB_00230d48;
LAB_00230bf4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00230d48;
    }
  }
  else {
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00230d10;
    }
    iVar2 = *local_48;
    if (iVar2 == 0) goto LAB_00230d2c;
LAB_00230bb4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00230d2c;
    }
    iVar2 = *local_50;
    if (iVar2 != 0) goto LAB_00230bf4;
LAB_00230d48:
    QArrayData::deallocate(local_50,2,4);
  }
  if (local_58 == *(int **)(iVar3 + DAT_00230fd8)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_58 + local_58[3];
  }
  QString::toLocal8Bit_helper(&local_54,iVar3,local_58[1]);
  QJsonDocument::fromJson(&local_50,&local_54,&local_48);
  if ((local_44 == 0) && (iVar3 = QJsonDocument::isObject(&local_50), iVar3 != 0)) {
    QJsonDocument::object(&local_40,&local_50);
    QVariant::QVariant(local_38,&local_40);
    local_4c = (int *)QString::fromAscii_helper(DAT_00230fdc + 0x230de4,0);
    RunnerBaseClass::callbackReciveHandler
              (param_2,1,local_38,&local_4c);
    if (*local_4c == 0) {
LAB_00230ef4:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00230ef4;
    }
    QVariant::~QVariant(local_38);
    QJsonObject::~QJsonObject(&local_40);
    QJsonDocument::~QJsonDocument(&local_50);
    if (*local_54 != 0) {
      if (*local_54 == -1) goto LAB_00230e94;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) goto LAB_00230e94;
    }
    QArrayData::deallocate(local_54,1,4);
LAB_00230e94:
    if (*local_58 != 0) {
      if (*local_58 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_58,2,4);
    return;
  }
  QJsonDocument::~QJsonDocument(&local_50);
  if (*local_54 == 0) {
LAB_00230d8c:
    QArrayData::deallocate(local_54,1,4);
    iVar3 = *local_58;
    if (iVar3 != 0) goto LAB_00230cc0;
LAB_00230cf0:
    QArrayData::deallocate(local_58,2,4);
  }
  else {
    if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00230d8c;
    }
    iVar3 = *local_58;
    if (iVar3 == 0) goto LAB_00230cf0;
LAB_00230cc0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00230cf0;
    }
  }
LAB_00230934:
  QVariant::QVariant(local_38,param_4);
  local_40 = (int *)QString::fromAscii_helper(DAT_00230fc8 + 0x230950,0);
  RunnerBaseClass::callbackReciveHandler
            (param_2,0,local_38,&local_40);
  if (*local_40 != 0) {
    if (*local_40 == -1) goto LAB_002309ac;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002309ac;
  }
  QArrayData::deallocate(local_40,2,4);
LAB_002309ac:
  QVariant::~QVariant(local_38);
  return;
}

// 0x00230fe0  HttpRunner::downloadFinished(QObject*, bool, QString)
void HttpRunner::downloadFinished
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  undefined1 auStack_28 [20];

  if (param_2 == 0) {
    return;
  }
  QVariant::QVariant(auStack_28,param_4);
  local_2c = (int *)QString::fromAscii_helper(DAT_002310b8 + 0x231018,0);
  RunnerBaseClass::callbackReciveHandler
            (param_2,param_3,auStack_28,&local_2c);
  if (*local_2c == 0) {
LAB_00231084:
    QArrayData::deallocate(local_2c,2,4);
    QVariant::~QVariant(auStack_28);
    return;
  }
  if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00231084;
  }
  QVariant::~QVariant(auStack_28);
  return;
}

// 0x002310bc  HttpRunner::run()
void HttpRunner::run(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_5c [4];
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

  iVar7 = DAT_00231424 + 0x2310d8;
  uVar3 = operator new(0x38);
  HttpRequest::HttpRequest(uVar3,param_1);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00231428;
  puVar4[3] = uVar3;
  puVar4[2] = *(undefined4 *)(iVar7 + iVar5);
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
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  local_58 = *(undefined4 *)(iVar7 + DAT_0023142c);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar7 + DAT_00231430);
  local_4c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00231434;
  *puVar4 = 1;
  iVar2 = DAT_00231438;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[1] = uVar9;
  puVar4[2] = local_50;
  puVar4[3] = local_4c;
  QObject::connectImpl
            (&local_30,uVar3,&local_58,param_1,&local_50,puVar4,0,0,*(undefined4 *)(iVar7 + iVar2));
  QMetaObject::Connection::~Connection(&local_30);
  uVar3 = operator new(0x60);
  HttpDownload::HttpDownload(uVar3,param_1);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_0023143c;
  puVar4[3] = uVar3;
  puVar4[2] = *(undefined4 *)(iVar7 + iVar5);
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
    uVar3 = *(undefined4 *)(param_1 + 0x10);
  }
  local_48 = *(undefined4 *)(iVar7 + DAT_00231440);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar7 + DAT_00231444);
  local_3c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00231448;
  puVar4[1] = uVar9;
  puVar4[3] = local_3c;
  puVar4[2] = local_40;
  *puVar4 = 1;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  QObject::connectImpl
            (&local_30,uVar3,&local_48,param_1,&local_40,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  local_38 = *(undefined4 *)(iVar7 + DAT_0023144c);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar7 + DAT_00231450);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  local_2c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00231454;
  *puVar4 = 1;
  uVar10 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_30;
  puVar4[1] = uVar10;
  puVar4[3] = local_2c;
  QObject::connectImpl
            (auStack_5c,uVar3,&local_38,param_1,&local_30,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_5c);
  QThread::exec(param_1);
  return;
}

// 0x00231458  HttpRunner::destroyed()
void HttpRunner::destroyed(void)

{
  return;
}

// 0x0023145c  HttpRunner::send(QString, QVariant)
void HttpRunner::send(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_34;
  int *local_30 [4];

  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar2 = QObject::sender();
  QUrl::QUrl(&local_34,param_2,0);
  QVariant::toByteArray(local_30,param_3);
  HttpRequest::send(uVar4,uVar2,&local_34,local_30);
  if (*local_30[0] == 0) {
LAB_002315a8:
    QArrayData::deallocate(local_30[0],1,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_002315a8;
  }
  QUrl::~QUrl(&local_34);
  uVar2 = QObject::sender(param_1);
  QVariant::QVariant(local_30,param_2);
  local_34 = (int *)QString::fromAscii_helper(DAT_002315e8 + 0x231524,0);
  RunnerBaseClass::callbackSendHandler(uVar2,1,local_30,&local_34);
  if (*local_34 == 0) {
LAB_0023158c:
    QArrayData::deallocate(local_34,2,4);
    QVariant::~QVariant(local_30);
    return;
  }
  if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0023158c;
  }
  QVariant::~QVariant(local_30);
  return;
}

// 0x002315ec  HttpRunner::download(QString, QString)
void HttpRunner::download(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_34;
  int *local_30 [5];

  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = QObject::sender();
  QUrl::QUrl(&local_34,param_2,0);
  local_30[0] = (int *)*param_3;
  if (1 < *local_30[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = *local_30[0] + 1;
    DataMemoryBarrier(0xf);
  }
  HttpDownload::download(uVar4,uVar2,&local_34,local_30);
  if (*local_30[0] == 0) {
LAB_00231760:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00231760;
  }
  QUrl::~QUrl(&local_34);
  uVar2 = QObject::sender(param_1);
  QVariant::QVariant(local_30,param_2);
  local_34 = (int *)QString::fromAscii_helper(DAT_0023179c + 0x2316dc,0);
  RunnerBaseClass::callbackSendHandler(uVar2,1,local_30,&local_34);
  if (*local_34 == 0) {
LAB_00231744:
    QArrayData::deallocate(local_34,2,4);
    QVariant::~QVariant(local_30);
    return;
  }
  if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00231744;
  }
  QVariant::~QVariant(local_30);
  return;
}

// 0x002317a0  HttpRunner::listen(QString, bool)
void HttpRunner::listen(void)

{
  return;
}

// 0x002317a4  HttpRunner::callbackProgress(QObject*, QString, int)
undefined4
HttpRunner::callbackProgress
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 local_94 [2];
  int *local_8c;
  int *local_88;
  undefined1 auStack_84 [4];
  int *local_80;
  int *local_7c;
  undefined4 *local_78;
  int local_74;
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
  int *local_28;
  undefined4 local_24;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  local_94[0] = param_3;
  QString::toLatin1_helper(&local_8c);
  uVar2 = (**(code **)*param_1)(param_1);
  iVar3 = QMetaObject::indexOfMethod(uVar2,(int)local_8c + local_8c[3]);
  if (iVar3 < 0) {
    QMetaObject::normalizedSignature(&local_28,(int)local_8c + local_8c[3]);
    uVar2 = (**(code **)*param_1)(param_1);
    iVar3 = QMetaObject::indexOfMethod(uVar2,(int)local_28 + local_28[3]);
    if (*local_28 == 0) {
LAB_00231d3c:
      QArrayData::deallocate(local_28,1,4);
    }
    else if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00231d3c;
    }
  }
  uVar2 = (**(code **)*param_1)(param_1);
  QMetaObject::method(&local_28,uVar2,iVar3);
  QMetaMethod::parameterTypes(&local_88,&local_28);
  iVar10 = local_88[3];
  iVar3 = local_88[2];
  if (*local_88 == 0) {
LAB_00231a60:
    iVar6 = local_88[2];
    piVar9 = local_88 + local_88[3] + 4;
joined_r0x00231a80:
    if (local_88 + iVar6 + 4 != piVar9) {
      do {
        piVar9 = piVar9 + -1;
        piVar5 = (int *)*piVar9;
        if (*piVar5 != 0) {
          if (*piVar5 == -1) goto joined_r0x00231a80;
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 != 0) goto joined_r0x00231a80;
          piVar5 = (int *)*piVar9;
        }
        QArrayData::deallocate(piVar5,1,4);
        if (local_88 + iVar6 + 4 == piVar9) break;
      } while( true );
    }
    QListData::dispose(local_88);
  }
  else if (*local_88 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_88;
      bVar1 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar1);
    *local_88 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00231a60;
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_00231dc8 + 0x231878,6);
  QRegExp::QRegExp(auStack_84,&local_28,1,0);
  if (*local_28 == 0) {
LAB_00231ca0:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00231ca0;
  }
  pcVar4 = (char *)((int)local_8c + local_8c[3]);
  if (pcVar4 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (local_8c[1] != 0) {
      if (*(char *)((int)local_8c + local_8c[3]) == '\0') {
        iVar6 = 0;
      }
      else {
        pcVar8 = pcVar4;
        do {
          pcVar8 = pcVar8 + 1;
          iVar6 = (int)pcVar8 - (int)pcVar4;
          if (pcVar8 == pcVar4 + local_8c[1]) break;
        } while (*pcVar8 != '\0');
      }
    }
  }
  local_28 = (int *)QString::fromAscii_helper(pcVar4,iVar6);
  QRegExp::indexIn(auStack_84,&local_28,0,0);
  if (*local_28 == 0) {
LAB_00231c90:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00231c90;
  }
  QRegExp::cap(&local_80,auStack_84,0);
  QString::toLatin1_helper_inplace(&local_7c,&local_80);
  piVar5 = local_7c;
  piVar9 = local_8c;
  local_7c = local_8c;
  local_8c = piVar5;
  if (*piVar9 == 0) {
LAB_00231c7c:
    QArrayData::deallocate(piVar9,1,4);
  }
  else if (*piVar9 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00231c7c;
  }
  if (*local_80 != 0) {
    if (*local_80 == -1) goto joined_r0x00231b00;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto joined_r0x00231b00;
  }
  QArrayData::deallocate(local_80,2,4);
joined_r0x00231b00:
  if (iVar10 - iVar3 == 1) {
    local_74 = DAT_00231dcc + 0x231b1c;
    local_78 = local_94;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = (int *)0x0;
    local_24 = 0;
    QMetaObject::invokeMethod
              (param_1,(int)local_8c + local_8c[3],0,0,0,local_78,local_74,0,0,0,0,0,0,0,0,0,0,0,0,0
               ,0,0,0,0,0);
    QRegExp::~QRegExp(auStack_84);
    if (*local_8c != 0) {
      if (*local_8c == -1) {
        return 1;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_8c;
        bVar1 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar1);
      *local_8c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return 1;
      }
    }
    QArrayData::deallocate(local_8c,1,4);
    return 1;
  }
  QRegExp::~QRegExp(auStack_84);
  if (*local_8c != 0) {
    if (*local_8c == -1) {
      return 0;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_8c;
      bVar1 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar1);
    *local_8c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return 0;
    }
  }
  QArrayData::deallocate(local_8c,1,4);
  return 0;
}

// 0x00231dd0  HttpRunner::downloadProgress(QObject*, int)
void HttpRunner::downloadProgress(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_c;

  if (param_2 == 0) {
    return;
  }
  local_c = *(int **)(DAT_00231e90 + 0x231df0);
  if (1 < *local_c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar1);
    *local_c = *local_c + 1;
    DataMemoryBarrier(0xf);
  }
  HttpRunner::callbackProgress(param_2,&local_c);
  if (*local_c == 0) {
LAB_00231e70:
    QArrayData::deallocate(local_c,2,4);
    return;
  }
  if (*local_c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_c;
      bVar1 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar1);
    *local_c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00231e70;
  }
  return;
}

// 0x00231e94  HttpRunner::HttpRunner(QObject*)
int * HttpRunner::HttpRunner
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_00231f0c;
  RunnerBaseClass::RunnerBaseClass();
  iVar1 = *(int *)(iVar1 + 0x231eb4 + DAT_00231f10);
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = iVar1 + 8;
  *param_1 = iVar1;
  param_1[4] = 0;
  param_1[5] = 0;
  QObject::moveToThread(param_1,param_1,iVar1,0,param_4);
  return param_1;
}

// 0x00231f18  HttpRunner::getInstance()
int * HttpRunner::getInstance(void)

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

  iVar7 = DAT_00232010 + 0x231f2c;
  piVar6 = *(int **)(iVar7 + DAT_00232014);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x18);
    HttpRunner::HttpRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00232018;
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

// 0x002a3e38  HttpRunner::metaObject() const
undefined4 HttpRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a3e60 + 0x2a3e4c + DAT_002a3e64);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a3e68  HttpRunner::qt_metacast(char const*)
undefined4
HttpRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002a3eb4 + 0x2a3fdc));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = RunnerBaseClass::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002a3eb8  HttpRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HttpRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int *local_2c;
  int *local_28 [5];

  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    local_2c = *(int **)param_4[1];
    pcVar6 = *(code **)(*param_1 + 0x34);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    QVariant::QVariant(local_28,param_4[2]);
    (*pcVar6)(param_1,&local_2c,local_28);
    QVariant::~QVariant(local_28);
    piVar4 = local_2c;
    if (*local_2c == 0) goto LAB_002a43a0;
    if (*local_2c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar5;
    goto LAB_002a3ff8;
  case 1:
    local_2c = *(int **)param_4[1];
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28[0] = *(int **)param_4[2];
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    HttpRunner::download(param_1,&local_2c,local_28);
    if (*local_28[0] == 0) {
LAB_002a43cc:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002a43cc;
    }
    piVar4 = local_2c;
    if (*local_2c == 0) goto LAB_002a43a0;
    if (*local_2c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar5;
LAB_002a3ff8:
    DataMemoryBarrier(0xf);
    if (iVar5 != 0) {
      return;
    }
    piVar4 = local_2c;
    goto LAB_002a43a0;
  case 2:
    local_28[0] = *(int **)param_4[1];
    pcVar6 = *(code **)(*param_1 + 0x38);
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar6)(param_1,local_28,*(undefined1 *)param_4[2]);
    piVar4 = local_28[0];
    if (*local_28[0] == 0) goto LAB_002a43a0;
    if (*local_28[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_28[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar5;
    break;
  case 3:
    local_28[0] = *(int **)param_4[1];
    pcVar6 = *(code **)(*param_1 + 0x38);
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar6)(param_1,local_28,0);
    piVar4 = local_28[0];
    if (*local_28[0] == 0) goto LAB_002a43a0;
    if (*local_28[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_28[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar5;
    break;
  case 4:
    (**(code **)(*param_1 + 0x3c))();
    return;
  case 5:
    local_28[0] = *(int **)param_4[3];
    uVar3 = *(undefined4 *)param_4[1];
    uVar2 = *(undefined1 *)param_4[2];
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    HttpRunner::sendFinished(param_1,uVar3,uVar2,local_28);
    piVar4 = local_28[0];
    if (*local_28[0] == 0) goto LAB_002a43a0;
    if (*local_28[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_28[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar5;
    break;
  case 6:
    local_28[0] = *(int **)param_4[3];
    uVar3 = *(undefined4 *)param_4[1];
    uVar2 = *(undefined1 *)param_4[2];
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    HttpRunner::downloadFinished(param_1,uVar3,uVar2,local_28);
    piVar4 = local_28[0];
    if (*local_28[0] == 0) goto LAB_002a43a0;
    if (*local_28[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_28[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar5;
    break;
  case 7:
    HttpRunner::downloadProgress
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
    return;
  case 8:
    local_28[0] = *(int **)param_4[2];
    uVar3 = *(undefined4 *)param_4[1];
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = HttpRunner::callbackProgress
                      (uVar3,local_28,*(undefined4 *)param_4[3]);
    if (*local_28[0] == 0) {
LAB_002a43dc:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002a43dc;
    }
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar2;
    }
  default:
    goto switchD_002a3ed4_default;
  }
  DataMemoryBarrier(0xf);
  if (iVar5 != 0) {
switchD_002a3ed4_default:
    return;
  }
  piVar4 = local_28[0];
LAB_002a43a0:
  QArrayData::deallocate(piVar4,2,4);
  return;
}

// 0x002a4458  HttpRunner::qt_metacall(QMetaObject::Call, int, void**)
int HttpRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = RunnerBaseClass::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 9) {
        HttpRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 9) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -9;
  }
  return iVar1;
}

// 0x002a44c4  HttpRunner::~HttpRunner()
int * HttpRunner::~HttpRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_002a45e4 + 0x2a44dc;
  piVar4 = (int *)param_1[5];
  *param_1 = *(int *)(iVar5 + DAT_002a45e8) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_002a45ec) + 8;
  QThread::~QThread(param_1);
  return param_1;
}

// 0x002a45f0  HttpRunner::~HttpRunner()
int * HttpRunner::~HttpRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_002a4718 + 0x2a4608;
  piVar4 = (int *)param_1[5];
  *param_1 = *(int *)(iVar5 + DAT_002a471c) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_002a4720) + 8;
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
