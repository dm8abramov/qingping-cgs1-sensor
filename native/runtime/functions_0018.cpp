// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0018100c  transStatus(AirState::State)
undefined4 * transStatus(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0x2000:
    break;
  case 0x2001:
    uVar1 = QString::fromAscii_helper(DAT_001810d0 + 0x181084,1);
    *param_1 = uVar1;
    return param_1;
  case 0x2002:
    break;
  case 0x2003:
    uVar1 = QString::fromAscii_helper(DAT_001810cc + 0x181068,1);
    *param_1 = uVar1;
    return param_1;
  case 0x2004:
    goto LAB_0018103c;
  case 0x2005:
LAB_0018103c:
    uVar1 = QString::fromAscii_helper(DAT_001810c8 + 0x18104c,1);
    *param_1 = uVar1;
    return param_1;
  default:
    uVar1 = QString::fromAscii_helper(DAT_001810d8 + 0x1810bc,7);
    *param_1 = uVar1;
    return param_1;
  }
  uVar1 = QString::fromAscii_helper(DAT_001810d4 + 0x1810a0,1);
  *param_1 = uVar1;
  return param_1;
}

// 0x001810dc  transUnit(Global::UnitType)
undefined4 * transUnit(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0x3001:
    uVar1 = QString::fromAscii_helper(DAT_001811bc + 0x18113c,1);
    *param_1 = uVar1;
    return param_1;
  case 0x3002:
    uVar1 = QString::fromAscii_helper(DAT_001811c0 + 0x181158,1);
    *param_1 = uVar1;
    return param_1;
  case 0x3003:
    break;
  case 0x3004:
    uVar1 = QString::fromAscii_helper(DAT_001811c4 + 0x181174,1);
    *param_1 = uVar1;
    return param_1;
  case 0x3005:
    uVar1 = QString::fromAscii_helper(DAT_001811c8 + 0x181190,1);
    *param_1 = uVar1;
    return param_1;
  case 0x3006:
    uVar1 = QString::fromAscii_helper(DAT_001811b8 + 0x181120,1);
    *param_1 = uVar1;
    return param_1;
  }
  uVar1 = QString::fromAscii_helper(DAT_001811cc + 0x1811ac,7);
  *param_1 = uVar1;
  return param_1;
}

// 0x00185b2c  QSharedPointer<JingdongAppRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<JingdongAppRunner>::deref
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

// 0x00188754  _ZN9QtPrivate11QSlotObjectIM17JingdongAppRunnerFvN6Global8UnitTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM17JingdongAppRunnerFvN6Global8UnitTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x001887c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_00188794;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00188794;
    }
  }
  bVar3 = 0;
LAB_00188794:
  *param_5 = bVar3;
  return;
}

// 0x00188898  QSharedPointer<JingdongService>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<JingdongService>::deref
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
