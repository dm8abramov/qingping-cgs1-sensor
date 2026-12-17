// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0012c1e8  AirRunner::limitRange(float, Global::AirType)
float AirRunner::limitRange(float param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;

  if (*(int *)(param_2 + 0x20) == 0) {
    return param_1;
  }
  puVar11 = *(uint **)(param_2 + 0x24);
  if (1 < *puVar11) {
    iVar1 = QMapDataBase::createData();
    piVar12 = *(int **)(param_2 + 0x24);
    if (piVar12[3] != 0) {
      puVar11 = (uint *)QMapNode<int, int>::copy(piVar12[3],iVar1);
      uVar4 = *puVar11;
      piVar12 = *(int **)(param_2 + 0x24);
      *(uint **)(iVar1 + 0xc) = puVar11;
      *puVar11 = uVar4 & 3 | iVar1 + 8U;
    }
    if (*piVar12 == 0) {
LAB_0012c518:
      if (piVar12[3] != 0) {
        QMapDataBase::freeTree(piVar12,piVar12[3],4);
      }
      QMapDataBase::freeData(piVar12);
    }
    else if (*piVar12 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar12;
        bVar3 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar3);
      *piVar12 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar12 = *(int **)(param_2 + 0x24);
        goto LAB_0012c518;
      }
    }
    *(int *)(param_2 + 0x24) = iVar1;
    QMapDataBase::recalcMostLeftNode(iVar1);
    puVar11 = *(uint **)(param_2 + 0x24);
  }
  if (puVar11[3] == 0) {
LAB_0012c2f0:
    if (1 < *puVar11) {
      QMap<int, int>::detach_helper(param_2 + 0x24);
      puVar11 = *(uint **)(param_2 + 0x24);
    }
    if ((uint *)puVar11[3] == (uint *)0x0) {
      puVar10 = puVar11 + 2;
      bVar3 = true;
    }
    else {
      puVar2 = (uint *)0x0;
      puVar10 = (uint *)puVar11[3];
      while( true ) {
        uVar4 = puVar10[3];
        if (param_3 <= (int)uVar4) {
          puVar2 = puVar10;
        }
        bVar3 = param_3 <= (int)uVar4;
        if ((int)uVar4 < param_3) {
          puVar5 = (uint *)puVar10[2];
        }
        else {
          puVar5 = (uint *)puVar10[1];
        }
        if (puVar5 == (uint *)0x0) break;
        puVar10 = puVar5;
      }
      if ((puVar2 != (uint *)0x0) && ((int)puVar2[3] <= param_3)) {
        puVar2[4] = 0;
        uVar8 = 0;
        goto LAB_0012c390;
      }
    }
    iVar1 = QMapDataBase::createNode(puVar11,0x14,4,puVar10,bVar3);
    if (iVar1 != -0xc) {
      *(int *)(iVar1 + 0xc) = param_3;
    }
    if (iVar1 == -0x10) {
      uVar8 = uRam00000000;
    }
    else {
      uVar8 = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
  }
  else {
    uVar4 = 0;
    uVar9 = puVar11[3];
    do {
      if (*(int *)(uVar9 + 0xc) < param_3) {
        uVar7 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar7 = *(uint *)(uVar9 + 4);
        uVar4 = uVar9;
      }
      uVar9 = uVar7;
    } while (uVar7 != 0);
    if ((uVar4 == 0) || (param_3 < *(int *)(uVar4 + 0xc))) goto LAB_0012c2f0;
    uVar8 = *(undefined4 *)(uVar4 + 0x10);
  }
LAB_0012c390:
  puVar11 = *(uint **)(param_2 + 0x28);
  if (1 < *puVar11) {
    iVar1 = QMapDataBase::createData();
    piVar12 = *(int **)(param_2 + 0x28);
    if (piVar12[3] != 0) {
      puVar11 = (uint *)QMapNode<int, int>::copy(piVar12[3],iVar1);
      uVar4 = *puVar11;
      piVar12 = *(int **)(param_2 + 0x28);
      *(uint **)(iVar1 + 0xc) = puVar11;
      *puVar11 = uVar4 & 3 | iVar1 + 8U;
    }
    if (*piVar12 == 0) {
LAB_0012c53c:
      if (piVar12[3] != 0) {
        QMapDataBase::freeTree(piVar12,piVar12[3],4);
      }
      QMapDataBase::freeData(piVar12);
    }
    else if (*piVar12 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar12;
        bVar3 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar3);
      *piVar12 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar12 = *(int **)(param_2 + 0x28);
        goto LAB_0012c53c;
      }
    }
    *(int *)(param_2 + 0x28) = iVar1;
    QMapDataBase::recalcMostLeftNode(iVar1);
    puVar11 = *(uint **)(param_2 + 0x28);
  }
  if (puVar11[3] != 0) {
    uVar4 = 0;
    uVar9 = puVar11[3];
    do {
      if (*(int *)(uVar9 + 0xc) < param_3) {
        uVar7 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar7 = *(uint *)(uVar9 + 4);
        uVar4 = uVar9;
      }
      uVar9 = uVar7;
    } while (uVar7 != 0);
    if ((uVar4 != 0) && (*(int *)(uVar4 + 0xc) <= param_3)) {
      fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(uVar4 + 0x10),(byte)(in_fpscr >> 0x16) & 3
                                         );
      goto LAB_0012c4ec;
    }
  }
  if (1 < *puVar11) {
    QMap<int, int>::detach_helper(param_2 + 0x28);
    puVar11 = *(uint **)(param_2 + 0x28);
  }
  if ((uint *)puVar11[3] == (uint *)0x0) {
    puVar10 = puVar11 + 2;
    bVar3 = true;
  }
  else {
    puVar2 = (uint *)0x0;
    puVar10 = (uint *)puVar11[3];
    while( true ) {
      uVar4 = puVar10[3];
      if (param_3 <= (int)uVar4) {
        puVar2 = puVar10;
      }
      bVar3 = param_3 <= (int)uVar4;
      if ((int)uVar4 < param_3) {
        puVar5 = (uint *)puVar10[2];
      }
      else {
        puVar5 = (uint *)puVar10[1];
      }
      if (puVar5 == (uint *)0x0) break;
      puVar10 = puVar5;
    }
    if ((puVar2 != (uint *)0x0) && ((int)puVar2[3] <= param_3)) {
      puVar2[4] = 0;
      fVar14 = DAT_0012c5ac;
      goto LAB_0012c4ec;
    }
  }
  iVar1 = QMapDataBase::createNode(puVar11,0x14,4,puVar10,bVar3);
  if (iVar1 != -0xc) {
    *(int *)(iVar1 + 0xc) = param_3;
  }
  fVar14 = DAT_0012c5ac;
  if (iVar1 == -0x10) {
    fVar14 = (float)VectorSignedToFloat(uRam00000000,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
LAB_0012c4ec:
  fVar13 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
  if (param_1 <= fVar13) {
    fVar13 = param_1;
  }
  if (fVar13 <= fVar14) {
    fVar13 = fVar14;
  }
  return fVar13;
}

// 0x0012c5b0  AirRunner::offsetValue(float, Global::AirType)
void AirRunner::offsetValue(float param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;

  if (*(uint *)(param_2 + 0x20) == 0) {
    return;
  }
  if (param_3 == 0) {
    param_3 = *(uint *)(param_2 + 0x20);
  }
  GlobalController::getInstance();
  piVar3 = (int *)GlobalController::getInstance();
  iVar14 = *piVar3;
  puVar13 = *(uint **)(iVar14 + 0x9c);
  if (1 < *puVar13) {
    iVar4 = QMapDataBase::createData();
    piVar3 = *(int **)(iVar14 + 0x9c);
    if (piVar3[3] != 0) {
      puVar13 = (uint *)QMapNode<int, float>::copy(piVar3[3],iVar4);
      uVar7 = *puVar13;
      piVar3 = *(int **)(iVar14 + 0x9c);
      *(uint **)(iVar4 + 0xc) = puVar13;
      *puVar13 = uVar7 & 3 | iVar4 + 8U;
    }
    if (*piVar3 == 0) {
LAB_0012c9c4:
      if (piVar3[3] != 0) {
        QMapDataBase::freeTree(piVar3,piVar3[3],4);
      }
      QMapDataBase::freeData(piVar3);
      *(int *)(iVar14 + 0x9c) = iVar4;
      QMapDataBase::recalcMostLeftNode(iVar4);
      puVar13 = *(uint **)(iVar14 + 0x9c);
    }
    else {
      if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar3;
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) {
          piVar3 = *(int **)(iVar14 + 0x9c);
          goto LAB_0012c9c4;
        }
      }
      *(int *)(iVar14 + 0x9c) = iVar4;
      QMapDataBase::recalcMostLeftNode(iVar4);
      puVar13 = *(uint **)(iVar14 + 0x9c);
    }
  }
  if (puVar13[3] == 0) {
LAB_0012c6c8:
    if (1 < *puVar13) {
      QMap<int, float>::detach_helper(iVar14 + 0x9c);
      puVar13 = *(uint **)(iVar14 + 0x9c);
    }
    if ((uint *)puVar13[3] == (uint *)0x0) {
      puVar12 = puVar13 + 2;
      bVar6 = true;
LAB_0012c730:
      puVar5 = (uint *)QMapDataBase::createNode
                                 (puVar13,0x14,4,puVar12,bVar6);
      if (puVar5 != (uint *)0xfffffff4) {
        puVar5[3] = param_3;
      }
      if (puVar5 == (uint *)0xfffffff0) {
        fVar16 = fRam00000000;
        goto LAB_0012c770;
      }
    }
    else {
      puVar5 = (uint *)0x0;
      puVar12 = (uint *)puVar13[3];
      while( true ) {
        uVar7 = puVar12[3];
        if ((int)param_3 <= (int)uVar7) {
          puVar5 = puVar12;
        }
        bVar6 = (int)param_3 <= (int)uVar7;
        if ((int)uVar7 < (int)param_3) {
          puVar8 = (uint *)puVar12[2];
        }
        else {
          puVar8 = (uint *)puVar12[1];
        }
        if (puVar8 == (uint *)0x0) break;
        puVar12 = puVar8;
      }
      if ((puVar5 == (uint *)0x0) || ((int)param_3 < (int)puVar5[3])) goto LAB_0012c730;
    }
    bVar1 = 1;
    puVar5[4] = 0;
    fVar16 = 0.0;
  }
  else {
    uVar7 = 0;
    uVar11 = puVar13[3];
    do {
      if (*(int *)(uVar11 + 0xc) < (int)param_3) {
        uVar10 = *(uint *)(uVar11 + 8);
      }
      else {
        uVar10 = *(uint *)(uVar11 + 4);
        uVar7 = uVar11;
      }
      uVar11 = uVar10;
    } while (uVar10 != 0);
    if ((uVar7 == 0) || ((int)param_3 < *(int *)(uVar7 + 0xc))) goto LAB_0012c6c8;
    fVar16 = *(float *)(uVar7 + 0x10);
LAB_0012c770:
    fVar16 = (float)VectorSignedToFloat((int)fVar16,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar16 == 0.0) {
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
  }
  GlobalController::getInstance();
  piVar3 = (int *)GlobalController::getInstance();
  iVar14 = *piVar3;
  puVar13 = *(uint **)(iVar14 + 0xa0);
  if (1 < *puVar13) {
    iVar4 = QMapDataBase::createData();
    piVar3 = *(int **)(iVar14 + 0xa0);
    if (piVar3[3] != 0) {
      puVar13 = (uint *)QMapNode<int, float>::copy(piVar3[3],iVar4);
      uVar7 = *puVar13;
      piVar3 = *(int **)(iVar14 + 0xa0);
      *(uint **)(iVar4 + 0xc) = puVar13;
      *puVar13 = uVar7 & 3 | iVar4 + 8U;
    }
    if (*piVar3 == 0) {
LAB_0012c990:
      if (piVar3[3] != 0) {
        QMapDataBase::freeTree(piVar3,piVar3[3],4);
      }
      QMapDataBase::freeData(piVar3);
      *(int *)(iVar14 + 0xa0) = iVar4;
      QMapDataBase::recalcMostLeftNode(iVar4);
      puVar13 = *(uint **)(iVar14 + 0xa0);
    }
    else {
      if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar3;
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) {
          piVar3 = *(int **)(iVar14 + 0xa0);
          goto LAB_0012c990;
        }
      }
      *(int *)(iVar14 + 0xa0) = iVar4;
      QMapDataBase::recalcMostLeftNode(iVar4);
      puVar13 = *(uint **)(iVar14 + 0xa0);
    }
  }
  if (puVar13[3] == 0) {
LAB_0012c874:
    if (1 < *puVar13) {
      QMap<int, float>::detach_helper(iVar14 + 0xa0);
      puVar13 = *(uint **)(iVar14 + 0xa0);
    }
    if ((uint *)puVar13[3] == (uint *)0x0) {
      puVar12 = puVar13 + 2;
      bVar6 = true;
LAB_0012c8dc:
      puVar5 = (uint *)QMapDataBase::createNode
                                 (puVar13,0x14,4,puVar12,bVar6);
      if (puVar5 != (uint *)0xfffffff4) {
        puVar5[3] = param_3;
      }
      if (puVar5 == (uint *)0xfffffff0) {
        fVar15 = fRam00000000;
        goto LAB_0012c91c;
      }
    }
    else {
      puVar5 = (uint *)0x0;
      puVar12 = (uint *)puVar13[3];
      while( true ) {
        uVar7 = puVar12[3];
        if ((int)param_3 <= (int)uVar7) {
          puVar5 = puVar12;
        }
        bVar6 = (int)param_3 <= (int)uVar7;
        if ((int)uVar7 < (int)param_3) {
          puVar8 = (uint *)puVar12[2];
        }
        else {
          puVar8 = (uint *)puVar12[1];
        }
        if (puVar8 == (uint *)0x0) break;
        puVar12 = puVar8;
      }
      if ((puVar5 == (uint *)0x0) || ((int)param_3 < (int)puVar5[3])) goto LAB_0012c8dc;
    }
    bVar2 = 1;
    puVar5[4] = 0;
    fVar15 = 0.0;
  }
  else {
    uVar7 = 0;
    uVar11 = puVar13[3];
    do {
      if (*(int *)(uVar11 + 0xc) < (int)param_3) {
        uVar10 = *(uint *)(uVar11 + 8);
      }
      else {
        uVar10 = *(uint *)(uVar11 + 4);
        uVar7 = uVar11;
      }
      uVar11 = uVar10;
    } while (uVar10 != 0);
    if ((uVar7 == 0) || ((int)param_3 < *(int *)(uVar7 + 0xc))) goto LAB_0012c874;
    fVar15 = *(float *)(uVar7 + 0x10);
LAB_0012c91c:
    fVar15 = (float)VectorSignedToFloat((int)fVar15,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar15 == 0.0) {
      bVar2 = 1;
    }
    else {
      bVar2 = 0;
    }
  }
  if (!(bool)(bVar2 & bVar1)) {
    if (fVar15 == 0.0) {
      param_1 = param_1 + fVar16;
    }
    else {
      param_1 = param_1 + (fVar15 / DAT_0012ca10) * param_1;
    }
  }
  AirRunner::limitRange(param_1,param_2,param_3);
  return;
}

// 0x0012ca14  AirRunner::AirRunner(QObject*)
int * AirRunner::AirRunner(int *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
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

  iVar11 = DAT_0012d970;
  QThread::QThread();
  iVar6 = DAT_0012d978;
  iVar11 = iVar11 + 0x12ca30;
  iVar4 = *(int *)(iVar11 + DAT_0012d974);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar4 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar6 = *(int *)(iVar11 + iVar6);
  param_1[7] = 0;
  param_1[9] = iVar6;
  param_1[10] = iVar6;
  param_1[6] = 0x2001;
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar1 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_0012d97c;
  puVar1[3] = iVar4;
  uVar17 = *(undefined4 *)(iVar11 + iVar6);
  puVar1[2] = uVar17;
  puVar1[1] = 1;
  *puVar1 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar1,iVar4,1);
  piVar18 = (int *)param_1[5];
  param_1[4] = iVar4;
  param_1[5] = (int)puVar1;
  if (piVar18 != (int *)0x0) {
    piVar13 = piVar18 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar13;
      bVar3 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar3);
    *piVar13 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar18[2])(piVar18);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar18;
      bVar3 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar3);
    *piVar18 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar18);
    }
    iVar4 = param_1[4];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[4],30000);
  iVar19 = param_1[4];
  uVar15 = *(undefined4 *)(iVar11 + DAT_0012d980);
  local_44 = 0;
  local_40 = 0x38;
  local_3c = 1;
  local_48 = uVar15;
  puVar1 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_0012d984;
  *puVar1 = 1;
  iVar4 = DAT_0012d988;
  uVar16 = *(undefined4 *)(iVar11 + iVar6);
  puVar1[2] = local_40;
  puVar1[3] = local_3c;
  puVar1[1] = uVar16;
  uVar20 = *(undefined4 *)(iVar11 + iVar4);
  QObject::connectImpl
            (auStack_50,iVar19,&local_48,param_1,&local_40,puVar1,0,0,uVar20);
  QMetaObject::Connection::~Connection(auStack_50);
  iVar11 = operator new(0x18);
  QTimer::QTimer(iVar11,param_1);
  puVar1 = (undefined4 *)operator new(0x10);
  puVar1[3] = iVar11;
  puVar1[2] = uVar17;
  puVar1[1] = 1;
  *puVar1 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar1,iVar11,1);
  piVar18 = (int *)param_1[3];
  param_1[2] = iVar11;
  param_1[3] = (int)puVar1;
  if (piVar18 != (int *)0x0) {
    piVar13 = piVar18 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar13;
      bVar3 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar3);
    *piVar13 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) {
      (*(code *)piVar18[2])(piVar18);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar18;
      bVar3 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar3);
    *piVar18 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) {
      operator delete(piVar18);
      iVar11 = param_1[2];
    }
    else {
      iVar11 = param_1[2];
    }
  }
  QTimer::setInterval(iVar11,2000);
  local_34 = 0;
  local_30 = 0x34;
  iVar11 = param_1[2];
  local_2c = 1;
  local_38 = uVar15;
  puVar1 = (undefined4 *)operator new(0x10);
  puVar1[3] = local_2c;
  puVar1[2] = local_30;
  *puVar1 = 1;
  puVar1[1] = uVar16;
  QObject::connectImpl
            (auStack_4c,iVar11,&local_38,param_1,&local_30,puVar1,0,0,uVar20);
  piVar18 = param_1 + 9;
  QMetaObject::Connection::~Connection(auStack_4c);
  puVar12 = (uint *)param_1[9];
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar13 = (int *)param_1[9];
    if (piVar13[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar13[3],iVar11);
      piVar13 = (int *)param_1[9];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar13 == 0) {
LAB_0012de78:
      if (piVar13[3] != 0) {
        QMapDataBase::freeTree(piVar13,piVar13[3],4);
      }
      QMapDataBase::freeData(piVar13);
    }
    else if (*piVar13 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar13;
        bVar3 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar3);
      *piVar13 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar13 = (int *)param_1[9];
        goto LAB_0012de78;
      }
    }
    param_1[9] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[9];
  }
  if (puVar12[3] == 0) {
LAB_0012cdf8:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar18);
      puVar12 = (uint *)param_1[9];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 9 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 0xb)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012ce70;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 10;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 10) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (10 < *(int *)(uVar5 + 0xc))) goto LAB_0012cdf8;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012ce70:
  puVar12 = (uint *)param_1[10];
  *puVar7 = 999;
  piVar13 = param_1 + 10;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[10];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[10];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012de30:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[10];
        goto LAB_0012de30;
      }
    }
    param_1[10] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[10];
  }
  if (puVar12[3] == 0) {
LAB_0012cf5c:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar13);
      puVar12 = (uint *)param_1[10];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 9 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 0xb)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012cfd4;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 10;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 10) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (10 < *(int *)(uVar5 + 0xc))) goto LAB_0012cf5c;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012cfd4:
  puVar12 = (uint *)param_1[9];
  *puVar7 = 0;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[9];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[9];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012de9c:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[9];
        goto LAB_0012de9c;
      }
    }
    param_1[9] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[9];
  }
  if (puVar12[3] == 0) {
LAB_0012d0bc:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar18);
      puVar12 = (uint *)param_1[9];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 8 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 10)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012d134;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 9;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 9) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (9 < *(int *)(uVar5 + 0xc))) goto LAB_0012d0bc;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012d134:
  puVar12 = (uint *)param_1[10];
  *puVar7 = 999;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[10];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[10];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012df08:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[10];
        goto LAB_0012df08;
      }
    }
    param_1[10] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[10];
  }
  if (puVar12[3] == 0) {
LAB_0012d21c:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar13);
      puVar12 = (uint *)param_1[10];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 8 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 10)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012d294;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 9;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 9) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (9 < *(int *)(uVar5 + 0xc))) goto LAB_0012d21c;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012d294:
  puVar12 = (uint *)param_1[9];
  *puVar7 = 0;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[9];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[9];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012df50:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[9];
        goto LAB_0012df50;
      }
    }
    param_1[9] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[9];
  }
  if (puVar12[3] == 0) {
LAB_0012d37c:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar18);
      puVar12 = (uint *)param_1[9];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 6 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 8)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012d3f4;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 7;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 7) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (7 < *(int *)(uVar5 + 0xc))) goto LAB_0012d37c;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012d3f4:
  puVar12 = (uint *)param_1[10];
  *puVar7 = 9999;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[10];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[10];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012df2c:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[10];
        goto LAB_0012df2c;
      }
    }
    param_1[10] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[10];
  }
  if (puVar12[3] == 0) {
LAB_0012d4dc:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar13);
      puVar12 = (uint *)param_1[10];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 6 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 8)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012d554;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 7;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 7) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (7 < *(int *)(uVar5 + 0xc))) goto LAB_0012d4dc;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012d554:
  puVar12 = (uint *)param_1[9];
  *puVar7 = 400;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[9];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[9];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012dec0:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[9];
        goto LAB_0012dec0;
      }
    }
    param_1[9] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[9];
  }
  if (puVar12[3] == 0) {
LAB_0012d63c:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar18);
      puVar12 = (uint *)param_1[9];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 3 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 5)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012d6b4;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 4;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 4) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (4 < *(int *)(uVar5 + 0xc))) goto LAB_0012d63c;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012d6b4:
  puVar12 = (uint *)param_1[10];
  *puVar7 = 0x3c;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[10];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[10];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012de54:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[10];
        goto LAB_0012de54;
      }
    }
    param_1[10] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[10];
  }
  if (puVar12[3] == 0) {
LAB_0012d79c:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar13);
      puVar12 = (uint *)param_1[10];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 3 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 5)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012d814;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 4;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 4) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (4 < *(int *)(uVar5 + 0xc))) goto LAB_0012d79c;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012d814:
  puVar12 = (uint *)param_1[9];
  *puVar7 = 0xffffffec;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[9];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[9];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012ddc4:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[9];
        goto LAB_0012ddc4;
      }
    }
    param_1[9] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[9];
  }
  if (puVar12[3] == 0) {
LAB_0012d8fc:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar18);
      puVar12 = (uint *)param_1[9];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 4 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 6)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012d990;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 5;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 5) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (5 < *(int *)(uVar5 + 0xc))) goto LAB_0012d8fc;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012d990:
  puVar12 = (uint *)param_1[10];
  *puVar7 = 100;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[10];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[10];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012dde8:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[10];
        goto LAB_0012dde8;
      }
    }
    param_1[10] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[10];
  }
  if (puVar12[3] == 0) {
LAB_0012da78:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar13);
      puVar12 = (uint *)param_1[10];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 4 < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 6)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012daf0;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 5;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 5) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (5 < *(int *)(uVar5 + 0xc))) goto LAB_0012da78;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012daf0:
  puVar12 = (uint *)param_1[9];
  *puVar7 = 0;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar14 = (int *)param_1[9];
    if (piVar14[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar14[3],iVar11);
      piVar14 = (int *)param_1[9];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar14 == 0) {
LAB_0012de0c:
      if (piVar14[3] != 0) {
        QMapDataBase::freeTree(piVar14,piVar14[3],4);
      }
      QMapDataBase::freeData(piVar14);
    }
    else if (*piVar14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar14 = (int *)param_1[9];
        goto LAB_0012de0c;
      }
    }
    param_1[9] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[9];
  }
  if (puVar12[3] == 0) {
LAB_0012dbd8:
    if (1 < *puVar12) {
      QMap<int, int>::detach_helper(piVar18);
      puVar12 = (uint *)param_1[9];
    }
    if ((uint *)puVar12[3] == (uint *)0x0) {
      puVar10 = puVar12 + 2;
      bVar3 = true;
    }
    else {
      puVar7 = (uint *)0x0;
      puVar10 = (uint *)puVar12[3];
      while( true ) {
        bVar3 = 0xe < (int)puVar10[3];
        if (bVar3) {
          puVar2 = (uint *)puVar10[1];
          puVar7 = puVar10;
        }
        else {
          puVar2 = (uint *)puVar10[2];
        }
        if (puVar2 == (uint *)0x0) break;
        puVar10 = puVar2;
      }
      if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 0x10)) {
        puVar7 = puVar7 + 4;
        *puVar7 = 0;
        goto LAB_0012dc50;
      }
    }
    iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
    if (iVar11 != -0xc) {
      *(undefined4 *)(iVar11 + 0xc) = 0xf;
    }
    puVar7 = (uint *)(iVar11 + 0x10);
    if (puVar7 != (uint *)0x0) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
  }
  else {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 0xf) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 == 0) || (0xf < *(int *)(uVar5 + 0xc))) goto LAB_0012dbd8;
    puVar7 = (uint *)(uVar5 + 0x10);
  }
LAB_0012dc50:
  puVar12 = (uint *)param_1[10];
  *puVar7 = 0x88b;
  if (1 < *puVar12) {
    iVar11 = QMapDataBase::createData();
    piVar18 = (int *)param_1[10];
    if (piVar18[3] != 0) {
      puVar12 = (uint *)QMapNode<int, int>::copy(piVar18[3],iVar11);
      piVar18 = (int *)param_1[10];
      uVar5 = *puVar12;
      *(uint **)(iVar11 + 0xc) = puVar12;
      *puVar12 = uVar5 & 3 | iVar11 + 8U;
    }
    if (*piVar18 == 0) {
LAB_0012dee4:
      if (piVar18[3] != 0) {
        QMapDataBase::freeTree(piVar18,piVar18[3],4);
      }
      QMapDataBase::freeData(piVar18);
    }
    else if (*piVar18 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar18;
        bVar3 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar3);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar18 = (int *)param_1[10];
        goto LAB_0012dee4;
      }
    }
    param_1[10] = iVar11;
    QMapDataBase::recalcMostLeftNode(iVar11);
    puVar12 = (uint *)param_1[10];
  }
  if (puVar12[3] != 0) {
    uVar5 = 0;
    uVar9 = puVar12[3];
    do {
      if (*(int *)(uVar9 + 0xc) < 0xf) {
        uVar8 = *(uint *)(uVar9 + 8);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 4);
        uVar5 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    if ((uVar5 != 0) && (*(int *)(uVar5 + 0xc) < 0x10)) {
      puVar7 = (uint *)(uVar5 + 0x10);
      goto LAB_0012ddb0;
    }
  }
  if (1 < *puVar12) {
    QMap<int, int>::detach_helper(piVar13);
    puVar12 = (uint *)param_1[10];
  }
  if ((uint *)puVar12[3] == (uint *)0x0) {
    puVar10 = puVar12 + 2;
    bVar3 = true;
  }
  else {
    puVar7 = (uint *)0x0;
    puVar10 = (uint *)puVar12[3];
    while( true ) {
      bVar3 = 0xe < (int)puVar10[3];
      if (bVar3) {
        puVar2 = (uint *)puVar10[1];
        puVar7 = puVar10;
      }
      else {
        puVar2 = (uint *)puVar10[2];
      }
      if (puVar2 == (uint *)0x0) break;
      puVar10 = puVar2;
    }
    if ((puVar7 != (uint *)0x0) && ((int)puVar7[3] < 0x10)) {
      puVar7 = puVar7 + 4;
      *puVar7 = 0;
      goto LAB_0012ddb0;
    }
  }
  iVar11 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar3);
  if (iVar11 != -0xc) {
    *(undefined4 *)(iVar11 + 0xc) = 0xf;
  }
  puVar7 = (uint *)(iVar11 + 0x10);
  if (puVar7 != (uint *)0x0) {
    *(undefined4 *)(iVar11 + 0x10) = 0;
  }
LAB_0012ddb0:
  *puVar7 = 0;
  return param_1;
}

// 0x00131b58  AirRunner::~AirRunner()
int * AirRunner::~AirRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[10];
  *param_1 = *(int *)(DAT_00131d30 + 0x131b70 + DAT_00131d34) + 8;
  if (*piVar4 == 0) {
LAB_00131cec:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4,0,param_4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[10];
      goto LAB_00131cec;
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00131bf8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00131bf8;
    piVar4 = (int *)param_1[9];
  }
  if (piVar4[3] != 0) {
    QMapDataBase::freeTree(piVar4,piVar4[3],4,0,param_4);
  }
  QMapDataBase::freeData(piVar4);
LAB_00131bf8:
  piVar4 = (int *)param_1[5];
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
  QThread::~QThread(param_1);
  return param_1;
}

// 0x00131d38  AirRunner::~AirRunner()
int * AirRunner::~AirRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[10];
  *param_1 = *(int *)(DAT_00131f18 + 0x131d50 + DAT_00131f1c) + 8;
  if (*piVar4 == 0) {
LAB_00131ed4:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4,0,param_4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[10];
      goto LAB_00131ed4;
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00131dd8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00131dd8;
    piVar4 = (int *)param_1[9];
  }
  if (piVar4[3] != 0) {
    QMapDataBase::freeTree(piVar4,piVar4[3],4,0,param_4);
  }
  QMapDataBase::freeData(piVar4);
LAB_00131dd8:
  piVar4 = (int *)param_1[5];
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
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00274ee4  AirRunner::metaObject() const
undefined4 AirRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00274f0c + 0x274ef8 + DAT_00274f10);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00274f14  AirRunner::updateValue(Global::AirType, float)
void AirRunner::updateValue
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_20;
  local_10 = local_1c;
  local_14 = 0;
  local_20 = param_1;
  local_1c[0] = param_3;
  QMetaObject::activate
            (param_2,*(undefined4 *)(DAT_00274f5c + 0x274f2c + DAT_00274f60),0,&local_14);
  return;
}

// 0x00274f64  AirRunner::updateState(Global::AirType, AirState::State, int)
void AirRunner::updateState
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_14 = &local_1c;
  local_10 = &local_20;
  local_c = &local_24;
  local_18 = 0;
  local_24 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00274fc0 + 0x274f84 + DAT_00274fc4),1,&local_18);
  return;
}

// 0x00274fc8  AirRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = DAT_0027512c + 0x274fd8;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      AirRunner::updateValue
                (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      AirRunner::updateState
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
      return;
    case 2:
      AirRunner::updateState
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],0);
      return;
    case 3:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x34);
      if (UNRECOVERED_JUMPTABLE_00 == *(code **)(iVar3 + DAT_00275138)) {
        return;
      }
      break;
    case 4:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x38);
      if (UNRECOVERED_JUMPTABLE_00 == *(code **)(iVar3 + DAT_0027513c)) {
        return;
      }
      break;
    case 5:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x3c);
      if (UNRECOVERED_JUMPTABLE_00 == *(code **)(iVar3 + DAT_00275148)) {
        return;
      }
      break;
    case 6:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x40);
      if (UNRECOVERED_JUMPTABLE_00 == *(code **)(iVar3 + DAT_00275140)) {
        return;
      }
      break;
    case 7:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x44);
      if (UNRECOVERED_JUMPTABLE_00 == *(code **)(iVar3 + DAT_00275144)) {
        return;
      }
      break;
    default:
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x002750a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  if (param_2 != 10) {
    return;
  }
  piVar1 = (int *)param_4[1];
  if (*piVar1 == *(int *)(iVar3 + DAT_00275130)) {
    if (piVar1[1] != 0) {
      return;
    }
    uVar2 = 0;
  }
  else {
    if (*piVar1 != *(int *)(iVar3 + DAT_00275134)) {
      return;
    }
    if (piVar1[1] != 0) {
      return;
    }
    uVar2 = 1;
  }
  *(undefined4 *)*param_4 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x00275054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// 0x0027514c  AirRunner::qt_metacast(char const*)
undefined4
AirRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00275198 + 0x275260));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027519c  AirRunner::qt_metacall(QMetaObject::Call, int, void**)
int AirRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 8) {
        AirRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -8;
  }
  return iVar1;
}

// 0x00275208  AirRunner::refreshValue()
void AirRunner::refreshValue(void)

{
  return;
}

// 0x0027520c  AirRunner::prepareTimeout()
void AirRunner::prepareTimeout(void)

{
  return;
}

// 0x00275210  AirRunner::restoreSensor()
void AirRunner::restoreSensor(void)

{
  return;
}

// 0x00275214  AirRunner::enableSensor()
void AirRunner::enableSensor(void)

{
  return;
}

// 0x00275218  AirRunner::disableSensor()
void AirRunner::disableSensor(void)

{
  return;
}
