// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001b11e0  qRound(double) (.part.0)
int _Z6qRoundd_part_0(void)

{
  int iVar1;
  uint in_fpscr;
  double in_d0;
  double dVar2;

  iVar1 = (int)(longlong)(in_d0 - 1.0);
  dVar2 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  return iVar1 + (int)(longlong)((in_d0 - dVar2) + 0.5);
}

// 0x001b90e0  operator==(char const*, QString const&)
bool operator==(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_1,0xffffffff,1);
  return iVar1 == 0;
}

// 0x001b93a8  QList<cityInfo>::detach_helper_grow(int, int)
int QList<cityInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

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
      puVar3 = (undefined4 *)operator new(0x1c);
      puVar8 = puVar8 + 1;
      puVar5 = (undefined4 *)*puVar8;
      piVar4 = (int *)*puVar5;
      *puVar3 = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[1];
      puVar3[1] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[2];
      puVar3[2] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[3];
      puVar3[3] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[4];
      puVar3[4] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[5];
      puVar3[5] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[6];
      puVar3[6] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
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
      puVar3 = (undefined4 *)operator new(0x1c);
      puVar8 = puVar8 + 1;
      puVar5 = (undefined4 *)*puVar8;
      piVar4 = (int *)*puVar5;
      *puVar3 = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[1];
      puVar3[1] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[2];
      puVar3[2] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[3];
      puVar3[3] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[4];
      puVar3[4] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[5];
      puVar3[5] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[6];
      puVar3[6] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = piVar9 + 1;
      *piVar9 = (int)puVar3;
      piVar9 = piVar4;
    } while (piVar10 != piVar4);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001b9788;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001b9788;
  }
  iVar6 = piVar2[2];
  piVar10 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar6 + 4 != piVar10) {
    piVar10 = piVar10 + -1;
    puVar8 = (undefined4 *)*piVar10;
    if (puVar8 != (undefined4 *)0x0) {
      piVar9 = (int *)puVar8[6];
      if (*piVar9 == 0) {
LAB_001b99a8:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)puVar8[5];
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001b980c;
LAB_001b99c4:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)puVar8[4];
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001b99e0;
LAB_001b984c:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar9 = (int *)puVar8[4];
            goto LAB_001b99e0;
          }
        }
        piVar9 = (int *)puVar8[3];
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001b988c;
LAB_001b99fc:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)puVar8[2];
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001b9a18;
LAB_001b98cc:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar9 = (int *)puVar8[2];
            goto LAB_001b9a18;
          }
        }
        piVar9 = (int *)puVar8[1];
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001b990c;
LAB_001b9a34:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)*puVar8;
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001b9a50;
LAB_001b994c:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar9 = (int *)*puVar8;
            goto LAB_001b9a50;
          }
        }
      }
      else {
        if (*piVar9 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar9 = (int *)puVar8[6];
            goto LAB_001b99a8;
          }
        }
        piVar9 = (int *)puVar8[5];
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001b99c4;
LAB_001b980c:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar9 = (int *)puVar8[5];
            goto LAB_001b99c4;
          }
        }
        piVar9 = (int *)puVar8[4];
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001b984c;
LAB_001b99e0:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)puVar8[3];
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001b99fc;
LAB_001b988c:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar9 = (int *)puVar8[3];
            goto LAB_001b99fc;
          }
        }
        piVar9 = (int *)puVar8[2];
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001b98cc;
LAB_001b9a18:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)puVar8[1];
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001b9a34;
LAB_001b990c:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar9 = (int *)puVar8[1];
            goto LAB_001b9a34;
          }
        }
        piVar9 = (int *)*puVar8;
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001b994c;
LAB_001b9a50:
        QArrayData::deallocate(piVar9,2,4);
      }
      operator delete(puVar8);
    }
  }
  QListData::dispose(piVar2);
LAB_001b9788:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x001b9d90  QList<cityInfo>::append(cityInfo const&)
void QList<cityInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined4 *)operator new(0x1c);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[1];
    puVar3[1] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[2];
    puVar3[2] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[3];
    puVar3[3] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[4];
    puVar3[4] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[5];
    puVar3[5] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[6];
    puVar3[6] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001b9f30;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    piVar2 = (int *)QList<cityInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0x1c);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[1];
    puVar3[1] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[2];
    puVar3[2] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[3];
    puVar3[3] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[4];
    puVar3[4] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[5];
    puVar3[5] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[6];
    puVar3[6] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001b9f30;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_001b9f30:
  *piVar2 = (int)puVar3;
  return;
}

// 0x001ba0f4  QList<weatherForecastDailyInfo>::detach_helper_grow(int, int)
int QList<weatherForecastDailyInfo>::detach_helper_grow
              (int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int local_2c [2];

  iVar12 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar8 = *param_1;
  iVar7 = local_2c[0] * 4;
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  piVar10 = piVar11 + local_2c[0];
  if (piVar10 != piVar11) {
    puVar9 = (undefined4 *)(iVar12 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0x14);
      puVar9 = puVar9 + 1;
      puVar6 = (undefined4 *)*puVar9;
      piVar4 = (int *)*puVar6;
      *puVar3 = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar6[1];
      puVar3[1] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar5 = puVar6[3];
      piVar4 = (int *)puVar6[4];
      puVar3[2] = puVar6[2];
      puVar3[3] = uVar5;
      puVar3[4] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = piVar11 + 1;
      *piVar11 = (int)puVar3;
      piVar11 = piVar4;
    } while (piVar10 != piVar4);
    iVar8 = *param_1;
    iVar7 = local_2c[0] << 2;
    piVar10 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  }
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
  if (piVar10 + local_2c[0] + param_3 != piVar11) {
    puVar9 = (undefined4 *)(iVar12 + iVar7 + -4);
    piVar10 = piVar10 + local_2c[0] + param_3;
    do {
      puVar3 = (undefined4 *)operator new(0x14);
      puVar9 = puVar9 + 1;
      puVar6 = (undefined4 *)*puVar9;
      piVar4 = (int *)*puVar6;
      *puVar3 = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar6[1];
      puVar3[1] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar5 = puVar6[3];
      piVar4 = (int *)puVar6[4];
      puVar3[2] = puVar6[2];
      puVar3[3] = uVar5;
      puVar3[4] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = piVar10 + 1;
      *piVar10 = (int)puVar3;
      piVar10 = piVar4;
    } while (piVar11 != piVar4);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001ba354;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001ba354;
  }
  iVar7 = piVar2[2];
  piVar11 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar7 + 4 != piVar11) {
    piVar11 = piVar11 + -1;
    puVar9 = (undefined4 *)*piVar11;
    if (puVar9 != (undefined4 *)0x0) {
      piVar10 = (int *)puVar9[4];
      if (*piVar10 == 0) {
LAB_001ba474:
        QArrayData::deallocate(piVar10,2,4);
        piVar10 = (int *)puVar9[1];
        iVar8 = *piVar10;
        if (iVar8 != 0) goto LAB_001ba3d8;
LAB_001ba490:
        QArrayData::deallocate(piVar10,2,4);
        piVar10 = (int *)*puVar9;
        iVar8 = *piVar10;
        if (iVar8 == 0) goto LAB_001ba4ac;
LAB_001ba418:
        if (iVar8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) {
            piVar10 = (int *)*puVar9;
            goto LAB_001ba4ac;
          }
        }
      }
      else {
        if (*piVar10 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) {
            piVar10 = (int *)puVar9[4];
            goto LAB_001ba474;
          }
        }
        piVar10 = (int *)puVar9[1];
        iVar8 = *piVar10;
        if (iVar8 == 0) goto LAB_001ba490;
LAB_001ba3d8:
        if (iVar8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) {
            piVar10 = (int *)puVar9[1];
            goto LAB_001ba490;
          }
        }
        piVar10 = (int *)*puVar9;
        iVar8 = *piVar10;
        if (iVar8 != 0) goto LAB_001ba418;
LAB_001ba4ac:
        QArrayData::deallocate(piVar10,2,4);
      }
      operator delete(puVar9);
    }
  }
  QListData::dispose(piVar2);
LAB_001ba354:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x001ba61c  QList<weatherForecastDailyInfo>::append(weatherForecastDailyInfo const&)
void QList<weatherForecastDailyInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined4 *)operator new(0x14);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[1];
    puVar3[1] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar5 = param_2[3];
    piVar4 = (int *)param_2[4];
    puVar3[2] = param_2[2];
    puVar3[3] = uVar5;
    puVar3[4] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001ba6fc;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    piVar2 = (int *)QList<weatherForecastDailyInfo>::detach_helper_grow
                              (param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0x14);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[1];
    puVar3[1] = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar5 = param_2[3];
    piVar4 = (int *)param_2[4];
    puVar3[2] = param_2[2];
    puVar3[3] = uVar5;
    puVar3[4] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001ba6fc;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_001ba6fc:
  *piVar2 = (int)puVar3;
  return;
}

// 0x001ba800  QList<weatherForecastHourlyInfo>::detach_helper_grow(int, int)
int QList<weatherForecastHourlyInfo>::detach_helper_grow
              (int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int local_2c [2];

  iVar12 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar7 = *param_1;
  iVar8 = local_2c[0] * 4;
  piVar11 = (int *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
  piVar10 = piVar11 + local_2c[0];
  if (piVar10 != piVar11) {
    puVar9 = (undefined4 *)(iVar12 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0x10);
      puVar9 = puVar9 + 1;
      puVar5 = (undefined4 *)*puVar9;
      piVar4 = (int *)*puVar5;
      *puVar3 = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar4 = (int *)puVar5[2];
      puVar3[1] = puVar5[1];
      puVar3[2] = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      QDateTime::QDateTime(puVar3 + 3,puVar5 + 3);
      piVar4 = piVar11 + 1;
      *piVar11 = (int)puVar3;
      piVar11 = piVar4;
    } while (piVar10 != piVar4);
    iVar7 = *param_1;
    iVar8 = local_2c[0] << 2;
    piVar10 = (int *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
  }
  piVar11 = (int *)(iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4);
  if (piVar10 + local_2c[0] + param_3 != piVar11) {
    piVar4 = (int *)(iVar12 + iVar8 + -4);
    piVar10 = piVar10 + local_2c[0] + param_3;
    do {
      puVar9 = (undefined4 *)operator new(0x10);
      piVar4 = piVar4 + 1;
      puVar3 = (undefined4 *)*piVar4;
      piVar6 = (int *)*puVar3;
      *puVar9 = piVar6;
      if (1 < *piVar6 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar6 = (int *)puVar3[2];
      puVar9[1] = puVar3[1];
      puVar9[2] = piVar6;
      if (1 < *piVar6 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        DataMemoryBarrier(0xf);
      }
      QDateTime::QDateTime(puVar9 + 3,puVar3 + 3);
      piVar6 = piVar10 + 1;
      *piVar10 = (int)puVar9;
      piVar10 = piVar6;
    } while (piVar11 != piVar6);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001baa0c;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_001baa0c;
  }
  iVar8 = piVar2[2];
  piVar11 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar8 + 4 != piVar11) {
    piVar11 = piVar11 + -1;
    puVar9 = (undefined4 *)*piVar11;
    if (puVar9 != (undefined4 *)0x0) {
      QDateTime::~QDateTime(puVar9 + 3);
      piVar10 = (int *)puVar9[2];
      if (*piVar10 == 0) {
LAB_001baaf4:
        QArrayData::deallocate(piVar10,2,4);
        piVar10 = (int *)*puVar9;
        iVar7 = *piVar10;
        if (iVar7 == 0) goto LAB_001bab10;
LAB_001baa90:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar10 = (int *)*puVar9;
            goto LAB_001bab10;
          }
        }
      }
      else {
        if (*piVar10 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) {
            piVar10 = (int *)puVar9[2];
            goto LAB_001baaf4;
          }
        }
        piVar10 = (int *)*puVar9;
        iVar7 = *piVar10;
        if (iVar7 != 0) goto LAB_001baa90;
LAB_001bab10:
        QArrayData::deallocate(piVar10,2,4);
      }
      operator delete(puVar9);
    }
  }
  QListData::dispose(piVar2);
LAB_001baa0c:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x001bac78  QList<weatherForecastHourlyInfo>::append(weatherForecastHourlyInfo const&)
void QList<weatherForecastHourlyInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (*(uint *)*param_1 < 2) {
    puVar2 = (undefined4 *)QListData::append();
    puVar3 = (undefined4 *)operator new(0x10);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[2];
    puVar3[1] = param_2[1];
    puVar3[2] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001bad20;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    puVar2 = (undefined4 *)
             QList<weatherForecastHourlyInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0x10);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar4 = (int *)param_2[2];
    puVar3[1] = param_2[1];
    puVar3[2] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001bad20;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_001bad20:
  QDateTime::QDateTime(puVar3 + 3,param_2 + 3);
  *puVar2 = puVar3;
  return;
}

// 0x001badf8  QList<aqiForecastDailyInfo>::detach_helper_grow(int, int)
int QList<aqiForecastDailyInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int local_2c [2];

  iVar12 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar8 = *param_1;
  iVar7 = local_2c[0] * 4;
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  piVar10 = piVar11 + local_2c[0];
  if (piVar10 != piVar11) {
    puVar9 = (undefined4 *)(iVar12 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      puVar9 = puVar9 + 1;
      puVar5 = (undefined4 *)*puVar9;
      piVar4 = (int *)*puVar5;
      *puVar3 = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar6 = puVar5[2];
      puVar3[1] = puVar5[1];
      puVar3[2] = uVar6;
      piVar4 = piVar11 + 1;
      *piVar11 = (int)puVar3;
      piVar11 = piVar4;
    } while (piVar10 != piVar4);
    iVar8 = *param_1;
    iVar7 = local_2c[0] << 2;
    piVar10 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  }
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
  if (piVar10 + local_2c[0] + param_3 != piVar11) {
    puVar9 = (undefined4 *)(iVar12 + iVar7 + -4);
    piVar10 = piVar10 + local_2c[0] + param_3;
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      puVar9 = puVar9 + 1;
      puVar5 = (undefined4 *)*puVar9;
      piVar4 = (int *)*puVar5;
      *puVar3 = piVar4;
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar6 = puVar5[2];
      puVar3[1] = puVar5[1];
      puVar3[2] = uVar6;
      piVar4 = piVar10 + 1;
      *piVar10 = (int)puVar3;
      piVar10 = piVar4;
    } while (piVar11 != piVar4);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001baf78;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001baf78;
  }
  iVar7 = piVar2[2];
  piVar11 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar7 + 4 != piVar11) {
    piVar11 = piVar11 + -1;
    puVar9 = (undefined4 *)*piVar11;
    if (puVar9 != (undefined4 *)0x0) {
      piVar10 = (int *)*puVar9;
      if (*piVar10 == 0) {
LAB_001bb018:
        QArrayData::deallocate(piVar10,2,4);
      }
      else if (*piVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) {
          piVar10 = (int *)*puVar9;
          goto LAB_001bb018;
        }
      }
      operator delete(puVar9);
    }
  }
  QListData::dispose(piVar2);
LAB_001baf78:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x001bb178  QList<aqiForecastDailyInfo>::append(aqiForecastDailyInfo const&)
void QList<aqiForecastDailyInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;

  if (*(uint *)*param_1 < 2) {
    piVar2 = (int *)QListData::append();
    puVar3 = (undefined4 *)operator new(0xc);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001bb1e0;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    piVar2 = (int *)QList<aqiForecastDailyInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0xc);
    piVar4 = (int *)*param_2;
    *puVar3 = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001bb1e0;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_001bb1e0:
  uVar5 = param_2[2];
  puVar3[1] = param_2[1];
  puVar3[2] = uVar5;
  *piVar2 = (int)puVar3;
  return;
}

// 0x001bb274  QList<aqiForecastHourlyInfo>::detach_helper_grow(int, int)
int QList<aqiForecastHourlyInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int local_2c [2];

  iVar11 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar2 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar6 = *param_1;
  iVar7 = local_2c[0] * 4;
  piVar10 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
  piVar9 = piVar10 + local_2c[0];
  if (piVar9 != piVar10) {
    piVar8 = (int *)(iVar11 + -4);
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      piVar8 = piVar8 + 1;
      puVar5 = (undefined4 *)*piVar8;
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
      QDateTime::QDateTime(puVar3 + 2,puVar5 + 2);
      piVar4 = piVar10 + 1;
      *piVar10 = (int)puVar3;
      piVar10 = piVar4;
    } while (piVar9 != piVar4);
    iVar6 = *param_1;
    iVar7 = local_2c[0] << 2;
    piVar9 = (int *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
  }
  piVar10 = (int *)(iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4);
  if (piVar9 + local_2c[0] + param_3 != piVar10) {
    piVar8 = (int *)(iVar11 + iVar7 + -4);
    piVar9 = piVar9 + local_2c[0] + param_3;
    do {
      puVar3 = (undefined4 *)operator new(0xc);
      piVar8 = piVar8 + 1;
      puVar5 = (undefined4 *)*piVar8;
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
      QDateTime::QDateTime(puVar3 + 2,puVar5 + 2);
      piVar4 = piVar9 + 1;
      *piVar9 = (int)puVar3;
      piVar9 = piVar4;
    } while (piVar10 != piVar4);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001bb418;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001bb418;
  }
  iVar7 = piVar2[2];
  piVar10 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar7 + 4 != piVar10) {
    piVar10 = piVar10 + -1;
    iVar6 = *piVar10;
    if (iVar6 != 0) {
      QDateTime::~QDateTime(iVar6 + 8);
      piVar9 = *(int **)(iVar6 + 4);
      if (*piVar9 == 0) {
LAB_001bb4c0:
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
          piVar9 = *(int **)(iVar6 + 4);
          goto LAB_001bb4c0;
        }
      }
      operator delete(iVar6);
    }
  }
  QListData::dispose(piVar2);
LAB_001bb418:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x001bb630  QList<aqiForecastHourlyInfo>::append(aqiForecastHourlyInfo const&)
void QList<aqiForecastHourlyInfo>::append(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (*(uint *)*param_1 < 2) {
    puVar2 = (undefined4 *)QListData::append();
    puVar3 = (undefined4 *)operator new(0xc);
    piVar4 = (int *)param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001bb6a4;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  else {
    puVar2 = (undefined4 *)
             QList<aqiForecastHourlyInfo>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar3 = (undefined4 *)operator new(0xc);
    piVar4 = (int *)param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = piVar4;
    if (*piVar4 + 1U < 2) goto LAB_001bb6a4;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_001bb6a4:
  QDateTime::QDateTime(puVar3 + 2,param_2 + 2);
  *puVar2 = puVar3;
  return;
}

// 0x001bfad0  _ZN9QtPrivate11QSlotObjectIM14LocationRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14LocationRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001bfb34. Too many branches */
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
      goto LAB_001bfb10;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001bfb10;
    }
  }
  bVar3 = 0;
LAB_001bfb10:
  *param_5 = bVar3;
  return;
}

// 0x001bfb64  _ZN9QtPrivate11QSlotObjectIM14LocationRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM14LocationRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001bfbd4. Too many branches */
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
      goto LAB_001bfba4;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001bfba4;
    }
  }
  bVar3 = 0;
LAB_001bfba4:
  *param_5 = bVar3;
  return;
}
