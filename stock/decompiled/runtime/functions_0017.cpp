// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001743bc  _ZN9QtPrivate11QSlotObjectIM14AirmxAppRunnerFvRK12QMqttMessageENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14AirmxAppRunnerFvRK12QMqttMessageENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00174428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pcVar2,param_4[1]);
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
      goto LAB_001743fc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001743fc;
    }
  }
  bVar3 = 0;
LAB_001743fc:
  *param_5 = bVar3;
  return;
}

// 0x00174598  QMetaTypeId<QMqttClient::ClientError>::qt_metatype_id()
int QMetaTypeId<QMqttClient::ClientError>::qt_metatype_id(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_14;

  iVar3 = DAT_0017468c + 0x1745b0;
  piVar4 = *(int **)(iVar3 + DAT_00174690);
  DataMemoryBarrier(0xf);
  if (*piVar4 != 0) {
    return *piVar4;
  }
  QMetaObject::normalizedType(&local_14,DAT_00174694 + 0x1745dc);
  iVar3 = QMetaType::registerNormalizedType
                    (&local_14,*(undefined4 *)(iVar3 + DAT_00174698),
                     *(undefined4 *)(iVar3 + DAT_0017469c),4,0x114,
                     *(undefined4 *)(iVar3 + DAT_001746a0));
  if (*local_14 == 0) {
LAB_00174664:
    QArrayData::deallocate(local_14,1,4);
    DataMemoryBarrier(0xf);
    *piVar4 = iVar3;
  }
  else {
    if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00174664;
    }
    DataMemoryBarrier(0xf);
    *piVar4 = iVar3;
  }
  return iVar3;
}

// 0x001746a4  QSharedPointer<QMqttClient>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QMqttClient>::deref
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

// 0x00174718  QSharedPointer<QMqttSubscription>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QMqttSubscription>::deref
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

// 0x001771b4  QList<thirdAppInfo>::detach_helper_grow(int, int)
int QList<thirdAppInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int local_2c [2];

  iVar11 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar7 = *param_1;
  iVar6 = local_2c[0] * 4;
  piVar10 = (int *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
  piVar9 = piVar10 + local_2c[0];
  if (piVar9 != piVar10) {
    puVar8 = (undefined4 *)(iVar11 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      puVar8 = puVar8 + 1;
      puVar5 = (undefined4 *)*puVar8;
      piVar4 = (int *)puVar5[1];
      *puVar3 = *puVar5;
      puVar3[1] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar5 + 2);
      piVar4 = piVar10 + 1;
      *piVar10 = (int)puVar3;
      piVar10 = piVar4;
    } while (piVar9 != piVar4);
    iVar7 = *param_1;
    iVar6 = local_2c[0] << 2;
    piVar9 = (int *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
  }
  piVar10 = (int *)(iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4);
  if (piVar9 + local_2c[0] + param_3 != piVar10) {
    puVar8 = (undefined4 *)(iVar11 + iVar6 + -4);
    piVar9 = piVar9 + local_2c[0] + param_3;
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      puVar8 = puVar8 + 1;
      puVar5 = (undefined4 *)*puVar8;
      piVar4 = (int *)puVar5[1];
      *puVar3 = *puVar5;
      puVar3[1] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar5 + 2);
      piVar4 = piVar9 + 1;
      *piVar9 = (int)puVar3;
      piVar9 = piVar4;
    } while (piVar10 != piVar4);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00177344;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00177344;
  }
  iVar6 = piVar2[2];
  piVar10 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar6 + 4 != piVar10) {
    piVar10 = piVar10 + -1;
    iVar7 = *piVar10;
    if (iVar7 != 0) {
      piVar9 = *(int **)(iVar7 + 4);
      if (*piVar9 == 0) {
LAB_001773e4:
        QArrayData::deallocate(piVar9,2,4);
      }
      else if (*piVar9 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) {
          piVar9 = *(int **)(iVar7 + 4);
          goto LAB_001773e4;
        }
      }
      operator delete(iVar7);
    }
  }
  QListData::dispose(piVar2);
LAB_00177344:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x00177544  QList<thirdAppInfo>::append(thirdAppInfo const&)
void QList<thirdAppInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined4 *)operator new(0xc);
    piVar4 = (int *)param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001775b4;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    piVar2 = (int *)QList<thirdAppInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0xc);
    piVar4 = (int *)param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001775b4;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_001775b4:
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_2 + 2);
  *piVar2 = (int)puVar3;
  return;
}

// 0x00178ddc  _ZN9QtPrivate11QSlotObjectIM9AppRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM9AppRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00178e4c. Too many branches */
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
      goto LAB_00178e1c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00178e1c;
    }
  }
  bVar3 = 0;
LAB_00178e1c:
  *param_5 = bVar3;
  return;
}

// 0x00178e7c  _ZN9QtPrivate11QSlotObjectIM7BaseAppFvibENS_4ListIIibEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM7BaseAppFvibENS_4ListIIibEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00178eec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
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
      goto LAB_00178ebc;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00178ebc;
    }
  }
  bVar2 = 0;
LAB_00178ebc:
  *param_5 = bVar2;
  return;
}

// 0x00178ffc  QSharedPointer<BaseApp>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<BaseApp>::deref(int *param_1)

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

// 0x00179070  QSharedPointer<AppRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<AppRunner>::deref(int *param_1)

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

// 0x001790e4  QSharedPointer<QThread>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QThread>::deref(int *param_1)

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

// 0x00179158  QList<thirdAppInfo>::~QList()
undefined4 * QList<thirdAppInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_001791a8:
    iVar4 = piVar7[2];
    piVar5 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar5) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar5 = piVar5 + -1;
        iVar6 = *piVar5;
      } while (iVar6 == 0);
      piVar2 = *(int **)(iVar6 + 4);
      if (*piVar2 == 0) {
LAB_00179228:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) {
          piVar2 = *(int **)(iVar6 + 4);
          goto LAB_00179228;
        }
      }
      operator delete(iVar6);
    } while( true );
  }
  if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar7 = (int *)*param_1;
      goto LAB_001791a8;
    }
  }
  return param_1;
}

// 0x00179248  QList<thirdAppInfo>::QList(QList<thirdAppInfo> const&)
int * QList<thirdAppInfo>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;

  piVar4 = (int *)*param_2;
  *param_1 = (int)piVar4;
  if (*piVar4 == 0) {
    QListData::detach(param_1,piVar4[1]);
    iVar5 = *param_1;
    piVar4 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
    piVar8 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
    if (piVar4 != piVar8) {
      puVar7 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0xc);
        puVar7 = puVar7 + 1;
        puVar6 = (undefined4 *)*puVar7;
        piVar3 = (int *)puVar6[1];
        *puVar2 = *puVar6;
        puVar2[1] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar6 + 2);
        piVar3 = piVar4 + 1;
        *piVar4 = (int)puVar2;
        piVar4 = piVar3;
      } while (piVar8 != piVar3);
      return param_1;
    }
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x0017cc40  _ZN9QtPrivate11QSlotObjectIM14HaierAppRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14HaierAppRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x0017cca4. Too many branches */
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
      goto LAB_0017cc80;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0017cc80;
    }
  }
  bVar3 = 0;
LAB_0017cc80:
  *param_5 = bVar3;
  return;
}

// 0x0017ccd4  QSharedPointer<HaierService>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<HaierService>::deref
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
