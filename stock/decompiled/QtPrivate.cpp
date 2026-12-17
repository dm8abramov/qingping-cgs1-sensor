// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0010bed8  QtPrivate::QSlotObject<void (WiFiManager::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0010bf3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0010bf18;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010bf18;
    }
  }
  bVar3 = 0;
LAB_0010bf18:
  *param_5 = bVar3;
  return;
}

// 0x0010bf6c  QtPrivate::QSlotObject<void (ScreenManager::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0010bfd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0010bfac;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010bfac;
    }
  }
  bVar3 = 0;
LAB_0010bfac:
  *param_5 = bVar3;
  return;
}

// 0x0010c0a0  QtPrivate::QSlotObject<void (MqttService::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0010c104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0010c0e0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c0e0;
    }
  }
  bVar3 = 0;
LAB_0010c0e0:
  *param_5 = bVar3;
  return;
}

// 0x0010c134  QtPrivate::QSlotObject<void (DeveloperController::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0010c198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0010c174;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c174;
    }
  }
  bVar3 = 0;
LAB_0010c174:
  *param_5 = bVar3;
  return;
}

// 0x0010c1c8  QtPrivate::QSlotObject<void (DatabaseService::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0010c22c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0010c208;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c208;
    }
  }
  bVar3 = 0;
LAB_0010c208:
  *param_5 = bVar3;
  return;
}

// 0x0010c2fc  QtPrivate::QSlotObject<void (AirDataController::*)(Global::LangType), QtPrivate::List<Global::LangType>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010c36c. Too many branches */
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
      goto LAB_0010c33c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c33c;
    }
  }
  bVar3 = 0;
LAB_0010c33c:
  *param_5 = bVar3;
  return;
}

// 0x0010c39c  QtPrivate::QSlotObject<void (AirDataController::*)(Global::UnitType), QtPrivate::List<Global::UnitType>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010c40c. Too many branches */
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
      goto LAB_0010c3dc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c3dc;
    }
  }
  bVar3 = 0;
LAB_0010c3dc:
  *param_5 = bVar3;
  return;
}

// 0x0010c43c  QtPrivate::QSlotObject<void (AirDataController::*)(Global::StandardType), QtPrivate::List<Global::StandardType>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010c4ac. Too many branches */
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
      goto LAB_0010c47c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c47c;
    }
  }
  bVar3 = 0;
LAB_0010c47c:
  *param_5 = bVar3;
  return;
}

// 0x0010c61c  QtPrivate::QSlotObject<void (AppController::*)(bool), QtPrivate::List<bool>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010c68c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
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
      goto LAB_0010c65c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c65c;
    }
  }
  bVar3 = 0;
LAB_0010c65c:
  *param_5 = bVar3;
  return;
}

// 0x0010c75c  QtPrivate::QSlotObject<void (LocationController::*)(Global::LangType), QtPrivate::List<Global::LangType>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010c7cc. Too many branches */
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
      goto LAB_0010c79c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c79c;
    }
  }
  bVar3 = 0;
LAB_0010c79c:
  *param_5 = bVar3;
  return;
}

// 0x0010c89c  QtPrivate::QSlotObject<void (LocationController::*)(Global::UnitType), QtPrivate::List<Global::UnitType>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010c90c. Too many branches */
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
      goto LAB_0010c8dc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c8dc;
    }
  }
  bVar3 = 0;
LAB_0010c8dc:
  *param_5 = bVar3;
  return;
}

// 0x0010c93c  QtPrivate::QSlotObject<void (LocationController::*)(Global::StandardType), QtPrivate::List<Global::StandardType>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010c9ac. Too many branches */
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
      goto LAB_0010c97c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c97c;
    }
  }
  bVar3 = 0;
LAB_0010c97c:
  *param_5 = bVar3;
  return;
}

// 0x0010c9dc  QtPrivate::QSlotObject<void (MqttService::*)(bool), QtPrivate::List<bool>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010ca4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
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
      goto LAB_0010ca1c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010ca1c;
    }
  }
  bVar3 = 0;
LAB_0010ca1c:
  *param_5 = bVar3;
  return;
}

// 0x0010ccfc  QtPrivate::QSlotObject<void (GlobalController::*)(unsigned int), QtPrivate::List<unsigned int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0010cd6c. Too many branches */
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
      goto LAB_0010cd3c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010cd3c;
    }
  }
  bVar3 = 0;
LAB_0010cd3c:
  *param_5 = bVar3;
  return;
}

// 0x0010cedc  QtPrivate::QSlotObject<void (GlobalController::*)(screenInfo), QtPrivate::List<screenInfo>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0010cf48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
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
      goto LAB_0010cf1c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010cf1c;
    }
  }
  bVar3 = 0;
LAB_0010cf1c:
  *param_5 = bVar3;
  return;
}

// 0x0010d0b4  QtPrivate::QSlotObject<void (GlobalController::*)(cacheInfo), QtPrivate::List<cacheInfo>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0010d120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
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
      goto LAB_0010d0f4;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010d0f4;
    }
  }
  bVar3 = 0;
LAB_0010d0f4:
  *param_5 = bVar3;
  return;
}

// 0x0010d898  QtPrivate::QSlotObject<void (GlobalController::*)(QString), QtPrivate::List<QString>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  int *local_c;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    pcVar4 = *(code **)(param_2 + 8);
    bVar5 = (uVar2 & 1) == 0;
    if (bVar5) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar5) {
      uVar2 = param_3 + iVar1;
      pcVar4 = *(code **)(pcVar4 + *(int *)(param_3 + iVar1));
    }
    local_c = *(int **)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar4)(uVar2,&local_c);
    QString::~QString(&local_c);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != 0)) {
      operator delete(param_2);
      return;
    }
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010d8ec;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010d8ec;
    }
  }
  bVar3 = 0;
LAB_0010d8ec:
  *param_5 = bVar3;
  return;
}

// 0x00121dc0  QtPrivate::RefCount::ref()
undefined4 QtPrivate::RefCount::ref(int *param_1)

{
  bool bVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if (*param_1 == -1) {
    return 1;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  DataMemoryBarrier(0xf);
  return 1;
}

// 0x001289d4  QtPrivate::QSlotObject<void (CO2Runner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00128a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_00128a14;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128a14;
    }
  }
  bVar3 = 0;
LAB_00128a14:
  *param_5 = bVar3;
  return;
}

// 0x00128a68  QtPrivate::QSlotObject<void (TVOCRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00128acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_00128aa8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128aa8;
    }
  }
  bVar3 = 0;
LAB_00128aa8:
  *param_5 = bVar3;
  return;
}

// 0x00128c3c  QtPrivate::QSlotObject<void (TVOCRunner::*)(float), QtPrivate::List<float>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,code *param_3,int *param_4,byte *param_5)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar2;
  bool bVar3;

  if (param_1 == 1) {
    pcVar1 = *(code **)(param_2 + 0xc);
    bVar3 = ((uint)pcVar1 & 1) == 0;
    if (bVar3) {
      pcVar1 = param_3 + ((int)pcVar1 >> 1);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    if (!bVar3) {
      param_5 = *(byte **)(param_3 + ((int)pcVar1 >> 1));
      pcVar1 = param_3 + ((int)pcVar1 >> 1);
      UNRECOVERED_JUMPTABLE = param_3;
    }
    if (!bVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_5 + (int)*(code **)(param_2 + 8));
    }
                    /* WARNING: Could not recover jumptable at 0x00128cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)param_4[1],pcVar1);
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
      bVar2 = 1;
      goto LAB_00128c7c;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128c7c;
    }
  }
  bVar2 = 0;
LAB_00128c7c:
  *param_5 = bVar2;
  return;
}

// 0x00128cdc  QtPrivate::QSlotObject<void (AirDataController::*)(Global::AirType, Air::SensorType), QtPrivate::List<Global::AirType, Air::SensorType>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar3;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar3 = (uVar1 & 1) == 0;
    if (bVar3) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      param_2 = *(int *)(param_3 + ((int)uVar1 >> 1));
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + param_2);
    }
                    /* WARNING: Could not recover jumptable at 0x00128d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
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
      bVar2 = 1;
      goto LAB_00128d1c;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128d1c;
    }
  }
  bVar2 = 0;
LAB_00128d1c:
  *param_5 = bVar2;
  return;
}

// 0x00128d7c  QtPrivate::QSlotObject<void (AirDataController::*)(Global::AirType, float), QtPrivate::List<Global::AirType, float>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,code *UNRECOVERED_JUMPTABLE,int *param_4,byte *param_5)

{
  int iVar1;
  code *pcVar2;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    pcVar2 = *(code **)(param_2 + 0xc);
    bVar4 = ((uint)pcVar2 & 1) == 0;
    if (bVar4) {
      pcVar2 = UNRECOVERED_JUMPTABLE + ((int)pcVar2 >> 1);
      UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    }
    iVar1 = (int)pcVar2 >> 1;
    if (!bVar4) {
      pcVar2 = UNRECOVERED_JUMPTABLE + iVar1;
      UNRECOVERED_JUMPTABLE =
           *(code **)(*(code **)(param_2 + 8) + *(int *)(UNRECOVERED_JUMPTABLE + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x00128df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)param_4[2],pcVar2,*(undefined4 *)param_4[1]);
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
      goto LAB_00128dbc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128dbc;
    }
  }
  bVar3 = 0;
LAB_00128dbc:
  *param_5 = bVar3;
  return;
}

// 0x00128e20  QtPrivate::QSlotObject<void (AirDataController::*)(Global::AirType, AirState::State, int), QtPrivate::List<Global::AirType, AirState::State, int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00128e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              (uVar2,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]);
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
      goto LAB_00128e60;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00128e60;
    }
  }
  bVar3 = 0;
LAB_00128e60:
  *param_5 = bVar3;
  return;
}

// 0x0012f138  QtPrivate::QSlotObject<void (CO2API::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0012f19c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0012f178;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0012f178;
    }
  }
  bVar3 = 0;
LAB_0012f178:
  *param_5 = bVar3;
  return;
}

// 0x00139f50  QtPrivate::QSlotObject<void (CO2S8::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00139fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_00139f90;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00139f90;
    }
  }
  bVar3 = 0;
LAB_00139f90:
  *param_5 = bVar3;
  return;
}

// 0x0014cf2c  QtPrivate::QSlotObject<void (PM25Runner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0014cf90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0014cf6c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0014cf6c;
    }
  }
  bVar3 = 0;
LAB_0014cf6c:
  *param_5 = bVar3;
  return;
}

// 0x00155800  QtPrivate::QSlotObject<void (TRHRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00155864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_00155840;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00155840;
    }
  }
  bVar3 = 0;
LAB_00155840:
  *param_5 = bVar3;
  return;
}

// 0x0016a8e8  QtPrivate::QSlotObject<void (AirmxApp::*)(Global::timer), QtPrivate::List<Global::timer>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar5;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    puVar4 = (undefined4 *)param_4[1];
    bVar5 = (uVar2 & 1) == 0;
    if (bVar5) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar5) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0016a954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*puVar4,puVar4[1],puVar4[2]);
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
      goto LAB_0016a928;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0016a928;
    }
  }
  bVar3 = 0;
LAB_0016a928:
  *param_5 = bVar3;
  return;
}

// 0x0016a984  QtPrivate::QSlotObject<void (BaseApp::*)(bool, QString), QtPrivate::List<bool, QString>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  int *local_c;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    pcVar5 = *(code **)(param_2 + 8);
    bVar6 = (uVar2 & 1) == 0;
    if (bVar6) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    if (!bVar6) {
      param_2 = *(int *)(param_3 + ((int)uVar2 >> 1));
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    local_c = *(int **)param_4[2];
    if (!bVar6) {
      pcVar5 = *(code **)(pcVar5 + param_2);
    }
    uVar1 = *(undefined1 *)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar6 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar6);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar5)(uVar2,uVar1,&local_c);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_c;
        bVar6 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar6);
      *local_c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_c,2,4);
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
      goto LAB_0016a9d8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0016a9d8;
    }
  }
  bVar3 = 0;
LAB_0016a9d8:
  *param_5 = bVar3;
  return;
}

// 0x00174328  QtPrivate::QSlotObject<void (AirmxAppRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0017438c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_00174368;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00174368;
    }
  }
  bVar3 = 0;
LAB_00174368:
  *param_5 = bVar3;
  return;
}

// 0x00174458  QtPrivate::QSlotObject<void (AirmxAppRunner::*)(QMqttClient::ClientError), QtPrivate::List<QMqttClient::ClientError>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x001744c8. Too many branches */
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
      goto LAB_00174498;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00174498;
    }
  }
  bVar3 = 0;
LAB_00174498:
  *param_5 = bVar3;
  return;
}

// 0x001744f8  QtPrivate::QSlotObject<void (AirmxAppRunner::*)(QMqttSubscription::SubscriptionState), QtPrivate::List<QMqttSubscription::SubscriptionState>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x00174568. Too many branches */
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
      goto LAB_00174538;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00174538;
    }
  }
  bVar3 = 0;
LAB_00174538:
  *param_5 = bVar3;
  return;
}

// 0x001793e0  QtPrivate::QSlotObject<void (AppController::*)(QList<thirdAppInfo>), QtPrivate::List<QList<thirdAppInfo> >, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  bool bVar9;
  int *local_1c [2];

  if (param_1 == 1) {
    uVar5 = *(uint *)(param_2 + 0xc);
    pcVar7 = *(code **)(param_2 + 8);
    bVar9 = (uVar5 & 1) == 0;
    if (bVar9) {
      uVar5 = param_3 + ((int)uVar5 >> 1);
    }
    iVar3 = (int)uVar5 >> 1;
    if (!bVar9) {
      uVar5 = param_3 + iVar3;
      pcVar7 = *(code **)(pcVar7 + *(int *)(param_3 + iVar3));
    }
    QList<thirdAppInfo>::QList(local_1c,param_4[1]);
    (*pcVar7)(uVar5,local_1c);
    if (*local_1c[0] != 0) {
      if (*local_1c[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_1c[0];
        bVar9 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar9);
      *local_1c[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    iVar3 = local_1c[0][2];
    piVar6 = local_1c[0] + local_1c[0][3] + 4;
    do {
      do {
        if (local_1c[0] + iVar3 + 4 == piVar6) {
          QListData::dispose(local_1c[0]);
          return;
        }
        piVar6 = piVar6 + -1;
        iVar8 = *piVar6;
      } while (iVar8 == 0);
      piVar1 = *(int **)(iVar8 + 4);
      if (*piVar1 == 0) {
LAB_0017953c:
        QArrayData::deallocate(piVar1,2,4);
      }
      else if (*piVar1 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar1;
          bVar9 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar9);
        *piVar1 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) {
          piVar1 = *(int **)(iVar8 + 4);
          goto LAB_0017953c;
        }
      }
      operator delete(iVar8);
    } while( true );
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
      bVar2 = 1;
      goto LAB_00179434;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00179434;
    }
  }
  bVar2 = 0;
LAB_00179434:
  *param_5 = bVar2;
  return;
}

// 0x00179b50  QtPrivate::QSlotObject<void (AppRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00179bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_00179b90;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00179b90;
    }
  }
  bVar3 = 0;
LAB_00179b90:
  *param_5 = bVar3;
  return;
}

// 0x00188580  QtPrivate::QSlotObject<void (JingdongAppRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001885e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_001885c0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001885c0;
    }
  }
  bVar3 = 0;
LAB_001885c0:
  *param_5 = bVar3;
  return;
}

// 0x00188614  QtPrivate::QSlotObject<void (JingdongAppRunner::*)(int), QtPrivate::List<int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x00188684. Too many branches */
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
      goto LAB_00188654;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00188654;
    }
  }
  bVar3 = 0;
LAB_00188654:
  *param_5 = bVar3;
  return;
}

// 0x001886b4  QtPrivate::QSlotObject<void (JingdongAppRunner::*)(bool), QtPrivate::List<bool>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x00188724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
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
      goto LAB_001886f4;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001886f4;
    }
  }
  bVar3 = 0;
LAB_001886f4:
  *param_5 = bVar3;
  return;
}

// 0x001887f4  QtPrivate::QSlotObject<void (JingdongAppRunner::*)(Global::AirType, float), QtPrivate::List<Global::AirType, float>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,code *UNRECOVERED_JUMPTABLE,int *param_4,byte *param_5)

{
  int iVar1;
  code *pcVar2;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    pcVar2 = *(code **)(param_2 + 0xc);
    bVar4 = ((uint)pcVar2 & 1) == 0;
    if (bVar4) {
      pcVar2 = UNRECOVERED_JUMPTABLE + ((int)pcVar2 >> 1);
      UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    }
    iVar1 = (int)pcVar2 >> 1;
    if (!bVar4) {
      pcVar2 = UNRECOVERED_JUMPTABLE + iVar1;
      UNRECOVERED_JUMPTABLE =
           *(code **)(*(code **)(param_2 + 8) + *(int *)(UNRECOVERED_JUMPTABLE + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x00188868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)param_4[2],pcVar2,*(undefined4 *)param_4[1]);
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
      goto LAB_00188834;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00188834;
    }
  }
  bVar3 = 0;
LAB_00188834:
  *param_5 = bVar3;
  return;
}

// 0x001987fc  QtPrivate::QSlotObject<void (QingpingRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00198860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0019883c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0019883c;
    }
  }
  bVar3 = 0;
LAB_0019883c:
  *param_5 = bVar3;
  return;
}

// 0x0019a340  QtPrivate::QSlotObject<void (BaseApp::*)(QString, QString, QString, QStringList), QtPrivate::List<QString, QString, QString, QStringList>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  bool bVar8;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24 [2];

  if (param_1 != 1) {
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
        bVar2 = 1;
        goto LAB_0019a394;
      }
      if (*param_4 == 0) {
        bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_0019a394;
      }
    }
    bVar2 = 0;
LAB_0019a394:
    *param_5 = bVar2;
    return;
  }
  uVar5 = *(uint *)(param_2 + 0xc);
  pcVar7 = *(code **)(param_2 + 8);
  bVar8 = (uVar5 & 1) == 0;
  if (bVar8) {
    uVar5 = param_3 + ((int)uVar5 >> 1);
  }
  if (!bVar8) {
    param_2 = *(int *)(param_3 + ((int)uVar5 >> 1));
    uVar5 = param_3 + ((int)uVar5 >> 1);
  }
  if (!bVar8) {
    pcVar7 = *(code **)(pcVar7 + param_2);
  }
  local_24[0] = *(int **)param_4[1];
  if (1 < *local_24[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar8 = (bool)hasExclusiveAccess(local_24[0]);
    } while (!bVar8);
    *local_24[0] = *local_24[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = *(int **)param_4[2];
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar8 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar8);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = *(int **)param_4[3];
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar8 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar8);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  QList<QString>::QList(&local_30,param_4[4]);
  (*pcVar7)(uVar5,local_24,&local_28,&local_2c,&local_30);
  if (*local_30 == 0) {
LAB_0019a5ac:
    iVar3 = local_30[2];
    piVar6 = local_30 + local_30[3] + 4;
joined_r0x0019a5c8:
    if (local_30 + iVar3 + 4 != piVar6) {
      piVar6 = piVar6 + -1;
      piVar1 = (int *)*piVar6;
      if (*piVar1 != 0) goto LAB_0019a5d0;
      goto LAB_0019a618;
    }
    QListData::dispose(local_30);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar8 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar8);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0019a5ac;
  }
  if (*local_2c == 0) {
LAB_0019a638:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar8 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar8);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0019a638;
  }
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_0019a55c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar8 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar8);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0019a55c;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_0019a55c:
  if (*local_24[0] != 0) {
    if (*local_24[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_24[0];
      bVar8 = (bool)hasExclusiveAccess(local_24[0]);
    } while (!bVar8);
    *local_24[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_24[0],2,4);
  return;
LAB_0019a5d0:
  if (*piVar1 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar1;
      bVar8 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar8);
    *piVar1 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar1 = (int *)*piVar6;
LAB_0019a618:
      QArrayData::deallocate(piVar1,2,4);
    }
  }
  goto joined_r0x0019a5c8;
}

// 0x001a5ef8  QtPrivate::QSlotObject<void (DeveloperRunner::*)(bool), QtPrivate::List<bool>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x001a5f68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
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
      goto LAB_001a5f38;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001a5f38;
    }
  }
  bVar3 = 0;
LAB_001a5f38:
  *param_5 = bVar3;
  return;
}

// 0x001c8b9c  QtPrivate::QSlotObject<void (UpdateRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001c8c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_001c8bdc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001c8bdc;
    }
  }
  bVar3 = 0;
LAB_001c8bdc:
  *param_5 = bVar3;
  return;
}

// 0x001c8c30  QtPrivate::QSlotObject<void (UpdateController::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001c8c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_001c8c70;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001c8c70;
    }
  }
  bVar3 = 0;
LAB_001c8c70:
  *param_5 = bVar3;
  return;
}

// 0x001c8e04  QtPrivate::QSlotObject<void (UpdateController::*)(bool, UpdateError::Error), QtPrivate::List<bool, UpdateError::Error>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar3;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar3 = (uVar1 & 1) == 0;
    if (bVar3) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      param_2 = *(int *)(param_3 + ((int)uVar1 >> 1));
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + param_2);
    }
                    /* WARNING: Could not recover jumptable at 0x001c8e74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1,*(undefined1 *)param_4[1],*(undefined4 *)param_4[2]);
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
      bVar2 = 1;
      goto LAB_001c8e44;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001c8e44;
    }
  }
  bVar2 = 0;
LAB_001c8e44:
  *param_5 = bVar2;
  return;
}

// 0x001c9558  QtPrivate::QSlotObject<void (UpdateRunner::*)(FirmwareInfo), QtPrivate::List<FirmwareInfo>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;

  if (param_1 != 1) {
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
        goto LAB_001c95ac;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_001c95ac;
      }
    }
    bVar3 = 0;
LAB_001c95ac:
    *param_5 = bVar3;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0xc);
  puVar4 = (undefined4 *)param_4[1];
  pcVar2 = *(code **)(param_2 + 8);
  bVar6 = (uVar1 & 1) == 0;
  if (bVar6) {
    uVar1 = param_3 + ((int)uVar1 >> 1);
  }
  iVar5 = (int)uVar1 >> 1;
  if (!bVar6) {
    uVar1 = param_3 + iVar5;
    pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar5));
  }
  local_18 = (int *)*puVar4;
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)puVar4[1];
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  local_10 = (int *)puVar4[2];
  if (1 < *local_10 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_10);
    } while (!bVar6);
    *local_10 = *local_10 + 1;
    DataMemoryBarrier(0xf);
  }
  local_c = (int *)puVar4[3];
  if (1 < *local_c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar6);
    *local_c = *local_c + 1;
    DataMemoryBarrier(0xf);
  }
  (*pcVar2)(uVar1,&local_18);
  if (*local_c == 0) {
LAB_001c97cc:
    QArrayData::deallocate(local_c,2,4);
  }
  else if (*local_c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_c;
      bVar6 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar6);
    *local_c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c97cc;
  }
  if (*local_10 == 0) {
LAB_001c97ec:
    QArrayData::deallocate(local_10,2,4);
  }
  else if (*local_10 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_10;
      bVar6 = (bool)hasExclusiveAccess(local_10);
    } while (!bVar6);
    *local_10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c97ec;
  }
  if (*local_14 != 0) {
    if (*local_14 == -1) goto LAB_001c977c;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_14;
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001c977c;
  }
  QArrayData::deallocate(local_14,2,4);
LAB_001c977c:
  if (*local_18 != 0) {
    if (*local_18 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_18;
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_18,2,4);
  return;
}

// 0x001d70e8  QtPrivate::QSlotObject<void (ButtonManager::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001d714c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_001d7128;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001d7128;
    }
  }
  bVar3 = 0;
LAB_001d7128:
  *param_5 = bVar3;
  return;
}

// 0x001db498  QtPrivate::QSlotObject<void (DatetimeManager::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001db4fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_001db4d8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001db4d8;
    }
  }
  bVar3 = 0;
LAB_001db4d8:
  *param_5 = bVar3;
  return;
}

// 0x001db52c  QtPrivate::QSlotObject<void (DatetimeManager::*)(unsigned int), QtPrivate::List<unsigned int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x001db59c. Too many branches */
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
      goto LAB_001db56c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001db56c;
    }
  }
  bVar3 = 0;
LAB_001db56c:
  *param_5 = bVar3;
  return;
}

// 0x001db70c  QtPrivate::QSlotObject<bool (DatetimeRunner::*)(Global::timer), QtPrivate::List<Global::timer>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<bool
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar5;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    puVar4 = (undefined4 *)param_4[1];
    bVar5 = (uVar2 & 1) == 0;
    if (bVar5) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar5) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x001db778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*puVar4,puVar4[1],puVar4[2]);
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
      goto LAB_001db74c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001db74c;
    }
  }
  bVar3 = 0;
LAB_001db74c:
  *param_5 = bVar3;
  return;
}

// 0x001dc34c  QtPrivate::QSlotObject<bool (DatetimeRunner::*)(QString), QtPrivate::List<QString>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<bool
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  int *local_c;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    pcVar2 = *(code **)(param_2 + 8);
    bVar5 = (uVar1 & 1) == 0;
    if (bVar5) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    iVar4 = (int)uVar1 >> 1;
    if (!bVar5) {
      uVar1 = param_3 + iVar4;
      pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar4));
    }
    local_c = *(int **)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar2)(uVar1,&local_c);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_c;
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_c,2,4);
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
      goto LAB_001dc3a0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001dc3a0;
    }
  }
  bVar3 = 0;
LAB_001dc3a0:
  *param_5 = bVar3;
  return;
}

// 0x001e13cc  QtPrivate::QSlotObject<void (DatetimeRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001e1430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_001e140c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001e140c;
    }
  }
  bVar3 = 0;
LAB_001e140c:
  *param_5 = bVar3;
  return;
}

// 0x001e4d68  QtPrivate::QSlotObject<void (ScreenAPI::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001e4dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_001e4da8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001e4da8;
    }
  }
  bVar3 = 0;
LAB_001e4da8:
  *param_5 = bVar3;
  return;
}

// 0x001e7448  QtPrivate::QSlotObject<void (ScreenRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001e74ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_001e7488;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001e7488;
    }
  }
  bVar3 = 0;
LAB_001e7488:
  *param_5 = bVar3;
  return;
}

// 0x001e74dc  QtPrivate::QSlotObject<void (ScreenManager::*)(int), QtPrivate::List<int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x001e754c. Too many branches */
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
      goto LAB_001e751c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001e751c;
    }
  }
  bVar3 = 0;
LAB_001e751c:
  *param_5 = bVar3;
  return;
}

// 0x001e757c  QtPrivate::QSlotObject<void (ScreenRunner::*)(bool), QtPrivate::List<bool>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x001e75ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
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
      goto LAB_001e75bc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001e75bc;
    }
  }
  bVar3 = 0;
LAB_001e75bc:
  *param_5 = bVar3;
  return;
}

// 0x001e761c  QtPrivate::QSlotObject<void (ScreenRunner::*)(int), QtPrivate::List<int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x001e768c. Too many branches */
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
      goto LAB_001e765c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001e765c;
    }
  }
  bVar3 = 0;
LAB_001e765c:
  *param_5 = bVar3;
  return;
}

// 0x001eace8  QtPrivate::QSlotObject<void (SystemManager::*)(memoryInfo), QtPrivate::List<memoryInfo>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x001ead54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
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
      goto LAB_001ead28;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001ead28;
    }
  }
  bVar3 = 0;
LAB_001ead28:
  *param_5 = bVar3;
  return;
}

// 0x00201e64  QtPrivate::QSlotObject<void (WiFiRunner::*)(QString), QtPrivate::List<QString>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  int *local_c;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    pcVar2 = *(code **)(param_2 + 8);
    bVar5 = (uVar1 & 1) == 0;
    if (bVar5) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    iVar4 = (int)uVar1 >> 1;
    if (!bVar5) {
      uVar1 = param_3 + iVar4;
      pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar4));
    }
    local_c = *(int **)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar2)(uVar1,&local_c);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_c;
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_c,2,4);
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
      goto LAB_00201eb8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00201eb8;
    }
  }
  bVar3 = 0;
LAB_00201eb8:
  *param_5 = bVar3;
  return;
}

// 0x00202110  QtPrivate::QSlotObject<void (WiFiManager::*)(connectionInfo), QtPrivate::List<connectionInfo>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    puVar4 = (undefined4 *)param_4[1];
    pcVar2 = *(code **)(param_2 + 8);
    bVar6 = (uVar1 & 1) == 0;
    if (bVar6) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    iVar5 = (int)uVar1 >> 1;
    if (!bVar6) {
      uVar1 = param_3 + iVar5;
      pcVar2 = *(code **)(pcVar2 + *(int *)(param_3 + iVar5));
    }
    local_18 = (int *)*puVar4;
    if (1 < *local_18 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar6 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar6);
      *local_18 = *local_18 + 1;
      DataMemoryBarrier(0xf);
    }
    local_14 = puVar4[1];
    local_10 = puVar4[2];
    local_c = *(undefined1 *)(puVar4 + 3);
    (*pcVar2)(uVar1,&local_18);
    if (*local_18 != 0) {
      if (*local_18 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_18;
        bVar6 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar6);
      *local_18 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_18,2,4);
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
      goto LAB_00202164;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00202164;
    }
  }
  bVar3 = 0;
LAB_00202164:
  *param_5 = bVar3;
  return;
}

// 0x00202278  QtPrivate::QSlotObject<void (WiFiRunner::*)(ConnectType, QString, QString, QString), QtPrivate::List<ConnectType, QString, QString, QString>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  int *local_1c;
  int *local_18;
  int *local_14;

  if (param_1 != 1) {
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
        goto LAB_002022cc;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_002022cc;
      }
    }
    bVar3 = 0;
LAB_002022cc:
    *param_5 = bVar3;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0xc);
  pcVar5 = *(code **)(param_2 + 8);
  bVar6 = (uVar1 & 1) == 0;
  if (bVar6) {
    uVar1 = param_3 + ((int)uVar1 >> 1);
  }
  iVar4 = (int)uVar1 >> 1;
  if (!bVar6) {
    uVar1 = param_3 + iVar4;
    pcVar5 = *(code **)(pcVar5 + *(int *)(param_3 + iVar4));
  }
  local_14 = *(int **)param_4[2];
  uVar2 = *(undefined4 *)param_4[1];
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = *(int **)param_4[3];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_1c = *(int **)param_4[4];
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar6);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  (*pcVar5)(uVar1,uVar2,&local_14,&local_18,&local_1c);
  if (*local_1c == 0) {
LAB_00202494:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1c;
      bVar6 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar6);
    *local_1c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00202494;
  }
  if (*local_18 != 0) {
    if (*local_18 == -1) goto LAB_00202444;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18;
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00202444;
  }
  QArrayData::deallocate(local_18,2,4);
LAB_00202444:
  if (*local_14 != 0) {
    if (*local_14 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_14;
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_14,2,4);
  return;
}

// 0x002102b0  QtPrivate::QSlotObject<void (DatabaseRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00210314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_002102f0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002102f0;
    }
  }
  bVar3 = 0;
LAB_002102f0:
  *param_5 = bVar3;
  return;
}

// 0x002266b8  QtPrivate::QSlotObject<void (GoogleRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0022671c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_002266f8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002266f8;
    }
  }
  bVar3 = 0;
LAB_002266f8:
  *param_5 = bVar3;
  return;
}

// 0x00226c7c  QtPrivate::QSlotObject<void (GoogleService::*)(bool), QtPrivate::List<bool>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x00226cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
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
      goto LAB_00226cbc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00226cbc;
    }
  }
  bVar3 = 0;
LAB_00226cbc:
  *param_5 = bVar3;
  return;
}

// 0x002291a0  QtPrivate::QSlotObject<void (HttpDownload::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00229204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_002291e0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002291e0;
    }
  }
  bVar3 = 0;
LAB_002291e0:
  *param_5 = bVar3;
  return;
}

// 0x00229370  QtPrivate::QSlotObject<void (HttpDownload::*)(long long, long long), QtPrivate::List<long long, long long>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  bool bVar5;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    pcVar3 = *(code **)(param_2 + 8);
    bVar5 = (uVar2 & 1) == 0;
    if (bVar5) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar5) {
      uVar2 = param_3 + iVar1;
      pcVar3 = *(code **)(pcVar3 + *(int *)(param_3 + iVar1));
    }
    (*pcVar3)(uVar2,pcVar3,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],
              *(undefined4 *)param_4[2],((undefined4 *)param_4[2])[1]);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != 0)) {
      operator delete(param_2);
      return;
    }
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar4 = 1;
      goto LAB_002293c8;
    }
    if (*param_4 == 0) {
      bVar4 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002293c8;
    }
  }
  bVar4 = 0;
LAB_002293c8:
  *param_5 = bVar4;
  return;
}

// 0x0022c050  QtPrivate::QSlotObject<void (RunnerBaseClass::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0022c0b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0022c090;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0022c090;
    }
  }
  bVar3 = 0;
LAB_0022c090:
  *param_5 = bVar3;
  return;
}

// 0x0022c0e4  QtPrivate::QSlotObject<void (RunnerBaseClass::*)(QString, bool), QtPrivate::List<QString, bool>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  int *local_c;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    pcVar4 = *(code **)(param_2 + 8);
    bVar5 = (uVar1 & 1) == 0;
    if (bVar5) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar5) {
      param_2 = *(int *)(param_3 + ((int)uVar1 >> 1));
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar5) {
      pcVar4 = *(code **)(pcVar4 + param_2);
    }
    local_c = *(int **)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar4)(uVar1,&local_c,*(undefined1 *)param_4[2]);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_c;
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_c,2,4);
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
      bVar2 = 1;
      goto LAB_0022c138;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0022c138;
    }
  }
  bVar2 = 0;
LAB_0022c138:
  *param_5 = bVar2;
  return;
}

// 0x00232064  QtPrivate::QSlotObject<void (HttpRunner::*)(QObject*, int), QtPrivate::List<QObject*, int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar3;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar3 = (uVar1 & 1) == 0;
    if (bVar3) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      param_2 = *(int *)(param_3 + ((int)uVar1 >> 1));
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + param_2);
    }
                    /* WARNING: Could not recover jumptable at 0x002320d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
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
      bVar2 = 1;
      goto LAB_002320a4;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002320a4;
    }
  }
  bVar2 = 0;
LAB_002320a4:
  *param_5 = bVar2;
  return;
}

// 0x00232104  QtPrivate::QSlotObject<void (HttpRunner::*)(QObject*, bool, QString), QtPrivate::List<QObject*, bool, QString>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  int *local_c;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    pcVar6 = *(code **)(param_2 + 8);
    bVar7 = (uVar2 & 1) == 0;
    if (bVar7) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar5 = (int)uVar2 >> 1;
    if (!bVar7) {
      uVar2 = param_3 + iVar5;
      pcVar6 = *(code **)(pcVar6 + *(int *)(param_3 + iVar5));
    }
    local_c = *(int **)param_4[3];
    uVar3 = *(undefined4 *)param_4[1];
    uVar1 = *(undefined1 *)param_4[2];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar7 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar7);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar6)(uVar2,uVar3,uVar1,&local_c);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_c;
        bVar7 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar7);
      *local_c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_c,2,4);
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
      bVar4 = 1;
      goto LAB_00232158;
    }
    if (*param_4 == 0) {
      bVar4 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00232158;
    }
  }
  bVar4 = 0;
LAB_00232158:
  *param_5 = bVar4;
  return;
}

// 0x002407fc  QtPrivate::QSlotObject<void (MiioRunner::*)(int), QtPrivate::List<int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x0024086c. Too many branches */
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
      goto LAB_0024083c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0024083c;
    }
  }
  bVar3 = 0;
LAB_0024083c:
  *param_5 = bVar3;
  return;
}

// 0x00240b20  QtPrivate::QSlotObject<void (MiioRunner::*)(Global::AirType, AirState::State, int, int), QtPrivate::List<Global::AirType, AirState::State, int, int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00240ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              (uVar2,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]);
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
      goto LAB_00240b68;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00240b68;
    }
  }
  bVar3 = 0;
LAB_00240b68:
  *param_5 = bVar3;
  return;
}

// 0x00253020  QtPrivate::QSlotObject<void (MqttRunner::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x00253084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_00253060;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00253060;
    }
  }
  bVar3 = 0;
LAB_00253060:
  *param_5 = bVar3;
  return;
}

// 0x00253150  QtPrivate::QSlotObject<void (MqttRunner::*)(QMqttClient::ClientError), QtPrivate::List<QMqttClient::ClientError>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x002531c0. Too many branches */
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
      goto LAB_00253190;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00253190;
    }
  }
  bVar3 = 0;
LAB_00253190:
  *param_5 = bVar3;
  return;
}

// 0x002531f0  QtPrivate::QSlotObject<void (MqttRunner::*)(QMqttClient::ClientState), QtPrivate::List<QMqttClient::ClientState>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x00253260. Too many branches */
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
      goto LAB_00253230;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00253230;
    }
  }
  bVar3 = 0;
LAB_00253230:
  *param_5 = bVar3;
  return;
}

// 0x00253330  QtPrivate::QSlotObject<void (MqttRunner::*)(UpdateError::Error), QtPrivate::List<UpdateError::Error>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x002533a0. Too many branches */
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
      goto LAB_00253370;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00253370;
    }
  }
  bVar3 = 0;
LAB_00253370:
  *param_5 = bVar3;
  return;
}

// 0x002533d0  QtPrivate::QSlotObject<void (MqttRunner::*)(unsigned int), QtPrivate::List<unsigned int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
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
                    /* WARNING: Could not recover jumptable at 0x00253440. Too many branches */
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
      goto LAB_00253410;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00253410;
    }
  }
  bVar3 = 0;
LAB_00253410:
  *param_5 = bVar3;
  return;
}

// 0x00253510  QtPrivate::QSlotObject<void (MqttRunner::*)(Global::AirType, float), QtPrivate::List<Global::AirType, float>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,code *UNRECOVERED_JUMPTABLE,int *param_4,byte *param_5)

{
  int iVar1;
  code *pcVar2;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    pcVar2 = *(code **)(param_2 + 0xc);
    bVar4 = ((uint)pcVar2 & 1) == 0;
    if (bVar4) {
      pcVar2 = UNRECOVERED_JUMPTABLE + ((int)pcVar2 >> 1);
      UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    }
    iVar1 = (int)pcVar2 >> 1;
    if (!bVar4) {
      pcVar2 = UNRECOVERED_JUMPTABLE + iVar1;
      UNRECOVERED_JUMPTABLE =
           *(code **)(*(code **)(param_2 + 8) + *(int *)(UNRECOVERED_JUMPTABLE + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x00253584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)param_4[2],pcVar2,*(undefined4 *)param_4[1]);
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
      goto LAB_00253550;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00253550;
    }
  }
  bVar3 = 0;
LAB_00253550:
  *param_5 = bVar3;
  return;
}

// 0x002535b4  QtPrivate::QSlotObject<void (DatabaseRunner::*)(Global::CacheType, int), QtPrivate::List<Global::CacheType, int>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar3;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar3 = (uVar1 & 1) == 0;
    if (bVar3) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      param_2 = *(int *)(param_3 + ((int)uVar1 >> 1));
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + param_2);
    }
                    /* WARNING: Could not recover jumptable at 0x00253624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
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
      bVar2 = 1;
      goto LAB_002535f4;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002535f4;
    }
  }
  bVar2 = 0;
LAB_002535f4:
  *param_5 = bVar2;
  return;
}

// 0x0025370c  QtPrivate::QSlotObject<void (DatabaseRunner::*)(Global::CacheType, unsigned int, cacheDataInfo), QtPrivate::List<Global::CacheType, unsigned int, cacheDataInfo>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined1 auStack_60 [72];

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    pcVar3 = *(code **)(param_2 + 8);
    bVar7 = (uVar2 & 1) == 0;
    puVar4 = (undefined4 *)param_4[3];
    if (!bVar7) {
      param_2 = *(int *)(param_3 + ((int)uVar2 >> 1));
    }
    uVar6 = *(undefined4 *)param_4[1];
    if (!bVar7) {
      pcVar3 = *(code **)(pcVar3 + param_2);
    }
    if (bVar7) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    uVar5 = *(undefined4 *)param_4[2];
    if (!bVar7) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    memcpy(auStack_60,puVar4 + 1,0x48);
    (*pcVar3)(uVar2,uVar6,uVar5,*puVar4);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != 0)) {
      operator delete(param_2);
      return;
    }
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar1 = 1;
      goto LAB_00253764;
    }
    if (*param_4 == 0) {
      bVar1 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00253764;
    }
  }
  bVar1 = 0;
LAB_00253764:
  *param_5 = bVar1;
  return;
}

// 0x002537f8  QtPrivate::QSlotObject<void (GlobalController::*)(QJsonObject), QtPrivate::List<QJsonObject>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 auStack_18 [8];

  if (param_1 == 1) {
    uVar3 = *(uint *)(param_2 + 0xc);
    pcVar4 = *(code **)(param_2 + 8);
    bVar5 = (uVar3 & 1) == 0;
    if (bVar5) {
      uVar3 = param_3 + ((int)uVar3 >> 1);
    }
    iVar1 = (int)uVar3 >> 1;
    if (!bVar5) {
      uVar3 = param_3 + iVar1;
      pcVar4 = *(code **)(pcVar4 + *(int *)(param_3 + iVar1));
    }
    QJsonObject::QJsonObject(auStack_18,param_4[1]);
    (*pcVar4)(uVar3,auStack_18);
    QJsonObject::~QJsonObject(auStack_18);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != 0)) {
      operator delete(param_2);
      return;
    }
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar2 = 1;
      goto LAB_0025384c;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0025384c;
    }
  }
  bVar2 = 0;
LAB_0025384c:
  *param_5 = bVar2;
  return;
}

// 0x0025aab8  QtPrivate::QSlotObject<void (QObject::*)(), QtPrivate::List<>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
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
                    /* WARNING: Could not recover jumptable at 0x0025ab1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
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
      goto LAB_0025aaf8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0025aaf8;
    }
  }
  bVar3 = 0;
LAB_0025aaf8:
  *param_5 = bVar3;
  return;
}

// 0x0025b728  QtPrivate::QSlotObject<void (MqttService::*)(connectionConfig, connectionConfig), QtPrivate::List<connectionConfig, connectionConfig>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*)
void QtPrivate::QSlotObject<void
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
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

  if (param_1 != 1) {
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
        goto LAB_0025b77c;
      }
      if (*param_4 == 0) {
        bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
        goto LAB_0025b77c;
      }
    }
    bVar3 = 0;
LAB_0025b77c:
    *param_5 = bVar3;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0xc);
  pcVar5 = *(code **)(param_2 + 8);
  bVar6 = (uVar1 & 1) == 0;
  if (bVar6) {
    uVar1 = param_3 + ((int)uVar1 >> 1);
  }
  iVar4 = (int)uVar1 >> 1;
  if (!bVar6) {
    uVar1 = param_3 + iVar4;
    pcVar5 = *(code **)(pcVar5 + *(int *)(param_3 + iVar4));
  }
  puVar2 = (undefined4 *)param_4[1];
  local_2c = (int *)*puVar2;
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar6);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = puVar2[1];
  local_24 = (int *)puVar2[2];
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar6);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  local_20 = (int *)puVar2[3];
  if (1 < *local_20 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar6);
    *local_20 = *local_20 + 1;
    DataMemoryBarrier(0xf);
  }
  local_1c = (int *)puVar2[4];
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar6);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)puVar2[5];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)puVar2[6];
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  puVar2 = (undefined4 *)param_4[2];
  local_48 = (int *)*puVar2;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar6);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = puVar2[1];
  local_40 = (int *)puVar2[2];
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar6);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)puVar2[3];
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar6);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)puVar2[4];
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar6);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)puVar2[5];
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar6);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)puVar2[6];
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar6 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar6);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  (*pcVar5)(uVar1,&local_2c,&local_48);
  if (*local_30 == 0) {
LAB_0025bd50:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar6 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar6);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bd50;
  }
  if (*local_34 == 0) {
LAB_0025bdf0:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_34;
      bVar6 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar6);
    *local_34 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bdf0;
  }
  if (*local_38 == 0) {
LAB_0025bde0:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar6 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar6);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bde0;
  }
  if (*local_3c == 0) {
LAB_0025bdd0:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c;
      bVar6 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar6);
    *local_3c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bdd0;
  }
  if (*local_40 == 0) {
LAB_0025bdc0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_40;
      bVar6 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar6);
    *local_40 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bdc0;
  }
  if (*local_48 == 0) {
LAB_0025bdb0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar6 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar6);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bdb0;
  }
  if (*local_14 == 0) {
LAB_0025bda0:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_14;
      bVar6 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar6);
    *local_14 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bda0;
  }
  if (*local_18 == 0) {
LAB_0025bd90:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18;
      bVar6 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar6);
    *local_18 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bd90;
  }
  if (*local_1c == 0) {
LAB_0025bd80:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1c;
      bVar6 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar6);
    *local_1c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bd80;
  }
  if (*local_20 == 0) {
LAB_0025bd70:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_20;
      bVar6 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar6);
    *local_20 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025bd70;
  }
  if (*local_24 != 0) {
    if (*local_24 == -1) goto LAB_0025bd00;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_24;
      bVar6 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar6);
    *local_24 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0025bd00;
  }
  QArrayData::deallocate(local_24,2,4);
LAB_0025bd00:
  if (*local_2c != 0) {
    if (*local_2c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c;
      bVar6 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar6);
    *local_2c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_2c,2,4);
  return;
}

// 0x0026e28c  QtPrivate::ConverterFunctor<QList<QObject*>, QtMetaTypePrivate::QSequentialIterableImpl, QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QObject*> > >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*)
undefined4
QtPrivate::ConverterFunctor<QList<QObject*>, QtMetaTypePrivate::QSequentialIterableImpl, QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QObject*> > >::convert
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = DAT_0026e330;
  *param_3 = param_2;
  iVar1 = DAT_0026e334;
  iVar4 = iVar4 + 0x26e2a4;
  param_3[1] = 0;
  param_3[2] = 0x27;
  param_3[4] = 7;
  param_3[3] = 1;
  iVar2 = DAT_0026e338;
  param_3[5] = *(undefined4 *)(iVar4 + iVar1);
  iVar3 = DAT_0026e340;
  iVar1 = DAT_0026e33c;
  param_3[6] = *(undefined4 *)(iVar4 + iVar2);
  iVar2 = DAT_0026e344;
  param_3[7] = *(undefined4 *)(iVar4 + iVar1);
  iVar1 = DAT_0026e348;
  param_3[8] = *(undefined4 *)(iVar4 + iVar3);
  iVar3 = DAT_0026e34c;
  param_3[9] = *(undefined4 *)(iVar4 + iVar2);
  iVar2 = DAT_0026e350;
  param_3[10] = *(undefined4 *)(iVar4 + iVar1);
  iVar1 = DAT_0026e354;
  param_3[0xb] = *(undefined4 *)(iVar4 + iVar3);
  param_3[0xc] = *(undefined4 *)(iVar4 + iVar2);
  param_3[0xd] = *(undefined4 *)(iVar4 + iVar1);
  return 1;
}
