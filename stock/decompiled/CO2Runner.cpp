// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0012f1d0  CO2Runner::stopRestore()
void CO2Runner::stopRestore(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0x2002;
  AirRunner::updateState(param_1,7,0x2002,0);
  AirRunner::updateState
            (param_1,0x15,*(undefined4 *)(param_1 + 0x18),0);
  return;
}

// 0x0012f204  CO2Runner::startRestore()
void CO2Runner::startRestore(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (*(int **)(param_1 + 0x2c) == (int *)0x0) {
    return;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x3c))();
  local_38 = *(int **)(DAT_0012f550 + 0x12f234);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0012f554 + 0x12f270,0xc);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_0012f558 + 0x12f2a0,0x25);
  QString::arg(&local_2c,&local_30,uVar2,0,0,10,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0012f468:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0012f330;
LAB_0012f484:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_0012f4a0;
LAB_0012f370:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012f4a0;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_0012f3b0;
LAB_0012f4bc:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_0012f4d8;
LAB_0012f3f0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012f4d8;
    }
    iVar3 = *local_38;
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012f468;
    }
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0012f484;
LAB_0012f330:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012f484;
    }
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_0012f370;
LAB_0012f4a0:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_0012f4bc;
LAB_0012f3b0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0012f4bc;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_0012f3f0;
LAB_0012f4d8:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
  }
  if (iVar3 == 0) {
LAB_0012f4f4:
    QArrayData::deallocate(local_38,2,4);
    return;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0012f4f4;
  }
  return;
}

// 0x0012f55c  CO2Runner::run()
void CO2Runner::run(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  param_1[6] = 0x2001;
  iVar7 = DAT_0012fd64 + 0x12f584;
  AirRunner::updateState(param_1,7,0x2001,0);
  AirRunner::updateState(param_1,0x15,param_1[6],0);
  QTimer::start(param_1[4]);
  iVar5 = param_1[0xd];
  if (iVar5 == 2) {
    local_3c = *(int **)(DAT_0012fda4 + 0x13047c);
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_0012fda8 + 0x1304c8,3);
    LOG::LOG(&local_30,&local_3c,&local_38);
    local_34 = (int *)QString::fromAscii_helper(DAT_0012fdac + 0x1304ec,0x1b);
    LOG::info(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_00130a24:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00130a24;
    }
    if (*local_2c == 0) {
LAB_00130a14:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00130a14;
    }
    if (*local_30 == 0) {
LAB_00130a04:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00130a04;
    }
    if (*local_38 == 0) {
LAB_001309f4:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001309f4;
    }
    if (*local_3c == 0) {
LAB_001309e4:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001309e4;
    }
    iVar4 = operator new(0x8c);
    CO2S8::CO2S8(iVar4,param_1);
    puVar3 = (undefined4 *)operator new(0x10);
    iVar5 = DAT_0012fdb0;
    puVar3[3] = iVar4;
    puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
    puVar3[1] = 1;
    *puVar3 = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
    piVar2 = (int *)param_1[0xc];
    param_1[0xb] = iVar4;
    param_1[0xc] = (int)puVar3;
    if (piVar2 != (int *)0x0) {
      piVar6 = piVar2 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        (*(code *)piVar2[2])(piVar2);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5;
LAB_00130034:
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) {
        operator delete(piVar2);
      }
    }
LAB_00130048:
    if (param_1[0xd] == 0) {
      local_3c = *(int **)(DAT_0012fd98 + 0x130060);
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_0012fd9c + 0x1300ac,3);
      LOG::LOG(&local_30,&local_3c,&local_38);
      local_34 = (int *)QString::fromAscii_helper(DAT_0012fda0 + 0x1300c4,0x30);
      LOG::error(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001302fc:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001302fc;
      }
      if (*local_2c == 0) {
LAB_001302ec:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001302ec;
      }
      if (*local_30 == 0) {
LAB_001302c0:
        QArrayData::deallocate(local_30,2,4);
        iVar5 = *local_38;
        if (iVar5 != 0) goto LAB_001301a4;
LAB_001302dc:
        QArrayData::deallocate(local_38,2,4);
      }
      else {
        if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_001302c0;
        }
        iVar5 = *local_38;
        if (iVar5 == 0) goto LAB_001302dc;
LAB_001301a4:
        if (iVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_001302dc;
        }
      }
      if (*local_3c == 0) {
LAB_00130214:
        QArrayData::deallocate(local_3c,2,4);
        QThread::exec(param_1);
        return;
      }
      if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00130214;
      }
      goto LAB_0012fcd0;
    }
  }
  else {
    if (iVar5 == 1) {
      local_3c = *(int **)(DAT_0012fdb4 + 0x130704);
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_0012fdb8 + 0x130750,3);
      LOG::LOG(&local_30,&local_3c,&local_38);
      local_34 = (int *)QString::fromAscii_helper(DAT_0012fdbc + 0x130774,0x1e);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001307c8:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001307c8;
      }
      if (*local_2c == 0) {
LAB_00130814:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00130814;
      }
      if (*local_30 == 0) {
LAB_00130860:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00130860;
      }
      if (*local_38 == 0) {
LAB_001308ac:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001308ac;
      }
      if (*local_3c == 0) {
LAB_001308f8:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001308f8;
      }
      iVar4 = operator new(0x20);
      CO2SCD30::CO2SCD30(iVar4,param_1);
      puVar3 = (undefined4 *)operator new(0x10);
      iVar5 = DAT_0012fdc0;
      puVar3[3] = iVar4;
      puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
      puVar3[1] = 1;
      *puVar3 = 1;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
      piVar2 = (int *)param_1[0xc];
      param_1[0xb] = iVar4;
      param_1[0xc] = (int)puVar3;
      if (piVar2 != (int *)0x0) {
        piVar6 = piVar2 + 1;
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          (*(code *)piVar2[2])(piVar2);
        }
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2 + -1;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5;
        goto LAB_00130034;
      }
      goto LAB_00130048;
    }
    if (iVar5 == 3) {
      local_3c = *(int **)(DAT_0012fd8c + 0x12fdd4);
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_0012fd90 + 0x12fe20,3);
      LOG::LOG(&local_30,&local_3c,&local_38);
      local_34 = (int *)QString::fromAscii_helper(DAT_0012fd94 + 0x12fe44,0x1e);
      LOG::info(&local_30,&local_34);
      if (*local_34 == 0) {
LAB_001302b0:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001302b0;
      }
      if (*local_2c == 0) {
LAB_001309a4:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001309a4;
      }
      if (*local_30 == 0) {
LAB_001309d4:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001309d4;
      }
      if (*local_38 == 0) {
LAB_001309c4:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001309c4;
      }
      if (*local_3c == 0) {
LAB_001309b4:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001309b4;
      }
      iVar4 = operator new(0x14);
      CO2SCD40::CO2SCD40(iVar4,param_1);
      puVar3 = (undefined4 *)operator new(0x10);
      iVar5 = DAT_0012fdc4;
      puVar3[3] = iVar4;
      puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
      puVar3[1] = 1;
      *puVar3 = 1;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
      piVar2 = (int *)param_1[0xc];
      param_1[0xb] = iVar4;
      param_1[0xc] = (int)puVar3;
      if (piVar2 != (int *)0x0) {
        piVar6 = piVar2 + 1;
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          (*(code *)piVar2[2])(piVar2);
        }
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2 + -1;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5;
        goto LAB_00130034;
      }
      goto LAB_00130048;
    }
    local_3c = *(int **)(DAT_0012fd68 + 0x12f5c8);
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_0012fd6c + 0x12f614,3);
    LOG::LOG(&local_30,&local_3c,&local_38);
    local_34 = (int *)QString::fromAscii_helper(DAT_0012fd70 + 0x12f638,0x30);
    LOG::info(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_0012fce0:
      QArrayData::deallocate(local_34,2,4);
      iVar5 = *local_2c;
      if (iVar5 != 0) goto LAB_0012f69c;
LAB_0012fcfc:
      QArrayData::deallocate(local_2c,2,4);
      iVar5 = *local_30;
      if (iVar5 == 0) goto LAB_0012fd18;
LAB_0012f6dc:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0012fd18;
      }
      iVar5 = *local_38;
      if (iVar5 != 0) goto LAB_0012f71c;
LAB_0012fd34:
      QArrayData::deallocate(local_38,2,4);
      iVar5 = *local_3c;
      if (iVar5 == 0) goto LAB_0012fd50;
LAB_0012f75c:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0012fd50;
      }
    }
    else {
      if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0012fce0;
      }
      iVar5 = *local_2c;
      if (iVar5 == 0) goto LAB_0012fcfc;
LAB_0012f69c:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0012fcfc;
      }
      iVar5 = *local_30;
      if (iVar5 != 0) goto LAB_0012f6dc;
LAB_0012fd18:
      QArrayData::deallocate(local_30,2,4);
      iVar5 = *local_38;
      if (iVar5 == 0) goto LAB_0012fd34;
LAB_0012f71c:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0012fd34;
      }
      iVar5 = *local_3c;
      if (iVar5 != 0) goto LAB_0012f75c;
LAB_0012fd50:
      QArrayData::deallocate(local_3c,2,4);
    }
    piVar2 = (int *)operator new(0x20);
    CO2SCD30::CO2SCD30(piVar2,param_1);
    puVar3 = (undefined4 *)operator new(0x10);
    iVar5 = DAT_0012fdc0;
    puVar3[3] = piVar2;
    puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
    puVar3[1] = 1;
    *puVar3 = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,piVar2,1);
    piVar6 = (int *)param_1[0xc];
    param_1[0xb] = (int)piVar2;
    param_1[0xc] = (int)puVar3;
    if (piVar6 != (int *)0x0) {
      piVar2 = piVar6 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        (*(code *)piVar6[2])(piVar6);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        operator delete(piVar6);
        piVar2 = (int *)param_1[0xb];
      }
      else {
        piVar2 = (int *)param_1[0xb];
      }
    }
    iVar5 = (**(code **)(*piVar2 + 0x38))();
    if (iVar5 == 0) {
      piVar2 = (int *)operator new(0x8c);
      CO2S8::CO2S8(piVar2,param_1);
      puVar3 = (undefined4 *)operator new(0x10);
      iVar5 = DAT_0012fdb0;
      puVar3[3] = piVar2;
      puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
      puVar3[1] = 1;
      *puVar3 = 1;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,piVar2,1);
      piVar6 = (int *)param_1[0xc];
      param_1[0xb] = (int)piVar2;
      param_1[0xc] = (int)puVar3;
      if (piVar6 != (int *)0x0) {
        piVar2 = piVar6 + 1;
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          (*(code *)piVar6[2])(piVar6);
        }
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) {
          operator delete(piVar6);
          piVar2 = (int *)param_1[0xb];
        }
        else {
          piVar2 = (int *)param_1[0xb];
        }
      }
      iVar5 = (**(code **)(*piVar2 + 0x38))();
      if (iVar5 == 0) {
        piVar2 = (int *)operator new(0x14);
        CO2SCD40::CO2SCD40(piVar2,param_1);
        puVar3 = (undefined4 *)operator new(0x10);
        iVar5 = DAT_0012fdc4;
        puVar3[3] = piVar2;
        puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
        puVar3[1] = 1;
        *puVar3 = 1;
        QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,piVar2,1);
        piVar6 = (int *)param_1[0xc];
        param_1[0xb] = (int)piVar2;
        param_1[0xc] = (int)puVar3;
        if (piVar6 != (int *)0x0) {
          piVar2 = piVar6 + 1;
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            (*(code *)piVar6[2])(piVar6);
          }
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) {
            operator delete(piVar6);
            piVar2 = (int *)param_1[0xb];
          }
          else {
            piVar2 = (int *)param_1[0xb];
          }
        }
        iVar5 = (**(code **)(*piVar2 + 0x38))();
        if (iVar5 == 0) goto LAB_00130048;
        param_1[0xd] = 3;
      }
      else {
        param_1[0xd] = 2;
      }
    }
    else {
      param_1[0xd] = 1;
    }
  }
  local_40 = *(int **)(DAT_0012fd74 + 0x12f870);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_0012fd78 + 0x12f8bc,3);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_0012fd7c + 0x12f8d8,0x2b);
  QString::arg(&local_34,&local_38,param_1[0xd],param_1[0xd] >> 0x1f,0,10,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_0013035c:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0013035c;
  }
  if (*local_38 == 0) {
LAB_0013034c:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0013034c;
  }
  if (*local_2c == 0) {
LAB_0013033c:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0013033c;
  }
  if (*local_30 == 0) {
LAB_0013032c:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0013032c;
  }
  if (*local_3c == 0) {
LAB_0013031c:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0013031c;
  }
  if (*local_40 == 0) {
LAB_0013030c:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0013030c;
  }
  CO2Runner::sensorTypeUpdated(param_1,7,param_1[0xd]);
  iVar5 = (**(code **)(*(int *)param_1[0xb] + 0x30))();
  if (iVar5 != 0) {
    (**(code **)(*param_1 + 0x34))(param_1);
    QTimer::start(param_1[2]);
    QThread::exec(param_1);
    return;
  }
  local_3c = *(int **)(DAT_0012fd80 + 0x12fac8);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0012fd84 + 0x12fb14,3);
  LOG::LOG(&local_30,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_0012fd88 + 0x12fb2c,0xf);
  LOG::error(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00130230:
    QArrayData::deallocate(local_34,2,4);
    iVar5 = *local_2c;
    if (iVar5 != 0) goto LAB_0012fb8c;
LAB_0013024c:
    QArrayData::deallocate(local_2c,2,4);
    iVar5 = *local_30;
    if (iVar5 == 0) goto LAB_00130268;
LAB_0012fbcc:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00130268;
    }
    iVar5 = *local_38;
    if (iVar5 != 0) goto LAB_0012fc0c;
LAB_00130284:
    QArrayData::deallocate(local_38,2,4);
    iVar5 = *local_3c;
    if (iVar5 == 0) goto LAB_001302a0;
LAB_0012fc4c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001302a0;
    }
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00130230;
    }
    iVar5 = *local_2c;
    if (iVar5 == 0) goto LAB_0013024c;
LAB_0012fb8c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0013024c;
    }
    iVar5 = *local_30;
    if (iVar5 != 0) goto LAB_0012fbcc;
LAB_00130268:
    QArrayData::deallocate(local_30,2,4);
    iVar5 = *local_38;
    if (iVar5 == 0) goto LAB_00130284;
LAB_0012fc0c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00130284;
    }
    iVar5 = *local_3c;
    if (iVar5 != 0) goto LAB_0012fc4c;
LAB_001302a0:
    QArrayData::deallocate(local_3c,2,4);
  }
  param_1[6] = 0x2004;
  AirRunner::updateState(param_1,7,0x2004,0);
  AirRunner::updateState(param_1,0x15,param_1[6],0);
  iVar5 = DAT_0012fd60;
  param_1[0xe] = DAT_0012fd60;
  param_1[0xf] = iVar5;
  AirRunner::updateValue(param_1,7);
  AirRunner::updateValue(param_1[0xf],param_1,0x15);
LAB_0012fcd0:
  QThread::exec(param_1);
  return;
}

// 0x00130c64  CO2Runner::prepareTimeout()
void CO2Runner::prepareTimeout(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_00130f30 + 0x130c78);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_00130f34 + 0x130cd4,0xe);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_00130f38 + 0x130cf0,0x12);
  LOG::error(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_00130ee0:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00130ee0;
  }
  if (*local_1c == 0) {
LAB_00130ed0:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00130ed0;
  }
  if (*local_20 == 0) {
LAB_00130ec0:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00130ec0;
  }
  if (*local_28 == 0) {
LAB_00130eb0:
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
    if (iVar3 + -1 == 0) goto LAB_00130eb0;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_00130e44;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00130e44;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_00130e44:
  *(undefined4 *)(param_1 + 0x18) = 0x2004;
  AirRunner::updateState(param_1,7,0x2004,0);
  AirRunner::updateState
            (param_1,0x15,*(undefined4 *)(param_1 + 0x18),0);
  uVar2 = DAT_00130f2c;
  *(undefined4 *)(param_1 + 0x38) = DAT_00130f2c;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  AirRunner::updateValue(param_1,7);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x3c),param_1,0x15);
  return;
}

// 0x00130f3c  CO2Runner::restoreSensor()
void CO2Runner::restoreSensor(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if ((*(int *)(param_1 + 0x2c) == 0) || (*(int *)(param_1 + 0x34) == 0)) {
    local_34 = *(int **)(DAT_001314c0 + 0x1311ac);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001314c4 + 0x131210,0xd);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001314c8 + 0x13121c,0x1b);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00131384:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_00131280;
LAB_001313a0:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_001313bc;
LAB_001312c0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001313bc;
      }
      iVar2 = *local_30;
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00131384;
      }
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_001313a0;
LAB_00131280:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001313a0;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_001312c0;
LAB_001313bc:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_30;
    }
    if (iVar2 != 0) {
      if (iVar2 == -1) goto LAB_00131330;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_00131330;
    }
    QArrayData::deallocate(local_30,2,4);
LAB_00131330:
    if (*local_34 != 0) {
      if (*local_34 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_34,2,4);
    return;
  }
  local_34 = *(int **)(DAT_001314b4 + 0x130f6c);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001314b8 + 0x130fd0,0xd);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001314bc + 0x130fdc,0x1b);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001313e8:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_00131040;
LAB_00131404:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_00131420;
LAB_00131080:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00131420;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001310c0;
LAB_0013143c:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001313e8;
    }
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_00131404;
LAB_00131040:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00131404;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00131080;
LAB_00131420:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0013143c;
LAB_001310c0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013143c;
    }
    iVar2 = *local_34;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00131130;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00131130;
  }
  QArrayData::deallocate(local_34,2,4);
LAB_00131130:
  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0xc);
  *(undefined4 *)(param_1 + 0x18) = 0x2003;
  AirRunner::updateState(param_1,7,0x2003,iVar2 / 1000);
  AirRunner::updateState
            (param_1,0x15,*(undefined4 *)(param_1 + 0x18),
             *(int *)(*(int *)(param_1 + 0x48) + 0xc) / 1000);
  QTimer::start(*(undefined4 *)(param_1 + 0x48));
  QTimer::start(*(undefined4 *)(param_1 + 0x40));
  return;
}

// 0x001314cc  CO2Runner::getPOA(float)
float CO2Runner::getPOA(float param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  int *local_14;

  QString::number
            (SUB84((double)(float)((DAT_001315b8 + (double)param_1 * DAT_001315b0) * DAT_001315c0),0
                  ),&local_14,0x66,0);
  fVar3 = (float)QString::toFloat(&local_14,0);
  if (*local_14 != 0) {
    if (*local_14 == -1) goto LAB_0013155c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0013155c;
  }
  QArrayData::deallocate(local_14,2,4);
LAB_0013155c:
  if (DAT_001315c8 < fVar3) {
    fVar3 = DAT_001315c8;
  }
  else if (fVar3 < 0.0) {
    fVar3 = DAT_001315cc;
  }
  return fVar3;
}

// 0x001315d0  CO2Runner::refreshValue()
void CO2Runner::refreshValue(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  float local_1c [2];

  fVar1 = DAT_00131760;
  local_1c[0] = DAT_00131760;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x4c))(*(int **)(param_1 + 0x2c),local_1c);
  if ((iVar2 == 0) ||
     (fVar3 = (float)CO2Runner::getPOA(local_1c[0],param_1),
     local_1c[0] == fVar1 || fVar3 == fVar1)) {
    iVar2 = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(param_1 + 0x1c) = iVar2;
    if ((5 < iVar2) && (*(int *)(*(int *)(param_1 + 0x10) + 8) < 0)) {
      *(undefined4 *)(param_1 + 0x18) = 0x2004;
      AirRunner::updateState(param_1,7,0x2004,0);
      AirRunner::updateState
                (param_1,0x15,*(undefined4 *)(param_1 + 0x18),0);
      fVar1 = DAT_00131760;
      *(float *)(param_1 + 0x38) = DAT_00131760;
      *(float *)(param_1 + 0x3c) = fVar1;
      AirRunner::updateValue(param_1,7);
      AirRunner::updateValue(*(undefined4 *)(param_1 + 0x3c),param_1,0x15);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x58))();
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar4 = AirRunner::offsetValue(param_1,0);
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    *(float *)(param_1 + 0x3c) = fVar3;
    AirRunner::updateValue(param_1,7);
    AirRunner::updateValue(*(undefined4 *)(param_1 + 0x3c),param_1,0x15);
    if (*(int *)(param_1 + 0x18) == 0x2001 || *(int *)(param_1 + 0x18) == 0x2004) {
      *(undefined4 *)(param_1 + 0x18) = 0x2002;
      AirRunner::updateState(param_1,7,0x2002,0);
      AirRunner::updateState
                (param_1,0x15,*(undefined4 *)(param_1 + 0x18),0);
      QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    }
  }
  return;
}

// 0x00131764  CO2Runner::CO2Runner(Air::SensorType, QObject*)
int * CO2Runner::CO2Runner(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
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

  iVar6 = DAT_00131af0 + 0x131784;
  AirRunner::AirRunner(param_1,param_3);
  iVar4 = *(int *)(iVar6 + DAT_00131af4);
  param_1[0xd] = param_2;
  param_1[8] = 7;
  *param_1 = iVar4 + 8;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0xe] = 0x47c34f80;
  param_1[0xf] = 0x47c34f80;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00131af8;
  puVar3[3] = iVar2;
  uVar11 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = uVar11;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[0x11];
  param_1[0x10] = iVar2;
  param_1[0x11] = (int)puVar3;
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
    iVar2 = param_1[0x10];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[0x10],240000);
  uVar12 = *(undefined4 *)(iVar6 + DAT_00131afc);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_00131b00);
  iVar9 = param_1[0x10];
  local_3c = 0;
  local_48 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00131b04;
  *puVar3 = 1;
  iVar2 = DAT_00131b08;
  uVar7 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_40;
  puVar3[3] = local_3c;
  puVar3[1] = uVar7;
  uVar10 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_50,iVar9,&local_48,param_1,&local_40,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_50);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar11;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar8 = (int *)param_1[0x13];
  param_1[0x12] = iVar4;
  param_1[0x13] = (int)puVar3;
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
    iVar4 = param_1[0x12];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0x12],300000);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_00131b0c);
  iVar4 = param_1[0x12];
  local_2c = 0;
  local_38 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_2c;
  puVar3[2] = local_30;
  *puVar3 = 1;
  puVar3[1] = uVar7;
  QObject::connectImpl
            (auStack_4c,iVar4,&local_38,param_1,&local_30,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_4c);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00275450  CO2Runner::metaObject() const
undefined4 CO2Runner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00275478 + 0x275464 + DAT_0027547c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00275480  CO2Runner::qt_metacast(char const*)
undefined4
CO2Runner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002754cc + 0x275564));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = AirRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002754d0  CO2Runner::sensorTypeUpdated(Global::AirType, Air::SensorType)
void CO2Runner::sensorTypeUpdated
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
  local_20 = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027551c + 0x2754f0 + DAT_00275520),0,&local_14);
  return;
}

// 0x00275524  CO2Runner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void CO2Runner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      CO2Runner::sensorTypeUpdated
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 1:
                    /* WARNING: Could not recover jumptable at 0x002755a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x3c))();
      return;
    case 2:
                    /* WARNING: Could not recover jumptable at 0x002755b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x34))();
      return;
    case 3:
                    /* WARNING: Could not recover jumptable at 0x002755c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x38))();
      return;
    case 4:
      CO2Runner::startRestore();
      return;
    case 5:
      CO2Runner::stopRestore();
      return;
    }
  }
  else {
    if (param_2 != 10) {
      return;
    }
    if (*(int *)param_4[1] != *(int *)(DAT_002755cc + 0x275534 + DAT_002755d0)) {
      return;
    }
    if (((int *)param_4[1])[1] != 0) {
      return;
    }
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

// 0x002755d4  CO2Runner::qt_metacall(QMetaObject::Call, int, void**)
int CO2Runner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = AirRunner::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 6) {
        CO2Runner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 6) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -6;
  }
  return iVar1;
}

// 0x00275640  CO2Runner::~CO2Runner()
int * CO2Runner::~CO2Runner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00275980 + 0x275658;
  piVar4 = (int *)param_1[0x13];
  *param_1 = *(int *)(iVar5 + DAT_00275984) + 8;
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
  piVar4 = (int *)param_1[0x11];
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
  piVar4 = (int *)param_1[0xc];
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
  piVar4 = (int *)param_1[10];
  *param_1 = *(int *)(iVar5 + DAT_00275988) + 8;
  if (*piVar4 == 0) {
LAB_0027590c:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar4 = (int *)param_1[10];
      goto LAB_0027590c;
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00275810;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00275810;
    piVar4 = (int *)param_1[9];
  }
  if (piVar4[3] != 0) {
    QMapDataBase::freeTree(piVar4,piVar4[3],4);
  }
  QMapDataBase::freeData(piVar4);
LAB_00275810:
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0027598c  CO2Runner::~CO2Runner()
int * CO2Runner::~CO2Runner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00275cc4 + 0x2759a4;
  piVar4 = (int *)param_1[0x13];
  *param_1 = *(int *)(iVar5 + DAT_00275cc8) + 8;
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
  piVar4 = (int *)param_1[0x11];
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
  piVar4 = (int *)param_1[0xc];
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
  piVar4 = (int *)param_1[10];
  *param_1 = *(int *)(iVar5 + DAT_00275ccc) + 8;
  if (*piVar4 == 0) {
LAB_00275c50:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar4 = (int *)param_1[10];
      goto LAB_00275c50;
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00275b5c;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00275b5c;
    piVar4 = (int *)param_1[9];
  }
  if (piVar4[3] != 0) {
    QMapDataBase::freeTree(piVar4,piVar4[3],4);
  }
  QMapDataBase::freeData(piVar4);
LAB_00275b5c:
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QThread::~QThread(param_1);
  return param_1;
}
