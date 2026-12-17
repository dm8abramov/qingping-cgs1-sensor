// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001e4300  ScreenAPI::autoAdjustBrightness(bool)
void ScreenAPI::autoAdjustBrightness(int param_1,int param_2)

{
  if (param_2 == 0) {
    QTimer::stop();
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  QTimer::start(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
  return;
}

// 0x001e4334  ScreenAPI::getBrightness(int) const
int ScreenAPI::getBrightness(undefined4 param_1,int param_2)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;

  if (param_2 < 4) {
    return 0x14;
  }
  if (500 < param_2) {
    return 1000;
  }
  if (param_2 - 4U < 0x11) {
    fVar2 = 1.25;
    fVar1 = DAT_001e43c4;
  }
  else if (param_2 - 0x15U < 0x50) {
    fVar1 = DAT_001e43c0;
    fVar2 = DAT_001e43bc;
  }
  else if (param_2 - 0x65U < 200) {
    fVar1 = DAT_001e43d0;
    fVar2 = DAT_001e43c8;
  }
  else {
    fVar1 = DAT_001e43d4;
    fVar2 = DAT_001e43cc;
  }
  fVar3 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar2 + fVar3 * fVar1);
}

// 0x001e43d8  ScreenAPI::getBrightness() const
undefined4 ScreenAPI::getBrightness(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}

// 0x001e43e0  ScreenAPI::updateLight(int&)
int ScreenAPI::updateLight(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined1 auStack_20 [8];

  iVar8 = DAT_001e4688 + 0x1e440c;
  QFile::QFile(auStack_20,DAT_001e4684 + 0x1e43f8);
  local_30 = *(int **)(iVar8 + DAT_001e468c);
  iVar8 = QFile::open(auStack_20,1);
  if (iVar8 != 0) {
    QIODevice::readAll(&local_2c,auStack_20);
    pcVar4 = (char *)((int)local_2c + local_2c[3]);
    if (pcVar4 == (char *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      if ((local_2c[1] != 0) && (iVar6 = 0, *(char *)((int)local_2c + local_2c[3]) != '\0')) {
        pcVar7 = pcVar4;
        do {
          pcVar7 = pcVar7 + 1;
          iVar6 = (int)pcVar7 - (int)pcVar4;
          if (pcVar7 == pcVar4 + local_2c[1]) break;
        } while (*pcVar7 != '\0');
      }
    }
    local_28 = (int *)QString::fromAscii_helper(pcVar4,iVar6);
    QString::trimmed_helper(&local_24,&local_28);
    piVar3 = local_24;
    piVar2 = local_30;
    local_24 = local_30;
    local_30 = piVar3;
    if (*piVar2 == 0) {
LAB_001e45f0:
      QArrayData::deallocate(piVar2,2,4);
      iVar6 = *local_28;
      if (iVar6 != 0) goto LAB_001e44d8;
LAB_001e4610:
      QArrayData::deallocate(local_28,2,4);
      iVar6 = *local_2c;
      if (iVar6 == 0) goto LAB_001e462c;
LAB_001e4518:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001e462c;
      }
    }
    else {
      if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001e45f0;
      }
      iVar6 = *local_28;
      if (iVar6 == 0) goto LAB_001e4610;
LAB_001e44d8:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001e4610;
      }
      iVar6 = *local_2c;
      if (iVar6 != 0) goto LAB_001e4518;
LAB_001e462c:
      QArrayData::deallocate(local_2c,1,4);
    }
    QFileDevice::close(auStack_20);
    uVar5 = QString::toInt(&local_30,0,10);
    *param_2 = uVar5;
  }
  if (*local_30 != 0) {
    if (*local_30 == -1) goto LAB_001e45ac;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001e45ac;
  }
  QArrayData::deallocate(local_30,2,4);
LAB_001e45ac:
  QFile::~QFile(auStack_20);
  return iVar8;
}

// 0x001e4690  ScreenAPI::ScreenAPI(QObject*)
int * ScreenAPI::ScreenAPI(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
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

  iVar6 = DAT_001e49f0;
  QObject::QObject();
  iVar6 = iVar6 + 0x1e46ac;
  iVar4 = *(int *)(iVar6 + DAT_001e49f4);
  param_1[9] = 3;
  *(undefined1 *)(param_1 + 10) = 1;
  *param_1 = iVar4 + 8;
  param_1[6] = 500;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001e49f8;
  puVar3[3] = iVar2;
  uVar11 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = uVar11;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar9 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
      iVar2 = param_1[2];
    }
    else {
      iVar2 = param_1[2];
    }
  }
  QTimer::setInterval(iVar2,1000);
  uVar12 = *(undefined4 *)(iVar6 + DAT_001e49fc);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_001e4a00);
  iVar7 = param_1[2];
  local_3c = 0;
  local_48 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001e4a04;
  *puVar3 = 1;
  iVar2 = DAT_001e4a08;
  uVar10 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_40;
  puVar3[3] = local_3c;
  puVar3[1] = uVar10;
  uVar8 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_50,iVar7,&local_48,param_1,&local_40,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_50);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar11;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar9 = (int *)param_1[5];
  param_1[4] = iVar4;
  param_1[5] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
      iVar4 = param_1[4];
    }
    else {
      iVar4 = param_1[4];
    }
  }
  QTimer::setInterval(iVar4,0x1e);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_001e4a0c);
  iVar6 = param_1[4];
  local_2c = 0;
  local_38 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_2c;
  puVar3[2] = local_30;
  *puVar3 = 1;
  puVar3[1] = uVar10;
  QObject::connectImpl
            (auStack_4c,iVar6,&local_38,param_1,&local_30,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_4c);
  param_1[8] = 500;
  ScreenAPI::updateLight(param_1);
  return param_1;
}

// 0x001e4a10  ScreenAPI::refreshLight()
void ScreenAPI::refreshLight(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = ScreenAPI::updateLight(param_1,param_1 + 0x20);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = ScreenAPI::getBrightness(param_1,*(undefined4 *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = iVar2 - iVar3;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar1 < 10) {
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  iVar1 = iVar3;
  if (iVar3 < iVar2) {
    iVar1 = 3;
  }
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar2 <= iVar3) {
    iVar1 = -3;
  }
  *(int *)(param_1 + 0x24) = iVar1;
  if (*(int *)(*(int *)(param_1 + 0x10) + 8) < 0) {
    QTimer::start(*(int *)(param_1 + 0x10));
    return;
  }
  return;
}

// 0x001e4a88  ScreenAPI::setBrightness(int)
void ScreenAPI::setBrightness(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined1 auStack_20 [8];

  iVar3 = DAT_001e4c9c + 0x1e4aa4;
  if (*(char *)(param_1 + 0x28) == '\0') {
    return;
  }
  QFile::QFile(auStack_20,DAT_001e4ca0 + 0x1e4ac4);
  iVar2 = QFile::open(auStack_20,10);
  if (iVar2 == 0) goto LAB_001e4c2c;
  local_2c = (int *)QString::fromAscii_helper(DAT_001e4ca4 + 0x1e4ae8,2);
  QString::arg(&local_28,&local_2c,param_2,param_2 >> 0x1f,0,10,0x20);
  if (local_28 == *(int **)(iVar3 + DAT_001e4ca8)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_28 + local_28[3];
  }
  QString::toLocal8Bit_helper(&local_24,iVar3,local_28[1]);
  QIODevice::write(auStack_20,(int)local_24 + local_24[3],local_24[1],local_24[1] >> 0x1f);
  if (*local_24 == 0) {
LAB_001e4c5c:
    QArrayData::deallocate(local_24,1,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e4c5c;
  }
  if (*local_28 == 0) {
LAB_001e4c4c:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e4c4c;
  }
  if (*local_2c == 0) {
LAB_001e4c3c:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e4c3c;
  }
  QFileDevice::close(auStack_20);
LAB_001e4c2c:
  QFile::~QFile(auStack_20);
  return;
}

// 0x001e4cac  ScreenAPI::adjustBrightness()
void ScreenAPI::adjustBrightness(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) < iVar2) {
    iVar3 = 3;
  }
  else {
    iVar3 = -3;
  }
  iVar1 = iVar3 + *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x24) = iVar3;
  iVar3 = iVar1 - iVar2;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar3 < 3) {
    *(int *)(param_1 + 0x18) = iVar2;
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x18);
  }
  else {
    *(int *)(param_1 + 0x18) = iVar1;
  }
  ScreenAPI::updateAutoAjustBrightnessValue(param_1,iVar1);
  ScreenAPI::setBrightness(param_1,*(undefined4 *)(param_1 + 0x18));
  return;
}

// 0x001e4d10  ScreenAPI::manualAdjustBrightness(int)
void ScreenAPI::manualAdjustBrightness(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  QTimer::stop(*(undefined4 *)(param_1 + 8));
  QTimer::stop(*(undefined4 *)(param_1 + 0x10));
  ScreenAPI::setBrightness(param_1,*(undefined4 *)(param_1 + 0x18));
  return;
}

// 0x001e4d40  ScreenAPI::screenOn(int)
void ScreenAPI::screenOn(int param_1)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  ScreenAPI::setBrightness();
  return;
}

// 0x001e4d4c  ScreenAPI::screenOff()
void ScreenAPI::screenOff(int param_1)

{
  ScreenAPI::setBrightness(param_1,5);
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}

// 0x00299bac  ScreenAPI::metaObject() const
undefined4 ScreenAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00299bd4 + 0x299bc0 + DAT_00299bd8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00299bdc  ScreenAPI::updateAutoAjustBrightnessValue(int)
void ScreenAPI::updateAutoAjustBrightnessValue(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00299c20 + 0x299bf4 + DAT_00299c24),0,&local_10);
  return;
}

// 0x00299c28  ScreenAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void ScreenAPI::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    if (*(int *)param_4[1] != *(int *)(DAT_00299c98 + 0x299c38 + DAT_00299c9c)) {
      return;
    }
    if (((int *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
    }
    return;
  }
  if (param_3 == 1) {
    ScreenAPI::refreshLight();
    return;
  }
  if (param_3 == 2) {
    ScreenAPI::adjustBrightness();
    return;
  }
  if (param_3 == 0) {
    ScreenAPI::updateAutoAjustBrightnessValue(param_1,*(undefined4 *)param_4[1]);
    return;
  }
  return;
}

// 0x00299ca0  ScreenAPI::qt_metacast(char const*)
undefined4
ScreenAPI::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00299cec + 0x299d24));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00299cf0  ScreenAPI::qt_metacall(QMetaObject::Call, int, void**)
int ScreenAPI::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 3) {
        if (iVar1 == 1) {
          ScreenAPI::refreshLight(param_1);
        }
        else if (iVar1 == 2) {
          ScreenAPI::adjustBrightness(param_1);
        }
        else {
          ScreenAPI::updateAutoAjustBrightnessValue(param_1,*(undefined4 *)param_4[1]);
        }
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -3;
  }
  return iVar1;
}

// 0x00299d80  ScreenAPI::~ScreenAPI()
int * ScreenAPI::~ScreenAPI(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_00299e98 + 0x299d98 + DAT_00299e9c) + 8;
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
  operator delete(param_1);
  return param_1;
}

// 0x00299ea0  ScreenAPI::~ScreenAPI()
int * ScreenAPI::~ScreenAPI(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_00299fb0 + 0x299eb8 + DAT_00299fb4) + 8;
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
