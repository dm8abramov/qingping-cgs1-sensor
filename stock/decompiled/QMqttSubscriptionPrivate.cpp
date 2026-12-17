// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001027a4  QMqttSubscriptionPrivate::QMqttSubscriptionPrivate()
int * QMqttSubscriptionPrivate::QMqttSubscriptionPrivate(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_14 [2];

  iVar3 = DAT_001028d0 + 0x1027c4;
  QObjectPrivate::QObjectPrivate(param_1,0x50904);
  iVar2 = DAT_001028d8;
  iVar5 = *(int *)(iVar3 + DAT_001028d4);
  param_1[0x10] = 0;
  *param_1 = iVar5 + 8;
  piVar4 = *(int **)(iVar3 + iVar2);
  local_14[0] = piVar4;
  QMqttTopicFilter::QMqttTopicFilter(param_1 + 0x11,local_14,iVar2,iVar3);
  if (*local_14[0] != 0) {
    if (*local_14[0] == -1) goto LAB_00102838;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00102838;
  }
  QArrayData::deallocate(local_14[0],2,4);
LAB_00102838:
  param_1[0x12] = (int)piVar4;
  param_1[0x13] = (int)piVar4;
  param_1[0x14] = (int)piVar4;
  param_1[0x15] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  *(undefined1 *)((int)param_1 + 0x5b) = 0;
  return param_1;
}

// 0x0010293c  QMqttSubscriptionPrivate::~QMqttSubscriptionPrivate()
int * QMqttSubscriptionPrivate::~QMqttSubscriptionPrivate
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar2 = (int *)param_1[0x14];
  *param_1 = *(int *)(DAT_00102ab0 + 0x102954 + DAT_00102ab4) + 8;
  if (*piVar2 == 0) {
LAB_00102a34:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[0x13];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001029ac;
LAB_00102a50:
    iVar4 = piVar2[3];
    iVar5 = piVar2[1];
    for (iVar3 = (int)piVar2 + iVar4; iVar3 != (int)piVar2 + iVar4 + iVar5 * 4; iVar3 = iVar3 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar2,4,4);
    piVar2 = (int *)param_1[0x12];
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[0x14];
        goto LAB_00102a34;
      }
    }
    piVar2 = (int *)param_1[0x13];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00102a50;
LAB_001029ac:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[0x13];
        goto LAB_00102a50;
      }
    }
    piVar2 = (int *)param_1[0x12];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00102a1c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00102a1c;
    piVar2 = (int *)param_1[0x12];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_00102a1c:
  QMqttTopicFilter::~QMqttTopicFilter(param_1 + 0x11);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}

// 0x00102ab8  QMqttSubscriptionPrivate::~QMqttSubscriptionPrivate()
int * QMqttSubscriptionPrivate::~QMqttSubscriptionPrivate
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar2 = (int *)param_1[0x14];
  *param_1 = *(int *)(DAT_00102c34 + 0x102ad0 + DAT_00102c38) + 8;
  if (*piVar2 == 0) {
LAB_00102bb8:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[0x13];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00102b28;
LAB_00102bd4:
    iVar4 = piVar2[3];
    iVar5 = piVar2[1];
    for (iVar3 = (int)piVar2 + iVar4; iVar3 != (int)piVar2 + iVar4 + iVar5 * 4; iVar3 = iVar3 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar2,4,4);
    piVar2 = (int *)param_1[0x12];
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[0x14];
        goto LAB_00102bb8;
      }
    }
    piVar2 = (int *)param_1[0x13];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00102bd4;
LAB_00102b28:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[0x13];
        goto LAB_00102bd4;
      }
    }
    piVar2 = (int *)param_1[0x12];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00102b98;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00102b98;
    piVar2 = (int *)param_1[0x12];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_00102b98:
  QMqttTopicFilter::~QMqttTopicFilter(param_1 + 0x11);
  QObjectPrivate::~QObjectPrivate(param_1);
  operator delete(param_1);
  return param_1;
}
