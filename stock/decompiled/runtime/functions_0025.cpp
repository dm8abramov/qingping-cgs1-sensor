// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002530b4  _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvRK12QMqttMessageENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvRK12QMqttMessageENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00253120. Too many branches */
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
      goto LAB_002530f4;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002530f4;
    }
  }
  bVar3 = 0;
LAB_002530f4:
  *param_5 = bVar3;
  return;
}

// 0x00253290  _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvN17QMqttSubscription17SubscriptionStateEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvN17QMqttSubscription17SubscriptionStateEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00253300. Too many branches */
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
      goto LAB_002532d0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002532d0;
    }
  }
  bVar3 = 0;
LAB_002532d0:
  *param_5 = bVar3;
  return;
}

// 0x00253470  _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvN11UpdateState5StateEiENS_4ListIIS3_iEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvN11UpdateState5StateEiENS_4ListIIS3_iEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x002534e0. Too many branches */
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
      goto LAB_002534b0;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_002534b0;
    }
  }
  bVar2 = 0;
LAB_002534b0:
  *param_5 = bVar2;
  return;
}

// 0x00253654  _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvN6Global7AirTypeEN8AirState5StateEiiENS_4ListIIS3_S5_iiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvN6Global7AirTypeEN8AirState5StateEiiENS_4ListIIS3_S5_iiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x002536dc. Too many branches */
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
      goto LAB_0025369c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0025369c;
    }
  }
  bVar3 = 0;
LAB_0025369c:
  *param_5 = bVar3;
  return;
}

// 0x002538dc  QHash<int, QList<cacheDataInfo> >::deleteNode2(QHashData::Node*)
void QHash<int, QList<cacheDataInfo> >::deleteNode2(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0xc);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return;
    }
    piVar4 = *(int **)(param_1 + 0xc);
  }
  iVar2 = piVar4[2];
  piVar3 = piVar4 + piVar4[3] + 4;
  while (piVar4 + iVar2 + 4 != piVar3) {
    piVar3 = piVar3 + -1;
    operator delete(*piVar3);
  }
  QListData::dispose(piVar4);
  return;
}

// 0x00253b8c  _Z17qRegisterMetaTypeI12QMqttMessageEiPKcPT_N9QtPrivate21MetaTypeDefinedHelperIS3_Xaasr12QMetaTypeId2IS3_E7DefinedntsrS8_9IsBuiltInEE11DefinedTypeE
undefined4
_Z17qRegisterMetaTypeI12QMqttMessageEiPKcPT_N9QtPrivate21MetaTypeDefinedHelperIS3_Xaasr12QMetaTypeId2IS3_E7DefinedntsrS8_9IsBuiltInEE11DefinedTypeE
          (undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_1c [2];

  iVar3 = DAT_00253cc0 + 0x253bac;
  QMetaObject::normalizedType(local_1c,param_1);
  if (param_2 == 0) {
    piVar4 = *(int **)(iVar3 + DAT_00253cd0);
    iVar2 = *piVar4;
    DataMemoryBarrier(0xf);
    if (iVar2 == 0) {
      iVar2 = _Z17qRegisterMetaTypeI12QMqttMessageEiPKcPT_N9QtPrivate21MetaTypeDefinedHelperIS3_Xaasr12QMetaTypeId2IS3_E7DefinedntsrS8_9IsBuiltInEE11DefinedTypeE
                        (DAT_00253cd4 + 0x253ca4,0xffffffff,1);
      DataMemoryBarrier(0xf);
      *piVar4 = iVar2;
    }
    if (iVar2 == -1) goto LAB_00253bc0;
    uVar5 = QMetaType::registerNormalizedTypedef(local_1c);
  }
  else {
LAB_00253bc0:
    uVar5 = 0x303;
    if (param_3 == 0) {
      uVar5 = 0x203;
    }
    uVar5 = QMetaType::registerNormalizedType
                      (local_1c,*(undefined4 *)(iVar3 + DAT_00253cc4),
                       *(undefined4 *)(iVar3 + DAT_00253cc8),4,uVar5,
                       *(undefined4 *)(iVar3 + DAT_00253ccc));
  }
  if (*local_1c[0] == 0) {
LAB_00253c4c:
    QArrayData::deallocate(local_1c[0],1,4);
    return uVar5;
  }
  if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00253c4c;
  }
  return uVar5;
}

// 0x00253cd8  _Z17qRegisterMetaTypeIN11QMqttClient11ClientStateEEiPKcPT_N9QtPrivate21MetaTypeDefinedHelperIS4_Xaasr12QMetaTypeId2IS4_E7DefinedntsrS9_9IsBuiltInEE11DefinedTypeE
undefined4
_Z17qRegisterMetaTypeIN11QMqttClient11ClientStateEEiPKcPT_N9QtPrivate21MetaTypeDefinedHelperIS4_Xaasr12QMetaTypeId2IS4_E7DefinedntsrS9_9IsBuiltInEE11DefinedTypeE
          (undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_1c [2];

  iVar3 = DAT_00253e08 + 0x253cf8;
  QMetaObject::normalizedType(local_1c,param_1);
  if (param_2 == 0) {
    piVar4 = *(int **)(iVar3 + DAT_00253e18);
    iVar2 = *piVar4;
    DataMemoryBarrier(0xf);
    if (iVar2 == 0) {
      iVar2 = _Z17qRegisterMetaTypeIN11QMqttClient11ClientStateEEiPKcPT_N9QtPrivate21MetaTypeDefinedHelperIS4_Xaasr12QMetaTypeId2IS4_E7DefinedntsrS9_9IsBuiltInEE11DefinedTypeE
                        (DAT_00253e1c + 0x253dec,0xffffffff,1);
      DataMemoryBarrier(0xf);
      *piVar4 = iVar2;
    }
    if (iVar2 == -1) goto LAB_00253d0c;
    uVar5 = QMetaType::registerNormalizedTypedef(local_1c);
  }
  else {
LAB_00253d0c:
    if (param_3 == 0) {
      uVar5 = 0x14;
    }
    else {
      uVar5 = 0x114;
    }
    uVar5 = QMetaType::registerNormalizedType
                      (local_1c,*(undefined4 *)(iVar3 + DAT_00253e0c),
                       *(undefined4 *)(iVar3 + DAT_00253e10),4,uVar5,
                       *(undefined4 *)(iVar3 + DAT_00253e14));
  }
  if (*local_1c[0] == 0) {
LAB_00253d94:
    QArrayData::deallocate(local_1c[0],1,4);
    return uVar5;
  }
  if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00253d94;
  }
  return uVar5;
}

// 0x00253e20  QHash<int, QList<cacheDataInfo> >::duplicateNode(QHashData::Node*, void*)
void QHash<int, QList<cacheDataInfo> >::duplicateNode
               (int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  *param_2 = 0;
  param_2[1] = uVar1;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  QList<cacheDataInfo>::QList(param_2 + 3,param_1 + 0xc);
  return;
}

// 0x00253e50  _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFvN6Global9CacheTypeE5QListI13cacheDataInfoEENS_4ListIIS3_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14DatabaseRunnerFvN6Global9CacheTypeE5QListI13cacheDataInfoEENS_4ListIIS3_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  bool bVar7;
  int *local_1c [2];

  if (param_1 == 1) {
    uVar3 = *(uint *)(param_2 + 0xc);
    pcVar5 = *(code **)(param_2 + 8);
    bVar7 = (uVar3 & 1) == 0;
    if (bVar7) {
      uVar3 = param_3 + ((int)uVar3 >> 1);
    }
    if (!bVar7) {
      param_2 = *(int *)(param_3 + ((int)uVar3 >> 1));
      uVar3 = param_3 + ((int)uVar3 >> 1);
    }
    if (!bVar7) {
      pcVar5 = *(code **)(pcVar5 + param_2);
    }
    uVar6 = *(undefined4 *)param_4[1];
    QList<cacheDataInfo>::QList(local_1c,param_4[2]);
    (*pcVar5)(uVar3,uVar6,local_1c);
    if (*local_1c[0] != 0) {
      if (*local_1c[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c[0];
        bVar7 = (bool)hasExclusiveAccess(local_1c[0]);
      } while (!bVar7);
      *local_1c[0] = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) {
        return;
      }
    }
    iVar2 = local_1c[0][2];
    piVar4 = local_1c[0] + local_1c[0][3] + 4;
    while (local_1c[0] + iVar2 + 4 != piVar4) {
      piVar4 = piVar4 + -1;
      operator delete(*piVar4);
    }
    QListData::dispose(local_1c[0]);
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
      bVar1 = 1;
      goto LAB_00253ea4;
    }
    if (*param_4 == 0) {
      bVar1 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00253ea4;
    }
  }
  bVar1 = 0;
LAB_00253ea4:
  *param_5 = bVar1;
  return;
}

// 0x00253fac  _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvbN6Global9CacheTypeE5QListI13cacheDataInfoEENS_4ListIIbS3_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvbN6Global9CacheTypeE5QListI13cacheDataInfoEENS_4ListIIbS3_S6_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 uVar7;
  bool bVar8;
  int *local_1c;

  if (param_1 == 1) {
    uVar4 = *(uint *)(param_2 + 0xc);
    pcVar6 = *(code **)(param_2 + 8);
    bVar8 = (uVar4 & 1) == 0;
    if (bVar8) {
      uVar4 = param_3 + ((int)uVar4 >> 1);
    }
    iVar3 = (int)uVar4 >> 1;
    if (!bVar8) {
      uVar4 = param_3 + iVar3;
      pcVar6 = *(code **)(pcVar6 + *(int *)(param_3 + iVar3));
    }
    uVar7 = *(undefined4 *)param_4[2];
    uVar1 = *(undefined1 *)param_4[1];
    QList<cacheDataInfo>::QList(&local_1c,param_4[3]);
    (*pcVar6)(uVar4,uVar1,uVar7,&local_1c);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_1c;
        bVar8 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar8);
      *local_1c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    iVar3 = local_1c[2];
    piVar5 = local_1c + local_1c[3] + 4;
    while (local_1c + iVar3 + 4 != piVar5) {
      piVar5 = piVar5 + -1;
      operator delete(*piVar5);
    }
    QListData::dispose(local_1c);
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
      goto LAB_00254000;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00254000;
    }
  }
  bVar2 = 0;
LAB_00254000:
  *param_5 = bVar2;
  return;
}

// 0x00254114  QHash<int, QList<cacheDataInfo> >::clear()
void QHash<int, QList<cacheDataInfo> >::clear(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = DAT_002541d0 + 0x254128;
  iVar3 = *param_1;
  iVar6 = *(int *)(iVar5 + DAT_002541d4);
  piVar2 = (int *)(iVar3 + 8);
  *param_1 = iVar6;
  if (*(int *)(iVar3 + 8) != 0) {
    if (*(int *)(iVar3 + 8) == -1) goto LAB_0025416c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0025416c;
  }
  QHashData::free_helper(iVar3,*(undefined4 *)(iVar5 + DAT_002541d8));
LAB_0025416c:
  if (*(int *)(iVar6 + 8) != 0) {
    if (*(int *)(iVar6 + 8) == -1) {
      return;
    }
    piVar2 = (int *)(iVar6 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return;
    }
  }
  QHashData::free_helper(iVar6,*(undefined4 *)(iVar5 + DAT_002541d8));
  return;
}

// 0x0025ab4c  _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x0025abbc. Too many branches */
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
      goto LAB_0025ab8c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0025ab8c;
    }
  }
  bVar3 = 0;
LAB_0025ab8c:
  *param_5 = bVar3;
  return;
}

// 0x0025abec  _ZN9QtPrivate11QSlotObjectIM11MqttServiceFvibENS_4ListIIibEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM11MqttServiceFvibENS_4ListIIibEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x0025ac5c. Too many branches */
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
      goto LAB_0025ac2c;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0025ac2c;
    }
  }
  bVar2 = 0;
LAB_0025ac2c:
  *param_5 = bVar2;
  return;
}

// 0x0025ac8c  _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFv11QJsonObjectENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM10MqttRunnerFv11QJsonObjectENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
      goto LAB_0025ace0;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0025ace0;
    }
  }
  bVar2 = 0;
LAB_0025ace0:
  *param_5 = bVar2;
  return;
}

// 0x0025bfdc  QList<QObject*>::QList(QList<QObject*> const&)
int * QList<QObject*>::QList(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *__dest;
  void *__src;
  size_t __n;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*param_2;
  *param_1 = (int)piVar2;
  if (*piVar2 == 0) {
    QListData::detach(param_1,piVar2[1],0,piVar2,param_4);
    iVar3 = *param_1;
    __dest = (void *)(iVar3 + (*(int *)(iVar3 + 8) + 4) * 4);
    __src = (void *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4);
    if ((__dest != __src) &&
       (__n = (iVar3 + (*(int *)(iVar3 + 0xc) + 4) * 4) - (int)__dest, 3 < (int)__n)) {
      memcpy(__dest,__src,__n);
      return param_1;
    }
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x0025c07c  QList<connectionConfig>::QList(QList<connectionConfig> const&)
int * QList<connectionConfig>::QList(int *param_1,int *param_2)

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
        puVar2 = (undefined4 *)operator new(0x1c);
        puVar7 = puVar7 + 1;
        puVar6 = (undefined4 *)*puVar7;
        piVar3 = (int *)*puVar6;
        *puVar2 = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[2];
        puVar2[1] = puVar6[1];
        puVar2[2] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[3];
        puVar2[3] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[4];
        puVar2[4] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[5];
        puVar2[5] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[6];
        puVar2[6] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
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
