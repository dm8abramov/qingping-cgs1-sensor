// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001a3b70  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::duplicateNode(QHashData::Node*, void*)
void QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::duplicateNode
               (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = uVar4;
  *param_2 = 0;
  piVar7 = *(int **)(param_1 + 0xc);
  param_2[3] = piVar7;
  if (*piVar7 != 0) {
    if (*piVar7 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
    return;
  }
  QListData::detach(param_2 + 3,piVar7[1],0,piVar7,param_4);
  iVar8 = param_2[3];
  piVar7 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  piVar10 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
  if (piVar7 == piVar10) {
    return;
  }
  puVar9 = (undefined4 *)
           (*(int *)(param_1 + 0xc) + (*(int *)(*(int *)(param_1 + 0xc) + 8) + 4) * 4 + -4);
  do {
    puVar2 = (undefined4 *)operator new(0x1c);
    puVar9 = puVar9 + 1;
    puVar11 = (undefined4 *)*puVar9;
    uVar4 = puVar11[1];
    uVar3 = puVar11[2];
    uVar5 = puVar11[3];
    *puVar2 = *puVar11;
    puVar2[1] = uVar4;
    puVar2[2] = uVar3;
    *(short *)(puVar2 + 3) = (short)uVar5;
    piVar6 = (int *)puVar11[4];
    puVar2[4] = piVar6;
    if (1 < *piVar6 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar4 = puVar11[6];
    puVar2[5] = puVar11[5];
    puVar2[6] = uVar4;
    piVar6 = piVar7 + 1;
    *piVar7 = (int)puVar2;
    piVar7 = piVar6;
  } while (piVar10 != piVar6);
  return;
}

// 0x001a3cf4  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::~QHash()
int * QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::~QHash(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  piVar2 = (int *)(iVar4 + 8);
  iVar3 = DAT_001a3d68 + 0x1a3d14;
  if (*(int *)(iVar4 + 8) == 0) {
LAB_001a3d50:
    QHashData::free_helper(iVar4,*(undefined4 *)(iVar3 + DAT_001a3d6c));
    return param_1;
  }
  if (*(int *)(iVar4 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      iVar4 = *param_1;
      goto LAB_001a3d50;
    }
  }
  return param_1;
}

// 0x001a3d70  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::deleteNode2(QHashData::Node*)
void QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::deleteNode2
               (int param_1)

{
  QList<AirEvalution::evaluationInfo>::~QList(param_1 + 0xc);
  return;
}

// 0x001a3d78  QList<AirEvalution::evaluationInfo>::QList(QList<AirEvalution::evaluationInfo> const&)
int * QList<AirEvalution::evaluationInfo>::QList
                (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;

  piVar7 = (int *)*param_2;
  *param_1 = (int)piVar7;
  if (*piVar7 == 0) {
    QListData::detach(param_1,piVar7[1],0,piVar7,param_4);
    iVar8 = *param_1;
    piVar7 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
    piVar10 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
    if (piVar7 != piVar10) {
      puVar9 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0x1c);
        puVar9 = puVar9 + 1;
        puVar11 = (undefined4 *)*puVar9;
        uVar3 = puVar11[1];
        uVar4 = puVar11[2];
        uVar5 = puVar11[3];
        *puVar2 = *puVar11;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        *(short *)(puVar2 + 3) = (short)uVar5;
        piVar6 = (int *)puVar11[4];
        puVar2[4] = piVar6;
        if (1 < *piVar6 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar3 = puVar11[6];
        puVar2[5] = puVar11[5];
        puVar2[6] = uVar3;
        piVar6 = piVar7 + 1;
        *piVar7 = (int)puVar2;
        piVar7 = piVar6;
      } while (piVar10 != piVar6);
      return param_1;
    }
  }
  else if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001a3ee0  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert(Global::AirType const&, QQueue<AirEvalution::evaluationInfo> const&)
int * QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
                (int *param_1,uint *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int local_24 [2];

  piVar3 = (int *)*param_1;
  if ((uint)piVar3[2] < 2) goto LAB_001a3f84;
  uVar8 = *(undefined4 *)(DAT_001a4120 + 0x1a3f08 + DAT_001a4124);
  piVar3 = (int *)QHashData::detach_helper
                            (piVar3,*(undefined4 *)(DAT_001a4120 + 0x1a3f08 + DAT_001a4128),uVar8,
                             0x10,4);
  iVar4 = *param_1;
  piVar6 = (int *)(iVar4 + 8);
  if (*(int *)(iVar4 + 8) == 0) {
LAB_001a40a0:
    QHashData::free_helper(iVar4,uVar8);
  }
  else if (*(int *)(iVar4 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      iVar4 = *param_1;
      goto LAB_001a40a0;
    }
  }
  *param_1 = (int)piVar3;
LAB_001a3f84:
  uVar5 = piVar3[6];
  uVar9 = piVar3[7] ^ *param_2;
  if (uVar5 == 0) {
    piVar7 = piVar3;
    piVar6 = param_1;
  }
  else {
    iVar4 = uVar9 - uVar5 * (uVar9 / uVar5);
    piVar7 = *(int **)(piVar3[1] + iVar4 * 4);
    piVar6 = (int *)(piVar3[1] + iVar4 * 4);
    if (piVar3 != piVar7) {
      if (uVar9 == piVar7[1]) goto LAB_001a3fe0;
      do {
        do {
          piVar6 = piVar7;
          piVar7 = (int *)*piVar6;
          if (piVar3 == piVar7) goto LAB_001a4044;
        } while (uVar9 != piVar7[1]);
LAB_001a3fe0:
      } while (*param_2 != piVar7[2]);
      if (piVar3 != piVar7) {
        if (piVar7[3] != *param_3) {
          QList<AirEvalution::evaluationInfo>::QList(local_24,param_3);
          iVar4 = piVar7[3];
          piVar7[3] = local_24[0];
          local_24[0] = iVar4;
          QList<AirEvalution::evaluationInfo>::~QList(local_24);
          piVar7 = (int *)*piVar6;
        }
        return piVar7;
      }
    }
  }
LAB_001a4044:
  if (piVar7[3] < (int)uVar5) {
  }
  else {
    QHashData::rehash(piVar7,*(short *)((int)piVar7 + 0x16) + 1);
    piVar3 = (int *)*param_1;
    uVar5 = piVar3[6];
    if (uVar5 == 0) {
      piVar6 = param_1;
    }
    else {
      iVar4 = uVar9 - uVar5 * (uVar9 / uVar5);
      piVar7 = (int *)*(int *)(piVar3[1] + iVar4 * 4);
      piVar6 = (int *)(piVar3[1] + iVar4 * 4);
      while ((piVar2 = piVar7, piVar3 != piVar2 && ((uVar9 != piVar2[1] || (*param_2 != piVar2[2])))
             )) {
        piVar6 = piVar2;
        piVar7 = (int *)*piVar2;
      }
    }
  }
  piVar3 = (int *)QHashData::allocateNode(piVar3,4);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar6;
    piVar3[2] = *param_2;
    *piVar3 = iVar4;
    piVar3[1] = uVar9;
    QList<AirEvalution::evaluationInfo>::QList(piVar3 + 3,param_3);
  }
  *piVar6 = (int)piVar3;
  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
  return piVar3;
}

// 0x001a412c  QList<AirEvalution::evaluationInfo>::detach_helper_grow(int, int)
int QList<AirEvalution::evaluationInfo>::detach_helper_grow
              (int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_2c [2];

  iVar13 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar9 = *param_1;
  iVar8 = local_2c[0] * 4;
  piVar12 = (int *)(iVar9 + (*(int *)(iVar9 + 8) + 4) * 4);
  piVar11 = piVar12 + local_2c[0];
  if (piVar11 != piVar12) {
    puVar10 = (undefined4 *)(iVar13 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0x1c);
      puVar10 = puVar10 + 1;
      puVar14 = (undefined4 *)*puVar10;
      uVar4 = puVar14[1];
      uVar5 = puVar14[2];
      uVar6 = puVar14[3];
      *puVar3 = *puVar14;
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      *(short *)(puVar3 + 3) = (short)uVar6;
      piVar7 = (int *)puVar14[4];
      puVar3[4] = piVar7;
      if (1 < *piVar7 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar4 = puVar14[6];
      puVar3[5] = puVar14[5];
      puVar3[6] = uVar4;
      piVar7 = piVar12 + 1;
      *piVar12 = (int)puVar3;
      piVar12 = piVar7;
    } while (piVar11 != piVar7);
    iVar9 = *param_1;
    iVar8 = local_2c[0] << 2;
    piVar11 = (int *)(iVar9 + (*(int *)(iVar9 + 8) + 4) * 4);
  }
  piVar12 = (int *)(iVar9 + (*(int *)(iVar9 + 0xc) + 4) * 4);
  if (piVar11 + local_2c[0] + param_3 != piVar12) {
    puVar10 = (undefined4 *)(iVar13 + iVar8 + -4);
    piVar11 = piVar11 + local_2c[0] + param_3;
    do {
      puVar3 = (undefined4 *)operator new(0x1c);
      puVar10 = puVar10 + 1;
      puVar14 = (undefined4 *)*puVar10;
      uVar4 = puVar14[1];
      uVar5 = puVar14[2];
      uVar6 = puVar14[3];
      *puVar3 = *puVar14;
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      *(short *)(puVar3 + 3) = (short)uVar6;
      piVar7 = (int *)puVar14[4];
      puVar3[4] = piVar7;
      if (1 < *piVar7 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar4 = puVar14[6];
      puVar3[5] = puVar14[5];
      puVar3[6] = uVar4;
      piVar7 = piVar11 + 1;
      *piVar11 = (int)puVar3;
      piVar11 = piVar7;
    } while (piVar12 != piVar7);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001a4300;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_001a4300;
  }
  iVar8 = piVar2[2];
  piVar12 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar8 + 4 != piVar12) {
    piVar12 = piVar12 + -1;
    iVar9 = *piVar12;
    if (iVar9 != 0) {
      piVar11 = *(int **)(iVar9 + 0x10);
      if (*piVar11 == 0) {
LAB_001a43a0:
        QArrayData::deallocate(piVar11,2,4);
      }
      else if (*piVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) {
          piVar11 = *(int **)(iVar9 + 0x10);
          goto LAB_001a43a0;
        }
      }
      operator delete(iVar9);
    }
  }
  QListData::dispose(piVar2);
LAB_001a4300:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x001a4500  QList<AirEvalution::evaluationInfo>::append(AirEvalution::evaluationInfo const&)
void QList<AirEvalution::evaluationInfo>::append
               (undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined4 *)operator new(0x1c);
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *puVar3 = *param_2;
    puVar3[1] = uVar4;
    puVar3[2] = uVar5;
    *(short *)(puVar3 + 3) = (short)uVar6;
    piVar7 = (int *)param_2[4];
    puVar3[4] = piVar7;
    if (*piVar7 + 1U < 2) goto LAB_001a4588;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  else {
    piVar2 = (int *)QList<AirEvalution::evaluationInfo>::detach_helper_grow
                              (param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0x1c);
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *puVar3 = *param_2;
    puVar3[1] = uVar4;
    puVar3[2] = uVar5;
    *(short *)(puVar3 + 3) = (short)uVar6;
    piVar7 = (int *)param_2[4];
    puVar3[4] = piVar7;
    if (*piVar7 + 1U < 2) goto LAB_001a4588;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_001a4588:
  uVar4 = param_2[6];
  puVar3[5] = param_2[5];
  puVar3[6] = uVar4;
  *piVar2 = (int)puVar3;
  return;
}

// 0x001a4644  QList<AirEvalution::evaluationInfo>::detach()
void QList<AirEvalution::evaluationInfo>::detach(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;

  puVar8 = (uint *)*param_1;
  if (*puVar8 < 2) {
    return;
  }
  uVar11 = puVar8[2];
  piVar2 = (int *)QListData::detach(param_1,puVar8[1]);
  iVar9 = *param_1;
  piVar14 = (int *)(iVar9 + (*(int *)(iVar9 + 8) + 4) * 4);
  piVar13 = (int *)(iVar9 + (*(int *)(iVar9 + 0xc) + 4) * 4);
  if (piVar14 != piVar13) {
    puVar8 = puVar8 + uVar11 + 3;
    do {
      puVar3 = (undefined4 *)operator new(0x1c);
      puVar8 = puVar8 + 1;
      puVar15 = (undefined4 *)*puVar8;
      uVar4 = puVar15[1];
      uVar5 = puVar15[2];
      uVar6 = puVar15[3];
      *puVar3 = *puVar15;
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      *(short *)(puVar3 + 3) = (short)uVar6;
      piVar7 = (int *)puVar15[4];
      puVar3[4] = piVar7;
      if (1 < *piVar7 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar4 = puVar15[6];
      puVar3[5] = puVar15[5];
      puVar3[6] = uVar4;
      piVar7 = piVar14 + 1;
      *piVar14 = (int)puVar3;
      piVar14 = piVar7;
    } while (piVar13 != piVar7);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 + -1 != 0) {
      return;
    }
  }
  iVar9 = piVar2[2];
  piVar14 = piVar2 + piVar2[3] + 4;
  do {
    do {
      if (piVar2 + iVar9 + 4 == piVar14) {
        QListData::dispose(piVar2);
        return;
      }
      piVar14 = piVar14 + -1;
      iVar12 = *piVar14;
    } while (iVar12 == 0);
    piVar13 = *(int **)(iVar12 + 0x10);
    if (*piVar13 == 0) {
LAB_001a47d0:
      QArrayData::deallocate(piVar13,2,4);
    }
    else if (*piVar13 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        piVar13 = *(int **)(iVar12 + 0x10);
        goto LAB_001a47d0;
      }
    }
    operator delete(iVar12);
  } while( true );
}

// 0x001a5e64  _ZN9QtPrivate11QSlotObjectIM15DeveloperRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM15DeveloperRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001a5ec8. Too many branches */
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
      goto LAB_001a5ea4;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001a5ea4;
    }
  }
  bVar3 = 0;
LAB_001a5ea4:
  *param_5 = bVar3;
  return;
}

// 0x001a5f98  _ZN9QtPrivate11QSlotObjectIM15DeveloperRunnerFv7QStringENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM15DeveloperRunnerFv7QStringENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
      goto LAB_001a5fec;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001a5fec;
    }
  }
  bVar3 = 0;
LAB_001a5fec:
  *param_5 = bVar3;
  return;
}

// 0x001a60e8  QSharedPointer<DeveloperRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<DeveloperRunner>::deref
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

// 0x001ac564  QList<QFileInfo>::detach_helper_grow(int, int)
int QList<QFileInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_2c [2];

  iVar4 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar5 = *param_1;
  iVar6 = local_2c[0] * 4;
  iVar8 = iVar5 + (*(int *)(iVar5 + 8) + 4) * 4;
  iVar7 = iVar8 + iVar6;
  if (iVar7 != iVar8) {
    iVar6 = iVar4;
    do {
      if (iVar8 != 0) {
        QFileInfo::QFileInfo(iVar8,iVar6);
      }
      iVar8 = iVar8 + 4;
      iVar6 = iVar6 + 4;
    } while (iVar7 != iVar8);
    iVar5 = *param_1;
    iVar6 = local_2c[0] << 2;
    iVar7 = iVar5 + (*(int *)(iVar5 + 8) + 4) * 4;
  }
  iVar4 = iVar4 + iVar6;
  iVar7 = iVar7 + (local_2c[0] + param_3) * 4;
  iVar5 = iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4;
  if (iVar7 != iVar5) {
    do {
      if (iVar7 != 0) {
        QFileInfo::QFileInfo(iVar7,iVar4);
      }
      iVar7 = iVar7 + 4;
      iVar4 = iVar4 + 4;
    } while (iVar5 != iVar7);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001ac680;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001ac680;
  }
  iVar6 = piVar2[2];
  piVar3 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar6 + 4 != piVar3) {
    piVar3 = piVar3 + -1;
    QFileInfo::~QFileInfo(piVar3);
  }
  QListData::dispose(piVar2);
LAB_001ac680:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x001ac7c8  QList<QFileInfo>::append(QFileInfo const&)
void QList<QFileInfo>::append(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14 [2];

  if (*(uint *)*param_1 < 2) {
    QFileInfo::QFileInfo(local_14);
    puVar2 = (undefined4 *)QListData::append(param_1);
    *puVar2 = local_14[0];
    return;
  }
  iVar1 = QList<QFileInfo>::detach_helper_grow(param_1,0x7fffffff,1);
  if (iVar1 != 0) {
    QFileInfo::QFileInfo(iVar1,param_2);
  }
  return;
}

// 0x001ac868  QMapNode<QString, QString>::destroySubTree()
void QMapNode<QString, QString>::destroySubTree(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  do {
    piVar2 = *(int **)(param_1 + 0xc);
    if (*piVar2 == 0) {
LAB_001adb68:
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
        piVar2 = *(int **)(param_1 + 0xc);
        goto LAB_001adb68;
      }
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 0) {
LAB_001adb58:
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
        piVar2 = *(int **)(param_1 + 0x10);
        goto LAB_001adb58;
      }
    }
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 0xc);
      if (*piVar2 == 0) {
LAB_001adc74:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = *(int **)(iVar3 + 0x10);
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001ac94c;
LAB_001adc90:
        QArrayData::deallocate(piVar2,2,4);
      }
      else {
        if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = *(int **)(iVar3 + 0xc);
            goto LAB_001adc74;
          }
        }
        piVar2 = *(int **)(iVar3 + 0x10);
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001adc90;
LAB_001ac94c:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = *(int **)(iVar3 + 0x10);
            goto LAB_001adc90;
          }
        }
      }
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        if (*piVar2 == 0) {
LAB_001adbd0:
          QArrayData::deallocate(piVar2,2,4);
          piVar2 = *(int **)(iVar4 + 0x10);
          iVar5 = *piVar2;
          if (iVar5 != 0) goto LAB_001ac9d8;
LAB_001adbec:
          QArrayData::deallocate(piVar2,2,4);
        }
        else {
          if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_001adbd0;
            }
          }
          piVar2 = *(int **)(iVar4 + 0x10);
          iVar5 = *piVar2;
          if (iVar5 == 0) goto LAB_001adbec;
LAB_001ac9d8:
          if (iVar5 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0x10);
              goto LAB_001adbec;
            }
          }
        }
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001adda8:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001adda8;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001add98:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001add98;
            }
          }
          iVar6 = *(int *)(iVar5 + 4);
          if (iVar6 != 0) {
            piVar2 = *(int **)(iVar6 + 0xc);
            if (*piVar2 == 0) {
LAB_001adfcc:
              QArrayData::deallocate(piVar2,2,4);
              piVar2 = *(int **)(iVar6 + 0x10);
              iVar7 = *piVar2;
              if (iVar7 != 0) goto LAB_001acaf0;
LAB_001adfe8:
              QArrayData::deallocate(piVar2,2,4);
            }
            else {
              if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_001adfcc;
                }
              }
              piVar2 = *(int **)(iVar6 + 0x10);
              iVar7 = *piVar2;
              if (iVar7 == 0) goto LAB_001adfe8;
LAB_001acaf0:
              if (iVar7 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0x10);
                  goto LAB_001adfe8;
                }
              }
            }
            if (*(int *)(iVar6 + 4) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
            if (*(int *)(iVar6 + 8) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
          }
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_001adf80:
              QArrayData::deallocate(piVar2,2,4);
              piVar2 = *(int **)(iVar5 + 0x10);
              iVar6 = *piVar2;
              if (iVar6 != 0) goto LAB_001acb9c;
LAB_001adf9c:
              QArrayData::deallocate(piVar2,2,4);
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_001adf80;
                }
              }
              piVar2 = *(int **)(iVar5 + 0x10);
              iVar6 = *piVar2;
              if (iVar6 == 0) goto LAB_001adf9c;
LAB_001acb9c:
              if (iVar6 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *piVar2;
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0x10);
                  goto LAB_001adf9c;
                }
              }
            }
            if (*(int *)(iVar5 + 4) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
            if (*(int *)(iVar5 + 8) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_001add2c:
            QArrayData::deallocate(piVar2,2,4);
            piVar2 = *(int **)(iVar4 + 0x10);
            iVar5 = *piVar2;
            if (iVar5 != 0) goto LAB_001acc48;
LAB_001add48:
            QArrayData::deallocate(piVar2,2,4);
          }
          else {
            if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_001add2c;
              }
            }
            piVar2 = *(int **)(iVar4 + 0x10);
            iVar5 = *piVar2;
            if (iVar5 == 0) goto LAB_001add48;
LAB_001acc48:
            if (iVar5 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0x10);
                goto LAB_001add48;
              }
            }
          }
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_001adfbc:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_001adfbc;
              }
            }
            piVar2 = *(int **)(iVar5 + 0x10);
            if (*piVar2 == 0) {
LAB_001adfac:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0x10);
                goto LAB_001adfac;
              }
            }
            if (*(int *)(iVar5 + 4) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
            if (*(int *)(iVar5 + 8) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_001ade80:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_001ade80;
              }
            }
            piVar2 = *(int **)(iVar4 + 0x10);
            if (*piVar2 == 0) {
LAB_001ade70:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0x10);
                goto LAB_001ade70;
              }
            }
            if (*(int *)(iVar4 + 4) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
            if (*(int *)(iVar4 + 8) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
          }
        }
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        if (*piVar2 == 0) {
LAB_001adba4:
          QArrayData::deallocate(piVar2,2,4);
          piVar2 = *(int **)(iVar3 + 0x10);
          iVar4 = *piVar2;
          if (iVar4 != 0) goto LAB_001ace2c;
LAB_001adbc0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else {
          if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) {
              piVar2 = *(int **)(iVar3 + 0xc);
              goto LAB_001adba4;
            }
          }
          piVar2 = *(int **)(iVar3 + 0x10);
          iVar4 = *piVar2;
          if (iVar4 == 0) goto LAB_001adbc0;
LAB_001ace2c:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) {
              piVar2 = *(int **)(iVar3 + 0x10);
              goto LAB_001adbc0;
            }
          }
        }
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_001add00:
            QArrayData::deallocate(piVar2,2,4);
            piVar2 = *(int **)(iVar4 + 0x10);
            iVar5 = *piVar2;
            if (iVar5 != 0) goto LAB_001aceb8;
LAB_001add1c:
            QArrayData::deallocate(piVar2,2,4);
          }
          else {
            if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_001add00;
              }
            }
            piVar2 = *(int **)(iVar4 + 0x10);
            iVar5 = *piVar2;
            if (iVar5 == 0) goto LAB_001add1c;
LAB_001aceb8:
            if (iVar5 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0x10);
                goto LAB_001add1c;
              }
            }
          }
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_001adf54:
              QArrayData::deallocate(piVar2,2,4);
              piVar2 = *(int **)(iVar5 + 0x10);
              iVar6 = *piVar2;
              if (iVar6 != 0) goto LAB_001acf44;
LAB_001adf70:
              QArrayData::deallocate(piVar2,2,4);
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
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_001adf54;
                }
              }
              piVar2 = *(int **)(iVar5 + 0x10);
              iVar6 = *piVar2;
              if (iVar6 == 0) goto LAB_001adf70;
LAB_001acf44:
              if (iVar6 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *piVar2;
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0x10);
                  goto LAB_001adf70;
                }
              }
            }
            if (*(int *)(iVar5 + 4) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
            if (*(int *)(iVar5 + 8) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_001ade60:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0xc);
                goto LAB_001ade60;
              }
            }
            piVar2 = *(int **)(iVar4 + 0x10);
            if (*piVar2 == 0) {
LAB_001ade50:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0xf);
              if (iVar5 + -1 == 0) {
                piVar2 = *(int **)(iVar4 + 0x10);
                goto LAB_001ade50;
              }
            }
            if (*(int *)(iVar4 + 4) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
            if (*(int *)(iVar4 + 8) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          piVar2 = *(int **)(iVar3 + 0xc);
          if (*piVar2 == 0) {
LAB_001adcd0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) {
              piVar2 = *(int **)(iVar3 + 0xc);
              goto LAB_001adcd0;
            }
          }
          piVar2 = *(int **)(iVar3 + 0x10);
          if (*piVar2 == 0) {
LAB_001adcc0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) {
              piVar2 = *(int **)(iVar3 + 0x10);
              goto LAB_001adcc0;
            }
          }
          iVar4 = *(int *)(iVar3 + 4);
          if (iVar4 != 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            if (*piVar2 == 0) {
LAB_001adeb0:
              QArrayData::deallocate(piVar2,2,4);
              piVar2 = *(int **)(iVar4 + 0x10);
              iVar5 = *piVar2;
              if (iVar5 != 0) goto LAB_001ad128;
LAB_001adecc:
              QArrayData::deallocate(piVar2,2,4);
            }
            else {
              if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar5 = *piVar2;
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = iVar5 + -1;
                DataMemoryBarrier(0xf);
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0xc);
                  goto LAB_001adeb0;
                }
              }
              piVar2 = *(int **)(iVar4 + 0x10);
              iVar5 = *piVar2;
              if (iVar5 == 0) goto LAB_001adecc;
LAB_001ad128:
              if (iVar5 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar5 = *piVar2;
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = iVar5 + -1;
                DataMemoryBarrier(0xf);
                if (iVar5 + -1 == 0) {
                  piVar2 = *(int **)(iVar4 + 0x10);
                  goto LAB_001adecc;
                }
              }
            }
            if (*(int *)(iVar4 + 4) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
            if (*(int *)(iVar4 + 8) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            piVar2 = *(int **)(iVar3 + 0xc);
            if (*piVar2 == 0) {
LAB_001ade40:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) {
                piVar2 = *(int **)(iVar3 + 0xc);
                goto LAB_001ade40;
              }
            }
            piVar2 = *(int **)(iVar3 + 0x10);
            if (*piVar2 == 0) {
LAB_001ade04:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) {
                piVar2 = *(int **)(iVar3 + 0x10);
                goto LAB_001ade04;
              }
            }
            if (*(int *)(iVar3 + 4) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
            if (*(int *)(iVar3 + 8) != 0) {
              QMapNode<QString, QString>::destroySubTree();
            }
          }
        }
      }
    }
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      return;
    }
    piVar2 = *(int **)(iVar3 + 0xc);
    if (*piVar2 == 0) {
LAB_001adc64:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        goto LAB_001adc64;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x10);
    if (*piVar2 == 0) {
LAB_001adc54:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0x10);
        goto LAB_001adc54;
      }
    }
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      piVar2 = *(int **)(iVar4 + 0xc);
      if (*piVar2 == 0) {
LAB_001adb78:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = *(int **)(iVar4 + 0x10);
        iVar5 = *piVar2;
        if (iVar5 != 0) goto LAB_001ad30c;
LAB_001adb94:
        QArrayData::deallocate(piVar2,2,4);
      }
      else {
        if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_001adb78;
          }
        }
        piVar2 = *(int **)(iVar4 + 0x10);
        iVar5 = *piVar2;
        if (iVar5 == 0) goto LAB_001adb94;
LAB_001ad30c:
        if (iVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0x10);
            goto LAB_001adb94;
          }
        }
      }
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 != 0) {
        piVar2 = *(int **)(iVar5 + 0xc);
        if (*piVar2 == 0) {
LAB_001add68:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            goto LAB_001add68;
          }
        }
        piVar2 = *(int **)(iVar5 + 0x10);
        if (*piVar2 == 0) {
LAB_001add58:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0x10);
            goto LAB_001add58;
          }
        }
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar6 != 0) {
          piVar2 = *(int **)(iVar6 + 0xc);
          if (*piVar2 == 0) {
LAB_001adf28:
            QArrayData::deallocate(piVar2,2,4);
            piVar2 = *(int **)(iVar6 + 0x10);
            iVar7 = *piVar2;
            if (iVar7 != 0) goto LAB_001ad424;
LAB_001adf44:
            QArrayData::deallocate(piVar2,2,4);
          }
          else {
            if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) {
                piVar2 = *(int **)(iVar6 + 0xc);
                goto LAB_001adf28;
              }
            }
            piVar2 = *(int **)(iVar6 + 0x10);
            iVar7 = *piVar2;
            if (iVar7 == 0) goto LAB_001adf44;
LAB_001ad424:
            if (iVar7 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) {
                piVar2 = *(int **)(iVar6 + 0x10);
                goto LAB_001adf44;
              }
            }
          }
          if (*(int *)(iVar6 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar6 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001adf18:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001adf18;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001adf08:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001adf08;
            }
          }
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        if (*piVar2 == 0) {
LAB_001adcf0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_001adcf0;
          }
        }
        piVar2 = *(int **)(iVar4 + 0x10);
        if (*piVar2 == 0) {
LAB_001adce0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0x10);
            goto LAB_001adce0;
          }
        }
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001adedc:
            QArrayData::deallocate(piVar2,2,4);
            piVar2 = *(int **)(iVar5 + 0x10);
            iVar6 = *piVar2;
            if (iVar6 != 0) goto LAB_001ad608;
LAB_001adef8:
            QArrayData::deallocate(piVar2,2,4);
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
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_001adedc;
              }
            }
            piVar2 = *(int **)(iVar5 + 0x10);
            iVar6 = *piVar2;
            if (iVar6 == 0) goto LAB_001adef8;
LAB_001ad608:
            if (iVar6 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0x10);
                goto LAB_001adef8;
              }
            }
          }
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_001addf4:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_001addf4;
            }
          }
          piVar2 = *(int **)(iVar4 + 0x10);
          if (*piVar2 == 0) {
LAB_001adde4:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0x10);
              goto LAB_001adde4;
            }
          }
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      return;
    }
    piVar2 = *(int **)(iVar3 + 0xc);
    if (*piVar2 == 0) {
LAB_001adcb0:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        goto LAB_001adcb0;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x10);
    if (*piVar2 == 0) {
LAB_001adca0:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0x10);
        goto LAB_001adca0;
      }
    }
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      piVar2 = *(int **)(iVar4 + 0xc);
      if (*piVar2 == 0) {
LAB_001adc28:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = *(int **)(iVar4 + 0x10);
        iVar5 = *piVar2;
        if (iVar5 != 0) goto LAB_001ad7ec;
LAB_001adc44:
        QArrayData::deallocate(piVar2,2,4);
      }
      else {
        if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_001adc28;
          }
        }
        piVar2 = *(int **)(iVar4 + 0x10);
        iVar5 = *piVar2;
        if (iVar5 == 0) goto LAB_001adc44;
LAB_001ad7ec:
        if (iVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0x10);
            goto LAB_001adc44;
          }
        }
      }
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 != 0) {
        piVar2 = *(int **)(iVar5 + 0xc);
        if (*piVar2 == 0) {
LAB_001adea0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            goto LAB_001adea0;
          }
        }
        piVar2 = *(int **)(iVar5 + 0x10);
        if (*piVar2 == 0) {
LAB_001ade90:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0x10);
            goto LAB_001ade90;
          }
        }
        if (*(int *)(iVar5 + 4) != 0) {
          QMapNode<QString, QString>::destroySubTree();
        }
        if (*(int *)(iVar5 + 8) != 0) {
          QMapNode<QString, QString>::destroySubTree();
        }
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        if (*piVar2 == 0) {
LAB_001ade14:
          QArrayData::deallocate(piVar2,2,4);
          piVar2 = *(int **)(iVar4 + 0x10);
          iVar5 = *piVar2;
          if (iVar5 != 0) goto LAB_001ad924;
LAB_001ade30:
          QArrayData::deallocate(piVar2,2,4);
        }
        else {
          if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_001ade14;
            }
          }
          piVar2 = *(int **)(iVar4 + 0x10);
          iVar5 = *piVar2;
          if (iVar5 == 0) goto LAB_001ade30;
LAB_001ad924:
          if (iVar5 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0x10);
              goto LAB_001ade30;
            }
          }
        }
        if (*(int *)(iVar4 + 4) != 0) {
          QMapNode<QString, QString>::destroySubTree();
        }
        if (*(int *)(iVar4 + 8) != 0) {
          QMapNode<QString, QString>::destroySubTree();
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      return;
    }
    piVar2 = *(int **)(iVar3 + 0xc);
    if (*piVar2 == 0) {
LAB_001adbfc:
      QArrayData::deallocate(piVar2,2,4);
      piVar2 = *(int **)(iVar3 + 0x10);
      iVar4 = *piVar2;
      if (iVar4 != 0) goto LAB_001ad9d0;
LAB_001adc18:
      QArrayData::deallocate(piVar2,2,4);
    }
    else {
      if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) {
          piVar2 = *(int **)(iVar3 + 0xc);
          goto LAB_001adbfc;
        }
      }
      piVar2 = *(int **)(iVar3 + 0x10);
      iVar4 = *piVar2;
      if (iVar4 == 0) goto LAB_001adc18;
LAB_001ad9d0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) {
          piVar2 = *(int **)(iVar3 + 0x10);
          goto LAB_001adc18;
        }
      }
    }
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      piVar2 = *(int **)(iVar4 + 0xc);
      if (*piVar2 == 0) {
LAB_001addb8:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = *(int **)(iVar4 + 0x10);
        iVar5 = *piVar2;
        if (iVar5 != 0) goto LAB_001ada5c;
LAB_001addd4:
        QArrayData::deallocate(piVar2,2,4);
      }
      else {
        if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_001addb8;
          }
        }
        piVar2 = *(int **)(iVar4 + 0x10);
        iVar5 = *piVar2;
        if (iVar5 == 0) goto LAB_001addd4;
LAB_001ada5c:
        if (iVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0x10);
            goto LAB_001addd4;
          }
        }
      }
      if (*(int *)(iVar4 + 4) != 0) {
        QMapNode<QString, QString>::destroySubTree();
      }
      if (*(int *)(iVar4 + 8) != 0) {
        QMapNode<QString, QString>::destroySubTree();
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      return;
    }
    piVar2 = *(int **)(iVar3 + 0xc);
    if (*piVar2 == 0) {
LAB_001add88:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        goto LAB_001add88;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x10);
    if (*piVar2 == 0) {
LAB_001add78:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0x10);
        goto LAB_001add78;
      }
    }
    if (*(int *)(iVar3 + 4) != 0) {
      QMapNode<QString, QString>::destroySubTree();
    }
    param_1 = *(int *)(iVar3 + 8);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

// 0x001adff8  QMap<QString, QString>::~QMap()
undefined4 * QMap<QString, QString>::~QMap(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;

  piVar9 = (int *)*param_1;
  if (*piVar9 != 0) {
    if (*piVar9 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return param_1;
    }
    piVar9 = (int *)*param_1;
  }
  iVar3 = piVar9[3];
  if (iVar3 == 0) goto LAB_001af4b4;
  piVar2 = *(int **)(iVar3 + 0xc);
  if (*piVar2 == 0) {
LAB_001af4c4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = *(int **)(iVar3 + 0x10);
    iVar4 = *piVar2;
    if (iVar4 != 0) goto LAB_001ae0a4;
LAB_001af4e0:
    QArrayData::deallocate(piVar2,2,4);
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        goto LAB_001af4c4;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x10);
    iVar4 = *piVar2;
    if (iVar4 == 0) goto LAB_001af4e0;
LAB_001ae0a4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0x10);
        goto LAB_001af4e0;
      }
    }
  }
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 != 0) {
    piVar2 = *(int **)(iVar4 + 0xc);
    if (*piVar2 == 0) {
LAB_001af510:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        goto LAB_001af510;
      }
    }
    piVar2 = *(int **)(iVar4 + 0x10);
    if (*piVar2 == 0) {
LAB_001af520:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar2 = *(int **)(iVar4 + 0x10);
        goto LAB_001af520;
      }
    }
    iVar5 = *(int *)(iVar4 + 4);
    if (iVar5 != 0) {
      piVar2 = *(int **)(iVar5 + 0xc);
      if (*piVar2 == 0) {
LAB_001af5a0:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          goto LAB_001af5a0;
        }
      }
      piVar2 = *(int **)(iVar5 + 0x10);
      if (*piVar2 == 0) {
LAB_001af590:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) {
          piVar2 = *(int **)(iVar5 + 0x10);
          goto LAB_001af590;
        }
      }
      iVar6 = *(int *)(iVar5 + 4);
      if (iVar6 != 0) {
        piVar2 = *(int **)(iVar6 + 0xc);
        if (*piVar2 == 0) {
LAB_001ae238:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar2 = *(int **)(iVar6 + 0xc);
            goto LAB_001ae238;
          }
        }
        piVar2 = *(int **)(iVar6 + 0x10);
        if (*piVar2 == 0) {
LAB_001ae284:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar2 = *(int **)(iVar6 + 0x10);
            goto LAB_001ae284;
          }
        }
        iVar7 = *(int *)(iVar6 + 4);
        if (iVar7 != 0) {
          piVar2 = *(int **)(iVar7 + 0xc);
          if (*piVar2 == 0) {
LAB_001af670:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              goto LAB_001af670;
            }
          }
          piVar2 = *(int **)(iVar7 + 0x10);
          if (*piVar2 == 0) {
LAB_001af6c0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) {
              piVar2 = *(int **)(iVar7 + 0x10);
              goto LAB_001af6c0;
            }
          }
          if (*(int *)(iVar7 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar7 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 != 0) {
          piVar2 = *(int **)(iVar6 + 0xc);
          if (*piVar2 == 0) {
LAB_001af640:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              goto LAB_001af640;
            }
          }
          piVar2 = *(int **)(iVar6 + 0x10);
          if (*piVar2 == 0) {
LAB_001af6b0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0x10);
              goto LAB_001af6b0;
            }
          }
          if (*(int *)(iVar6 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar6 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        piVar2 = *(int **)(iVar5 + 0xc);
        if (*piVar2 == 0) {
LAB_001ae434:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            goto LAB_001ae434;
          }
        }
        piVar2 = *(int **)(iVar5 + 0x10);
        if (*piVar2 == 0) {
LAB_001ae480:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0x10);
            goto LAB_001ae480;
          }
        }
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar6 != 0) {
          piVar2 = *(int **)(iVar6 + 0xc);
          if (*piVar2 == 0) {
LAB_001af630:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              goto LAB_001af630;
            }
          }
          piVar2 = *(int **)(iVar6 + 0x10);
          if (*piVar2 == 0) {
LAB_001af6a0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0x10);
              goto LAB_001af6a0;
            }
          }
          if (*(int *)(iVar6 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar6 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001ae584:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001ae584;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001ae5d0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001ae5d0;
            }
          }
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 != 0) {
      piVar2 = *(int **)(iVar4 + 0xc);
      if (*piVar2 == 0) {
LAB_001af570:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          goto LAB_001af570;
        }
      }
      piVar2 = *(int **)(iVar4 + 0x10);
      if (*piVar2 == 0) {
LAB_001af580:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          piVar2 = *(int **)(iVar4 + 0x10);
          goto LAB_001af580;
        }
      }
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 != 0) {
        piVar2 = *(int **)(iVar5 + 0xc);
        if (*piVar2 == 0) {
LAB_001ae6d4:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            goto LAB_001ae6d4;
          }
        }
        piVar2 = *(int **)(iVar5 + 0x10);
        if (*piVar2 == 0) {
LAB_001ae720:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0x10);
            goto LAB_001ae720;
          }
        }
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar6 != 0) {
          piVar2 = *(int **)(iVar6 + 0xc);
          if (*piVar2 == 0) {
LAB_001af660:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              goto LAB_001af660;
            }
          }
          piVar2 = *(int **)(iVar6 + 0x10);
          if (*piVar2 == 0) {
LAB_001af690:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0x10);
              goto LAB_001af690;
            }
          }
          if (*(int *)(iVar6 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar6 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001ae824:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001ae824;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001ae870:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001ae870;
            }
          }
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        if (*piVar2 == 0) {
LAB_001af620:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_001af620;
          }
        }
        piVar2 = *(int **)(iVar4 + 0x10);
        if (*piVar2 == 0) {
LAB_001af610:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0x10);
            goto LAB_001af610;
          }
        }
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001ae974:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001ae974;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001ae9c0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001ae9c0;
            }
          }
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_001aea38:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_001aea38;
            }
          }
          piVar2 = *(int **)(iVar4 + 0x10);
          if (*piVar2 == 0) {
LAB_001aea84:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0x10);
              goto LAB_001aea84;
            }
          }
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
    }
  }
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 0xc);
    if (*piVar2 == 0) {
LAB_001af500:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        goto LAB_001af500;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x10);
    if (*piVar2 == 0) {
LAB_001af4f0:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 0x10);
        goto LAB_001af4f0;
      }
    }
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      piVar2 = *(int **)(iVar4 + 0xc);
      if (*piVar2 == 0) {
LAB_001af560:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          goto LAB_001af560;
        }
      }
      piVar2 = *(int **)(iVar4 + 0x10);
      if (*piVar2 == 0) {
LAB_001af550:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          piVar2 = *(int **)(iVar4 + 0x10);
          goto LAB_001af550;
        }
      }
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 != 0) {
        piVar2 = *(int **)(iVar5 + 0xc);
        if (*piVar2 == 0) {
LAB_001aec14:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            goto LAB_001aec14;
          }
        }
        piVar2 = *(int **)(iVar5 + 0x10);
        if (*piVar2 == 0) {
LAB_001aec60:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0x10);
            goto LAB_001aec60;
          }
        }
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar6 != 0) {
          piVar2 = *(int **)(iVar6 + 0xc);
          if (*piVar2 == 0) {
LAB_001af650:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              goto LAB_001af650;
            }
          }
          piVar2 = *(int **)(iVar6 + 0x10);
          if (*piVar2 == 0) {
LAB_001af680:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0x10);
              goto LAB_001af680;
            }
          }
          if (*(int *)(iVar6 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar6 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001aed64:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001aed64;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001aedb0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001aedb0;
            }
          }
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        if (*piVar2 == 0) {
LAB_001af600:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_001af600;
          }
        }
        piVar2 = *(int **)(iVar4 + 0x10);
        if (*piVar2 == 0) {
LAB_001af5f0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0x10);
            goto LAB_001af5f0;
          }
        }
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001aeeb4:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001aeeb4;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001aef00:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001aef00;
            }
          }
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_001aef78:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_001aef78;
            }
          }
          piVar2 = *(int **)(iVar4 + 0x10);
          if (*piVar2 == 0) {
LAB_001aefc4:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0x10);
              goto LAB_001aefc4;
            }
          }
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 0xc);
      if (*piVar2 == 0) {
LAB_001af540:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) {
          piVar2 = *(int **)(iVar3 + 0xc);
          goto LAB_001af540;
        }
      }
      piVar2 = *(int **)(iVar3 + 0x10);
      if (*piVar2 == 0) {
LAB_001af530:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) {
          piVar2 = *(int **)(iVar3 + 0x10);
          goto LAB_001af530;
        }
      }
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        piVar2 = *(int **)(iVar4 + 0xc);
        if (*piVar2 == 0) {
LAB_001af5e0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0xc);
            goto LAB_001af5e0;
          }
        }
        piVar2 = *(int **)(iVar4 + 0x10);
        if (*piVar2 == 0) {
LAB_001af5d0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            piVar2 = *(int **)(iVar4 + 0x10);
            goto LAB_001af5d0;
          }
        }
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001af154:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001af154;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001af1a0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001af1a0;
            }
          }
          if (*(int *)(iVar5 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar5 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_001af218:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_001af218;
            }
          }
          piVar2 = *(int **)(iVar4 + 0x10);
          if (*piVar2 == 0) {
LAB_001af264:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0x10);
              goto LAB_001af264;
            }
          }
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        piVar2 = *(int **)(iVar3 + 0xc);
        if (*piVar2 == 0) {
LAB_001af5c0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = *(int **)(iVar3 + 0xc);
            goto LAB_001af5c0;
          }
        }
        piVar2 = *(int **)(iVar3 + 0x10);
        if (*piVar2 == 0) {
LAB_001af5b0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = *(int **)(iVar3 + 0x10);
            goto LAB_001af5b0;
          }
        }
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar4 != 0) {
          piVar2 = *(int **)(iVar4 + 0xc);
          if (*piVar2 == 0) {
LAB_001af368:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0xc);
              goto LAB_001af368;
            }
          }
          piVar2 = *(int **)(iVar4 + 0x10);
          if (*piVar2 == 0) {
LAB_001af3b4:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) {
              piVar2 = *(int **)(iVar4 + 0x10);
              goto LAB_001af3b4;
            }
          }
          if (*(int *)(iVar4 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar4 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 != 0) {
          piVar2 = *(int **)(iVar3 + 0xc);
          if (*piVar2 == 0) {
LAB_001af42c:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) {
              piVar2 = *(int **)(iVar3 + 0xc);
              goto LAB_001af42c;
            }
          }
          piVar2 = *(int **)(iVar3 + 0x10);
          if (*piVar2 == 0) {
LAB_001af478:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) {
              piVar2 = *(int **)(iVar3 + 0x10);
              goto LAB_001af478;
            }
          }
          if (*(int *)(iVar3 + 4) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
          if (*(int *)(iVar3 + 8) != 0) {
            QMapNode<QString, QString>::destroySubTree();
          }
        }
      }
    }
  }
  QMapDataBase::freeTree(piVar9,piVar9[3],4);
LAB_001af4b4:
  QMapDataBase::freeData(piVar9);
  return param_1;
}

// 0x001af6d0  QMapNode<QString, QString>::copy(QMapData<QString, QString>*) const
uint * QMapNode<QString, QString>::copy(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;

  puVar2 = (uint *)QMapDataBase::createNode(param_2,0x14,4,0,0);
  if (puVar2 != (uint *)0xfffffff4) {
    piVar5 = (int *)param_1[3];
    puVar2[3] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  if (puVar2 != (uint *)0xfffffff0) {
    piVar5 = (int *)param_1[4];
    puVar2[4] = (uint)piVar5;
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  uVar3 = param_1[1];
  if ((*param_1 & 1) == 0) {
    uVar6 = *puVar2 & 0xfffffffe;
  }
  else {
    uVar6 = *puVar2 | 1;
  }
  *puVar2 = uVar6;
  if (uVar3 == 0) {
    puVar2[1] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, QString>::copy(uVar3,param_2);
    uVar3 = *puVar4;
    puVar2[1] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar3 & 3;
  }
  if (param_1[2] == 0) {
    puVar2[2] = 0;
  }
  else {
    puVar4 = (uint *)QMapNode<QString, QString>::copy(param_1[2],param_2);
    uVar3 = *puVar4;
    puVar2[2] = (uint)puVar4;
    *puVar4 = (uint)puVar2 | uVar3 & 3;
  }
  return puVar2;
}

// 0x001af7f0  QMap<QString, QString>::insert(QString const&, QString const&)
uint * QMap<QString, QString>::insert(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  bool bVar13;

  puVar10 = (uint *)*param_1;
  if (*puVar10 < 2) goto LAB_001af8a4;
  iVar1 = QMapDataBase::createData();
  piVar11 = (int *)*param_1;
  if (piVar11[3] != 0) {
    puVar10 = (uint *)QMapNode<QString, QString>::copy(piVar11[3],iVar1);
    uVar3 = *puVar10;
    piVar11 = (int *)*param_1;
    *(uint **)(iVar1 + 0xc) = puVar10;
    *puVar10 = uVar3 & 3 | iVar1 + 8U;
  }
  if (*piVar11 == 0) {
LAB_001af9b8:
    iVar5 = piVar11[3];
    if (iVar5 != 0) {
      piVar2 = *(int **)(iVar5 + 0xc);
      if (*piVar2 == 0) {
LAB_001b0d70:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar2;
          bVar13 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar13);
        *piVar2 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          goto LAB_001b0d70;
        }
      }
      piVar2 = *(int **)(iVar5 + 0x10);
      if (*piVar2 == 0) {
LAB_001b0d80:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar2;
          bVar13 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar13);
        *piVar2 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) {
          piVar2 = *(int **)(iVar5 + 0x10);
          goto LAB_001b0d80;
        }
      }
      iVar6 = *(int *)(iVar5 + 4);
      if (iVar6 != 0) {
        piVar2 = *(int **)(iVar6 + 0xc);
        if (*piVar2 == 0) {
LAB_001b0dc0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar2;
            bVar13 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar13);
          *piVar2 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar2 = *(int **)(iVar6 + 0xc);
            goto LAB_001b0dc0;
          }
        }
        piVar2 = *(int **)(iVar6 + 0x10);
        if (*piVar2 == 0) {
LAB_001b0db0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar2;
            bVar13 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar13);
          *piVar2 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar2 = *(int **)(iVar6 + 0x10);
            goto LAB_001b0db0;
          }
        }
        iVar7 = *(int *)(iVar6 + 4);
        if (iVar7 != 0) {
          piVar2 = *(int **)(iVar7 + 0xc);
          if (*piVar2 == 0) {
LAB_001afb1c:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *piVar2;
              bVar13 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar13);
            *piVar2 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              goto LAB_001afb1c;
            }
          }
          piVar2 = *(int **)(iVar7 + 0x10);
          if (*piVar2 == 0) {
LAB_001afb68:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *piVar2;
              bVar13 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar13);
            *piVar2 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) {
              piVar2 = *(int **)(iVar7 + 0x10);
              goto LAB_001afb68;
            }
          }
          iVar8 = *(int *)(iVar7 + 4);
          if (iVar8 != 0) {
            piVar2 = *(int **)(iVar8 + 0xc);
            if (*piVar2 == 0) {
LAB_001b0e50:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) {
                piVar2 = *(int **)(iVar8 + 0xc);
                goto LAB_001b0e50;
              }
            }
            piVar2 = *(int **)(iVar8 + 0x10);
            if (*piVar2 == 0) {
LAB_001b0ed8:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) {
                piVar2 = *(int **)(iVar8 + 0x10);
                goto LAB_001b0ed8;
              }
            }
            iVar4 = *(int *)(iVar8 + 4);
            if (iVar4 != 0) {
              QString::~QString(iVar4 + 0xc);
              QString::~QString(iVar4 + 0x10);
              if (*(int *)(iVar4 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar4 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
            iVar8 = *(int *)(iVar8 + 8);
            if (iVar8 != 0) {
              piVar2 = *(int **)(iVar8 + 0xc);
              if (*piVar2 == 0) {
LAB_001b1038:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar8 + 0xc);
                  goto LAB_001b1038;
                }
              }
              piVar2 = *(int **)(iVar8 + 0x10);
              if (*piVar2 == 0) {
LAB_001b1020:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar8 + 0x10);
                  goto LAB_001b1020;
                }
              }
              if (*(int *)(iVar8 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar8 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
          }
          iVar7 = *(int *)(iVar7 + 8);
          if (iVar7 != 0) {
            piVar2 = *(int **)(iVar7 + 0xc);
            if (*piVar2 == 0) {
LAB_001b0e00:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar8 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar8 + -1;
              DataMemoryBarrier(0xf);
              if (iVar8 + -1 == 0) {
                piVar2 = *(int **)(iVar7 + 0xc);
                goto LAB_001b0e00;
              }
            }
            piVar2 = *(int **)(iVar7 + 0x10);
            if (*piVar2 == 0) {
LAB_001b0ec8:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar8 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar8 + -1;
              DataMemoryBarrier(0xf);
              if (iVar8 + -1 == 0) {
                piVar2 = *(int **)(iVar7 + 0x10);
                goto LAB_001b0ec8;
              }
            }
            iVar8 = *(int *)(iVar7 + 4);
            if (iVar8 != 0) {
              piVar2 = *(int **)(iVar8 + 0xc);
              if (*piVar2 == 0) {
LAB_001b1068:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar8 + 0xc);
                  goto LAB_001b1068;
                }
              }
              piVar2 = *(int **)(iVar8 + 0x10);
              if (*piVar2 == 0) {
LAB_001b1050:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar8 + 0x10);
                  goto LAB_001b1050;
                }
              }
              if (*(int *)(iVar8 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar8 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
            iVar7 = *(int *)(iVar7 + 8);
            if (iVar7 != 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0f70:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0xc);
                  goto LAB_001b0f70;
                }
              }
              piVar2 = *(int **)(iVar7 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0f60:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0x10);
                  goto LAB_001b0f60;
                }
              }
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
          }
        }
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 != 0) {
          piVar2 = *(int **)(iVar6 + 0xc);
          if (*piVar2 == 0) {
LAB_001aff54:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar13 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar13);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              goto LAB_001aff54;
            }
          }
          piVar2 = *(int **)(iVar6 + 0x10);
          if (*piVar2 == 0) {
LAB_001affa0:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar13 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar13);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0x10);
              goto LAB_001affa0;
            }
          }
          iVar7 = *(int *)(iVar6 + 4);
          if (iVar7 != 0) {
            piVar2 = *(int **)(iVar7 + 0xc);
            if (*piVar2 == 0) {
LAB_001b0dd0:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar8 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar8 + -1;
              DataMemoryBarrier(0xf);
              if (iVar8 + -1 == 0) {
                piVar2 = *(int **)(iVar7 + 0xc);
                goto LAB_001b0dd0;
              }
            }
            piVar2 = *(int **)(iVar7 + 0x10);
            if (*piVar2 == 0) {
LAB_001b0e98:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar8 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar8 + -1;
              DataMemoryBarrier(0xf);
              if (iVar8 + -1 == 0) {
                piVar2 = *(int **)(iVar7 + 0x10);
                goto LAB_001b0e98;
              }
            }
            iVar8 = *(int *)(iVar7 + 4);
            if (iVar8 != 0) {
              piVar2 = *(int **)(iVar8 + 0xc);
              if (*piVar2 == 0) {
LAB_001b1008:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar8 + 0xc);
                  goto LAB_001b1008;
                }
              }
              piVar2 = *(int **)(iVar8 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0ff0:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar8 + 0x10);
                  goto LAB_001b0ff0;
                }
              }
              if (*(int *)(iVar8 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar8 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
            iVar7 = *(int *)(iVar7 + 8);
            if (iVar7 != 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0fb0:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0xc);
                  goto LAB_001b0fb0;
                }
              }
              piVar2 = *(int **)(iVar7 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0fa0:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0x10);
                  goto LAB_001b0fa0;
                }
              }
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
          }
          iVar6 = *(int *)(iVar6 + 8);
          if (iVar6 != 0) {
            piVar2 = *(int **)(iVar6 + 0xc);
            if (*piVar2 == 0) {
LAB_001b01e4:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) {
                piVar2 = *(int **)(iVar6 + 0xc);
                goto LAB_001b01e4;
              }
            }
            piVar2 = *(int **)(iVar6 + 0x10);
            if (*piVar2 == 0) {
LAB_001b0230:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) {
                piVar2 = *(int **)(iVar6 + 0x10);
                goto LAB_001b0230;
              }
            }
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 != 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0e68:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0xc);
                  goto LAB_001b0e68;
                }
              }
              piVar2 = *(int **)(iVar7 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0f30:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0x10);
                  goto LAB_001b0f30;
                }
              }
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0e20:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_001b0e20;
                }
              }
              piVar2 = *(int **)(iVar6 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0f00:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0x10);
                  goto LAB_001b0f00;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
          }
        }
      }
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        piVar2 = *(int **)(iVar5 + 0xc);
        if (*piVar2 == 0) {
LAB_001b0da0:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar13 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar13);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            goto LAB_001b0da0;
          }
        }
        piVar2 = *(int **)(iVar5 + 0x10);
        if (*piVar2 == 0) {
LAB_001b0d90:
          QArrayData::deallocate(piVar2,2,4);
        }
        else if (*piVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar13 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar13);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            piVar2 = *(int **)(iVar5 + 0x10);
            goto LAB_001b0d90;
          }
        }
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar6 != 0) {
          piVar2 = *(int **)(iVar6 + 0xc);
          if (*piVar2 == 0) {
LAB_001b046c:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar13 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar13);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              goto LAB_001b046c;
            }
          }
          piVar2 = *(int **)(iVar6 + 0x10);
          if (*piVar2 == 0) {
LAB_001b04b8:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar2;
              bVar13 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar13);
            *piVar2 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar2 = *(int **)(iVar6 + 0x10);
              goto LAB_001b04b8;
            }
          }
          iVar7 = *(int *)(iVar6 + 4);
          if (iVar7 != 0) {
            piVar2 = *(int **)(iVar7 + 0xc);
            if (*piVar2 == 0) {
LAB_001b0df0:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar8 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar8 + -1;
              DataMemoryBarrier(0xf);
              if (iVar8 + -1 == 0) {
                piVar2 = *(int **)(iVar7 + 0xc);
                goto LAB_001b0df0;
              }
            }
            piVar2 = *(int **)(iVar7 + 0x10);
            if (*piVar2 == 0) {
LAB_001b0eb8:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar8 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar8 + -1;
              DataMemoryBarrier(0xf);
              if (iVar8 + -1 == 0) {
                piVar2 = *(int **)(iVar7 + 0x10);
                goto LAB_001b0eb8;
              }
            }
            iVar8 = *(int *)(iVar7 + 4);
            if (iVar8 != 0) {
              piVar2 = *(int **)(iVar8 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0fd8:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar8 + 0xc);
                  goto LAB_001b0fd8;
                }
              }
              piVar2 = *(int **)(iVar8 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0fc0:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) {
                  piVar2 = *(int **)(iVar8 + 0x10);
                  goto LAB_001b0fc0;
                }
              }
              if (*(int *)(iVar8 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar8 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
            iVar7 = *(int *)(iVar7 + 8);
            if (iVar7 != 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0f90:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0xc);
                  goto LAB_001b0f90;
                }
              }
              piVar2 = *(int **)(iVar7 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0f80:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0x10);
                  goto LAB_001b0f80;
                }
              }
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
          }
          iVar6 = *(int *)(iVar6 + 8);
          if (iVar6 != 0) {
            piVar2 = *(int **)(iVar6 + 0xc);
            if (*piVar2 == 0) {
LAB_001b06fc:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) {
                piVar2 = *(int **)(iVar6 + 0xc);
                goto LAB_001b06fc;
              }
            }
            piVar2 = *(int **)(iVar6 + 0x10);
            if (*piVar2 == 0) {
LAB_001b0748:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) {
                piVar2 = *(int **)(iVar6 + 0x10);
                goto LAB_001b0748;
              }
            }
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 != 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0e78:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0xc);
                  goto LAB_001b0e78;
                }
              }
              piVar2 = *(int **)(iVar7 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0f40:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0x10);
                  goto LAB_001b0f40;
                }
              }
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0e30:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_001b0e30;
                }
              }
              piVar2 = *(int **)(iVar6 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0f10:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0x10);
                  goto LAB_001b0f10;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
          }
        }
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 != 0) {
          piVar2 = *(int **)(iVar5 + 0xc);
          if (*piVar2 == 0) {
LAB_001b08f8:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar13 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar13);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              goto LAB_001b08f8;
            }
          }
          piVar2 = *(int **)(iVar5 + 0x10);
          if (*piVar2 == 0) {
LAB_001b0944:
            QArrayData::deallocate(piVar2,2,4);
          }
          else if (*piVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar2;
              bVar13 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar13);
            *piVar2 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar2 = *(int **)(iVar5 + 0x10);
              goto LAB_001b0944;
            }
          }
          iVar6 = *(int *)(iVar5 + 4);
          if (iVar6 != 0) {
            piVar2 = *(int **)(iVar6 + 0xc);
            if (*piVar2 == 0) {
LAB_001b099c:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) {
                piVar2 = *(int **)(iVar6 + 0xc);
                goto LAB_001b099c;
              }
            }
            piVar2 = *(int **)(iVar6 + 0x10);
            if (*piVar2 == 0) {
LAB_001b09e8:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar7 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar7 + -1;
              DataMemoryBarrier(0xf);
              if (iVar7 + -1 == 0) {
                piVar2 = *(int **)(iVar6 + 0x10);
                goto LAB_001b09e8;
              }
            }
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 != 0) {
              piVar2 = *(int **)(iVar7 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0e88:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0xc);
                  goto LAB_001b0e88;
                }
              }
              piVar2 = *(int **)(iVar7 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0f50:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar8 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar8 + -1;
                DataMemoryBarrier(0xf);
                if (iVar8 + -1 == 0) {
                  piVar2 = *(int **)(iVar7 + 0x10);
                  goto LAB_001b0f50;
                }
              }
              if (*(int *)(iVar7 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar7 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0e40:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_001b0e40;
                }
              }
              piVar2 = *(int **)(iVar6 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0f20:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0x10);
                  goto LAB_001b0f20;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
          }
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 != 0) {
            piVar2 = *(int **)(iVar5 + 0xc);
            if (*piVar2 == 0) {
LAB_001b0b98:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0xc);
                goto LAB_001b0b98;
              }
            }
            piVar2 = *(int **)(iVar5 + 0x10);
            if (*piVar2 == 0) {
LAB_001b0be4:
              QArrayData::deallocate(piVar2,2,4);
            }
            else if (*piVar2 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *piVar2;
                bVar13 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar13);
              *piVar2 = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if (iVar6 + -1 == 0) {
                piVar2 = *(int **)(iVar5 + 0x10);
                goto LAB_001b0be4;
              }
            }
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 != 0) {
              piVar2 = *(int **)(iVar6 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0e10:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0xc);
                  goto LAB_001b0e10;
                }
              }
              piVar2 = *(int **)(iVar6 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0ef0:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) {
                  piVar2 = *(int **)(iVar6 + 0x10);
                  goto LAB_001b0ef0;
                }
              }
              if (*(int *)(iVar6 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar6 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 != 0) {
              piVar2 = *(int **)(iVar5 + 0xc);
              if (*piVar2 == 0) {
LAB_001b0de0:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0xc);
                  goto LAB_001b0de0;
                }
              }
              piVar2 = *(int **)(iVar5 + 0x10);
              if (*piVar2 == 0) {
LAB_001b0ea8:
                QArrayData::deallocate(piVar2,2,4);
              }
              else if (*piVar2 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar6 = *piVar2;
                  bVar13 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar13);
                *piVar2 = iVar6 + -1;
                DataMemoryBarrier(0xf);
                if (iVar6 + -1 == 0) {
                  piVar2 = *(int **)(iVar5 + 0x10);
                  goto LAB_001b0ea8;
                }
              }
              if (*(int *)(iVar5 + 4) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                QMapNode<QString, QString>::destroySubTree();
              }
            }
          }
        }
      }
      QMapDataBase::freeTree(piVar11,piVar11[3],4);
    }
    QMapDataBase::freeData(piVar11);
  }
  else if (*piVar11 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar11;
      bVar13 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar13);
    *piVar11 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar11 = (int *)*param_1;
      goto LAB_001af9b8;
    }
  }
  *param_1 = iVar1;
  QMapDataBase::recalcMostLeftNode(iVar1);
  puVar10 = (uint *)*param_1;
LAB_001af8a4:
  if ((uint *)puVar10[3] == (uint *)0x0) {
    puVar9 = puVar10 + 2;
    bVar13 = true;
  }
  else {
    puVar12 = (uint *)0x0;
    puVar9 = (uint *)puVar10[3];
    while( true ) {
      iVar1 = operator<(puVar9 + 3,param_2);
      bVar13 = iVar1 == 0;
      if (bVar13) {
        puVar10 = (uint *)puVar9[1];
        puVar12 = puVar9;
      }
      else {
        puVar10 = (uint *)puVar9[2];
      }
      if (puVar10 == (uint *)0x0) break;
      puVar9 = puVar10;
    }
    if ((puVar12 != (uint *)0x0) && (iVar1 = operator<(param_2,puVar12 + 3), iVar1 == 0)) {
      QString::operator=(puVar12 + 4,param_3);
      return puVar12;
    }
    puVar10 = (uint *)*param_1;
  }
  puVar10 = (uint *)QMapDataBase::createNode(puVar10,0x14,4,puVar9,bVar13);
  if (puVar10 != (uint *)0xfffffff4) {
    piVar11 = (int *)*param_2;
    puVar10[3] = (uint)piVar11;
    if (1 < *piVar11 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar13 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar13);
      *piVar11 = *piVar11 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  if (puVar10 != (uint *)0xfffffff0) {
    piVar11 = (int *)*param_3;
    puVar10[4] = (uint)piVar11;
    if (1 < *piVar11 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar13 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar13);
      *piVar11 = *piVar11 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  return puVar10;
}
