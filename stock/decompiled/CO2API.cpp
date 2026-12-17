// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0012eb64  CO2API::updateValue(float&)
undefined4 CO2API::updateValue(int param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  undefined2 uVar6;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  fVar5 = *(float *)(param_1 + 0x10);
  uVar4 = in_fpscr & 0xfffffff;
  iVar3 = DAT_0012ef10 + 0x12eb84;
  if ((DAT_0012ef04 < fVar5) || (fVar5 < 0.0)) {
    return 0;
  }
  if (fVar5 < DAT_0012ef08) {
    iVar2 = qrand();
    fVar5 = (float)VectorSignedToFloat(iVar2 % 0x14 + 400,(byte)(uVar4 >> 0x16) & 3);
    *param_2 = fVar5;
  }
  else {
    if (DAT_0012ef0c < fVar5) {
      fVar5 = DAT_0012ef0c;
    }
    *param_2 = fVar5;
  }
  local_2c = (int *)QString::fromAscii_helper(DAT_0012ef14 + 0x12ebd0,0xe);
  uVar6 = 0xffff;
  QString::arg(SUB84((double)*param_2,0),&local_28,&local_2c,0,0x67,0xffffffff,0x20);
  local_24 = (int *)QString::fromAscii_helper(DAT_0012ef18 + 0x12ec14,9);
  QString::arg(&local_20,&local_28,&local_24,0,CONCAT22(uVar6,0x20));
  if (local_20 == *(int **)(iVar3 + DAT_0012ef1c)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_20 + local_20[3];
  }
  QString::toLocal8Bit_helper(&local_1c,iVar3,local_20[1]);
  system((char *)((int)local_1c + local_1c[3]));
  if (*local_1c == 0) {
LAB_0012edcc:
    QArrayData::deallocate(local_1c,1,4);
    iVar3 = *local_20;
    if (iVar3 != 0) goto LAB_0012ecc4;
LAB_0012ede8:
    QArrayData::deallocate(local_20,2,4);
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_0012ee04;
LAB_0012ed04:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012ee04;
    }
    iVar3 = *local_28;
  }
  else {
    if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012edcc;
    }
    iVar3 = *local_20;
    if (iVar3 == 0) goto LAB_0012ede8;
LAB_0012ecc4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012ede8;
    }
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_0012ed04;
LAB_0012ee04:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
  }
  if (iVar3 == 0) {
LAB_0012ee20:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_2c;
  }
  else {
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012ee20;
    }
    iVar3 = *local_2c;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) {
      return 1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return 1;
    }
  }
  QArrayData::deallocate(local_2c,2,4);
  return 1;
}

// 0x0012ef20  CO2API::resetSensor()
undefined4 CO2API::resetSensor(void)

{
  return 1;
}

// 0x0012ef28  CO2API::CO2API(QObject*)
int * CO2API::CO2API(int *param_1)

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

  iVar6 = DAT_0012f11c;
  AirAPI::AirAPI();
  iVar6 = iVar6 + 0x12ef44;
  iVar4 = *(int *)(iVar6 + DAT_0012f120);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar4 + 8;
  param_1[4] = 0x47c34f80;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0012f124;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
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
    iVar2 = param_1[2];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[2],2000);
  iVar7 = param_1[2];
  local_30 = *(undefined4 *)(iVar6 + DAT_0012f128);
  local_2c = 0;
  local_28 = 0x5c;
  local_24 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0012f12c;
  *puVar3 = 1;
  iVar2 = DAT_0012f130;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_34,iVar7,&local_30,param_1,&local_28,puVar3,0,0,*(undefined4 *)(iVar6 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  return param_1;
}

// 0x0027534c  CO2API::metaObject() const
undefined4 CO2API::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00275374 + 0x275360 + DAT_00275378);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027537c  CO2API::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void CO2API::qt_static_metacall
               (int *param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00275394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
  return;
}

// 0x00275398  CO2API::qt_metacast(char const*)
undefined4
CO2API::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(CO2API::qt_metacall +
                                 DAT_002753e4 + 4));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = AirAPI::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002753e8  CO2API::qt_metacall(QMetaObject::Call, int, void**)
int CO2API::qt_metacall
              (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = AirAPI::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x5c))(param_1);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
