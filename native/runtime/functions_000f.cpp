// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000fb2ec  QHash<unsigned short, QMqttSubscription*>::deleteNode2(QHashData::Node*)
void QHash<unsigned short, QMqttSubscription*>::deleteNode2(void)

{
  return;
}

// 0x000fb2f0  QHash<unsigned short, QMqttSubscription*>::duplicateNode(QHashData::Node*, void*)
void QHash<unsigned short, QMqttSubscription*>::duplicateNode
               (int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  *param_2 = 0;
  uVar1 = *(undefined2 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  param_2[1] = uVar3;
  param_2[3] = uVar2;
  *(undefined2 *)(param_2 + 2) = uVar1;
  return;
}

// 0x000fb31c  QHash<QMqttTopicFilter, QMqttSubscription*>::deleteNode2(QHashData::Node*)
void QHash<QMqttTopicFilter, QMqttSubscription*>::deleteNode2(int param_1)

{
  QMqttTopicFilter::~QMqttTopicFilter(param_1 + 8);
  return;
}

// 0x000fb324  QHash<QMqttTopicFilter, QMqttSubscription*>::duplicateNode(QHashData::Node*, void*)
void QHash<QMqttTopicFilter, QMqttSubscription*>::duplicateNode
               (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  *param_2 = 0;
  param_2[1] = uVar1;
  QMqttTopicFilter::QMqttTopicFilter(param_2 + 2,param_1 + 8,0,uVar1,param_4);
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  return;
}

// 0x000fb360  _ZN9QtPrivate11QSlotObjectIM15QMqttConnectionFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM15QMqttConnectionFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x000fb3c4. Too many branches */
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
      goto LAB_000fb3a0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_000fb3a0;
    }
  }
  bVar3 = 0;
LAB_000fb3a0:
  *param_5 = bVar3;
  return;
}

// 0x000fb3f4  QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::duplicateNode(QHashData::Node*, void*)
void QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::duplicateNode
               (int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0x10);
  uVar1 = *(undefined2 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[4] = piVar4;
  *(undefined2 *)(param_2 + 2) = uVar1;
  param_2[3] = uVar3;
  *param_2 = 0;
  if (piVar4 == (int *)0x0) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  DataMemoryBarrier(0xf);
  piVar4 = (int *)(param_2[4] + 4);
  do {
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  return;
}

// 0x000fb474  QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::deleteNode2(QHashData::Node*)
void QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::deleteNode2(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 == (int *)0x0) {
    return;
  }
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
    return;
  }
  return;
}

// 0x000fb7e0  QVector<QMqttTopicName>::indexOf(QMqttTopicName const&, int) const
int QVector<QMqttTopicName>::indexOf(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((int)param_3 < 0) {
    iVar5 = *param_1;
    iVar2 = *(int *)(iVar5 + 4);
    param_3 = iVar2 + param_3 & ~((int)(iVar2 + param_3) >> 0x1f);
  }
  else {
    iVar5 = *param_1;
    iVar2 = *(int *)(iVar5 + 4);
  }
  if ((int)param_3 < iVar2) {
    iVar3 = *(int *)(iVar5 + 0xc);
    iVar4 = iVar5 + iVar3 + (param_3 + 0x3fffffff) * 4;
    while (iVar4 = iVar4 + 4, iVar4 != iVar5 + iVar3 + iVar2 * 4) {
      iVar1 = operator==(iVar4,param_2);
      if (iVar1 != 0) {
        return iVar4 - (*param_1 + *(int *)(*param_1 + 0xc)) >> 2;
      }
    }
  }
  return -1;
}

// 0x000fb870  QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::insert(unsigned short const&, QSharedPointer<QMqttControlPacket> const&)
int * QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::insert
                (int *param_1,ushort *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;

  piVar2 = (int *)*param_1;
  if ((uint)piVar2[2] < 2) goto LAB_000fb914;
  uVar8 = *(undefined4 *)(DAT_000fbb7c + 0xfb898 + DAT_000fbb80);
  piVar2 = (int *)QHashData::detach_helper
                            (piVar2,*(undefined4 *)(DAT_000fbb7c + 0xfb898 + DAT_000fbb84),uVar8,
                             0x14,4);
  iVar6 = *param_1;
  piVar4 = (int *)(iVar6 + 8);
  if (*(int *)(iVar6 + 8) == 0) {
LAB_000fbae8:
    QHashData::free_helper(iVar6,uVar8);
  }
  else if (*(int *)(iVar6 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      iVar6 = *param_1;
      goto LAB_000fbae8;
    }
  }
  *param_1 = (int)piVar2;
LAB_000fb914:
  uVar3 = piVar2[6];
  uVar9 = piVar2[7] ^ (uint)*param_2;
  if (uVar3 == 0) {
    piVar4 = param_1;
  }
  else {
    iVar6 = uVar9 - uVar3 * (uVar9 / uVar3);
    piVar7 = *(int **)(piVar2[1] + iVar6 * 4);
    piVar4 = (int *)(piVar2[1] + iVar6 * 4);
    if (piVar7 != piVar2) {
      if (uVar9 == piVar7[1]) goto LAB_000fb970;
      do {
        do {
          piVar4 = piVar7;
          piVar7 = (int *)*piVar4;
          if (piVar7 == piVar2) goto LAB_000fba44;
        } while (uVar9 != piVar7[1]);
LAB_000fb970:
      } while ((uint)*(ushort *)(piVar7 + 2) != (uint)*param_2);
      if (piVar7 != piVar2) {
        iVar6 = *param_3;
        piVar2 = (int *)param_3[1];
        if (piVar2 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
          piVar10 = piVar2 + 1;
          DataMemoryBarrier(0xf);
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar10 = (int *)piVar7[4];
        piVar7[3] = iVar6;
        piVar7[4] = (int)piVar2;
        if (piVar10 != (int *)0x0) {
          piVar2 = piVar10 + 1;
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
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
          }
        }
        return (int *)*piVar4;
      }
    }
  }
LAB_000fba44:
  if (piVar2[3] < (int)uVar3) {
  }
  else {
    QHashData::rehash(piVar2,*(short *)((int)piVar2 + 0x16) + 1);
    piVar2 = (int *)*param_1;
    uVar3 = piVar2[6];
    if (uVar3 == 0) {
      piVar4 = param_1;
    }
    else {
      iVar6 = uVar9 - uVar3 * (uVar9 / uVar3);
      piVar7 = (int *)*(int *)(piVar2[1] + iVar6 * 4);
      piVar4 = (int *)(piVar2[1] + iVar6 * 4);
      while ((piVar10 = piVar7, piVar2 != piVar10 &&
             ((uVar9 != piVar10[1] || (*param_2 != *(ushort *)(piVar10 + 2)))))) {
        piVar4 = piVar10;
        piVar7 = (int *)*piVar10;
      }
    }
  }
  piVar2 = (int *)QHashData::allocateNode(piVar2,4);
  if (piVar2 != (int *)0x0) {
    piVar7 = (int *)param_3[1];
    iVar6 = *piVar4;
    iVar5 = *param_3;
    *(ushort *)(piVar2 + 2) = *param_2;
    *piVar2 = iVar6;
    piVar2[1] = uVar9;
    piVar2[3] = iVar5;
    piVar2[4] = (int)piVar7;
    if (piVar7 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
      DataMemoryBarrier(0xf);
      piVar7 = (int *)(piVar2[4] + 4);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  *piVar4 = (int)piVar2;
  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
  return piVar2;
}

// 0x000fbd08  QVector<QMqttStringPair>::~QVector()
undefined4 * QVector<QMqttStringPair>::~QVector(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  if (*piVar5 == 0) {
LAB_000fbd58:
    iVar3 = piVar5[3];
    iVar4 = piVar5[1];
    for (iVar2 = (int)piVar5 + iVar3; iVar2 != (int)piVar5 + iVar3 + iVar4 * 4; iVar2 = iVar2 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar5,4,4);
    return param_1;
  }
  if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar5 = (int *)*param_1;
      goto LAB_000fbd58;
    }
  }
  return param_1;
}

// 0x000fbf24  QList<unsigned int>::~QList()
undefined4 * QList<unsigned int>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*param_1;
  if (*piVar2 == 0) {
LAB_000fbf74:
    QListData::dispose(piVar2);
    return param_1;
  }
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)*param_1;
      goto LAB_000fbf74;
    }
  }
  return param_1;
}

// 0x000fbf80  QList<unsigned int>::append(unsigned int const&)
void QList<unsigned int>::append(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  size_t __n;
  size_t __n_00;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int local_1c [2];

  puVar3 = (uint *)*param_1;
  if (*puVar3 < 2) {
    local_1c[0] = *param_2;
    piVar2 = (int *)QListData::append(param_1);
    *piVar2 = local_1c[0];
    return;
  }
  local_1c[0] = 0x7fffffff;
  puVar3 = puVar3 + puVar3[2] + 4;
  piVar2 = (int *)QListData::detach_grow(param_1,local_1c,1);
  iVar5 = *param_1;
  __n = local_1c[0] * 4;
  puVar4 = (uint *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  if ((puVar3 != puVar4) && (3 < (int)__n)) {
    memcpy(puVar4,puVar3,__n);
    iVar5 = *param_1;
    __n = local_1c[0] << 2;
    puVar4 = (uint *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  }
  puVar4 = puVar4 + local_1c[0] + 1;
  if ((puVar4 == (uint *)((int)puVar3 + __n)) ||
     (__n_00 = (iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4) - (int)puVar4, (int)__n_00 < 4)) {
    iVar5 = *piVar2;
  }
  else {
    memcpy(puVar4,(uint *)((int)puVar3 + __n),__n_00);
    iVar5 = *piVar2;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_000fc050;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_000fc050;
  }
  QListData::dispose(piVar2);
LAB_000fc050:
  *(int *)(*param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_1c[0] * 4) = *param_2;
  return;
}

// 0x000fc0ec  QHash<unsigned short, QMqttSubscription*>::take(unsigned short const&)
undefined4 QHash<unsigned short, QMqttSubscription*>::take(int *param_1,ushort *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  iVar8 = *param_1;
  if (*(int *)(iVar8 + 0xc) == 0) {
    return 0;
  }
  if (*(uint *)(iVar8 + 8) < 2) goto LAB_000fc19c;
  uVar10 = *(undefined4 *)(DAT_000fc2a4 + 0xfc100 + DAT_000fc2a8);
  iVar8 = QHashData::detach_helper
                    (iVar8,*(undefined4 *)(DAT_000fc2a4 + 0xfc100 + DAT_000fc2ac),uVar10,0x10,4);
  iVar9 = *param_1;
  piVar6 = (int *)(iVar9 + 8);
  if (*(int *)(iVar9 + 8) == 0) {
LAB_000fc270:
    QHashData::free_helper(iVar9,uVar10);
    *param_1 = iVar8;
  }
  else {
    if (*(int *)(iVar9 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) {
        iVar9 = *param_1;
        goto LAB_000fc270;
      }
    }
    *param_1 = iVar8;
  }
LAB_000fc19c:
  uVar4 = *(uint *)(iVar8 + 0x18);
  if (uVar4 != 0) {
    uVar7 = *(uint *)(iVar8 + 0x1c) ^ (uint)*param_2;
    iVar9 = uVar7 - uVar4 * (uVar7 / uVar4);
    piVar3 = (int *)*(int *)(*(int *)(iVar8 + 4) + iVar9 * 4);
    piVar6 = (undefined4 *)(*(int *)(iVar8 + 4) + iVar9 * 4);
    while (piVar2 = piVar3, piVar2 != (int *)iVar8) {
      if ((uVar7 == piVar2[1]) && ((uint)*(ushort *)(piVar2 + 2) == (uint)*param_2)) {
        if (piVar2 == (int *)iVar8) {
          return 0;
        }
        uVar11 = *piVar2;
        uVar10 = piVar2[3];
        QHashData::freeNode();
        *piVar6 = uVar11;
        iVar8 = *param_1;
        iVar9 = *(int *)(iVar8 + 0xc) + -1;
        *(int *)(iVar8 + 0xc) = iVar9;
        if (iVar9 <= *(int *)(iVar8 + 0x18) >> 3) {
          iVar9 = (int)*(short *)(iVar8 + 0x14);
          if (iVar9 < *(short *)(iVar8 + 0x16)) {
            iVar5 = *(short *)(iVar8 + 0x16) + -2;
            if (iVar5 < iVar9) {
              iVar5 = iVar9;
            }
            QHashData::rehash(iVar8,iVar5);
          }
        }
        return uVar10;
      }
      piVar6 = piVar2;
      piVar3 = (int *)*piVar2;
    }
  }
  return 0;
}

// 0x000fc2b0  QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::findNode(unsigned short const&, unsigned int*) const
void QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::findNode
               (undefined4 *param_1,ushort *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar8;

  piVar7 = (int *)*param_1;
  uVar4 = piVar7[6];
  if (uVar4 == 0) {
    if (param_3 == (uint *)0x0) {
      return;
    }
    uVar8 = (uint)*param_2;
    uVar3 = piVar7[7] ^ uVar8;
  }
  else {
    uVar8 = (uint)*param_2;
    uVar3 = piVar7[7] ^ uVar8;
    if (param_3 == (uint *)0x0) goto LAB_000fc2e8;
  }
  *param_3 = uVar3;
  uVar4 = piVar7[6];
  if (uVar4 == 0) {
    return;
  }
LAB_000fc2e8:
  iVar1 = uVar3 - uVar4 * (uVar3 / uVar4);
  piVar5 = *(int **)(piVar7[1] + iVar1 * 4);
  piVar2 = (int *)(piVar7[1] + iVar1 * 4);
  if (piVar7 == piVar5) {
    return;
  }
  while ((uVar3 != piVar5[1] || (*(ushort *)(piVar5 + 2) != uVar8))) {
    piVar6 = (int *)*piVar5;
    piVar2 = piVar5;
    piVar5 = piVar6;
                    /* WARNING: Could not recover jumptable at 0x000fc338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (piVar7 == piVar6) {
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000fc34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar2);
  return;
}

// 0x000fc354  QHash<unsigned short, QMqttSubscription*>::findNode(unsigned short const&, unsigned int) const
int * QHash<unsigned short, QMqttSubscription*>::findNode(int *param_1,short *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  piVar6 = (int *)*param_1;
  uVar3 = piVar6[6];
  if (uVar3 == 0) {
    return param_1;
  }
  iVar1 = param_3 - uVar3 * (param_3 / uVar3);
  piVar4 = *(int **)(piVar6[1] + iVar1 * 4);
  piVar2 = (int *)(piVar6[1] + iVar1 * 4);
  if (piVar6 == piVar4) {
    return piVar2;
  }
  while ((piVar5 = piVar4, param_3 != piVar5[1] || (*param_2 != (short)piVar5[2]))) {
    piVar2 = piVar5;
    piVar4 = (int *)*piVar5;
    if (piVar6 == (int *)*piVar5) {
      return piVar5;
    }
  }
  return piVar2;
}

// 0x000fc3bc  QHash<unsigned short, QMqttSubscription*>::insert(unsigned short const&, QMqttSubscription* const&)
int * QHash<unsigned short, QMqttSubscription*>::insert(int *param_1,ushort *param_2,int *param_3)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;

  iVar4 = *param_1;
  if (*(uint *)(iVar4 + 8) < 2) goto LAB_000fc460;
  uVar10 = *(undefined4 *)(DAT_000fc580 + 0xfc3e4 + DAT_000fc584);
  iVar4 = QHashData::detach_helper
                    (iVar4,*(undefined4 *)(DAT_000fc580 + 0xfc3e4 + DAT_000fc588),uVar10,0x10,4);
  iVar8 = *param_1;
  piVar7 = (int *)(iVar8 + 8);
  if (*(int *)(iVar8 + 8) == 0) {
LAB_000fc528:
    QHashData::free_helper(iVar8,uVar10);
  }
  else if (*(int *)(iVar8 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      iVar8 = *param_1;
      goto LAB_000fc528;
    }
  }
  *param_1 = iVar4;
LAB_000fc460:
  uVar6 = *(uint *)(iVar4 + 0x18);
  uVar9 = *(uint *)(iVar4 + 0x1c) ^ (uint)*param_2;
  if (uVar6 == 0) {
    piVar7 = (int *)iVar4;
    piVar5 = param_1;
  }
  else {
    iVar8 = uVar9 - uVar6 * (uVar9 / uVar6);
    piVar3 = (int *)*(int *)(*(int *)(iVar4 + 4) + iVar8 * 4);
    piVar5 = (int *)(*(int *)(iVar4 + 4) + iVar8 * 4);
    while (piVar7 = piVar3, piVar7 != (int *)iVar4) {
      if ((uVar9 == piVar7[1]) && ((uint)*(ushort *)(piVar7 + 2) == (uint)*param_2)) {
        if ((int *)iVar4 != piVar7) {
          piVar7[3] = *param_3;
          return (int *)*piVar5;
        }
        goto LAB_000fc498;
      }
      piVar5 = piVar7;
      piVar3 = (int *)*piVar7;
    }
    piVar7 = (int *)iVar4;
  }
LAB_000fc498:
  if ((int)uVar6 <= *(int *)((int)piVar7 + 0xc)) {
    QHashData::rehash(piVar7,*(short *)((int)piVar7 + 0x16) + 1);
    piVar5 = (int *)QHash<unsigned short, QMqttSubscription*>::findNode(param_1,param_2,uVar9);
    iVar4 = *param_1;
  }
  piVar7 = (int *)QHashData::allocateNode(iVar4,4);
  if (piVar7 != (int *)0x0) {
    uVar1 = *param_2;
    *piVar7 = *piVar5;
    iVar4 = *param_3;
    *(ushort *)(piVar7 + 2) = uVar1;
    piVar7[3] = iVar4;
    piVar7[1] = uVar9;
  }
  *piVar5 = (int)piVar7;
  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
  return piVar7;
}

// 0x000fc730  QHash<QMqttTopicFilter, QMqttSubscription*>::findNode(QMqttTopicFilter const&, unsigned int) const
int * QHash<QMqttTopicFilter, QMqttSubscription*>::findNode
                (int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  piVar6 = (int *)*param_1;
  uVar1 = piVar6[6];
  if (uVar1 == 0) {
    piVar4 = param_1;
  }
  else {
    iVar3 = param_3 - uVar1 * (param_3 / uVar1);
    piVar2 = *(int **)(piVar6[1] + iVar3 * 4);
    piVar4 = (int *)(piVar6[1] + iVar3 * 4);
    piVar5 = piVar4;
    if (piVar6 != piVar2) {
      do {
        piVar4 = piVar2;
        if (param_3 == piVar4[1]) {
          iVar3 = operator==(param_2,piVar4 + 2);
          if (iVar3 != 0) {
            return piVar5;
          }
          piVar4 = (int *)*piVar5;
          piVar6 = (int *)*param_1;
        }
        piVar2 = (int *)*piVar4;
        piVar5 = piVar4;
      } while (piVar6 != (int *)*piVar4);
    }
  }
  return piVar4;
}

// 0x000fc7b4  QHash<QMqttTopicFilter, QMqttSubscription*>::operator[](QMqttTopicFilter const&)
int * QHash<QMqttTopicFilter, QMqttSubscription*>::operator[](int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;

  iVar2 = *param_1;
  if (*(uint *)(iVar2 + 8) < 2) goto LAB_000fc854;
  uVar10 = *(undefined4 *)(DAT_000fc994 + 0xfc7d8 + DAT_000fc998);
  iVar2 = QHashData::detach_helper
                    (iVar2,*(undefined4 *)(DAT_000fc994 + 0xfc7d8 + DAT_000fc99c),uVar10,0x10,4);
  iVar3 = *param_1;
  piVar5 = (int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) == 0) {
LAB_000fc960:
    QHashData::free_helper(iVar3,uVar10);
  }
  else if (*(int *)(iVar3 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      iVar3 = *param_1;
      goto LAB_000fc960;
    }
  }
  *param_1 = iVar2;
LAB_000fc854:
  uVar4 = qHash(param_2,*(undefined4 *)(iVar2 + 0x1c));
  piVar5 = (int *)*param_1;
  uVar6 = piVar5[6];
  if (uVar6 == 0) {
    piVar7 = piVar5;
    piVar9 = param_1;
  }
  else {
    iVar2 = uVar4 - uVar6 * (uVar4 / uVar6);
    piVar7 = *(int **)(piVar5[1] + iVar2 * 4);
    piVar9 = (int *)(piVar5[1] + iVar2 * 4);
    if (piVar5 != piVar7) {
      uVar6 = piVar7[1];
      do {
        piVar8 = piVar7;
        if (uVar4 == uVar6) {
          iVar2 = operator==(param_2,piVar8 + 2);
          if (iVar2 != 0) {
            piVar7 = (int *)*param_1;
            if ((int *)*param_1 != (int *)*piVar9) {
              return (int *)*piVar9 + 3;
            }
            break;
          }
          piVar8 = (int *)*piVar9;
          piVar5 = (int *)*param_1;
        }
        piVar7 = (int *)*piVar8;
        piVar9 = piVar8;
        if (piVar5 == piVar7) break;
        uVar6 = piVar7[1];
      } while( true );
    }
  }
  if (piVar7[6] <= piVar7[3]) {
    QHashData::rehash(piVar7,*(short *)((int)piVar7 + 0x16) + 1);
    piVar9 = (int *)QHash<QMqttTopicFilter, QMqttSubscription*>::findNode
                              (param_1,param_2,uVar4);
  }
  piVar5 = (int *)QHashData::allocateNode(*param_1,4);
  if (piVar5 != (int *)0x0) {
    iVar2 = *piVar9;
    piVar5[1] = uVar4;
    *piVar5 = iVar2;
    QMqttTopicFilter::QMqttTopicFilter(piVar5 + 2,param_2);
    piVar5[3] = 0;
  }
  *piVar9 = (int)piVar5;
  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
  return piVar5 + 3;
}

// 0x000fc9a0  QVector<QMqttStringPair>::reallocData(int, int, QFlags<QArrayData::AllocationOption>)
void QVector<QMqttStringPair>::reallocData
               (int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;

  puVar6 = (uint *)*param_1;
  puVar8 = puVar6;
  if (param_3 == 0) {
    puVar6 = *(uint **)(DAT_000fcc58 + 0xfc9c0 + DAT_000fcc5c);
LAB_000fc9cc:
    if (puVar6 == puVar8) {
      return;
    }
  }
  else {
    bVar9 = *puVar6 == 1;
    if (*puVar6 < 2) {
      bVar9 = param_3 == (puVar6[2] & 0x7fffffff);
    }
    if (bVar9) {
      uVar4 = puVar6[1];
      uVar2 = puVar6[3];
      if ((int)uVar4 < (int)param_2) {
        iVar1 = (int)puVar6 + uVar2 + uVar4 * 4;
        iVar3 = (int)puVar6 + uVar2 + param_2 * 4;
        if (iVar3 != iVar1) {
          do {
            if (iVar1 != 0) {
              QMqttStringPair::QMqttStringPair(iVar1);
            }
            iVar1 = iVar1 + 4;
          } while (iVar3 != iVar1);
          goto LAB_000fcbbc;
        }
      }
      else {
        iVar3 = (int)puVar6 + uVar2 + uVar4 * 4;
        iVar1 = (int)puVar6 + uVar2 + param_2 * 4;
        if (iVar1 != iVar3) {
          do {
            iVar1 = iVar1 + 4;
            QMqttStringPair::~QMqttStringPair();
          } while (iVar3 != iVar1);
LAB_000fcbbc:
          puVar8 = (uint *)*param_1;
        }
      }
      puVar6[1] = param_2;
      goto LAB_000fc9cc;
    }
    puVar6 = (uint *)QArrayData::allocate
                               (4,4,param_3,param_4,param_4);
    if (puVar6 == (uint *)0x0) {
      qBadAlloc();
    }
    puVar8 = (uint *)*param_1;
    puVar6[1] = param_2;
    uVar2 = puVar8[3];
    iVar1 = (int)puVar8 + uVar2;
    if ((int)puVar8[1] < (int)param_2) {
      iVar5 = (int)puVar8 + uVar2 + puVar8[1] * 4;
      uVar2 = puVar6[3];
      iVar3 = (int)puVar6 + uVar2;
      if (iVar1 != iVar5) goto LAB_000fca80;
LAB_000fcabc:
      iVar1 = (int)puVar6 + uVar2 + param_2 * 4;
      if (iVar1 != iVar3) {
        do {
          if (iVar3 != 0) {
            QMqttStringPair::QMqttStringPair(iVar3);
          }
          iVar3 = iVar3 + 4;
        } while (iVar1 != iVar3);
        puVar8 = (uint *)*param_1;
      }
    }
    else {
      iVar5 = (int)puVar8 + uVar2 + param_2 * 4;
      iVar3 = (int)puVar6 + puVar6[3];
      if (iVar5 != iVar1) {
LAB_000fca80:
        do {
          bVar9 = iVar3 != 0;
          iVar1 = iVar1 + 4;
          iVar3 = iVar3 + 4;
          if (bVar9) {
            QMqttStringPair::QMqttStringPair();
          }
        } while (iVar5 != iVar1);
        puVar8 = (uint *)*param_1;
        if ((int)puVar8[1] < (int)param_2) {
          uVar2 = puVar6[3];
          param_2 = puVar6[1];
          goto LAB_000fcabc;
        }
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)((int)puVar8 + 0xb) & 0x80;
    if (puVar6 == puVar8) {
      return;
    }
  }
  if (*puVar8 == 0) {
LAB_000fcb10:
    iVar7 = *param_1;
    iVar3 = *(int *)(iVar7 + 0xc);
    iVar5 = *(int *)(iVar7 + 4);
    for (iVar1 = iVar7 + iVar3; iVar1 != iVar7 + iVar3 + iVar5 * 4; iVar1 = iVar1 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(iVar7,4,4);
    *param_1 = (int)puVar6;
    return;
  }
  if (*puVar8 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar2 = *puVar8;
      bVar9 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar9);
    *puVar8 = uVar2 - 1;
    DataMemoryBarrier(0xf);
    if (uVar2 - 1 == 0) goto LAB_000fcb10;
  }
  *param_1 = (int)puVar6;
  return;
}

// 0x000fcc60  QVector<QMqttStringPair>::append(QMqttStringPair&&)
void QVector<QMqttStringPair>::append
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;

  piVar5 = (int *)*param_1;
  uVar4 = piVar5[2] & 0x7fffffff;
  uVar1 = piVar5[1] + 1;
  bVar8 = uVar4 <= uVar1;
  bVar7 = uVar1 == uVar4;
  if (!bVar8 || bVar7) {
    bVar8 = *piVar5 != 0;
    bVar7 = *piVar5 == 1;
  }
  if (bVar8 && !bVar7) {
    if (uVar4 < uVar1) {
      uVar6 = 8;
      uVar4 = uVar1;
    }
    else {
      uVar6 = 0;
    }
    QVector<QMqttStringPair>::reallocData
              (param_1,piVar5[1],uVar4,uVar6,param_4);
    piVar5 = (int *)*param_1;
  }
  iVar3 = piVar5[1];
  iVar2 = (int)piVar5 + piVar5[3] + iVar3 * 4;
  if (iVar2 != 0) {
    QMqttStringPair::QMqttStringPair(iVar2,param_2);
    piVar5 = (int *)*param_1;
    iVar3 = piVar5[1];
  }
  piVar5[1] = iVar3 + 1;
  return;
}

// 0x000fcce4  QSharedDataPointer<QMqttMessageStatusPropertiesData>::detach()
void QSharedDataPointer<QMqttMessageStatusPropertiesData>::detach
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
  if (*(int *)*param_1 == 1) {
    return;
  }
  piVar2 = (int *)operator new(0x10);
  iVar9 = *param_1;
  *piVar2 = 0;
  piVar3 = *(int **)(iVar9 + 4);
  if (*piVar3 == 0) {
    if ((*(byte *)((int)piVar3 + 0xb) & 0x80) == 0) {
      iVar4 = QArrayData::allocate
                        (4,4,piVar3[1],*(byte *)((int)piVar3 + 0xb) & 0x80,param_4);
      piVar2[1] = iVar4;
      if (iVar4 == 0) {
        qBadAlloc();
        iVar4 = piVar2[1];
      }
    }
    else {
      iVar4 = QArrayData::allocate
                        (4,4,piVar3[2] & 0x7fffffff,0,param_4);
      piVar2[1] = iVar4;
      if (iVar4 == 0) {
        qBadAlloc();
        iVar4 = piVar2[1];
      }
      *(byte *)(iVar4 + 0xb) = *(byte *)(iVar4 + 0xb) | 0x80;
    }
    if ((*(uint *)(iVar4 + 8) & 0x7fffffff) != 0) {
      iVar8 = *(int *)(iVar9 + 4);
      iVar7 = *(int *)(iVar8 + 4);
      iVar5 = iVar8 + *(int *)(iVar8 + 0xc);
      iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + iVar7 * 4;
      iVar6 = iVar4 + *(int *)(iVar4 + 0xc);
      if (iVar5 != iVar8) {
        do {
          iVar5 = iVar5 + 4;
          if (iVar6 != 0) {
            QMqttStringPair::QMqttStringPair(iVar6);
          }
          iVar6 = iVar6 + 4;
        } while (iVar8 != iVar5);
        iVar4 = piVar2[1];
        iVar7 = *(int *)(*(int *)(iVar9 + 4) + 4);
      }
      *(int *)(iVar4 + 4) = iVar7;
    }
  }
  else {
    if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
      piVar3 = *(int **)(iVar9 + 4);
    }
    piVar2[1] = (int)piVar3;
  }
  piVar3 = *(int **)(iVar9 + 8);
  piVar2[2] = (int)piVar3;
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  *(undefined2 *)(piVar2 + 3) = *(undefined2 *)(iVar9 + 0xc);
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar9 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar9 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar9 + -1 != 0) || (iVar9 = *param_1, iVar9 == 0)) goto LAB_000fce34;
  QString::~QString(iVar9 + 8);
  piVar3 = *(int **)(iVar9 + 4);
  if (*piVar3 == 0) {
LAB_000fcf18:
    iVar5 = piVar3[3];
    iVar7 = piVar3[1];
    for (iVar4 = (int)piVar3 + iVar5; iVar4 != (int)piVar3 + iVar5 + iVar7 * 4; iVar4 = iVar4 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar3,4,4);
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar3 = *(int **)(iVar9 + 4);
      goto LAB_000fcf18;
    }
  }
  operator delete(iVar9);
LAB_000fce34:
  *param_1 = (int)piVar2;
  return;
}

// 0x000fcf74  QVector<QMqttStringPair>::detach()
void QVector<QMqttStringPair>::detach(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (*puVar2 < 2) {
    return;
  }
  if ((puVar2[2] & 0x7fffffff) == 0) {
    iVar1 = QArrayData::allocate(4,4,0,2);
    *param_1 = iVar1;
    return;
  }
  QVector<QMqttStringPair>::reallocData
            (param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
  return;
}

// 0x000fcfc4  QVector<QMqttTopicName>::reallocData(int, int, QFlags<QArrayData::AllocationOption>)
void QVector<QMqttTopicName>::reallocData
               (int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  void *__dest;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  void *pvVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  bool bVar14;
  int *local_2c [2];

  puVar8 = (uint *)*param_1;
  iVar12 = DAT_000fd404 + 0xfcfe8;
  bVar1 = 1 < *puVar8;
  puVar13 = puVar8;
  if (param_3 == 0) {
    puVar8 = *(uint **)(iVar12 + DAT_000fd408);
  }
  else if (param_3 != (puVar8[2] & 0x7fffffff) || bVar1) {
    puVar8 = (uint *)QArrayData::allocate(4,4);
    if (puVar8 == (uint *)0x0) {
      qBadAlloc();
    }
    puVar13 = (uint *)*param_1;
    puVar8[1] = param_2;
    uVar4 = puVar13[1];
    uVar3 = puVar13[3];
    pvVar2 = (void *)((int)puVar13 + uVar3);
    if ((int)uVar4 < (int)param_2) {
      pvVar10 = (void *)((int)puVar13 + uVar3 + uVar4 * 4);
      __dest = (void *)((int)puVar8 + puVar8[3]);
      if (bVar1) goto LAB_000fd164;
LAB_000fd1e4:
      pvVar6 = (void *)((int)__dest + ((int)pvVar10 - (int)pvVar2));
      memcpy(__dest,pvVar2,(int)pvVar10 - (int)pvVar2);
      puVar13 = (uint *)*param_1;
      uVar4 = puVar13[1];
      if ((int)uVar4 <= (int)param_2) goto LAB_000fd198;
      iVar7 = (int)puVar13 + puVar13[3] + uVar4 * 4;
      iVar5 = (int)puVar13 + puVar13[3] + param_2 * 4;
      if (iVar5 != iVar7) {
        do {
          iVar5 = iVar5 + 4;
          QMqttTopicName::~QMqttTopicName();
        } while (iVar7 != iVar5);
LAB_000fd190:
        puVar13 = (uint *)*param_1;
        uVar4 = puVar13[1];
        goto LAB_000fd198;
      }
    }
    else {
      pvVar10 = (void *)((int)puVar13 + uVar3 + param_2 * 4);
      __dest = (void *)((int)puVar8 + puVar8[3]);
      if (!bVar1) goto LAB_000fd1e4;
LAB_000fd164:
      if (pvVar10 != pvVar2) {
        do {
          bVar14 = __dest != (void *)0x0;
          pvVar2 = (void *)((int)pvVar2 + 4);
          __dest = (void *)((int)__dest + 4);
          if (bVar14) {
            QMqttTopicName::QMqttTopicName();
          }
          pvVar6 = __dest;
        } while (pvVar10 != pvVar2);
        goto LAB_000fd190;
      }
      pvVar6 = __dest;
LAB_000fd198:
      if (((int)uVar4 < (int)param_2) &&
         (pvVar2 = (void *)((int)puVar8 + puVar8[3] + puVar8[1] * 4), pvVar6 != pvVar2)) {
        piVar11 = *(int **)(iVar12 + DAT_000fd408);
        do {
          while( true ) {
            local_2c[0] = piVar11;
            if (pvVar6 != (void *)0x0) {
              QMqttTopicName::QMqttTopicName(pvVar6,local_2c);
            }
            if (*local_2c[0] != 0) break;
LAB_000fd2c4:
            pvVar6 = (void *)((int)pvVar6 + 4);
            QArrayData::deallocate(local_2c[0],2,4);
            if (pvVar2 == pvVar6) goto LAB_000fd2dc;
          }
          if (*local_2c[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar12 = *local_2c[0];
              bVar14 = (bool)hasExclusiveAccess(local_2c[0]);
            } while (!bVar14);
            *local_2c[0] = iVar12 + -1;
            DataMemoryBarrier(0xf);
            if (iVar12 + -1 == 0) goto LAB_000fd2c4;
          }
          pvVar6 = (void *)((int)pvVar6 + 4);
        } while (pvVar2 != pvVar6);
LAB_000fd2dc:
        puVar13 = (uint *)*param_1;
      }
    }
    *(byte *)((int)puVar8 + 0xb) =
         *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)((int)puVar13 + 0xb) & 0x80;
  }
  else {
    uVar3 = puVar8[1];
    uVar4 = puVar8[3];
    if ((int)uVar3 < (int)param_2) {
      iVar5 = (int)puVar8 + uVar4 + uVar3 * 4;
      iVar7 = (int)puVar8 + uVar4 + param_2 * 4;
      if (iVar7 != iVar5) {
        piVar11 = *(int **)(iVar12 + DAT_000fd408);
        do {
          local_2c[0] = piVar11;
          if (iVar5 != 0) {
            QMqttTopicName::QMqttTopicName(iVar5,local_2c);
          }
          if (*local_2c[0] == 0) {
LAB_000fd370:
            QArrayData::deallocate(local_2c[0],2,4);
          }
          else if (*local_2c[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar12 = *local_2c[0];
              bVar14 = (bool)hasExclusiveAccess(local_2c[0]);
            } while (!bVar14);
            *local_2c[0] = iVar12 + -1;
            DataMemoryBarrier(0xf);
            if (iVar12 + -1 == 0) goto LAB_000fd370;
          }
          iVar5 = iVar5 + 4;
        } while (iVar7 != iVar5);
        goto LAB_000fd0b4;
      }
    }
    else {
      iVar5 = (int)puVar8 + uVar4 + uVar3 * 4;
      iVar12 = (int)puVar8 + uVar4 + param_2 * 4;
      if (iVar12 != iVar5) {
        do {
          iVar12 = iVar12 + 4;
          QMqttTopicName::~QMqttTopicName();
        } while (iVar5 != iVar12);
LAB_000fd0b4:
        puVar13 = (uint *)*param_1;
      }
    }
    puVar8[1] = param_2;
  }
  if (puVar8 == puVar13) {
    return;
  }
  if (*puVar13 != 0) {
    if (*puVar13 == 0xffffffff) goto LAB_000fd048;
    DataMemoryBarrier(0xf);
    do {
      uVar3 = *puVar13;
      bVar14 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar14);
    *puVar13 = uVar3 - 1;
    DataMemoryBarrier(0xf);
    if (uVar3 - 1 != 0) goto LAB_000fd048;
  }
  if (param_3 == 0 || bVar1) {
    iVar9 = *param_1;
    iVar5 = *(int *)(iVar9 + 0xc);
    iVar7 = *(int *)(iVar9 + 4);
    for (iVar12 = iVar9 + iVar5; iVar12 != iVar9 + iVar5 + iVar7 * 4; iVar12 = iVar12 + 4) {
      QMqttTopicName::~QMqttTopicName();
    }
    QArrayData::deallocate(iVar9,4,4);
  }
  else {
    QArrayData::deallocate(*param_1,4,4);
  }
LAB_000fd048:
  *param_1 = (int)puVar8;
  return;
}

// 0x000fd40c  QVector<QMqttTopicName>::resize(int)
void QVector<QMqttTopicName>::resize
               (int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  if ((int)uVar1 < (int)param_2) {
    uVar2 = 8;
    uVar1 = param_2;
  }
  else {
    uVar2 = 0;
  }
  QVector<QMqttTopicName>::reallocData
            (param_1,param_2,uVar1,uVar2,param_4);
  return;
}

// 0x000fd434  QSharedPointer<QMqttControlPacket>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QMqttControlPacket>::deref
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

// 0x000fd4a8  QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::take(unsigned short const&)
undefined4 *
QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::take
          (undefined4 *param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;

  iVar6 = *param_2;
  if (*(int *)(iVar6 + 0xc) == 0) goto LAB_000fd4d0;
  if (1 < *(uint *)(iVar6 + 8)) {
    uVar9 = *(undefined4 *)(DAT_000fd730 + 0xfd4cc + DAT_000fd734);
    iVar6 = QHashData::detach_helper
                      (iVar6,*(undefined4 *)(DAT_000fd730 + 0xfd4cc + DAT_000fd738),uVar9,0x14,4);
    iVar2 = *param_2;
    piVar4 = (int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 8) == 0) {
LAB_000fd6ec:
      QHashData::free_helper(iVar2,uVar9);
    }
    else if (*(int *)(iVar2 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        iVar2 = *param_2;
        goto LAB_000fd6ec;
      }
    }
    *param_2 = iVar6;
  }
  uVar5 = *(uint *)(iVar6 + 0x18);
  if (uVar5 != 0) {
    uVar12 = *(uint *)(iVar6 + 0x1c) ^ (uint)*param_3;
    iVar2 = uVar12 - uVar5 * (uVar12 / uVar5);
    piVar11 = (int *)*(int *)(*(int *)(iVar6 + 4) + iVar2 * 4);
    piVar4 = (int *)(*(int *)(iVar6 + 4) + iVar2 * 4);
    while (piVar8 = piVar11, (int *)iVar6 != piVar8) {
      if ((uVar12 == piVar8[1]) && ((uint)*(ushort *)(piVar8 + 2) == (uint)*param_3)) {
        if ((int *)iVar6 != piVar8) {
          piVar11 = (int *)piVar8[4];
          uVar9 = piVar8[3];
          if (piVar11 == (int *)0x0) {
            iVar6 = *piVar8;
          }
          else {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = *piVar11 + 1;
            piVar8 = piVar11 + 1;
            DataMemoryBarrier(0xf);
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = *piVar8 + 1;
            DataMemoryBarrier(0xf);
            piVar8 = (int *)*piVar4;
            piVar10 = (int *)piVar8[4];
            iVar6 = *piVar8;
            if (piVar10 != (int *)0x0) {
              piVar7 = piVar10 + 1;
              DataMemoryBarrier(0xf);
              do {
                iVar2 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar2 + -1;
              DataMemoryBarrier(0xf);
              if (iVar2 + -1 == 0) {
                (*(code *)piVar10[2])(piVar10);
              }
              DataMemoryBarrier(0xf);
              do {
                iVar2 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar2 + -1;
              DataMemoryBarrier(0xf);
              if (iVar2 + -1 == 0) {
                operator delete(piVar10);
              }
            }
          }
          QHashData::freeNode(*param_2,piVar8);
          *piVar4 = iVar6;
          iVar6 = *param_2;
          iVar2 = *(int *)(iVar6 + 0xc) + -1;
          *(int *)(iVar6 + 0xc) = iVar2;
          if (iVar2 <= *(int *)(iVar6 + 0x18) >> 3) {
            iVar2 = (int)*(short *)(iVar6 + 0x14);
            if (iVar2 < *(short *)(iVar6 + 0x16)) {
              iVar3 = *(short *)(iVar6 + 0x16) + -2;
              if (iVar3 < iVar2) {
                iVar3 = iVar2;
              }
              QHashData::rehash(iVar6,iVar3);
            }
          }
          *param_1 = uVar9;
          param_1[1] = piVar11;
          return param_1;
        }
        break;
      }
      piVar4 = piVar8;
      piVar11 = (int *)*piVar8;
    }
  }
LAB_000fd4d0:
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

// 0x000fd73c  QVector<QMqttTopicName>::detach()
void QVector<QMqttTopicName>::detach(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (*puVar2 < 2) {
    return;
  }
  if ((puVar2[2] & 0x7fffffff) == 0) {
    iVar1 = QArrayData::allocate(4,4,0,2);
    *param_1 = iVar1;
    return;
  }
  QVector<QMqttTopicName>::reallocData
            (param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
  return;
}

// 0x000fd78c  QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper()
void QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  bool bVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

  piVar9 = (int *)operator new(0x20);
  iVar11 = *param_1;
  *piVar9 = 0;
  piVar10 = *(int **)(iVar11 + 8);
  piVar9[1] = *(int *)(iVar11 + 4);
  piVar9[2] = (int)piVar10;
  if (1 < *piVar10 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar8 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar8);
    *piVar10 = *piVar10 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar10 = *(int **)(iVar11 + 0xc);
  piVar9[3] = (int)piVar10;
  if (1 < *piVar10 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar8 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar8);
    *piVar10 = *piVar10 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar10 = *(int **)(iVar11 + 0x10);
  piVar9[4] = (int)piVar10;
  if (1 < *piVar10 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar8 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar8);
    *piVar10 = *piVar10 + 1;
    DataMemoryBarrier(0xf);
  }
  uVar1 = *(undefined1 *)(iVar11 + 0x16);
  uVar7 = *(undefined2 *)(iVar11 + 0x18);
  uVar2 = *(undefined1 *)(iVar11 + 0x1a);
  uVar3 = *(undefined1 *)(iVar11 + 0x1b);
  uVar4 = *(undefined1 *)(iVar11 + 0x1c);
  uVar5 = *(undefined1 *)(iVar11 + 0x1d);
  uVar6 = *(undefined1 *)(iVar11 + 0x1e);
  *(undefined2 *)(piVar9 + 5) = *(undefined2 *)(iVar11 + 0x14);
  *(undefined1 *)((int)piVar9 + 0x16) = uVar1;
  *(undefined2 *)(piVar9 + 6) = uVar7;
  *(undefined1 *)((int)piVar9 + 0x1a) = uVar2;
  *(undefined1 *)((int)piVar9 + 0x1b) = uVar3;
  *(undefined1 *)(piVar9 + 7) = uVar4;
  *(undefined1 *)((int)piVar9 + 0x1d) = uVar5;
  *(undefined1 *)((int)piVar9 + 0x1e) = uVar6;
  DataMemoryBarrier(0xf);
  do {
    bVar8 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar8);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0xf);
  piVar10 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar11 = *piVar10;
    bVar8 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar8);
  *piVar10 = iVar11 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar11 + -1 != 0) || (iVar11 = *param_1, iVar11 == 0)) goto LAB_000fd9a8;
  piVar10 = *(int **)(iVar11 + 0x10);
  if (*piVar10 == 0) {
LAB_000fd9b0:
    QArrayData::deallocate(piVar10,2,4,0,param_4);
    piVar10 = *(int **)(iVar11 + 0xc);
    iVar12 = *piVar10;
    if (iVar12 != 0) goto LAB_000fd930;
LAB_000fd9cc:
    QArrayData::deallocate(piVar10,2,4,0,param_4);
    piVar10 = *(int **)(iVar11 + 8);
    iVar12 = *piVar10;
  }
  else {
    if (*piVar10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar10;
        bVar8 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar8);
      *piVar10 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) {
        piVar10 = *(int **)(iVar11 + 0x10);
        goto LAB_000fd9b0;
      }
    }
    piVar10 = *(int **)(iVar11 + 0xc);
    iVar12 = *piVar10;
    if (iVar12 == 0) goto LAB_000fd9cc;
LAB_000fd930:
    if (iVar12 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar10;
        bVar8 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar8);
      *piVar10 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) {
        piVar10 = *(int **)(iVar11 + 0xc);
        goto LAB_000fd9cc;
      }
    }
    piVar10 = *(int **)(iVar11 + 8);
    iVar12 = *piVar10;
  }
  if (iVar12 == 0) {
LAB_000fd9e8:
    QArrayData::deallocate(piVar10,2,4,0,param_4);
    operator delete(iVar11);
  }
  else {
    if (iVar12 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar10;
        bVar8 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar8);
      *piVar10 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) {
        piVar10 = *(int **)(iVar11 + 8);
        goto LAB_000fd9e8;
      }
    }
    operator delete(iVar11);
  }
LAB_000fd9a8:
  *param_1 = (int)piVar9;
  return;
}

// 0x000fda00  QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach()
void QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach(int *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
  if (*(int *)*param_1 == 1) {
    return;
  }
  QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper();
  return;
}

// 0x000fda1c  QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper()
void QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  piVar6 = (int *)operator new(0x20);
  iVar11 = *param_1;
  *piVar6 = 0;
  piVar7 = *(int **)(iVar11 + 4);
  if (*piVar7 == 0) {
    if ((*(byte *)((int)piVar7 + 0xb) & 0x80) == 0) {
      iVar13 = QArrayData::allocate
                         (4,4,piVar7[1],*(byte *)((int)piVar7 + 0xb) & 0x80,param_4);
      piVar6[1] = iVar13;
      if (iVar13 == 0) {
        qBadAlloc();
        iVar13 = piVar6[1];
      }
    }
    else {
      iVar13 = QArrayData::allocate
                         (4,4,piVar7[2] & 0x7fffffff,0,param_4);
      piVar6[1] = iVar13;
      if (iVar13 == 0) {
        qBadAlloc();
        iVar13 = piVar6[1];
      }
      *(byte *)(iVar13 + 0xb) = *(byte *)(iVar13 + 0xb) | 0x80;
    }
    if ((*(uint *)(iVar13 + 8) & 0x7fffffff) != 0) {
      iVar12 = *(int *)(iVar11 + 4);
      iVar10 = *(int *)(iVar12 + 4);
      iVar8 = iVar12 + *(int *)(iVar12 + 0xc);
      iVar12 = iVar12 + *(int *)(iVar12 + 0xc) + iVar10 * 4;
      iVar9 = iVar13 + *(int *)(iVar13 + 0xc);
      if (iVar8 != iVar12) {
        do {
          iVar8 = iVar8 + 4;
          if (iVar9 != 0) {
            QMqttStringPair::QMqttStringPair(iVar9);
          }
          iVar9 = iVar9 + 4;
        } while (iVar12 != iVar8);
        iVar13 = piVar6[1];
        iVar10 = *(int *)(*(int *)(iVar11 + 4) + 4);
      }
      *(int *)(iVar13 + 4) = iVar10;
    }
  }
  else {
    if (*piVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar5);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
      piVar7 = *(int **)(iVar11 + 4);
    }
    piVar6[1] = (int)piVar7;
  }
  piVar7 = *(int **)(iVar11 + 8);
  piVar6[2] = (int)piVar7;
  if (1 < *piVar7 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar5 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar5);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(iVar11 + 0xc);
  piVar6[3] = (int)piVar7;
  if (1 < *piVar7 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar5 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar5);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar13 = *(int *)(iVar11 + 0x14);
  uVar3 = *(undefined2 *)(iVar11 + 0x18);
  uVar4 = *(undefined2 *)(iVar11 + 0x1a);
  uVar1 = *(undefined1 *)(iVar11 + 0x1c);
  uVar2 = *(undefined1 *)(iVar11 + 0x1d);
  piVar6[4] = *(int *)(iVar11 + 0x10);
  piVar6[5] = iVar13;
  *(undefined2 *)(piVar6 + 6) = uVar3;
  *(undefined2 *)((int)piVar6 + 0x1a) = uVar4;
  *(undefined1 *)(piVar6 + 7) = uVar1;
  *(undefined1 *)((int)piVar6 + 0x1d) = uVar2;
  DataMemoryBarrier(0xf);
  do {
    bVar5 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar5);
  *piVar6 = *piVar6 + 1;
  DataMemoryBarrier(0xf);
  piVar7 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar11 = *piVar7;
    bVar5 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar5);
  *piVar7 = iVar11 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar11 + -1 != 0) || (iVar11 = *param_1, iVar11 == 0)) goto LAB_000fdbb8;
  QByteArray::~QByteArray(iVar11 + 0xc);
  QString::~QString(iVar11 + 8);
  piVar7 = *(int **)(iVar11 + 4);
  if (*piVar7 == 0) {
LAB_000fdc90:
    iVar8 = piVar7[3];
    iVar10 = piVar7[1];
    for (iVar13 = (int)piVar7 + iVar8; iVar13 != (int)piVar7 + iVar8 + iVar10 * 4;
        iVar13 = iVar13 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar7,4,4);
    operator delete(iVar11);
  }
  else {
    if (*piVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piVar7;
        bVar5 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar5);
      *piVar7 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) {
        piVar7 = *(int **)(iVar11 + 4);
        goto LAB_000fdc90;
      }
    }
    operator delete(iVar11);
  }
LAB_000fdbb8:
  *param_1 = (int)piVar6;
  return;
}

// 0x000ff7e4  QFlags<QMqttServerConnectionProperties::ServerPropertyDetail>::initializer_list_helper(QMqttServerConnectionProperties::ServerPropertyDetail const*, QMqttServerConnectionProperties::ServerPropertyDetail const*)
uint QFlags<QMqttServerConnectionProperties::ServerPropertyDetail>::initializer_list_helper
               (uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_1 == param_2) {
    return 0;
  }
  uVar3 = *param_1;
  if (param_2 == param_1 + 1) {
    uVar1 = 0;
  }
  else {
    uVar4 = param_1[1];
    if (param_2 == param_1 + 2) {
      uVar1 = 0;
    }
    else {
      uVar5 = param_1[2];
      if (param_2 == param_1 + 3) {
        uVar1 = 0;
      }
      else {
        uVar6 = param_1[3];
        if (param_2 == param_1 + 4) {
          uVar1 = 0;
        }
        else {
          uVar7 = param_1[4];
          if (param_2 == param_1 + 5) {
            uVar1 = 0;
          }
          else {
            uVar8 = param_1[5];
            if (param_2 == param_1 + 6) {
              uVar1 = 0;
            }
            else {
              uVar9 = param_1[6];
              if (param_2 == param_1 + 7) {
                uVar1 = 0;
              }
              else {
                uVar2 = param_1[7];
                if (param_2 == param_1 + 8) {
                  uVar1 = 0;
                }
                else {
                  uVar1 = QFlags<QMqttServerConnectionProperties::ServerPropertyDetail>::initializer_list_helper
                                    (param_1 + 9);
                  uVar1 = uVar1 | param_1[8];
                }
                uVar1 = uVar1 | uVar2;
              }
              uVar1 = uVar1 | uVar9;
            }
            uVar1 = uVar1 | uVar8;
          }
          uVar1 = uVar1 | uVar7;
        }
        uVar1 = uVar1 | uVar6;
      }
      uVar1 = uVar1 | uVar5;
    }
    uVar1 = uVar1 | uVar4;
  }
  return uVar1 | uVar3;
}

// 0x000ff8e0  QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper()
void QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  piVar3 = (int *)operator new(0x20);
  iVar8 = *param_1;
  *piVar3 = 0;
  piVar4 = *(int **)(iVar8 + 4);
  piVar3[1] = (int)piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = *(int **)(iVar8 + 8);
  piVar3[2] = (int)piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = *(int **)(iVar8 + 0xc);
  piVar3[3] = (int)piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = *(int **)(iVar8 + 0x10);
  if (*piVar4 == 0) {
    if ((*(byte *)((int)piVar4 + 0xb) & 0x80) == 0) {
      iVar5 = QArrayData::allocate
                        (4,4,piVar4[1],*(byte *)((int)piVar4 + 0xb) & 0x80,param_4);
      piVar3[4] = iVar5;
      if (iVar5 == 0) {
        qBadAlloc();
        iVar5 = piVar3[4];
      }
    }
    else {
      iVar5 = QArrayData::allocate
                        (4,4,piVar4[2] & 0x7fffffff,0,param_4);
      piVar3[4] = iVar5;
      if (iVar5 == 0) {
        qBadAlloc();
        iVar5 = piVar3[4];
      }
      *(byte *)(iVar5 + 0xb) = *(byte *)(iVar5 + 0xb) | 0x80;
    }
    if ((*(uint *)(iVar5 + 8) & 0x7fffffff) != 0) {
      iVar10 = *(int *)(iVar8 + 0x10);
      iVar9 = *(int *)(iVar10 + 4);
      iVar6 = iVar10 + *(int *)(iVar10 + 0xc);
      iVar10 = iVar10 + *(int *)(iVar10 + 0xc) + iVar9 * 4;
      iVar7 = iVar5 + *(int *)(iVar5 + 0xc);
      if (iVar6 != iVar10) {
        do {
          iVar6 = iVar6 + 4;
          if (iVar7 != 0) {
            QMqttStringPair::QMqttStringPair(iVar7);
          }
          iVar7 = iVar7 + 4;
        } while (iVar10 != iVar6);
        iVar5 = piVar3[4];
        iVar9 = *(int *)(*(int *)(iVar8 + 0x10) + 4);
      }
      *(int *)(iVar5 + 4) = iVar9;
    }
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
      piVar4 = *(int **)(iVar8 + 0x10);
    }
    piVar3[4] = (int)piVar4;
  }
  iVar5 = *(int *)(iVar8 + 0x18);
  uVar1 = *(undefined1 *)(iVar8 + 0x1c);
  piVar3[5] = *(int *)(iVar8 + 0x14);
  piVar3[6] = iVar5;
  *(undefined1 *)(piVar3 + 7) = uVar1;
  DataMemoryBarrier(0xf);
  do {
    bVar2 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar2);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0xf);
  piVar4 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar8 = *piVar4;
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = iVar8 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar8 + -1 != 0) || (iVar8 = *param_1, iVar8 == 0)) goto LAB_000ffb48;
  piVar4 = *(int **)(iVar8 + 0x10);
  if (*piVar4 == 0) {
LAB_000ffc70:
    iVar6 = piVar4[3];
    iVar9 = piVar4[1];
    for (iVar5 = (int)piVar4 + iVar6; iVar5 != (int)piVar4 + iVar6 + iVar9 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar4,4,4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar4 = *(int **)(iVar8 + 0x10);
      goto LAB_000ffc70;
    }
  }
  piVar4 = *(int **)(iVar8 + 0xc);
  if (*piVar4 == 0) {
LAB_000ffc20:
    QArrayData::deallocate(piVar4,1,4);
    piVar4 = *(int **)(iVar8 + 8);
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_000ffad0;
LAB_000ffc3c:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = *(int **)(iVar8 + 4);
    iVar5 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = *(int **)(iVar8 + 0xc);
        goto LAB_000ffc20;
      }
    }
    piVar4 = *(int **)(iVar8 + 8);
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_000ffc3c;
LAB_000ffad0:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = *(int **)(iVar8 + 8);
        goto LAB_000ffc3c;
      }
    }
    piVar4 = *(int **)(iVar8 + 4);
    iVar5 = *piVar4;
  }
  if (iVar5 == 0) {
LAB_000ffc58:
    QArrayData::deallocate(piVar4,2,4);
    operator delete(iVar8);
  }
  else {
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = *(int **)(iVar8 + 4);
        goto LAB_000ffc58;
      }
    }
    operator delete(iVar8);
  }
LAB_000ffb48:
  *param_1 = (int)piVar3;
  return;
}
