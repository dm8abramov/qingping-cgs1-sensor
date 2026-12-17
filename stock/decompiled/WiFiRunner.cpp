// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00202f40  WiFiRunner::clearConnectInfo()
void WiFiRunner::clearConnectInfo(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;

  local_34 = *(int **)(DAT_002030e8 + 0x202f54);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = QString::fromAscii_helper(DAT_002030ec + 0x202f98,0x10);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = QString::fromAscii_helper(DAT_002030f0 + 0x202fc8,0x26);
  LOG::warning(&local_28,&local_2c);
  QString::~QString(&local_2c);
  QString::~QString(&local_24);
  QString::~QString(&local_28);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  QString::fromUtf8_helper(&local_28,DAT_002030f4 + 0x203018,0);
  piVar2 = *(int **)(param_1 + 0x38);
  *(int **)(param_1 + 0x38) = local_28;
  local_28 = piVar2;
  QString::~QString(&local_28);
  local_28 = *(int **)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x40) = 1;
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_24 = *(undefined4 *)(param_1 + 0x3c);
  local_20 = *(undefined4 *)(param_1 + 0x40);
  local_1c = *(undefined1 *)(param_1 + 0x44);
  WiFiRunner::updateConnectionInfo(param_1,&local_28);
  QString::~QString(&local_28);
  return;
}

// 0x00204030  WiFiRunner::chekNetworkStatus()
void WiFiRunner::chekNetworkStatus
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;

  if (-1 < *(int *)(*(int *)(param_1 + 0x20) + 8)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (5000 < *(int *)(iVar1 + 0xc)) {
    QTimer::stop(iVar1);
    QTimer::setInterval(*(undefined4 *)(param_1 + 0x18),5000);
    iVar1 = *(int *)(param_1 + 0x18);
    param_2 = extraout_r1;
  }
  if (*(int *)(iVar1 + 8) < 0) {
    QTimer::start(iVar1,param_2,*(int *)(iVar1 + 8),param_4);
    return;
  }
  return;
}

// 0x00204090  WiFiRunner::WiFiRunner(QObject*)
int * WiFiRunner::WiFiRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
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
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  int local_7c;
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

  iVar13 = DAT_00204be8;
  QThread::QThread();
  iVar6 = DAT_00204bf0;
  iVar13 = iVar13 + 0x2040ac;
  iVar5 = *(int *)(iVar13 + DAT_00204bec);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar5 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  iVar2 = DAT_00204bf8;
  iVar5 = DAT_00204bf4;
  iVar14 = *(int *)(iVar13 + iVar6);
  param_1[10] = iVar14;
  iVar6 = *(int *)(iVar13 + iVar5);
  param_1[0xd] = iVar14;
  param_1[0xb] = iVar6;
  param_1[0xc] = iVar6;
  iVar6 = DAT_00204bfc + 0x204128;
  param_1[0xe] = *(int *)(iVar13 + iVar2);
  *(undefined1 *)(param_1 + 0x11) = 1;
  QString::fromUtf8_helper(&local_7c,iVar6,0);
  iVar6 = param_1[0xe];
  param_1[0xe] = local_7c;
  local_7c = iVar6;
  QString::~QString(&local_7c);
  param_1[0xf] = -0x32;
  param_1[0x10] = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  QDateTime::currentDateTime(auStack_d0);
  iVar6 = QDateTime::toTime_t(auStack_d0);
  param_1[0x15] = iVar6;
  QDateTime::~QDateTime(auStack_d0);
  iVar6 = DAT_00204c00;
  param_1[0x14] = 0;
  piVar4 = param_1 + 10;
  QString::QString(auStack_cc,iVar6 + 0x2041a0);
  QList<QString>::append(piVar4,auStack_cc);
  QString::QString(auStack_c8,DAT_00204c04 + 0x2041d8);
  QList<QString>::append(piVar4,auStack_c8);
  QString::QString(auStack_c4,DAT_00204c08 + 0x204204);
  QList<QString>::append(piVar4,auStack_c4);
  QString::QString(auStack_c0,DAT_00204c0c + 0x204230);
  QList<QString>::append(piVar4,auStack_c0);
  QString::QString(auStack_bc,DAT_00204c10 + 0x20425c);
  QList<QString>::append(piVar4,auStack_bc);
  QString::QString(auStack_b8,DAT_00204c14 + 0x204288);
  QList<QString>::append(piVar4,auStack_b8);
  QString::QString(auStack_b4,DAT_00204c18 + 0x2042b4);
  QList<QString>::append(piVar4,auStack_b4);
  QString::QString(auStack_b0,DAT_00204c1c + 0x2042dc);
  QList<QString>::append(piVar4,auStack_b0);
  QString::QString(auStack_ac,DAT_00204c20 + 0x2042fc);
  QList<QString>::append(piVar4,auStack_ac);
  QString::QString(auStack_a8,DAT_00204c24 + 0x20431c);
  QList<QString>::append(piVar4,auStack_a8);
  QString::QString(auStack_a4,DAT_00204c28 + 0x20433c);
  QList<QString>::append(piVar4,auStack_a4);
  QString::QString(auStack_a0,DAT_00204c2c + 0x20435c);
  QList<QString>::append(piVar4,auStack_a0);
  QString::QString(auStack_9c,DAT_00204c30 + 0x204380);
  QList<QString>::append(piVar4,auStack_9c);
  QString::QString(auStack_98,DAT_00204c34 + 0x2043a4);
  QList<QString>::append(piVar4,auStack_98);
  QString::QString(auStack_94,DAT_00204c38 + 0x2043c8);
  QList<QString>::append(piVar4,auStack_94);
  QString::~QString(auStack_94);
  QString::~QString(auStack_98);
  QString::~QString(auStack_9c);
  QString::~QString(auStack_a0);
  QString::~QString(auStack_a4);
  QString::~QString(auStack_a8);
  QString::~QString(auStack_ac);
  QString::~QString(auStack_b0);
  QString::~QString(auStack_b4);
  QString::~QString(auStack_b8);
  QString::~QString(auStack_bc);
  QString::~QString(auStack_c0);
  QString::~QString(auStack_c4);
  QString::~QString(auStack_c8);
  QString::~QString(auStack_cc);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  iVar5 = operator new(0x18);
  QTimer::QTimer(iVar5,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00204c3c;
  puVar3[3] = iVar5;
  uVar12 = *(undefined4 *)(iVar13 + iVar6);
  puVar3[2] = uVar12;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar5,1);
  iVar6 = param_1[3];
  param_1[2] = iVar5;
  param_1[3] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar6);
  QSharedPointer<QTimer>::deref(0);
  QTimer::setInterval(param_1[2],30000);
  uVar7 = *(undefined4 *)(iVar13 + DAT_00204c40);
  local_74 = 0;
  uVar8 = *(undefined4 *)(iVar13 + DAT_00204c44);
  iVar5 = param_1[2];
  local_6c = 0;
  local_78 = uVar7;
  local_70 = uVar8;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00204c48;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar13 + iVar6);
  puVar3[3] = local_6c;
  puVar3[2] = local_70;
  puVar3[1] = uVar9;
  uVar11 = *(undefined4 *)(iVar13 + DAT_00204c4c);
  QObject::connectImpl
            (auStack_90,iVar5,&local_78,param_1,&local_70,puVar3,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_90);
  iVar6 = operator new(0x18);
  QTimer::QTimer(iVar6,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar6;
  puVar3[2] = uVar12;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar6,1);
  iVar5 = param_1[5];
  param_1[4] = iVar6;
  param_1[5] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar5);
  QSharedPointer<QTimer>::deref(0);
  *(byte *)(param_1[4] + 0x14) = *(byte *)(param_1[4] + 0x14) | 1;
  QTimer::setInterval(param_1[4],60000);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar13 + DAT_00204c50);
  iVar6 = param_1[4];
  local_5c = 0;
  local_68 = uVar7;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_60;
  puVar3[3] = local_5c;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_8c,iVar6,&local_68,param_1,&local_60,puVar3,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_8c);
  iVar6 = operator new(0x18);
  QTimer::QTimer(iVar6,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar6;
  puVar3[2] = uVar12;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar6,1);
  iVar5 = param_1[7];
  param_1[6] = iVar6;
  param_1[7] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar5);
  QSharedPointer<QTimer>::deref(0);
  *(byte *)(param_1[6] + 0x14) = *(byte *)(param_1[6] + 0x14) | 1;
  QTimer::setInterval(param_1[6],15000);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar13 + DAT_00204c54);
  iVar6 = param_1[6];
  local_4c = 0;
  local_58 = uVar7;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_50;
  puVar3[3] = local_4c;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_88,iVar6,&local_58,param_1,&local_50,puVar3,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_88);
  iVar6 = operator new(0x18);
  QTimer::QTimer(iVar6,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar6;
  puVar3[2] = uVar12;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar6,1);
  iVar5 = param_1[9];
  param_1[8] = iVar6;
  param_1[9] = (int)puVar3;
  QSharedPointer<QTimer>::deref(iVar5);
  QSharedPointer<QTimer>::deref(0);
  *(byte *)(param_1[8] + 0x14) = *(byte *)(param_1[8] + 0x14) | 1;
  QTimer::setInterval(param_1[8],60000);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar13 + DAT_00204c58);
  iVar6 = param_1[8];
  local_3c = 0;
  local_48 = uVar7;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_3c;
  puVar3[2] = local_40;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_84,iVar6,&local_48,param_1,&local_40,puVar3,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_84);
  piVar4 = (int *)WiFiAPI::getInstance();
  iVar6 = *piVar4;
  piVar4 = (int *)piVar4[1];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar10 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar10 = (int *)param_1[0x17];
  param_1[0x16] = iVar6;
  param_1[0x17] = (int)piVar4;
  if (piVar10 != (int *)0x0) {
    piVar4 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar10);
      iVar6 = param_1[0x16];
    }
    else {
      iVar6 = param_1[0x16];
    }
  }
  local_38 = *(undefined4 *)(iVar13 + DAT_00204c5c);
  local_34 = 0;
  local_2c = 0;
  local_30 = uVar8;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00204c60;
  puVar3[1] = uVar9;
  puVar3[2] = local_30;
  puVar3[3] = local_2c;
  *puVar3 = 1;
  QObject::connectImpl
            (auStack_80,iVar6,&local_38,param_1,&local_30,puVar3,0,0,*(undefined4 *)(iVar13 + iVar5)
            );
  QMetaObject::Connection::~Connection(auStack_80);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00204c64  WiFiRunner::getInstance()
int * WiFiRunner::getInstance(void)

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

  iVar7 = DAT_00204d5c + 0x204c78;
  piVar6 = *(int **)(iVar7 + DAT_00204d60);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x60);
    WiFiRunner::WiFiRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00204d64;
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

// 0x002054c8  WiFiRunner::autoRefreshWiFiList()
void WiFiRunner::autoRefreshWiFiList(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint **ppuVar13;
  uint *puVar14;
  undefined4 in_stack_ffffff18;
  undefined2 uVar16;
  undefined4 uVar15;
  uint **local_ac;
  uint *local_98;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  uint *local_7c;
  uint *local_78;
  uint *local_74;
  uint *local_70;
  undefined4 local_6c;
  undefined1 local_68;
  undefined1 local_67;
  int *local_64;
  int *local_60;
  int *local_5c;
  undefined4 local_58;
  int *local_54;
  uint *local_50;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c [2];

  uVar16 = (undefined2)((uint)in_stack_ffffff18 >> 0x10);
  local_78 = *(uint **)(DAT_0020619c + 0x2054dc);
  iVar12 = DAT_002061a0 + 0x2054f0;
  QtPrivate::RefCount::ref();
  QString::QString(&local_74,DAT_002061a4 + 0x20551c);
  LOG::LOG(&local_3c,&local_78,&local_74);
  QString::QString(&local_64,DAT_002061a8 + 0x205540);
  iVar3 = param_1 + 0x38;
  QString::arg(&local_50,&local_64,iVar3,0,CONCAT22(uVar16,0x20));
  LOG::info(&local_3c,&local_50);
  QString::~QString(&local_50);
  QString::~QString(&local_64);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(&local_74);
  QString::~QString(&local_78);
  iVar10 = *(int *)(*(int *)(param_1 + 0x38) + 4);
  WiFiAPI::scanResults(*(undefined4 *)(param_1 + 0x58),param_1 + 0x2c);
  QMap<QString, apInfo>::keys(&local_3c,param_1 + 0x2c);
  if (((int)(local_3c[3] - local_3c[2]) <= (int)(uint)(iVar10 != 0)) &&
     (iVar10 = *(int *)(param_1 + 0x4c) + 1, *(int *)(param_1 + 0x4c) = iVar10, iVar10 < 4)) {
    QList<QString>::~QList(&local_3c);
    local_78 = *(uint **)(DAT_002061ec + 0x205ef0);
    QtPrivate::RefCount::ref();
    QString::QString(&local_74,DAT_002061f0 + 0x205f1c);
    LOG::LOG(&local_3c,&local_78,&local_74);
    QString::QString(&local_64,DAT_002061f4 + 0x205f30);
    QString::arg
              (&local_50,&local_64,*(int *)(param_1 + 0x4c),*(int *)(param_1 + 0x4c) >> 0x1f,0,10,
               0x20);
    LOG::error(&local_3c,&local_50);
    QString::~QString(&local_50);
    QString::~QString(&local_64);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(&local_74);
    QString::~QString(&local_78);
    QThread::sleep(2);
    WiFiRunner::autoRefreshWiFiList(param_1);
    return;
  }
  QList<QString>::~QList(&local_3c);
  iVar10 = DAT_002061ac;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  local_78 = *(uint **)(iVar10 + 0x205630);
  QtPrivate::RefCount::ref();
  QString::QString(&local_74,DAT_002061b0 + 0x205660);
  LOG::LOG(&local_3c,&local_78,&local_74);
  QString::QString(&local_64,DAT_002061b4 + 0x205674);
  iVar10 = *(int *)(*(int *)(param_1 + 0x2c) + 4);
  QString::arg(&local_50,&local_64,iVar10,iVar10 >> 0x1f,0,10,0x20);
  LOG::info(&local_3c,&local_50);
  QString::~QString(&local_50);
  QString::~QString(&local_64);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(&local_74);
  QString::~QString(&local_78);
  WiFiAPI::listNetworks(*(undefined4 *)(param_1 + 0x58),param_1 + 0x30)
  ;
  local_78 = *(uint **)(DAT_002061b8 + 0x205700);
  QtPrivate::RefCount::ref();
  QString::QString(&local_74,DAT_002061bc + 0x20572c);
  LOG::LOG(&local_3c,&local_78,&local_74);
  QString::QString(&local_64,DAT_002061c0 + 0x205738);
  iVar10 = *(int *)(*(int *)(param_1 + 0x30) + 4);
  uVar15 = 0;
  QString::arg(&local_50,&local_64,iVar10,iVar10 >> 0x1f,0,10,0x20);
  LOG::info(&local_3c,&local_50);
  QString::~QString(&local_50);
  QString::~QString(&local_64);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(&local_74);
  QString::~QString(&local_78);
  puVar7 = *(uint **)(iVar12 + DAT_002061c4);
  local_50 = *(uint **)(param_1 + 0x34);
  *(uint **)(param_1 + 0x34) = puVar7;
  local_3c = puVar7;
  QList<wifiInfo>::~QList(&local_50);
  QList<wifiInfo>::~QList(&local_3c);
  iVar10 = *(int *)(param_1 + 0x2c);
  local_98 = puVar7;
  if ((int)puVar7[1] < *(int *)(iVar10 + 4)) {
    if (*puVar7 < 2) {
      QListData::realloc(&local_98);
    }
    else {
      QList<apInfo>::detach_helper();
    }
    iVar10 = *(int *)(param_1 + 0x2c);
  }
  local_ac = &local_98;
  if (*(int *)(iVar10 + 0xc) == 0) {
    iVar8 = iVar10 + 8;
  }
  else {
    iVar8 = *(int *)(iVar10 + 0x14);
  }
  while (iVar8 != iVar10 + 8) {
    QList<apInfo>::append(local_ac,iVar8 + 0x10);
    iVar8 = QMapNodeBase::nextNode(iVar8);
    iVar10 = *(int *)(param_1 + 0x2c);
  }
  if (1 < *local_98) {
    QList<apInfo>::detach_helper(local_ac,local_98[1]);
  }
  puVar7 = local_98 + local_98[2] + 4;
  if (1 < *local_98) {
    QList<apInfo>::detach_helper(local_ac,local_98[1]);
  }
  puVar11 = local_98 + local_98[3] + 4;
  if (puVar7 == puVar11) {
LAB_00205904:
    uVar4 = *local_98;
  }
  else {
    local_50 = puVar11;
    local_3c = puVar7;
    void std::__introsort_loop<QList<apInfo>::iterator, int, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList
              (&local_3c,&local_50,(0x1f - LZCOUNT((int)puVar11 - (int)puVar7 >> 2)) * 2,0);
    local_50 = puVar7;
    if ((int)puVar11 - (int)puVar7 < 0x44) {
      local_3c = puVar11;
      _ZSt16__insertion_sortIN5QListI6apInfoE8iteratorEN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_SA_T0__isra_65
                (&local_50,&local_3c);
    }
    else {
      puVar7 = puVar7 + 0x10;
      local_3c = puVar7;
      _ZSt16__insertion_sortIN5QListI6apInfoE8iteratorEN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_SA_T0__isra_65
                (&local_50,&local_3c);
      if (puVar11 != puVar7) {
        do {
          puVar9 = puVar7 + 1;
          local_3c = puVar7;
          _ZSt25__unguarded_linear_insertIN5QListI6apInfoE8iteratorEN9__gnu_cxx5__ops14_Val_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_T0__isra_60
                    (&local_3c);
          puVar7 = puVar9;
        } while (puVar11 != puVar9);
        goto LAB_00205904;
      }
    }
    uVar4 = *local_98;
  }
  if (1 < uVar4) {
    QList<apInfo>::detach_helper(local_ac,local_98[1]);
  }
  puVar7 = local_98 + local_98[2] + 4;
  if (1 < *local_98) {
    QList<apInfo>::detach_helper(local_ac,local_98[1]);
  }
  puVar11 = local_98 + local_98[3] + 4;
  if (puVar7 != puVar11) {
    iVar10 = DAT_002061c8 + 0x2059a0;
    iVar8 = DAT_002061cc + 0x2059a4;
    puVar9 = *(uint **)(iVar12 + DAT_002061d0);
    iVar12 = DAT_002061d4 + 0x2059b0;
    iVar5 = DAT_002061d8 + 0x2059b4;
    do {
      puVar14 = puVar7 + 1;
      puVar6 = (undefined4 *)*puVar7;
      local_64 = (int *)*puVar6;
      if (1 < *local_64 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = *local_64 + 1;
        DataMemoryBarrier(0xf);
      }
      local_60 = (int *)puVar6[1];
      if (1 < *local_60 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = *local_60 + 1;
        DataMemoryBarrier(0xf);
      }
      local_5c = (int *)puVar6[2];
      if (1 < *local_5c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = *local_5c + 1;
        DataMemoryBarrier(0xf);
      }
      local_58 = puVar6[3];
      local_54 = (int *)puVar6[4];
      if (1 < *local_54 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0xf);
      }
      local_74 = puVar9;
      local_70 = puVar9;
      QString::fromUtf8_helper(&local_7c,iVar12,0);
      puVar7 = local_7c;
      local_7c = local_70;
      local_70 = puVar7;
      QString::~QString(&local_7c);
      QString::fromUtf8_helper(&local_78,iVar5,0);
      puVar7 = local_78;
      local_78 = local_74;
      local_74 = puVar7;
      QString::~QString(&local_78);
      local_6c = 0xffffffce;
      local_68 = 1;
      local_67 = 0;
      QString::operator=(&local_74,&local_64);
      QString::operator=(&local_70,&local_60);
      local_6c = local_58;
      local_68 = local_54[1] != 0;
      iVar2 = QMapData<QString, netInfo>::findNode
                        (*(undefined4 *)(param_1 + 0x30),&local_74);
      uVar16 = (undefined2)((uint)uVar15 >> 0x10);
      if ((iVar2 != 0) &&
         ((local_67 = 1, *(int *)(*(int *)(param_1 + 0x38) + 4) == 0 ||
          (*(int *)(param_1 + 0x40) == 1)))) {
        local_3c = *(uint **)(DAT_002061dc + 0x205bd4);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_94,iVar10);
        LOG::LOG(&local_50,&local_3c,auStack_94);
        QString::QString(auStack_90,DAT_002061e0 + 0x205c0c);
        uVar15 = CONCAT22(uVar16,0x20);
        QString::arg(auStack_8c,auStack_90,&local_74,0,uVar15);
        uVar16 = (undefined2)((uint)uVar15 >> 0x10);
        LOG::debug(&local_50,auStack_8c);
        QString::~QString(auStack_8c);
        QString::~QString(auStack_90);
        QString::~QString(&local_4c);
        QString::~QString(&local_50);
        QString::~QString(auStack_94);
        QString::~QString(&local_3c);
        local_50 = puVar9;
        local_4c = puVar9;
        local_48 = puVar9;
        local_44 = puVar9;
        local_40 = puVar9;
        iVar2 = QMapData<QString, netInfo>::findNode
                          (*(undefined4 *)(param_1 + 0x30),&local_74);
        if (iVar2 == 0) {
          ppuVar13 = &local_50;
        }
        else {
          ppuVar13 = (uint **)(iVar2 + 0x10);
        }
        local_3c = *ppuVar13;
        QtPrivate::RefCount::ref();
        local_38 = ppuVar13[1];
        QtPrivate::RefCount::ref();
        local_34 = ppuVar13[2];
        QtPrivate::RefCount::ref();
        local_30 = ppuVar13[3];
        QtPrivate::RefCount::ref();
        local_2c[0] = ppuVar13[4];
        QtPrivate::RefCount::ref();
        local_7c = local_34;
        QtPrivate::RefCount::ref();
        QString::~QString(local_2c);
        QString::~QString(&local_30);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_40);
        QString::~QString(&local_44);
        QString::~QString(&local_48);
        QString::~QString(&local_4c);
        QString::~QString(&local_50);
        local_78 = (uint *)0x0;
        QTimer::setInterval(*(undefined4 *)(param_1 + 0x18),15000);
        uVar15 = *(undefined4 *)(param_1 + 0x58);
        local_3c = local_7c;
        QtPrivate::RefCount::ref();
        WiFiAPI::connectNetwork(uVar15,&local_3c,&local_78,0);
        QString::~QString(&local_3c);
        QString::operator=(iVar3,&local_74);
        *(undefined4 *)(param_1 + 0x3c) = local_6c;
        local_3c = *(uint **)(param_1 + 0x38);
        *(undefined1 *)(param_1 + 0x44) = local_68;
        *(undefined4 *)(param_1 + 0x40) = 2;
        QtPrivate::RefCount::ref(local_3c);
        local_34 = *(uint **)(param_1 + 0x40);
        local_38 = *(uint **)(param_1 + 0x3c);
        local_30 = (uint *)CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 0x44));
        WiFiRunner::updateConnectionInfo(param_1,&local_3c);
        QString::~QString(&local_3c);
        local_50 = *(uint **)(DAT_002061e4 + 0x205de8);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_88,iVar8);
        LOG::LOG(&local_3c,&local_50,auStack_88);
        QString::QString(auStack_84,DAT_002061e8 + 0x205e24);
        uVar15 = CONCAT22(uVar16,0x20);
        QString::arg(auStack_80,auStack_84,iVar3,0,uVar15);
        LOG::debug(&local_3c,auStack_80);
        QString::~QString(auStack_80);
        QString::~QString(auStack_84);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(auStack_88);
        QString::~QString(&local_50);
        QTimer::start(*(undefined4 *)(param_1 + 8));
        QTimer::start(*(undefined4 *)(param_1 + 0x20));
        QString::~QString(&local_7c);
      }
      QList<wifiInfo>::append(param_1 + 0x34,&local_74);
      QString::~QString(&local_70);
      QString::~QString(&local_74);
      QString::~QString(&local_54);
      QString::~QString(&local_5c);
      QString::~QString(&local_60);
      QString::~QString(&local_64);
      puVar7 = puVar14;
    } while (puVar11 != puVar14);
  }
  QList<wifiInfo>::QList(&local_64,param_1 + 0x34);
  WiFiRunner::updateWiFiList(param_1,&local_64);
  QList<wifiInfo>::~QList(&local_64);
  QTimer::start(*(undefined4 *)(param_1 + 0x10));
  QList<apInfo>::~QList(local_ac);
  return;
}

// 0x002061f8  WiFiRunner::clearNetworks()
void WiFiRunner::clearNetworks(undefined4 param_1)

{
  bool bVar1;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  local_34 = *(int **)(DAT_002063ec + 0x20620c);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = QString::fromAscii_helper(DAT_002063f0 + 0x206280,0xd);
  LOG::LOG(auStack_28,&local_34,&local_30);
  local_2c = QString::fromAscii_helper(DAT_002063f4 + 0x206284,0x12);
  LOG::info(auStack_28,&local_2c);
  QString::~QString(&local_2c);
  QString::~QString(auStack_24);
  QString::~QString(auStack_28);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  system((char *)(DAT_002063f8 + 0x2062d0));
  local_34 = *(int **)(DAT_002063fc + 0x2062dc);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = QString::fromAscii_helper(DAT_00206400 + 0x206348,0xd);
  LOG::LOG(auStack_28,&local_34,&local_30);
  local_2c = QString::fromAscii_helper(DAT_00206404 + 0x206340,0x18);
  LOG::info(auStack_28,&local_2c);
  QString::~QString(&local_2c);
  QString::~QString(auStack_24);
  QString::~QString(auStack_28);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  WiFiRunner::autoRefreshWiFiList(param_1);
  return;
}

// 0x00206408  WiFiRunner::verifyIp()
int WiFiRunner::verifyIp(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  char *pcVar14;
  int local_130;
  int local_128;
  undefined1 auStack_f8 [4];
  int local_f4;
  int local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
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
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  int local_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  int local_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  int local_74;
  int local_70;
  int local_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined1 auStack_2c [8];

  local_48 = *(undefined4 *)(DAT_00207210 + 0x206418);
  iVar6 = DAT_00207214 + 0x20642c;
  QtPrivate::RefCount::ref();
  QString::QString(&local_40,DAT_00207218 + 0x206488);
  LOG::LOG(&local_30,&local_48,&local_40);
  QString::QString(local_38,DAT_0020721c + 0x206480);
  LOG::debug(&local_30,local_38);
  QString::~QString(local_38);
  QString::~QString(auStack_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_40);
  QString::~QString(&local_48);
  QProcess::QProcess(auStack_68,0);
  QString::QString(auStack_f8,DAT_00207220 + 0x2064ec);
  local_130 = 3;
  iVar7 = DAT_00207224 + 0x206554;
  iVar10 = DAT_00207228 + 0x206558;
  iVar4 = *(int *)(iVar6 + DAT_0020722c);
  iVar8 = DAT_00207230 + 0x20653c;
  iVar11 = DAT_00207234 + 0x206540;
  local_f4 = iVar4;
  local_f0 = iVar4;
  do {
    local_30 = QString::fromAscii_helper(iVar8,7);
    uVar12 = *(undefined4 *)(iVar6 + DAT_00207238);
    local_40 = uVar12;
    local_38[0] = QString::fromAscii_helper(iVar11,2);
    QList<QString>::append(&local_40,local_38);
    QList<QString>::append(&local_40,auStack_f8);
    QProcess::start
              (auStack_68,&local_30,&local_40,3);
    QString::~QString(local_38);
    QList<QString>::~QList(&local_40);
    QString::~QString(&local_30);
    local_128 = QProcess::waitForFinished(auStack_68,5000);
    if (local_128 == 0) {
      puVar13 = auStack_a0;
      local_30 = *(undefined4 *)(DAT_00207278 + 0x206c88);
      QtPrivate::RefCount::ref();
      QString::QString(puVar13,iVar7);
      LOG::LOG(&local_40,&local_30,puVar13);
      QString::QString(auStack_9c,DAT_0020727c + 0x206cc0);
      LOG::error(&local_40,auStack_9c);
      QString::~QString(auStack_9c);
      QString::~QString(auStack_3c);
      puVar3 = &local_40;
LAB_00206a14:
      QString::~QString(puVar3);
      QString::~QString(puVar13);
      QString::~QString(&local_30);
    }
    else {
      QProcess::readAllStandardOutput(&local_ec,auStack_68);
      QByteArray::trimmed_helper(&local_e8,&local_ec);
      iVar2 = QByteArray::isNull(&local_e8);
      if (iVar2 == 0) {
        pcVar14 = (char *)((int)local_e8 + local_e8[3]);
        if (pcVar14 == (char *)0x0) {
          sVar9 = 0;
        }
        else {
          sVar9 = 0;
          if ((local_e8[1] != 0) && (sVar9 = 0, *(char *)((int)local_e8 + local_e8[3]) != '\0')) {
            pcVar5 = pcVar14;
            do {
              pcVar5 = pcVar5 + 1;
              sVar9 = (int)pcVar5 - (int)pcVar14;
              if (pcVar5 == pcVar14 + local_e8[1]) break;
            } while (*pcVar5 != '\0');
            if (sVar9 == 0xffffffff) {
              sVar9 = strlen(pcVar14);
            }
          }
        }
        QString::fromUtf8_helper(&local_74,pcVar14,sVar9);
        iVar2 = local_74;
      }
      else {
        iVar2 = iVar4;
      }
      local_74 = local_f4;
      local_f4 = iVar2;
      QString::~QString(&local_74);
      if (*local_e8 == 0) {
LAB_00206d38:
        QArrayData::deallocate(local_e8,1,4);
      }
      else if (*local_e8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_e8;
          bVar1 = (bool)hasExclusiveAccess(local_e8);
        } while (!bVar1);
        *local_e8 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00206d38;
      }
      if (*local_ec == 0) {
LAB_00206d28:
        QArrayData::deallocate(local_ec,1,4);
      }
      else if (*local_ec != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_ec;
          bVar1 = (bool)hasExclusiveAccess(local_ec);
        } while (!bVar1);
        *local_ec = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00206d28;
      }
      QProcess::readAllStandardError(&local_e4,auStack_68);
      QByteArray::trimmed_helper(&local_e0,&local_e4);
      iVar2 = QByteArray::isNull(&local_e0);
      if (iVar2 == 0) {
        pcVar14 = (char *)((int)local_e0 + local_e0[3]);
        if (pcVar14 == (char *)0x0) {
          sVar9 = 0;
        }
        else {
          sVar9 = 0;
          if ((local_e0[1] != 0) && (sVar9 = 0, *(char *)((int)local_e0 + local_e0[3]) != '\0')) {
            pcVar5 = pcVar14;
            do {
              pcVar5 = pcVar5 + 1;
              sVar9 = (int)pcVar5 - (int)pcVar14;
              if (pcVar5 == pcVar14 + local_e0[1]) break;
            } while (*pcVar5 != '\0');
            if (sVar9 == 0xffffffff) {
              sVar9 = strlen(pcVar14);
            }
          }
        }
        QString::fromUtf8_helper(&local_70,pcVar14,sVar9);
        iVar2 = local_70;
      }
      else {
        iVar2 = iVar4;
      }
      local_70 = local_f0;
      local_f0 = iVar2;
      QString::~QString(&local_70);
      if (*local_e0 == 0) {
LAB_00206ce4:
        QArrayData::deallocate(local_e0,1,4);
        iVar2 = *local_e4;
        if (iVar2 != 0) goto LAB_002067a0;
LAB_00206d00:
        QArrayData::deallocate(local_e4,1,4);
      }
      else {
        if (*local_e0 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_e0;
            bVar1 = (bool)hasExclusiveAccess(local_e0);
          } while (!bVar1);
          *local_e0 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00206ce4;
        }
        iVar2 = *local_e4;
        if (iVar2 == 0) goto LAB_00206d00;
LAB_002067a0:
        if (iVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_e4;
            bVar1 = (bool)hasExclusiveAccess(local_e4);
          } while (!bVar1);
          *local_e4 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00206d00;
        }
      }
      local_30 = *(undefined4 *)(DAT_0020723c + 0x2067e0);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_dc,iVar10);
      LOG::LOG(auStack_60,&local_30,auStack_dc);
      QString::QString(auStack_d8,DAT_00207240 + 0x20681c);
      QString::arg(auStack_d4,auStack_d8,&local_f4,0,0x20);
      LOG::debug(auStack_60,auStack_d4);
      QString::~QString(auStack_d4);
      QString::~QString(auStack_d8);
      QString::~QString(auStack_5c);
      QString::~QString(auStack_60);
      QString::~QString(auStack_dc);
      QString::~QString(&local_30);
      if (*(int *)(local_f4 + 4) != 0) {
        QString::QString(auStack_d0,DAT_00207280 + 0x206dcc);
        iVar2 = QString::indexOf(&local_f4,auStack_d0,0,1);
        if (iVar2 == -1) {
          QString::~QString(auStack_d0);
        }
        else {
          QString::QString(auStack_cc,DAT_00207284 + 0x206e00);
          iVar2 = QString::indexOf(&local_f4,auStack_cc,0,1);
          QString::~QString(auStack_cc);
          QString::~QString(auStack_d0);
          if (iVar2 == -1) {
            local_30 = *(undefined4 *)(DAT_00207288 + 0x206e40);
            QtPrivate::RefCount::ref();
            QString::QString(auStack_c8,DAT_0020728c + 0x206e98);
            LOG::LOG(auStack_58,&local_30,auStack_c8);
            QString::QString(auStack_c4,DAT_00207290 + 0x206e84);
            QString::arg(auStack_c0,auStack_c4,&local_f4,0,0x20);
            LOG::debug(auStack_58,auStack_c0);
            QString::~QString(auStack_c0);
            QString::~QString(auStack_c4);
            QString::~QString(auStack_54);
            QString::~QString(auStack_58);
            QString::~QString(auStack_c8);
            QString::~QString(&local_30);
            goto LAB_00206c4c;
          }
        }
      }
      local_30 = *(undefined4 *)(DAT_00207244 + 0x206898);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_bc,DAT_00207248 + 0x2068f0);
      LOG::LOG(auStack_50,&local_30,auStack_bc);
      QString::QString(auStack_b8,DAT_0020724c + 0x2068dc);
      QString::arg(auStack_b4,auStack_b8,&local_f4,0,0x20);
      QString::arg(auStack_b0,auStack_b4,&local_f0,0,0x20);
      LOG::error(auStack_50,auStack_b0);
      QString::~QString(auStack_b0);
      QString::~QString(auStack_b4);
      QString::~QString(auStack_b8);
      QString::~QString(auStack_4c);
      QString::~QString(auStack_50);
      QString::~QString(auStack_bc);
      QString::~QString(&local_30);
      QString::QString(auStack_ac,DAT_00207250 + 0x206978);
      iVar2 = QString::indexOf(&local_f4,auStack_ac,0,1);
      QString::~QString(auStack_ac);
      if (iVar2 != -1) {
        puVar13 = auStack_a8;
        local_30 = *(undefined4 *)(DAT_00207254 + 0x2069b0);
        QtPrivate::RefCount::ref();
        QString::QString(puVar13,DAT_00207258 + 0x206a08);
        LOG::LOG(&local_48,&local_30,puVar13);
        QString::QString(auStack_a4,DAT_0020725c + 0x2069f4);
        LOG::debug(&local_48,auStack_a4);
        QString::~QString(auStack_a4);
        QString::~QString(auStack_44);
        puVar3 = &local_48;
        goto LAB_00206a14;
      }
    }
    QProcess::close(auStack_68);
    local_130 = local_130 + -1;
  } while (local_130 != 0);
  QProcess::QProcess(local_38,0);
  QString::QString(auStack_98,DAT_00207260 + 0x206a60);
  local_94 = iVar4;
  QString::QString(auStack_8c,DAT_00207264 + 0x206a78);
  local_30 = uVar12;
  QString::QString(auStack_90,DAT_00207268 + 0x206a94);
  QList<QString>::append(&local_30,auStack_90);
  QList<QString>::append(&local_30,auStack_98);
  QProcess::start
            (local_38,auStack_8c,&local_30,3);
  QString::~QString(auStack_90);
  QList<QString>::~QList(&local_30);
  QString::~QString(auStack_8c);
  iVar6 = QProcess::waitForFinished(local_38,5000);
  if (iVar6 != 0) {
    QProcess::readAllStandardOutput(auStack_88,local_38);
    QByteArray::trimmed_helper(&local_84,auStack_88);
    iVar6 = QByteArray::isNull(&local_84);
    if (iVar6 == 0) {
      pcVar14 = (char *)(local_84 + *(int *)(local_84 + 0xc));
      if (pcVar14 == (char *)0x0) {
        sVar9 = 0;
      }
      else {
        sVar9 = 0;
        if (*(int *)(local_84 + 4) != 0) {
          if (*(char *)(local_84 + *(int *)(local_84 + 0xc)) == '\0') {
            sVar9 = 0;
          }
          else {
            pcVar5 = pcVar14;
            do {
              pcVar5 = pcVar5 + 1;
              sVar9 = (int)pcVar5 - (int)pcVar14;
              if (pcVar5 == pcVar14 + *(int *)(local_84 + 4)) break;
            } while (*pcVar5 != '\0');
            if (sVar9 == 0xffffffff) {
              sVar9 = strlen(pcVar14);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_6c,pcVar14,sVar9);
      iVar4 = local_6c;
    }
    local_6c = local_94;
    local_94 = iVar4;
    QString::~QString(&local_6c);
    QByteArray::~QByteArray(&local_84);
    QByteArray::~QByteArray(auStack_88);
    local_40 = *(undefined4 *)(DAT_0020726c + 0x206b8c);
    QtPrivate::RefCount::ref();
    QString::QString(auStack_80,DAT_00207270 + 0x206be0);
    LOG::LOG(&local_30,&local_40,auStack_80);
    QString::QString(auStack_7c,DAT_00207274 + 0x206bc8);
    QString::arg(auStack_78,auStack_7c,&local_94,0,0x20);
    LOG::debug(&local_30,auStack_78);
    QString::~QString(auStack_78);
    QString::~QString(auStack_7c);
    QString::~QString(auStack_2c);
    QString::~QString(&local_30);
    QString::~QString(auStack_80);
    QString::~QString(&local_40);
  }
  local_128 = 0;
  QString::~QString(&local_94);
  QString::~QString(auStack_98);
  QProcess::~QProcess(local_38);
LAB_00206c4c:
  QString::~QString(&local_f0);
  QString::~QString(&local_f4);
  QString::~QString(auStack_f8);
  QProcess::~QProcess(auStack_68);
  return local_128;
}

// 0x00207294  WiFiRunner::verifyDhcp()
int WiFiRunner::verifyDhcp(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *__command;
  size_t sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_d4;
  undefined1 auStack_a0 [4];
  int local_9c;
  int local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  int local_58;
  int local_54;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined1 auStack_2c [8];

  iVar9 = DAT_00207c0c + 0x2072a8;
  iVar2 = WiFiRunner::verifyIp();
  if (iVar2 == 0) {
    return 0;
  }
  local_48 = *(undefined4 *)(DAT_00207c10 + 0x2072d4);
  QtPrivate::RefCount::ref();
  QString::QString(&local_40,DAT_00207c14 + 0x20733c);
  LOG::LOG(&local_30,&local_48,&local_40);
  QString::QString(&local_38,DAT_00207c18 + 0x207324);
  LOG::debug(&local_30,&local_38);
  QString::~QString(&local_38);
  QString::~QString(auStack_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_40);
  QString::~QString(&local_48);
  QProcess::QProcess(auStack_50,0);
  QString::QString(auStack_a0,DAT_00207c1c + 0x207390);
  local_d4 = 3;
  iVar7 = DAT_00207c20 + 0x20740c;
  iVar10 = DAT_00207c24 + 0x207410;
  iVar2 = *(int *)(iVar9 + DAT_00207c28);
  __command = (char *)(DAT_00207c2c + 0x2073e4);
  iVar11 = DAT_00207c30 + 0x2073e8;
  local_9c = iVar2;
  local_98 = iVar2;
  do {
    system(__command);
    QThread::sleep(1);
    local_30 = QString::fromAscii_helper(iVar11,7);
    local_40 = *(undefined4 *)(iVar9 + DAT_00207c34);
    local_38 = QString::fromAscii_helper(DAT_00207c38 + 0x207434,2);
    QList<QString>::append(&local_40,&local_38);
    QList<QString>::append(&local_40,auStack_a0);
    QProcess::start
              (auStack_50,&local_30,&local_40,3);
    QString::~QString(&local_38);
    QList<QString>::~QList(&local_40);
    QString::~QString(&local_30);
    iVar3 = QProcess::waitForFinished(auStack_50,10000);
    if (iVar3 == 0) {
      local_38 = *(undefined4 *)(DAT_00207c50 + 0x207854);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_60,iVar7);
      LOG::LOG(&local_30,&local_38,auStack_60);
      QString::QString(auStack_5c,DAT_00207c54 + 0x20788c);
      LOG::error(&local_30,auStack_5c);
      QString::~QString(auStack_5c);
      QString::~QString(auStack_2c);
      QString::~QString(&local_30);
      QString::~QString(auStack_60);
      QString::~QString(&local_38);
    }
    else {
      QProcess::readAllStandardOutput(&local_94,auStack_50);
      QByteArray::trimmed_helper(&local_90,&local_94);
      iVar4 = QByteArray::isNull(&local_90);
      if (iVar4 == 0) {
        pcVar6 = (char *)((int)local_90 + local_90[3]);
        if (pcVar6 == (char *)0x0) {
          sVar8 = 0;
        }
        else {
          sVar8 = 0;
          if (local_90[1] != 0) {
            if (*(char *)((int)local_90 + local_90[3]) == '\0') {
              sVar8 = 0;
            }
            else {
              pcVar5 = pcVar6;
              do {
                pcVar5 = pcVar5 + 1;
                sVar8 = (int)pcVar5 - (int)pcVar6;
                if (pcVar5 == pcVar6 + local_90[1]) break;
              } while (*pcVar5 != '\0');
              if (sVar8 == 0xffffffff) {
                sVar8 = strlen(pcVar6);
              }
            }
          }
        }
        QString::fromUtf8_helper(&local_58,pcVar6,sVar8);
        iVar4 = local_58;
      }
      else {
        iVar4 = iVar2;
      }
      local_58 = local_9c;
      local_9c = iVar4;
      QString::~QString(&local_58);
      if (*local_90 == 0) {
LAB_00207918:
        QArrayData::deallocate(local_90,1,4);
      }
      else if (*local_90 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_90;
          bVar1 = (bool)hasExclusiveAccess(local_90);
        } while (!bVar1);
        *local_90 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00207918;
      }
      if (*local_94 == 0) {
LAB_00207908:
        QArrayData::deallocate(local_94,1,4);
      }
      else if (*local_94 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_94;
          bVar1 = (bool)hasExclusiveAccess(local_94);
        } while (!bVar1);
        *local_94 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00207908;
      }
      QProcess::readAllStandardError(&local_8c,auStack_50);
      QByteArray::trimmed_helper(&local_88,&local_8c);
      iVar4 = QByteArray::isNull(&local_88);
      if (iVar4 == 0) {
        pcVar6 = (char *)((int)local_88 + local_88[3]);
        if (pcVar6 == (char *)0x0) {
          sVar8 = 0;
        }
        else {
          sVar8 = 0;
          if (local_88[1] != 0) {
            if (*(char *)((int)local_88 + local_88[3]) == '\0') {
              sVar8 = 0;
            }
            else {
              pcVar5 = pcVar6;
              do {
                pcVar5 = pcVar5 + 1;
                sVar8 = (int)pcVar5 - (int)pcVar6;
                if (pcVar5 == pcVar6 + local_88[1]) break;
              } while (*pcVar5 != '\0');
              if (sVar8 == 0xffffffff) {
                sVar8 = strlen(pcVar6);
              }
            }
          }
        }
        QString::fromUtf8_helper(&local_54,pcVar6,sVar8);
        iVar4 = local_54;
      }
      else {
        iVar4 = iVar2;
      }
      local_54 = local_98;
      local_98 = iVar4;
      QString::~QString(&local_54);
      if (*local_88 == 0) {
LAB_002078c4:
        QArrayData::deallocate(local_88,1,4);
        iVar4 = *local_8c;
        if (iVar4 != 0) goto LAB_0020764c;
LAB_002078e0:
        QArrayData::deallocate(local_8c,1,4);
      }
      else {
        if (*local_88 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_88;
            bVar1 = (bool)hasExclusiveAccess(local_88);
          } while (!bVar1);
          *local_88 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_002078c4;
        }
        iVar4 = *local_8c;
        if (iVar4 == 0) goto LAB_002078e0;
LAB_0020764c:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_8c;
            bVar1 = (bool)hasExclusiveAccess(local_8c);
          } while (!bVar1);
          *local_8c = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_002078e0;
        }
      }
      local_30 = *(undefined4 *)(DAT_00207c3c + 0x20768c);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_84,iVar10);
      LOG::LOG(&local_48,&local_30,auStack_84);
      QString::QString(auStack_80,DAT_00207c40 + 0x2076c4);
      QString::arg(auStack_7c,auStack_80,&local_9c,0,0x20);
      LOG::debug(&local_48,auStack_7c);
      QString::~QString(auStack_7c);
      QString::~QString(auStack_80);
      QString::~QString(auStack_44);
      QString::~QString(&local_48);
      QString::~QString(auStack_84);
      QString::~QString(&local_30);
      if ((*(int *)(local_9c + 4) != 0) &&
         (iVar4 = QString::toInt(&local_9c,0,10), 0 < iVar4)) {
        local_30 = *(undefined4 *)(DAT_00207c58 + 0x2079f8);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_78,DAT_00207c5c + 0x207a60);
        LOG::LOG(&local_40,&local_30,auStack_78);
        QString::QString(auStack_74,DAT_00207c60 + 0x207a38);
        LOG::error(&local_40,auStack_74);
        QString::~QString(auStack_74);
        QString::~QString(auStack_3c);
        QString::~QString(&local_40);
        QString::~QString(auStack_78);
        QString::~QString(&local_30);
        goto LAB_00207818;
      }
      local_30 = *(undefined4 *)(DAT_00207c44 + 0x207740);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_70,DAT_00207c48 + 0x2077a8);
      LOG::LOG(&local_38,&local_30,auStack_70);
      QString::QString(auStack_6c,DAT_00207c4c + 0x207780);
      QString::arg(auStack_68,auStack_6c,&local_9c,0,0x20);
      QString::arg(auStack_64,auStack_68,&local_98,0,0x20);
      LOG::error(&local_38,auStack_64);
      QString::~QString(auStack_64);
      QString::~QString(auStack_68);
      QString::~QString(auStack_6c);
      QString::~QString(auStack_34);
      QString::~QString(&local_38);
      QString::~QString(auStack_70);
      QString::~QString(&local_30);
    }
    local_d4 = local_d4 + -1;
    if (local_d4 == 0) {
      iVar3 = 0;
LAB_00207818:
      QString::~QString(&local_98);
      QString::~QString(&local_9c);
      QString::~QString(auStack_a0);
      QProcess::~QProcess(auStack_50);
      return iVar3;
    }
  } while( true );
}

// 0x00207c64  WiFiRunner::checkPing(QString, int)
int WiFiRunner::checkPing(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int local_a4;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [4];
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined1 auStack_2c [8];

  iVar8 = DAT_002083e0 + 0x207c84;
  QString::QString(auStack_40,DAT_002083e4 + 0x207c8c);
  QRegExp::QRegExp(&local_38,auStack_40,1,0);
  QString::QString(&local_30,DAT_002083e8 + 0x207cc4);
  QString::replace(param_2,&local_38,&local_30);
  QString::~QString(&local_30);
  QRegExp::~QRegExp(&local_38);
  QString::~QString(auStack_40);
  QProcess::QProcess(auStack_40,0);
  QString::QString(auStack_7c,DAT_002083ec + 0x207d0c);
  QString::arg(auStack_80,auStack_7c,param_2,0,0x20);
  iVar9 = DAT_002083f0 + 0x207d40;
  QString::~QString(auStack_7c);
  iVar10 = DAT_002083f4 + 0x207dbc;
  uVar6 = *(undefined4 *)(iVar8 + DAT_002083f8);
  iVar11 = DAT_002083fc + 0x207d7c;
  iVar4 = DAT_00208400 + 0x207d8c;
  iVar12 = DAT_00208404 + 0x207d90;
  local_78 = uVar6;
  local_74 = uVar6;
  do {
    if (param_3 < 1) {
      local_a4 = 0;
LAB_00207f60:
      QString::~QString(&local_74);
      QString::~QString(&local_78);
      QString::~QString(auStack_80);
      QProcess::~QProcess(auStack_40);
      return local_a4;
    }
    local_30 = QString::fromAscii_helper(iVar9,7);
    local_44 = *(undefined4 *)(iVar8 + DAT_00208408);
    local_38 = QString::fromAscii_helper(iVar4,2);
    QList<QString>::append(&local_44,&local_38);
    QList<QString>::append(&local_44,auStack_80);
    QProcess::start
              (auStack_40,&local_30,&local_44,3);
    QString::~QString(&local_38);
    QList<QString>::~QList(&local_44);
    QString::~QString(&local_30);
    local_a4 = QProcess::waitForFinished(auStack_40,3000);
    if (local_a4 == 0) {
      local_30 = *(undefined4 *)(DAT_00208414 + 0x208214);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_70,&UNK_0020828c + DAT_00208418);
      LOG::LOG(&local_38,&local_30,auStack_70);
      QString::QString(auStack_6c,DAT_0020841c + 0x208254);
      LOG::debug(&local_38,auStack_6c);
      QString::~QString(auStack_6c);
      QString::~QString(auStack_34);
      QString::~QString(&local_38);
      QString::~QString(auStack_70);
      QString::~QString(&local_30);
      goto LAB_00207f60;
    }
    QProcess::readAllStandardOutput(&local_68,auStack_40);
    iVar3 = QByteArray::isNull(&local_68);
    if (iVar3 == 0) {
      pcVar13 = (char *)((int)local_68 + local_68[3]);
      if (pcVar13 == (char *)0x0) {
        sVar7 = 0;
      }
      else {
        sVar7 = 0;
        if ((local_68[1] != 0) && (sVar7 = 0, *(char *)((int)local_68 + local_68[3]) != '\0')) {
          pcVar5 = pcVar13;
          do {
            pcVar5 = pcVar5 + 1;
            sVar7 = (int)pcVar5 - (int)pcVar13;
            if (pcVar5 == pcVar13 + local_68[1]) break;
          } while (*pcVar5 != '\0');
          if (sVar7 == 0xffffffff) {
            sVar7 = strlen(pcVar13);
          }
        }
      }
      QString::fromLocal8Bit_helper(&local_64,pcVar13,sVar7);
    }
    else {
      local_64 = uVar6;
    }
    QString::trimmed_helper(&local_60,&local_64);
    uVar2 = local_78;
    local_78 = local_60;
    local_60 = uVar2;
    QString::~QString(&local_60);
    QString::~QString(&local_64);
    if (*local_68 == 0) {
LAB_00207f9c:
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
      if (iVar3 + -1 == 0) goto LAB_00207f9c;
    }
    local_5c = QString::fromAscii_helper(iVar11,10);
    iVar3 = QString::indexOf(&local_78,&local_5c,0,1);
    if (iVar3 != -1) {
      QString::~QString(&local_5c);
      goto LAB_00207f60;
    }
    QString::QString(auStack_58,iVar12);
    iVar3 = QString::indexOf(&local_78,auStack_58,0,1);
    QString::~QString(auStack_58);
    QString::~QString(&local_5c);
    if (iVar3 != -1) goto LAB_00207f60;
    QProcess::readAllStandardError(&local_54,auStack_40);
    iVar3 = QByteArray::isNull(&local_54);
    if (iVar3 == 0) {
      pcVar13 = (char *)((int)local_54 + local_54[3]);
      if (pcVar13 == (char *)0x0) {
        sVar7 = 0;
      }
      else {
        sVar7 = 0;
        if ((local_54[1] != 0) && (sVar7 = 0, *(char *)((int)local_54 + local_54[3]) != '\0')) {
          pcVar5 = pcVar13;
          do {
            pcVar5 = pcVar5 + 1;
            sVar7 = (int)pcVar5 - (int)pcVar13;
            if (pcVar5 == pcVar13 + local_54[1]) break;
          } while (*pcVar5 != '\0');
          if (sVar7 == 0xffffffff) {
            sVar7 = strlen(pcVar13);
          }
        }
      }
      QString::fromLocal8Bit_helper(&local_50,pcVar13,sVar7);
    }
    else {
      local_50 = uVar6;
    }
    QString::trimmed_helper(&local_4c,&local_50);
    uVar2 = local_74;
    local_74 = local_4c;
    local_4c = uVar2;
    QString::~QString(&local_4c);
    QString::~QString(&local_50);
    if (*local_54 == 0) {
LAB_002081e4:
      QArrayData::deallocate(local_54,1,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_002081e4;
    }
    local_50 = *(undefined4 *)(DAT_0020840c + 0x2080fc);
    QtPrivate::RefCount::ref();
    local_4c = QString::fromAscii_helper(iVar10,9);
    LOG::LOG(&local_30,&local_50,&local_4c);
    local_38 = QString::fromAscii_helper(DAT_00208410 + 0x208130,0x1f);
    QString::arg(auStack_48,&local_38,&local_78,0,0x20);
    QString::arg(&local_44,auStack_48,&local_74,0,0x20);
    LOG::error(&local_30,&local_44);
    QString::~QString(&local_44);
    QString::~QString(auStack_48);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(&local_30);
    QString::~QString(&local_4c);
    QString::~QString(&local_50);
    QProcess::close(auStack_40);
    param_3 = param_3 + -1;
  } while( true );
}

// 0x00208420  WiFiRunner::verifyNetwork()
int WiFiRunner::verifyNetwork(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  undefined1 auStack_2c [8];

  local_3c = *(int **)(DAT_002087a8 + 0x208434);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = QString::fromAscii_helper(DAT_002087ac + 0x2084e8,0xd);
  LOG::LOG(&local_30,&local_3c,&local_38);
  local_34 = QString::fromAscii_helper(DAT_002087b0 + 0x2084ac,0x18);
  LOG::debug(&local_30,&local_34);
  QString::~QString(&local_34);
  QString::~QString(auStack_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  iVar2 = qrand();
  iVar4 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8);
  local_48 = *(int **)(iVar4 + ((iVar2 - (iVar2 / iVar5) * iVar5) + *(int *)(iVar4 + 8) + 4) * 4);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = local_48;
  iVar2 = WiFiRunner::checkPing(param_1,&local_30,1);
  QString::~QString(&local_30);
  if (iVar2 == 0) {
    iVar4 = *(int *)(param_1 + 0x50) + 1;
    *(int *)(param_1 + 0x50) = iVar4;
    if (3 < iVar4) {
      QDateTime::currentDateTime(auStack_44);
      iVar4 = QDateTime::toTime_t(auStack_44);
      iVar5 = *(int *)(param_1 + 0x54);
      QDateTime::~QDateTime(auStack_44);
      if (0x3c < (uint)(iVar4 - iVar5)) {
        local_34 = *(undefined4 *)(DAT_002087b4 + 0x208614);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_40,DAT_002087b8 + 0x20869c);
        LOG::LOG(&local_30,&local_34,auStack_40);
        QString::QString(&local_3c,DAT_002087bc + 0x208650);
        QString::arg
                  (&local_38,&local_3c,*(int *)(param_1 + 0x50),*(int *)(param_1 + 0x50) >> 0x1f,0,
                   10,0x20);
        LOG::error(&local_30,&local_38);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(auStack_2c);
        QString::~QString(&local_30);
        QString::~QString(auStack_40);
        QString::~QString(&local_34);
        *(undefined4 *)(param_1 + 0x50) = 0;
        QDateTime::currentDateTime(&local_34);
        uVar3 = QDateTime::toTime_t(&local_34);
        *(undefined4 *)(param_1 + 0x54) = uVar3;
        QDateTime::~QDateTime(&local_34);
        system((char *)(DAT_002087c0 + 0x2086e8));
        system((char *)(DAT_002087c4 + 0x2086f4));
      }
    }
  }
  else {
    QTimer::stop(*(undefined4 *)(param_1 + 0x20));
  }
  QString::~QString(&local_48);
  return iVar2;
}

// 0x002087c8  WiFiRunner::refreshConnectionInfo()
void WiFiRunner::refreshConnectionInfo(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r10;
  undefined4 in_stack_ffffff40;
  undefined2 uVar6;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 local_60;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];

  uVar6 = (undefined2)((uint)in_stack_ffffff40 >> 0x10);
  iVar4 = DAT_00208f90 + 0x2087e4;
  iVar2 = WiFiAPI::checkWlanEnabled(*(undefined4 *)(param_1 + 0x58));
  local_90 = *(undefined4 *)(param_1 + 0x40);
  if (iVar2 == 0) {
    unaff_r10 = &local_94;
  }
  uVar5 = *(undefined4 *)(iVar4 + DAT_00208f94);
  local_94 = uVar5;
  if (iVar2 != 0) {
    unaff_r10 = &local_94;
    iVar2 = WiFiAPI::updateConnectionInfo
                      (*(undefined4 *)(param_1 + 0x58),unaff_r10,&local_90);
    if (iVar2 != 0) {
      local_58 = *(undefined4 *)(DAT_00208fb4 + 0x208a24);
      QtPrivate::RefCount::ref();
      local_50 = QString::fromAscii_helper(DAT_00208fb8 + 0x208ab8,0x15);
      LOG::LOG(auStack_68,&local_58,&local_50);
      local_3c = (int *)QString::fromAscii_helper(DAT_00208fbc + 0x208a6c,0x19);
      LOG::info(auStack_68,&local_3c);
      QString::~QString(&local_3c);
      QString::~QString(auStack_64);
      QString::~QString(auStack_68);
      QString::~QString(&local_50);
      QString::~QString(&local_58);
      QString::operator=(param_1 + 0x38,unaff_r10);
      *(undefined4 *)(param_1 + 0x40) = local_90;
      iVar2 = QMapData<QString, apInfo>::findNode
                        (*(undefined4 *)(param_1 + 0x2c),unaff_r10);
      if (iVar2 != 0) {
        local_44 = 0;
        local_50 = uVar5;
        local_4c = uVar5;
        local_48 = uVar5;
        local_40 = uVar5;
        iVar2 = QMapData<QString, apInfo>::findNode
                          (*(undefined4 *)(param_1 + 0x2c),unaff_r10);
        if (iVar2 == 0) {
          puVar3 = &local_50;
        }
        else {
          puVar3 = (undefined4 *)(iVar2 + 0x10);
        }
        apInfo::apInfo(&local_3c,puVar3);
        *(undefined4 *)(param_1 + 0x3c) = local_30;
        QString::~QString(local_2c);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_40);
        QString::~QString(&local_48);
        QString::~QString(&local_4c);
        QString::~QString(&local_50);
        local_44 = 0;
        local_50 = uVar5;
        local_4c = uVar5;
        local_48 = uVar5;
        local_40 = uVar5;
        iVar2 = QMapData<QString, apInfo>::findNode
                          (*(undefined4 *)(param_1 + 0x2c),unaff_r10);
        if (iVar2 == 0) {
          puVar3 = &local_50;
        }
        else {
          puVar3 = (undefined4 *)(iVar2 + 0x10);
        }
        apInfo::apInfo(&local_3c,puVar3);
        *(bool *)(param_1 + 0x44) = *(int *)(local_2c[0] + 4) != 0;
        QString::~QString(local_2c);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_40);
        QString::~QString(&local_48);
        QString::~QString(&local_4c);
        QString::~QString(&local_50);
      }
      if ((*(int *)(param_1 + 0x40) == 3) &&
         (iVar2 = WiFiRunner::verifyNetwork(param_1), iVar2 != 0)) {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if (*(int *)(*(int *)(param_1 + 0x18) + 8) < 0) {
        QTimer::start();
        local_3c = *(int **)(DAT_00208fcc + 0x208d64);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_8c,DAT_00208fd0 + 0x208dfc);
        LOG::LOG(&local_60,&local_3c,auStack_8c);
        QString::QString(auStack_88,DAT_00208fd4 + 0x208dac);
        iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0xc);
        uVar6 = 0;
        QString::arg(auStack_84,auStack_88,iVar2,iVar2 >> 0x1f,0,10,0x20);
        LOG::info(&local_60,auStack_84);
        QString::~QString(auStack_84);
        QString::~QString(auStack_88);
        QString::~QString(auStack_5c);
        QString::~QString(&local_60);
        QString::~QString(auStack_8c);
        QString::~QString(&local_3c);
      }
      local_60 = *(undefined4 *)(DAT_00208fc0 + 0x208c3c);
      QtPrivate::RefCount::ref();
      local_50 = QString::fromAscii_helper(DAT_00208fc4 + 0x208cd0,0x15);
      LOG::LOG(&local_58,&local_60,&local_50);
      local_3c = (int *)QString::fromAscii_helper(DAT_00208fc8 + 0x208c78,0x37);
      QString::arg(auStack_80,&local_3c,param_1 + 0x38,0,CONCAT22(uVar6,0x20));
      QString::arg
                (auStack_7c,auStack_80,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x3c) >> 0x1f,0,
                 10,0x20);
      QString::arg
                (auStack_78,auStack_7c,*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x40) >> 0x1f,0,
                 10,0x20);
      LOG::info(&local_58,auStack_78);
      QString::~QString(auStack_78);
      QString::~QString(auStack_7c);
      QString::~QString(auStack_80);
      QString::~QString(&local_3c);
      QString::~QString(auStack_54);
      QString::~QString(&local_58);
      QString::~QString(&local_50);
      QString::~QString(&local_60);
      goto LAB_002088e0;
    }
  }
  local_60 = *(undefined4 *)(DAT_00208f98 + 0x208810);
  QtPrivate::RefCount::ref();
  local_58 = QString::fromAscii_helper(DAT_00208f9c + 0x2088a4,0x15);
  LOG::LOG(&local_50,&local_60,&local_58);
  local_3c = (int *)QString::fromAscii_helper(DAT_00208fa0 + 0x208858,0x38);
  LOG::info(&local_50,&local_3c);
  QString::~QString(&local_3c);
  QString::~QString(&local_4c);
  QString::~QString(&local_50);
  QString::~QString(&local_58);
  QString::~QString(&local_60);
  QString::fromUtf8_helper(&local_6c,DAT_00208fa4 + 0x2088ac,0);
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = local_6c;
  local_6c = uVar5;
  QString::~QString(&local_6c);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  QTimer::stop(*(undefined4 *)(param_1 + 0x18));
LAB_002088e0:
  local_3c = *(int **)(param_1 + 0x38);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = *(undefined4 *)(param_1 + 0x3c);
  local_34 = *(undefined4 *)(param_1 + 0x40);
  local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 0x44));
  WiFiRunner::updateConnectionInfo(param_1,&local_3c);
  QString::~QString(&local_3c);
  if (*(int *)(*(int *)(param_1 + 8) + 8) < 0) {
    local_50 = *(undefined4 *)(DAT_00208fa8 + 0x208970);
    QtPrivate::RefCount::ref();
    QString::QString(auStack_74,DAT_00208fac + 0x208a08);
    LOG::LOG(&local_3c,&local_50,auStack_74);
    QString::QString(auStack_70,DAT_00208fb0 + 0x2089b0);
    LOG::info(&local_3c,auStack_70);
    QString::~QString(auStack_70);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(auStack_74);
    QString::~QString(&local_50);
    QTimer::start(*(undefined4 *)(param_1 + 8));
    QString::~QString(unaff_r10);
    return;
  }
  QString::~QString(unaff_r10);
  return;
}

// 0x00208fd8  WiFiRunner::startWork()
void WiFiRunner::startWork(undefined4 param_1)

{
  bool bVar1;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  local_34 = *(int **)(DAT_002091c8 + 0x208fec);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = QString::fromAscii_helper(DAT_002091cc + 0x2090c8,9);
  LOG::LOG(auStack_28,&local_34,&local_30);
  local_2c = QString::fromAscii_helper(DAT_002091d0 + 0x209064,0xb);
  LOG::info(auStack_28,&local_2c);
  QString::~QString(&local_2c);
  QString::~QString(auStack_24);
  QString::~QString(auStack_28);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  local_34 = *(int **)(DAT_002091d4 + 0x2090b0);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = QString::fromAscii_helper(&UNK_00209184 + DAT_002091d8,9);
  LOG::LOG(auStack_28,&local_34,&local_30);
  local_2c = QString::fromAscii_helper(DAT_002091dc + 0x209114,0x11);
  LOG::info(auStack_28,&local_2c);
  QString::~QString(&local_2c);
  QString::~QString(auStack_24);
  QString::~QString(auStack_28);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  WiFiRunner::autoRefreshWiFiList(param_1);
  WiFiRunner::refreshConnectionInfo(param_1);
  return;
}

// 0x002091e0  WiFiRunner::run()
void WiFiRunner::run(undefined4 param_1)

{
  WiFiRunner::startWork();
  QThread::exec(param_1);
  return;
}

// 0x002091f8  WiFiRunner::removeNetwork(QString)
void WiFiRunner::removeNetwork(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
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
  undefined4 local_2c [2];

  iVar3 = DAT_0020978c + 0x209218;
  iVar1 = operator==(param_2,param_1 + 0x38);
  if (iVar1 != 0) {
    QString::operator=(param_1 + 0x38,param_2);
    local_3c = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x40) = 1;
    QtPrivate::RefCount::ref();
    local_38 = *(undefined4 *)(param_1 + 0x3c);
    local_34 = *(undefined4 *)(param_1 + 0x40);
    local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 0x44));
    WiFiRunner::updateConnectionInfo(param_1,&local_3c);
    QString::~QString(&local_3c);
  }
  iVar1 = QMapData<QString, netInfo>::findNode(*(undefined4 *)(param_1 + 0x30),param_2);
  if (iVar1 == 0) {
    local_5c = *(undefined4 *)(DAT_002097b8 + 0x2095ec);
    QtPrivate::RefCount::ref();
    QString::QString(&local_58,DAT_002097bc + 0x2096ac);
    LOG::LOG(&local_3c,&local_5c,&local_58);
    QString::QString(&local_54,DAT_002097c0 + 0x209634);
    QString::arg(&local_50,&local_54,param_2,0,0x20);
    LOG::info(&local_3c,&local_50);
    QString::~QString(&local_50);
    QString::~QString(&local_54);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(&local_58);
    QString::~QString(&local_5c);
    local_3c = *param_2;
    QtPrivate::RefCount::ref();
    WiFiRunner::removeResult(param_1,&local_3c,1,0);
  }
  else {
    local_5c = *(undefined4 *)(DAT_00209790 + 0x209298);
    QtPrivate::RefCount::ref();
    local_58 = QString::fromAscii_helper(DAT_00209794 + 0x209354,0xd);
    LOG::LOG(&local_3c,&local_5c,&local_58);
    local_54 = QString::fromAscii_helper(DAT_00209798 + 0x2092e0,0x10);
    QString::arg(&local_50,&local_54,param_2,0,0x20);
    LOG::info(&local_3c,&local_50);
    QString::~QString(&local_50);
    QString::~QString(&local_54);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(&local_58);
    QString::~QString(&local_5c);
    uVar2 = *(undefined4 *)(param_1 + 0x58);
    local_50 = *(undefined4 *)(iVar3 + DAT_0020979c);
    local_4c = local_50;
    local_48 = local_50;
    local_44 = local_50;
    local_40 = local_50;
    iVar1 = QMapData<QString, netInfo>::findNode(*(undefined4 *)(param_1 + 0x30),param_2);
    if (iVar1 == 0) {
      puVar4 = &local_50;
    }
    else {
      puVar4 = (undefined4 *)(iVar1 + 0x10);
    }
    local_3c = *puVar4;
    QtPrivate::RefCount::ref();
    local_38 = puVar4[1];
    QtPrivate::RefCount::ref();
    local_34 = puVar4[2];
    QtPrivate::RefCount::ref();
    local_30 = puVar4[3];
    QtPrivate::RefCount::ref();
    local_2c[0] = puVar4[4];
    QtPrivate::RefCount::ref();
    local_54 = local_3c;
    QtPrivate::RefCount::ref();
    iVar1 = WiFiAPI::removeNetwork(uVar2,&local_54);
    QString::~QString(&local_54);
    QString::~QString(local_2c);
    QString::~QString(&local_30);
    QString::~QString(&local_34);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QString::~QString(&local_44);
    QString::~QString(&local_48);
    QString::~QString(&local_4c);
    QString::~QString(&local_50);
    if (iVar1 == 0) {
      local_5c = *(undefined4 *)(DAT_002097a0 + 0x20944c);
      QtPrivate::RefCount::ref();
      QString::QString(&local_58,DAT_002097a4 + 0x209508);
      LOG::LOG(&local_3c,&local_5c,&local_58);
      QString::QString(&local_54,DAT_002097a8 + 0x209484);
      QString::arg(&local_50,&local_54,param_2,0,0x20);
      LOG::error(&local_3c,&local_50);
      QString::~QString(&local_50);
      QString::~QString(&local_54);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_58);
      QString::~QString(&local_5c);
      local_3c = *param_2;
      QtPrivate::RefCount::ref();
      WiFiRunner::removeResult(param_1,&local_3c,0,9);
    }
    else {
      local_5c = *(undefined4 *)(DAT_002097ac + 0x209528);
      QtPrivate::RefCount::ref();
      QString::QString(&local_58,DAT_002097b0 + 0x2095e4);
      LOG::LOG(&local_3c,&local_5c,&local_58);
      QString::QString(&local_54,DAT_002097b4 + 0x209560);
      QString::arg(&local_50,&local_54,param_2,0,0x20);
      LOG::info(&local_3c,&local_50);
      QString::~QString(&local_50);
      QString::~QString(&local_54);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_58);
      QString::~QString(&local_5c);
      local_3c = *param_2;
      QtPrivate::RefCount::ref();
      WiFiRunner::removeResult(param_1,&local_3c,1,0);
    }
  }
  QString::~QString(&local_3c);
  WiFiRunner::refreshConnectionInfo(param_1);
  WiFiRunner::autoRefreshWiFiList(param_1);
  return;
}

// 0x002097c4  WiFiRunner::refreshWiFiList()
void WiFiRunner::refreshWiFiList(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  local_34 = *(int **)(DAT_002099c0 + 0x2097d8);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = QString::fromAscii_helper(DAT_002099c4 + 0x2098d4,0xf);
  LOG::LOG(auStack_28,&local_34,&local_30);
  local_2c = QString::fromAscii_helper(DAT_002099c8 + 0x209850,0x18);
  LOG::info(auStack_28,&local_2c);
  QString::~QString(&local_2c);
  QString::~QString(auStack_24);
  QString::~QString(auStack_28);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  WiFiRunner::refreshConnectionInfo(param_1);
  iVar2 = DAT_002099cc;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  local_34 = *(int **)(iVar2 + 0x2098ac);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = QString::fromAscii_helper(&UNK_002099a4 + DAT_002099d0,0xf);
  LOG::LOG(auStack_28,&local_34,&local_30);
  local_2c = QString::fromAscii_helper(DAT_002099d4 + 0x209914,0x27);
  LOG::info(auStack_28,&local_2c);
  QString::~QString(&local_2c);
  QString::~QString(auStack_24);
  QString::~QString(auStack_28);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  WiFiRunner::autoRefreshWiFiList(param_1);
  return;
}

// 0x002099d8  WiFiRunner::startVerifyNetwork()
void WiFiRunner::startVerifyNetwork(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;

  local_3c = *(int **)(DAT_00209ce4 + 0x2099ec);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = QString::fromAscii_helper(DAT_00209ce8 + 0x209af8,0x12);
  LOG::LOG(&local_30,&local_3c,&local_38);
  local_34 = QString::fromAscii_helper(DAT_00209cec + 0x209a64,0x19);
  LOG::info(&local_30,&local_34);
  QString::~QString(&local_34);
  QString::~QString(&local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  if (*(int *)(param_1 + 0x40) - 3U < 2) {
    iVar2 = WiFiRunner::verifyNetwork(param_1);
    if (iVar2 == 0) {
      QTimer::setInterval(*(undefined4 *)(param_1 + 0x18),30000);
      local_30 = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x40) = 3;
      QtPrivate::RefCount::ref();
      local_2c = *(undefined4 *)(param_1 + 0x3c);
      local_28 = *(undefined4 *)(param_1 + 0x40);
      local_24 = *(undefined1 *)(param_1 + 0x44);
      WiFiRunner::updateConnectionInfo(param_1,&local_30);
    }
    else {
      QTimer::setInterval(*(undefined4 *)(param_1 + 0x18),300000);
      local_30 = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x40) = 4;
      QtPrivate::RefCount::ref();
      local_2c = *(undefined4 *)(param_1 + 0x3c);
      local_28 = *(undefined4 *)(param_1 + 0x40);
      local_24 = *(undefined1 *)(param_1 + 0x44);
      WiFiRunner::updateConnectionInfo(param_1,&local_30);
    }
    QString::~QString(&local_30);
    return;
  }
  local_40 = *(int **)(DAT_00209cf0 + 0x209ac0);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_00209cf4 + 0x209bc4,0x12);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = QString::fromAscii_helper(DAT_00209cf8 + 0x209b28,0x3f);
  QString::arg
            (&local_34,&local_38,*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x40) >> 0x1f,0,10,0x20
            );
  LOG::warning(&local_30,&local_34);
  QString::~QString(&local_34);
  QString::~QString(&local_38);
  QString::~QString(&local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_3c);
  QString::~QString(&local_40);
  QTimer::start(*(undefined4 *)(param_1 + 0x18));
  return;
}

// 0x00209cfc  WiFiRunner::connectNetwork(ConnectType, QString, QString, QString)
void WiFiRunner::connectNetwork
               (int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_stack_ffffff40;
  undefined2 uVar7;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffff40 >> 0x10);
  iVar3 = DAT_0020ace4 + 0x209d1c;
  iVar4 = param_1 + 0x38;
  local_94 = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 8));
  QTimer::start(*(undefined4 *)(param_1 + 0x20));
  QString::operator=(iVar4,param_3);
  *(undefined4 *)(param_1 + 0x40) = 2;
  if (param_2 - 0x101U < 2) {
    *(bool *)(param_1 + 0x44) = *(int *)(*param_4 + 4) != 0;
  }
  local_3c = *(int *)(param_1 + 0x38);
  QtPrivate::RefCount::ref();
  local_38 = *(undefined4 *)(param_1 + 0x3c);
  local_34 = *(int *)(param_1 + 0x40);
  local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 0x44));
  WiFiRunner::updateConnectionInfo(param_1,&local_3c);
  QString::~QString(&local_3c);
  iVar1 = WiFiAPI::waitBusing(*(undefined4 *)(param_1 + 0x58),30000);
  if (iVar1 == 0) {
    local_94 = 6;
    local_5c = *(undefined4 *)(DAT_0020ad08 + 0x20a164);
    QtPrivate::RefCount::ref();
    QString::QString(&local_58,DAT_0020ad0c + 0x20a25c);
    LOG::LOG(&local_3c,&local_5c,&local_58);
    QString::QString(&local_50,DAT_0020ad10 + 0x20a1a8);
    LOG::info(&local_3c,&local_50);
    QString::~QString(&local_50);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(&local_58);
    QString::~QString(&local_5c);
  }
  else {
    if (param_2 == 0x101) {
      local_44 = 0;
      local_50 = *(int *)(iVar3 + DAT_0020ace8);
      local_4c = local_50;
      local_48 = local_50;
      local_40 = local_50;
      iVar1 = QMapData<QString, apInfo>::findNode(*(undefined4 *)(param_1 + 0x2c),param_3)
      ;
      if (iVar1 == 0) {
        piVar2 = &local_50;
      }
      else {
        piVar2 = (int *)(iVar1 + 0x10);
      }
      apInfo::apInfo(&local_3c,piVar2);
      local_6c = local_2c;
      QtPrivate::RefCount::ref();
      apInfo::~apInfo(&local_3c);
      apInfo::~apInfo(&local_50);
      local_68 = *(undefined4 *)(DAT_0020ad50 + 0x20a950);
      QtPrivate::RefCount::ref();
      QString::QString(&local_64,DAT_0020ad54 + 0x20aa44);
      LOG::LOG(&local_3c,&local_68,&local_64);
      QString::QString(&local_60,DAT_0020ad58 + 0x20a998);
      QString::arg(&local_5c,&local_60,param_3,0,CONCAT22(uVar7,0x20));
      QString::arg(&local_58,&local_5c,param_4,0,0x20);
      QString::arg(&local_50,&local_58,&local_6c,0,0x20);
      LOG::info(&local_3c,&local_50);
      QString::~QString(&local_50);
      QString::~QString(&local_58);
      QString::~QString(&local_5c);
      QString::~QString(&local_60);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_64);
      QString::~QString(&local_68);
      local_58 = *param_3;
      uVar6 = *(undefined4 *)(param_1 + 0x58);
      QtPrivate::RefCount::ref();
      local_50 = *param_4;
      QtPrivate::RefCount::ref();
      local_3c = local_6c;
      QtPrivate::RefCount::ref();
      piVar2 = &local_94;
      iVar1 = WiFiAPI::connectNetwork
                        (uVar6,&local_58,&local_50,&local_3c,piVar2,1);
      uVar7 = (undefined2)((uint)piVar2 >> 0x10);
      QString::~QString(&local_3c);
      QString::~QString(&local_50);
      QString::~QString(&local_58);
      QString::~QString(&local_6c);
    }
    else if (param_2 == 0x102) {
      local_68 = *(undefined4 *)(DAT_0020ad2c + 0x20a538);
      QtPrivate::RefCount::ref();
      QString::QString(&local_64,DAT_0020ad30 + 0x20a630);
      LOG::LOG(&local_3c,&local_68,&local_64);
      QString::QString(&local_60,DAT_0020ad34 + 0x20a584);
      QString::arg(&local_5c,&local_60,param_3,0,CONCAT22(uVar7,0x20));
      QString::arg(&local_58,&local_5c,param_4,0,0x20);
      QString::arg(&local_50,&local_58,param_5,0,0x20);
      LOG::info(&local_3c,&local_50);
      QString::~QString(&local_50);
      QString::~QString(&local_58);
      QString::~QString(&local_5c);
      QString::~QString(&local_60);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_64);
      QString::~QString(&local_68);
      local_58 = *param_3;
      uVar6 = *(undefined4 *)(param_1 + 0x58);
      QtPrivate::RefCount::ref();
      local_50 = *param_4;
      QtPrivate::RefCount::ref();
      local_3c = *param_5;
      QtPrivate::RefCount::ref();
      piVar2 = &local_94;
      iVar1 = WiFiAPI::connectNetwork
                        (uVar6,&local_58,&local_50,&local_3c,piVar2,1);
      uVar7 = (undefined2)((uint)piVar2 >> 0x10);
      QString::~QString(&local_3c);
      QString::~QString(&local_50);
      QString::~QString(&local_58);
    }
    else {
      iVar5 = *(int *)(iVar3 + DAT_0020ace8);
      local_90 = iVar5;
      iVar1 = WiFiAPI::updateConnectionInfo
                        (*(undefined4 *)(param_1 + 0x58),&local_90,&local_8c);
      if ((iVar1 != 0) && (iVar1 = operator==(param_3,&local_90), iVar1 != 0)) {
        if (local_8c != 4) {
          if (*(int *)(*(int *)(param_1 + 8) + 8) < 0) {
            QTimer::start();
          }
          QString::~QString(&local_90);
          return;
        }
        local_3c = *(int *)(DAT_0020ad74 + 0x20abf8);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_88,(int)&DAT_0020acf0 + DAT_0020ad78);
        LOG::LOG(&local_58,&local_3c,auStack_88);
        QString::QString(auStack_84,DAT_0020ad7c + 0x20ac40);
        uVar6 = CONCAT22(uVar7,0x20);
        QString::arg(auStack_80,auStack_84,&local_90,0,uVar6);
        uVar6 = CONCAT22((short)((uint)uVar6 >> 0x10),0x20);
        QString::arg(auStack_7c,auStack_80,param_3,0,uVar6);
        uVar7 = (undefined2)((uint)uVar6 >> 0x10);
        LOG::info(&local_58,auStack_7c);
        QString::~QString(auStack_7c);
        QString::~QString(auStack_80);
        QString::~QString(auStack_84);
        QString::~QString(auStack_54);
        QString::~QString(&local_58);
        QString::~QString(auStack_88);
        QString::~QString(&local_3c);
        QString::operator=(iVar4,&local_90);
        *(int *)(param_1 + 0x40) = local_8c;
        QString::~QString(&local_90);
        goto LAB_0020a31c;
      }
      iVar1 = QMapData<QString, netInfo>::findNode
                        (*(undefined4 *)(param_1 + 0x30),param_3);
      if (iVar1 == 0) {
        local_50 = *(int *)(DAT_0020ad80 + 0x20ada4);
        QtPrivate::RefCount::ref();
        QString::QString(&local_68,&UNK_0020ae9c + DAT_0020ad84);
        LOG::LOG(&local_3c,&local_50,&local_68);
        QString::QString(&local_64,DAT_0020ad88 + 0x20adec);
        QString::arg(&local_60,&local_64,param_3,0,CONCAT22(uVar7,0x20));
        uVar7 = 0;
        QString::arg(&local_5c,&local_60,param_2,param_2 >> 0x1f,0,10,0x20);
        LOG::info(&local_3c,&local_5c);
        iVar1 = 0;
        QString::~QString(&local_5c);
        QString::~QString(&local_60);
        QString::~QString(&local_64);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_68);
        QString::~QString(&local_50);
      }
      else {
        local_50 = iVar5;
        local_4c = iVar5;
        local_48 = iVar5;
        local_44 = iVar5;
        local_40 = iVar5;
        iVar1 = QMapData<QString, netInfo>::findNode
                          (*(undefined4 *)(param_1 + 0x30),param_3);
        if (iVar1 == 0) {
          piVar2 = &local_50;
        }
        else {
          piVar2 = (int *)(iVar1 + 0x10);
        }
        netInfo::netInfo(&local_3c,piVar2);
        local_58 = local_34;
        QtPrivate::RefCount::ref();
        netInfo::~netInfo(&local_3c);
        netInfo::~netInfo(&local_50);
        local_3c = *(int *)(DAT_0020acec + 0x209e80);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_78,DAT_0020acf0 + 0x209f74);
        LOG::LOG(&local_50,&local_3c,auStack_78);
        QString::QString(auStack_74,DAT_0020acf4 + 0x209ec0);
        uVar6 = CONCAT22(uVar7,0x20);
        QString::arg(auStack_70,auStack_74,param_3,0,uVar6);
        uVar6 = CONCAT22((short)((uint)uVar6 >> 0x10),0x20);
        QString::arg(&local_6c,auStack_70,&local_58,0,uVar6);
        uVar7 = (undefined2)((uint)uVar6 >> 0x10);
        LOG::info(&local_50,&local_6c);
        QString::~QString(&local_6c);
        QString::~QString(auStack_70);
        QString::~QString(auStack_74);
        QString::~QString(&local_4c);
        QString::~QString(&local_50);
        QString::~QString(auStack_78);
        QString::~QString(&local_3c);
        uVar6 = *(undefined4 *)(param_1 + 0x58);
        local_3c = local_58;
        QtPrivate::RefCount::ref();
        iVar1 = WiFiAPI::connectNetwork
                          (uVar6,&local_3c,&local_94,1);
        QString::~QString(&local_3c);
        QString::~QString(&local_58);
      }
      QString::~QString(&local_90);
    }
    if ((iVar1 != 0) && (local_94 == 0)) {
      local_60 = *(undefined4 *)(DAT_0020ad14 + 0x20a214);
      QtPrivate::RefCount::ref();
      QString::QString(&local_5c,DAT_0020ad18 + 0x20a30c);
      LOG::LOG(&local_3c,&local_60,&local_5c);
      QString::QString(&local_58,DAT_0020ad1c + 0x20a258);
      uVar6 = CONCAT22(uVar7,0x20);
      QString::arg(&local_50,&local_58,param_3,0,uVar6);
      uVar7 = (undefined2)((uint)uVar6 >> 0x10);
      LOG::info(&local_3c,&local_50);
      QString::~QString(&local_50);
      QString::~QString(&local_58);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_5c);
      QString::~QString(&local_60);
      WiFiAPI::getConnectionSsid(&local_3c,*(undefined4 *)(param_1 + 0x58));
      iVar1 = operator==(&local_3c,param_3);
      QString::~QString(&local_3c);
      if (iVar1 != 0) {
        QString::operator=(iVar4,param_3);
        WiFiRunner::startVerifyNetwork(param_1);
        iVar1 = QMapData<QString, apInfo>::findNode
                          (*(undefined4 *)(param_1 + 0x2c),param_3);
        if ((iVar1 == 0) ||
           (iVar1 = QMapData<QString, netInfo>::findNode
                              (*(undefined4 *)(param_1 + 0x30),param_3), iVar1 == 0)) {
          WiFiRunner::autoRefreshWiFiList(param_1);
        }
LAB_0020a31c:
        QTimer::stop(*(undefined4 *)(param_1 + 0x20));
        iVar1 = QMapData<QString, apInfo>::findNode(*(undefined4 *)(param_1 + 0x2c),iVar4)
        ;
        if (iVar1 != 0) {
          local_44 = 0;
          iVar1 = *(int *)(iVar3 + DAT_0020ace8);
          local_50 = iVar1;
          local_4c = iVar1;
          local_48 = iVar1;
          local_40 = iVar1;
          iVar3 = QMapData<QString, apInfo>::findNode
                            (*(undefined4 *)(param_1 + 0x2c),iVar4);
          if (iVar3 == 0) {
            piVar2 = &local_50;
          }
          else {
            piVar2 = (int *)(iVar3 + 0x10);
          }
          apInfo::apInfo(&local_3c,piVar2);
          *(undefined4 *)(param_1 + 0x3c) = local_30;
          apInfo::~apInfo(&local_3c);
          apInfo::~apInfo(&local_50);
          local_44 = 0;
          local_50 = iVar1;
          local_4c = iVar1;
          local_48 = iVar1;
          local_40 = iVar1;
          iVar3 = QMapData<QString, apInfo>::findNode
                            (*(undefined4 *)(param_1 + 0x2c),iVar4);
          if (iVar3 == 0) {
            piVar2 = &local_50;
          }
          else {
            piVar2 = (int *)(iVar3 + 0x10);
          }
          apInfo::apInfo(&local_3c,piVar2);
          *(bool *)(param_1 + 0x44) = *(int *)(local_2c + 4) != 0;
          apInfo::~apInfo(&local_3c);
          apInfo::~apInfo(&local_50);
        }
        local_3c = *(int *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x40) = 4;
        QtPrivate::RefCount::ref();
        local_38 = *(undefined4 *)(param_1 + 0x3c);
        local_34 = *(undefined4 *)(param_1 + 0x40);
        local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 0x44));
        WiFiRunner::updateConnectionInfo(param_1,&local_3c);
        QString::~QString(&local_3c);
        local_3c = *param_3;
        QtPrivate::RefCount::ref();
        WiFiRunner::connectResult(param_1,&local_3c,1,local_94);
        QString::~QString(&local_3c);
        QTimer::start(*(undefined4 *)(param_1 + 8));
        QTimer::setInterval(*(undefined4 *)(param_1 + 0x18),15000);
        local_60 = *(undefined4 *)(DAT_0020ad20 + 0x20a488);
        QtPrivate::RefCount::ref();
        QString::QString(&local_5c,DAT_0020ad24 + 0x20a57c);
        LOG::LOG(&local_3c,&local_60,&local_5c);
        QString::QString(&local_58,DAT_0020ad28 + 0x20a4c4);
        QString::arg(&local_50,&local_58,param_3,0,CONCAT22(uVar7,0x20));
        LOG::info(&local_3c,&local_50);
        QString::~QString(&local_50);
        QString::~QString(&local_58);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        QString::~QString(&local_5c);
        QString::~QString(&local_60);
        return;
      }
      local_5c = *(undefined4 *)(DAT_0020ad68 + 0x20ab6c);
      QtPrivate::RefCount::ref();
      QString::QString(&local_58,DAT_0020ad6c + 0x20ac60);
      LOG::LOG(&local_3c,&local_5c,&local_58);
      QString::QString(&local_50,DAT_0020ad70 + 0x20aba4);
      LOG::error(&local_3c,&local_50);
      QString::~QString(&local_50);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_58);
      QString::~QString(&local_5c);
      local_94 = 99;
    }
  }
  QTimer::stop(*(undefined4 *)(param_1 + 0x20));
  if ((local_94 == 1) &&
     (iVar4 = QMapData<QString, netInfo>::findNode
                        (*(undefined4 *)(param_1 + 0x30),param_3), iVar4 != 0)) {
    local_60 = *(undefined4 *)(DAT_0020ad38 + 0x20a6c4);
    QtPrivate::RefCount::ref();
    QString::QString(&local_5c,DAT_0020ad3c + 0x20a7bc);
    LOG::LOG(&local_3c,&local_60,&local_5c);
    QString::QString(&local_58,DAT_0020ad40 + 0x20a708);
    uVar6 = CONCAT22(uVar7,0x20);
    QString::arg(&local_50,&local_58,param_3,0,uVar6);
    uVar7 = (undefined2)((uint)uVar6 >> 0x10);
    LOG::error(&local_3c,&local_50);
    QString::~QString(&local_50);
    QString::~QString(&local_58);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(&local_5c);
    QString::~QString(&local_60);
    local_50 = *(int *)(iVar3 + DAT_0020ace8);
    uVar6 = *(undefined4 *)(param_1 + 0x58);
    local_4c = local_50;
    local_48 = local_50;
    local_44 = local_50;
    local_40 = local_50;
    iVar3 = QMapData<QString, netInfo>::findNode(*(undefined4 *)(param_1 + 0x30),param_3);
    if (iVar3 == 0) {
      piVar2 = &local_50;
    }
    else {
      piVar2 = (int *)(iVar3 + 0x10);
    }
    netInfo::netInfo(&local_3c,piVar2);
    local_58 = local_3c;
    QtPrivate::RefCount::ref();
    iVar3 = WiFiAPI::removeNetwork(uVar6,&local_58);
    QString::~QString(&local_58);
    netInfo::~netInfo(&local_3c);
    netInfo::~netInfo(&local_50);
    if (iVar3 == 0) {
      local_60 = *(undefined4 *)(DAT_0020ad5c + 0x20aacc);
      QtPrivate::RefCount::ref();
      QString::QString(&local_5c,DAT_0020ad60 + 0x20abc0);
      LOG::LOG(&local_3c,&local_60,&local_5c);
      QString::QString(&local_58,DAT_0020ad64 + 0x20ab04);
      uVar6 = CONCAT22(uVar7,0x20);
      QString::arg(&local_50,&local_58,param_3,0,uVar6);
      uVar7 = (undefined2)((uint)uVar6 >> 0x10);
      LOG::error(&local_3c,&local_50);
      QString::~QString(&local_50);
      QString::~QString(&local_58);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_5c);
      QString::~QString(&local_60);
    }
    else {
      local_60 = *(undefined4 *)(DAT_0020ad44 + 0x20a7f8);
      QtPrivate::RefCount::ref();
      QString::QString(&local_5c,DAT_0020ad48 + 0x20a8ec);
      LOG::LOG(&local_3c,&local_60,&local_5c);
      QString::QString(&local_58,DAT_0020ad4c + 0x20a830);
      uVar6 = CONCAT22(uVar7,0x20);
      QString::arg(&local_50,&local_58,param_3,0,uVar6);
      uVar7 = (undefined2)((uint)uVar6 >> 0x10);
      LOG::error(&local_3c,&local_50);
      QString::~QString(&local_50);
      QString::~QString(&local_58);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      QString::~QString(&local_5c);
      QString::~QString(&local_60);
      WiFiRunner::autoRefreshWiFiList(param_1);
    }
  }
  iVar3 = DAT_0020acf8;
  *(undefined4 *)(param_1 + 0x40) = 1;
  QString::fromUtf8_helper(&local_3c,iVar3 + 0x209fc0,0);
  iVar3 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = local_3c;
  local_3c = iVar3;
  QString::~QString(&local_3c);
  local_3c = *(int *)(param_1 + 0x38);
  QtPrivate::RefCount::ref();
  local_38 = *(undefined4 *)(param_1 + 0x3c);
  local_34 = *(undefined4 *)(param_1 + 0x40);
  local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 0x44));
  WiFiRunner::updateConnectionInfo(param_1,&local_3c);
  QString::~QString(&local_3c);
  if (param_2 == 0x102) {
    local_94 = 0xb;
  }
  local_64 = *(undefined4 *)(DAT_0020acfc + 0x20a034);
  QtPrivate::RefCount::ref();
  local_60 = QString::fromAscii_helper(DAT_0020ad00 + 0x20a128,0xe);
  LOG::LOG(&local_3c,&local_64,&local_60);
  local_5c = QString::fromAscii_helper(DAT_0020ad04 + 0x20a07c,0x1a);
  QString::arg(&local_58,&local_5c,param_3,0,CONCAT22(uVar7,0x20));
  QString::arg(&local_50,&local_58,local_94,local_94 >> 0x1f,0,10,0x20);
  LOG::error(&local_3c,&local_50);
  QString::~QString(&local_50);
  QString::~QString(&local_58);
  QString::~QString(&local_5c);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QString::~QString(&local_60);
  QString::~QString(&local_64);
  local_3c = *param_3;
  QtPrivate::RefCount::ref();
  WiFiRunner::connectResult(param_1,&local_3c,0,local_94);
  QString::~QString(&local_3c);
  QTimer::start(*(undefined4 *)(param_1 + 8));
  return;
}

// 0x0029e948  WiFiRunner::metaObject() const
undefined4 WiFiRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029e970 + 0x29e95c + DAT_0029e974);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029e978  WiFiRunner::updateConnectionInfo(connectionInfo)
void WiFiRunner::updateConnectionInfo(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029e9b4 + 0x29e98c + DAT_0029e9b8),0,&local_10);
  return;
}

// 0x0029e9bc  WiFiRunner::updateWiFiList(QList<wifiInfo>)
void WiFiRunner::updateWiFiList(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029e9f8 + 0x29e9d4 + DAT_0029e9fc),1,&local_10);
  return;
}

// 0x0029ea00  WiFiRunner::connectResult(QString, bool, WiFiError::Error)
void WiFiRunner::connectResult
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 *local_14;

  local_14 = (undefined1 *)&local_28;
  local_18 = &local_21;
  local_20 = 0;
  local_28 = param_4;
  local_21 = param_3;
  local_1c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029ea4c + 0x29ea14 + DAT_0029ea50),2,&local_20);
  return;
}

// 0x0029ea54  WiFiRunner::removeResult(QString, bool, WiFiError::Error)
void WiFiRunner::removeResult
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined1 local_19;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_20;
  local_10 = &local_19;
  local_18 = 0;
  local_20 = param_4;
  local_19 = param_3;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029eaa4 + 0x29ea68 + DAT_0029eaa8),3,&local_18);
  return;
}

// 0x0029eaac  WiFiRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void WiFiRunner::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;

  iVar12 = DAT_0029f1cc + 0x29eac4;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar4 = (int *)param_4[1];
    iVar7 = *piVar4;
    param_4 = (undefined4 *)*param_4;
    if (iVar7 == *(int *)(iVar12 + DAT_0029f1d0)) {
      uVar9 = 0;
      if (piVar4[1] != 0) {
        return;
      }
    }
    else {
      if (iVar7 == *(int *)(iVar12 + DAT_0029f1d4)) {
        if (piVar4[1] == 0) {
          *param_4 = 1;
          return;
        }
        return;
      }
      if (iVar7 != *(int *)(iVar12 + DAT_0029f1d8)) {
        if (iVar7 != *(int *)(iVar12 + DAT_0029f1dc)) {
          return;
        }
        if (piVar4[1] == 0) {
          *param_4 = 3;
          return;
        }
        return;
      }
      if (piVar4[1] != 0) {
        return;
      }
      uVar9 = 2;
    }
    *param_4 = uVar9;
    return;
  }
  switch(param_3) {
  case 0:
    puVar11 = (undefined4 *)param_4[1];
    local_30 = (int *)*puVar11;
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    local_2c = puVar11[1];
    local_28 = puVar11[2];
    local_24 = *(undefined1 *)(puVar11 + 3);
    WiFiRunner::updateConnectionInfo(param_1,&local_30);
    piVar4 = local_30;
    if (*local_30 != 0) {
      if (*local_30 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_30 + -1;
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = iVar12;
LAB_0029ed9c:
      DataMemoryBarrier(0xf);
      if (iVar12 != 0) {
        return;
      }
      piVar4 = local_30;
    }
    goto LAB_0029edac;
  case 1:
    piVar4 = (int *)param_4[1];
    local_30 = (int *)*piVar4;
    if (*local_30 == 0) {
      QListData::detach(&local_30,local_30[1]);
      iVar12 = *piVar4;
      piVar4 = local_30 + local_30[3] + 4;
      if (local_30 + local_30[2] + 4 != piVar4) {
        puVar11 = (undefined4 *)(iVar12 + (*(int *)(iVar12 + 8) + 4) * 4 + -4);
        piVar10 = local_30 + local_30[2] + 4;
        do {
          puVar5 = (undefined4 *)operator new(0x10);
          puVar11 = puVar11 + 1;
          puVar8 = (undefined4 *)*puVar11;
          piVar6 = (int *)*puVar8;
          *puVar5 = piVar6;
          if (1 < *piVar6 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar3 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar3);
            *piVar6 = *piVar6 + 1;
            DataMemoryBarrier(0xf);
          }
          piVar6 = (int *)puVar8[1];
          puVar5[1] = piVar6;
          if (1 < *piVar6 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar3 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar3);
            *piVar6 = *piVar6 + 1;
            DataMemoryBarrier(0xf);
          }
          uVar1 = *(undefined1 *)(puVar8 + 3);
          uVar2 = *(undefined1 *)((int)puVar8 + 0xd);
          puVar5[2] = puVar8[2];
          *(undefined1 *)(puVar5 + 3) = uVar1;
          *(undefined1 *)((int)puVar5 + 0xd) = uVar2;
          piVar6 = piVar10 + 1;
          *piVar10 = (int)puVar5;
          piVar10 = piVar6;
        } while (piVar4 != piVar6);
      }
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiRunner::updateWiFiList(param_1,&local_30);
    QList<wifiInfo>::~QList(&local_30);
    break;
  case 2:
    local_30 = *(int **)param_4[1];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiRunner::connectResult
              (param_1,&local_30,*(undefined1 *)param_4[2],*(undefined4 *)param_4[3]);
    piVar4 = local_30;
    if (*local_30 != 0) {
      if (*local_30 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_30 + -1;
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = iVar12;
      goto LAB_0029ed9c;
    }
    goto LAB_0029edac;
  case 3:
    local_30 = *(int **)param_4[1];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiRunner::removeResult
              (param_1,&local_30,*(undefined1 *)param_4[2],*(undefined4 *)param_4[3]);
    piVar4 = local_30;
    if (*local_30 != 0) {
      if (*local_30 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_30 + -1;
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = iVar12;
      goto LAB_0029ed9c;
    }
    goto LAB_0029edac;
  case 4:
    local_38 = *(int **)param_4[2];
    uVar9 = *(undefined4 *)param_4[1];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar3);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = *(int **)param_4[3];
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar3);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = *(int **)param_4[4];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiRunner::connectNetwork
              (param_1,uVar9,&local_38,&local_34,&local_30);
    if (*local_30 == 0) {
LAB_0029f034:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_30;
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_0029f034;
    }
    if (*local_34 == 0) {
LAB_0029f024:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_34;
        bVar3 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar3);
      *local_34 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_0029f024;
    }
    piVar4 = local_38;
    if (*local_38 != 0) {
      if (*local_38 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_38;
        bVar3 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar3);
      *local_38 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 != 0) {
        return;
      }
      piVar4 = local_38;
    }
    goto LAB_0029edac;
  case 5:
    local_30 = *(int **)param_4[1];
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    WiFiRunner::removeNetwork(param_1,&local_30);
    piVar4 = local_30;
    if (*local_30 != 0) {
      if (*local_30 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_30 + -1;
        bVar3 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar3);
      *local_30 = iVar12;
      goto LAB_0029ed9c;
    }
LAB_0029edac:
    QArrayData::deallocate(piVar4,2,4);
    break;
  case 6:
    WiFiRunner::clearNetworks();
    break;
  case 7:
    WiFiRunner::autoRefreshWiFiList();
    break;
  case 8:
    WiFiRunner::refreshWiFiList();
    break;
  case 9:
    WiFiRunner::chekNetworkStatus();
    break;
  case 10:
    WiFiRunner::refreshConnectionInfo();
    break;
  case 0xb:
    WiFiRunner::clearConnectInfo();
    break;
  case 0xc:
    WiFiRunner::startWork();
    break;
  case 0xd:
    WiFiRunner::startVerifyNetwork();
  }
  return;
}

// 0x0029f1e0  WiFiRunner::qt_metacast(char const*)
undefined4
WiFiRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0029f22c + 0x29f3c4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029f230  WiFiRunner::qt_metacall(QMetaObject::Call, int, void**)
int WiFiRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xe) {
        WiFiRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0xe) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0xe;
  }
  return iVar1;
}

// 0x0029f29c  WiFiRunner::~WiFiRunner()
int * WiFiRunner::~WiFiRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0x17];
  *param_1 = *(int *)(DAT_0029f710 + 0x29f2b4 + DAT_0029f714) + 8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[0xe];
  if (*piVar5 == 0) {
LAB_0029f6b0:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar5 = (int *)param_1[0xe];
      goto LAB_0029f6b0;
    }
  }
  QList<wifiInfo>::~QList(param_1 + 0xd);
  piVar5 = (int *)param_1[0xc];
  if (*piVar5 == 0) {
LAB_0029f5b4:
    if (piVar5[3] != 0) {
      QMapNode<QString, netInfo>::destroySubTree();
      QMapDataBase::freeTree(piVar5,piVar5[3],4);
    }
    QMapDataBase::freeData(piVar5);
    piVar5 = (int *)param_1[0xb];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0029f3b4;
LAB_0029f5ec:
    if (piVar5[3] != 0) {
      QMapNode<QString, apInfo>::destroySubTree();
      QMapDataBase::freeTree(piVar5,piVar5[3],4);
    }
    QMapDataBase::freeData(piVar5);
    piVar5 = (int *)param_1[10];
    iVar3 = *piVar5;
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[0xc];
        goto LAB_0029f5b4;
      }
    }
    piVar5 = (int *)param_1[0xb];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0029f5ec;
LAB_0029f3b4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[0xb];
        goto LAB_0029f5ec;
      }
    }
    piVar5 = (int *)param_1[10];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0029f424;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0029f424;
    piVar5 = (int *)param_1[10];
  }
  iVar3 = piVar5[2];
  piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x0029f640:
  if (piVar5 + iVar3 + 4 != piVar6) {
    do {
      piVar6 = piVar6 + -1;
      piVar2 = (int *)*piVar6;
      if (*piVar2 != 0) {
        if (*piVar2 == -1) goto joined_r0x0029f640;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 != 0) goto joined_r0x0029f640;
        piVar2 = (int *)*piVar6;
      }
      QArrayData::deallocate(piVar2,2,4);
      if (piVar5 + iVar3 + 4 == piVar6) break;
    } while( true );
  }
  QListData::dispose(piVar5);
LAB_0029f424:
  piVar5 = (int *)param_1[9];
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[7];
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[5];
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  QThread::~QThread(param_1);
  return param_1;
}

// 0x0029f718  WiFiRunner::~WiFiRunner()
int * WiFiRunner::~WiFiRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0x17];
  *param_1 = *(int *)(DAT_0029fb94 + 0x29f730 + DAT_0029fb98) + 8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[0xe];
  if (*piVar5 == 0) {
LAB_0029fb34:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar5 = (int *)param_1[0xe];
      goto LAB_0029fb34;
    }
  }
  QList<wifiInfo>::~QList(param_1 + 0xd);
  piVar5 = (int *)param_1[0xc];
  if (*piVar5 == 0) {
LAB_0029fa38:
    if (piVar5[3] != 0) {
      QMapNode<QString, netInfo>::destroySubTree();
      QMapDataBase::freeTree(piVar5,piVar5[3],4);
    }
    QMapDataBase::freeData(piVar5);
    piVar5 = (int *)param_1[0xb];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0029f830;
LAB_0029fa70:
    if (piVar5[3] != 0) {
      QMapNode<QString, apInfo>::destroySubTree();
      QMapDataBase::freeTree(piVar5,piVar5[3],4);
    }
    QMapDataBase::freeData(piVar5);
    piVar5 = (int *)param_1[10];
    iVar3 = *piVar5;
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[0xc];
        goto LAB_0029fa38;
      }
    }
    piVar5 = (int *)param_1[0xb];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0029fa70;
LAB_0029f830:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[0xb];
        goto LAB_0029fa70;
      }
    }
    piVar5 = (int *)param_1[10];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0029f8a0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0029f8a0;
    piVar5 = (int *)param_1[10];
  }
  iVar3 = piVar5[2];
  piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x0029fac4:
  if (piVar5 + iVar3 + 4 != piVar6) {
    do {
      piVar6 = piVar6 + -1;
      piVar2 = (int *)*piVar6;
      if (*piVar2 != 0) {
        if (*piVar2 == -1) goto joined_r0x0029fac4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 != 0) goto joined_r0x0029fac4;
        piVar2 = (int *)*piVar6;
      }
      QArrayData::deallocate(piVar2,2,4);
      if (piVar5 + iVar3 + 4 == piVar6) break;
    } while( true );
  }
  QListData::dispose(piVar5);
LAB_0029f8a0:
  piVar5 = (int *)param_1[9];
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[7];
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[5];
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
