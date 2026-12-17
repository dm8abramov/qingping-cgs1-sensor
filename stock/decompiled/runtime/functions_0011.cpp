// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001101a0  int qmlRegisterType<UpdateError>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<UpdateError>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_001105f8 + 0x1101b8;
  uVar11 = *(undefined4 *)(iVar10 + DAT_001105fc);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00110600 + 0x110264);
  uVar7 = *(undefined4 *)(DAT_00110600 + 0x110268);
  uVar8 = *(undefined4 *)(DAT_00110600 + 0x11026c);
  *local_c0 = *(undefined4 *)(DAT_00110600 + 0x110260);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00110600 + 0x110270);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_00110604);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00110608);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0011061c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0011060c),
                       *(undefined4 *)(iVar10 + DAT_00110610),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0011060c),
                          *(undefined4 *)(iVar10 + DAT_00110610),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_001104a0:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001104a0;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00110614),
                        *(undefined4 *)(iVar10 + DAT_00110618),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_001103f4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001103f4;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_001103f4:
  local_64 = *(undefined4 *)(iVar10 + DAT_0011061c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x00110620  int qmlRegisterType<Screen>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<Screen>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_00110a78 + 0x110638;
  uVar11 = *(undefined4 *)(iVar10 + DAT_00110a7c);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00110a80 + 0x1106e4);
  uVar7 = *(undefined4 *)(DAT_00110a80 + 0x1106e8);
  uVar8 = *(undefined4 *)(DAT_00110a80 + 0x1106ec);
  *local_c0 = *(undefined4 *)(DAT_00110a80 + 0x1106e0);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00110a80 + 0x1106f0);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_00110a84);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00110a88);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_00110a9c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_00110a8c),
                       *(undefined4 *)(iVar10 + DAT_00110a90),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_00110a8c),
                          *(undefined4 *)(iVar10 + DAT_00110a90),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_00110920:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00110920;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00110a94),
                        *(undefined4 *)(iVar10 + DAT_00110a98),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_00110874;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00110874;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_00110874:
  local_64 = *(undefined4 *)(iVar10 + DAT_00110a9c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x00110aa0  int qmlRegisterType<AppError>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<AppError>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_00110ef8 + 0x110ab8;
  uVar11 = *(undefined4 *)(iVar10 + DAT_00110efc);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00110f00 + 0x110b64);
  uVar7 = *(undefined4 *)(DAT_00110f00 + 0x110b68);
  uVar8 = *(undefined4 *)(DAT_00110f00 + 0x110b6c);
  *local_c0 = *(undefined4 *)(DAT_00110f00 + 0x110b60);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00110f00 + 0x110b70);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_00110f04);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00110f08);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_00110f1c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_00110f0c),
                       *(undefined4 *)(iVar10 + DAT_00110f10),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_00110f0c),
                          *(undefined4 *)(iVar10 + DAT_00110f10),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_00110da0:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00110da0;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00110f14),
                        *(undefined4 *)(iVar10 + DAT_00110f18),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_00110cf4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00110cf4;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_00110cf4:
  local_64 = *(undefined4 *)(iVar10 + DAT_00110f1c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x00110f20  int qmlRegisterType<LocationError>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<LocationError>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_00111378 + 0x110f38;
  uVar11 = *(undefined4 *)(iVar10 + DAT_0011137c);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00111380 + 0x110fe4);
  uVar7 = *(undefined4 *)(DAT_00111380 + 0x110fe8);
  uVar8 = *(undefined4 *)(DAT_00111380 + 0x110fec);
  *local_c0 = *(undefined4 *)(DAT_00111380 + 0x110fe0);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00111380 + 0x110ff0);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_00111384);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00111388);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0011139c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0011138c),
                       *(undefined4 *)(iVar10 + DAT_00111390),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0011138c),
                          *(undefined4 *)(iVar10 + DAT_00111390),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_00111220:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00111220;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00111394),
                        *(undefined4 *)(iVar10 + DAT_00111398),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_00111174;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00111174;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_00111174:
  local_64 = *(undefined4 *)(iVar10 + DAT_0011139c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x001113a0  int qmlRegisterType<WeatherFDData>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<WeatherFDData>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_001117f8 + 0x1113b8;
  uVar11 = *(undefined4 *)(iVar10 + DAT_001117fc);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00111800 + 0x111464);
  uVar7 = *(undefined4 *)(DAT_00111800 + 0x111468);
  uVar8 = *(undefined4 *)(DAT_00111800 + 0x11146c);
  *local_c0 = *(undefined4 *)(DAT_00111800 + 0x111460);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00111800 + 0x111470);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 0x1c;
  local_68 = *(undefined4 *)(iVar10 + DAT_00111804);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00111808);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0011181c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0011180c),
                       *(undefined4 *)(iVar10 + DAT_00111810),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0011180c),
                          *(undefined4 *)(iVar10 + DAT_00111810),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_001116a0:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001116a0;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00111814),
                        *(undefined4 *)(iVar10 + DAT_00111818),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_001115f4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001115f4;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_001115f4:
  local_64 = *(undefined4 *)(iVar10 + DAT_0011181c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x00111820  int qmlRegisterType<WeatherFHData>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<WeatherFHData>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_00111c78 + 0x111838;
  uVar11 = *(undefined4 *)(iVar10 + DAT_00111c7c);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00111c80 + 0x1118e4);
  uVar7 = *(undefined4 *)(DAT_00111c80 + 0x1118e8);
  uVar8 = *(undefined4 *)(DAT_00111c80 + 0x1118ec);
  *local_c0 = *(undefined4 *)(DAT_00111c80 + 0x1118e0);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00111c80 + 0x1118f0);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 0x18;
  local_68 = *(undefined4 *)(iVar10 + DAT_00111c84);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00111c88);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_00111c9c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_00111c8c),
                       *(undefined4 *)(iVar10 + DAT_00111c90),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_00111c8c),
                          *(undefined4 *)(iVar10 + DAT_00111c90),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_00111b20:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00111b20;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00111c94),
                        *(undefined4 *)(iVar10 + DAT_00111c98),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_00111a74;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00111a74;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_00111a74:
  local_64 = *(undefined4 *)(iVar10 + DAT_00111c9c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x00111ca0  int qmlRegisterType<AirState>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<AirState>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_001120f8 + 0x111cb8;
  uVar11 = *(undefined4 *)(iVar10 + DAT_001120fc);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00112100 + 0x111d64);
  uVar7 = *(undefined4 *)(DAT_00112100 + 0x111d68);
  uVar8 = *(undefined4 *)(DAT_00112100 + 0x111d6c);
  *local_c0 = *(undefined4 *)(DAT_00112100 + 0x111d60);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00112100 + 0x111d70);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 0x14;
  local_68 = *(undefined4 *)(iVar10 + DAT_00112104);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00112108);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0011211c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0011210c),
                       *(undefined4 *)(iVar10 + DAT_00112110),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0011210c),
                          *(undefined4 *)(iVar10 + DAT_00112110),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_00111fa0:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00111fa0;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00112114),
                        *(undefined4 *)(iVar10 + DAT_00112118),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_00111ef4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00111ef4;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_00111ef4:
  local_64 = *(undefined4 *)(iVar10 + DAT_0011211c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x00112120  int qmlRegisterType<AirError>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<AirError>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_00112578 + 0x112138;
  uVar11 = *(undefined4 *)(iVar10 + DAT_0011257c);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00112580 + 0x1121e4);
  uVar7 = *(undefined4 *)(DAT_00112580 + 0x1121e8);
  uVar8 = *(undefined4 *)(DAT_00112580 + 0x1121ec);
  *local_c0 = *(undefined4 *)(DAT_00112580 + 0x1121e0);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00112580 + 0x1121f0);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_00112584);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00112588);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0011259c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0011258c),
                       *(undefined4 *)(iVar10 + DAT_00112590),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0011258c),
                          *(undefined4 *)(iVar10 + DAT_00112590),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_00112420:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00112420;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00112594),
                        *(undefined4 *)(iVar10 + DAT_00112598),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_00112374;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00112374;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_00112374:
  local_64 = *(undefined4 *)(iVar10 + DAT_0011259c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x001125a0  int qmlRegisterType<Airmx>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<Airmx>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_001129f8 + 0x1125b8;
  uVar11 = *(undefined4 *)(iVar10 + DAT_001129fc);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00112a00 + 0x112664);
  uVar7 = *(undefined4 *)(DAT_00112a00 + 0x112668);
  uVar8 = *(undefined4 *)(DAT_00112a00 + 0x11266c);
  *local_c0 = *(undefined4 *)(DAT_00112a00 + 0x112660);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00112a00 + 0x112670);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_00112a04);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00112a08);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_00112a1c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_00112a0c),
                       *(undefined4 *)(iVar10 + DAT_00112a10),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_00112a0c),
                          *(undefined4 *)(iVar10 + DAT_00112a10),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_001128a0:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001128a0;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00112a14),
                        *(undefined4 *)(iVar10 + DAT_00112a18),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_001127f4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001127f4;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_001127f4:
  local_64 = *(undefined4 *)(iVar10 + DAT_00112a1c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x00112a20  QList<QString>::detach_helper_grow(int, int)
int QList<QString>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_1c [2];

  puVar9 = (undefined4 *)(*param_1 + (*(int *)(*param_1 + 8) + 4) * 4);
  local_1c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_1c);
  iVar3 = *param_1;
  iVar8 = local_1c[0] * 4;
  puVar10 = (undefined4 *)(iVar3 + (*(int *)(iVar3 + 8) + 4) * 4);
  puVar6 = puVar10 + local_1c[0];
  if (puVar6 != puVar10) {
    puVar4 = puVar9;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        piVar7 = (int *)*puVar4;
        *puVar10 = piVar7;
        if (1 < *piVar7 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0xf);
        }
      }
      puVar10 = puVar10 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar6 != puVar10);
    iVar3 = *param_1;
    iVar8 = local_1c[0] << 2;
    puVar6 = (undefined4 *)(iVar3 + (*(int *)(iVar3 + 8) + 4) * 4);
  }
  iVar5 = *(int *)(iVar3 + 0xc);
  puVar9 = (undefined4 *)((int)puVar9 + iVar8);
  for (puVar6 = puVar6 + local_1c[0] + param_3; puVar6 != (undefined4 *)(iVar3 + (iVar5 + 4) * 4);
      puVar6 = puVar6 + 1) {
    if (puVar6 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar9;
      *puVar6 = piVar7;
      if (1 < *piVar7 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
    }
    puVar9 = puVar9 + 1;
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00112b84;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_00112b84;
  }
  iVar8 = piVar2[2];
  piVar7 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar8 + 4 != piVar7) {
    piVar7 = piVar7 + -1;
    QString::~QString(piVar7);
  }
  QListData::dispose(piVar2);
LAB_00112b84:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_1c[0] * 4;
}

// 0x00112bec  QList<QString>::append(QString const&)
void QList<QString>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;

  if (*(uint *)*param_1 < 2) {
    piVar3 = (int *)*param_2;
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    puVar2 = (undefined4 *)QListData::append(param_1);
    *puVar2 = piVar3;
    return;
  }
  puVar2 = (undefined4 *)QList<QString>::detach_helper_grow(param_1,0x7fffffff,1);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)*param_2;
    *puVar2 = piVar3;
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  return;
}

// 0x00112cc0  QSharedPointer<QTimer>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QTimer>::deref(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00112d34  QSharedPointer<GeneralService>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<GeneralService>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00112da8  QSharedPointer<HttpService>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<HttpService>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00112e1c  QSharedPointer<MqttService>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<MqttService>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00112e90  QSharedPointer<MiioService>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<MiioService>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00112f04  QSharedPointer<DatabaseService>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<DatabaseService>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00112f78  QSharedPointer<GoogleService>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<GoogleService>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00112fec  QSharedPointer<BatteryManager>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<BatteryManager>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00113060  QSharedPointer<ButtonManager>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<ButtonManager>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x001130d4  QSharedPointer<DatetimeManager>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<DatetimeManager>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00113148  QSharedPointer<WiFiManager>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<WiFiManager>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x001131bc  QSharedPointer<ScreenManager>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<ScreenManager>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00113230  QSharedPointer<SystemManager>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<SystemManager>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x001132a4  QSharedPointer<AirDataController>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<AirDataController>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00113318  QSharedPointer<AppController>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<AppController>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x0011338c  QSharedPointer<UpdateController>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<UpdateController>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00113400  QSharedPointer<LocationController>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<LocationController>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00113474  QSharedPointer<DeveloperController>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<DeveloperController>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x001134e8  QSharedPointer<GlobalController>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<GlobalController>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x0011355c  QSharedPointer<AirEvalution>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<AirEvalution>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x001135d0  QSharedPointer<QmlUtils>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QmlUtils>::deref(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}

// 0x00113644  QSharedPointer<QQmlApplicationEngine>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QQmlApplicationEngine>::deref
               (int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 1;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (*(code *)param_1[2])();
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    operator delete(param_1);
    return;
  }
  return;
}
