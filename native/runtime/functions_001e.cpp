// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001e3808  QList<timezoneInfo>::~QList()
undefined4 * QList<timezoneInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_001e3858:
    iVar3 = piVar7[2];
    piVar6 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar3 + 4 == piVar6) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar6 = piVar6 + -1;
        puVar5 = (undefined4 *)*piVar6;
      } while (puVar5 == (undefined4 *)0x0);
      piVar2 = (int *)puVar5[4];
      if (*piVar2 == 0) {
LAB_001e39d8:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[3];
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001e39f4;
LAB_001e38bc:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[3];
            goto LAB_001e39f4;
          }
        }
        piVar2 = (int *)puVar5[2];
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001e38fc;
LAB_001e3a10:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[1];
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001e3a2c;
LAB_001e393c:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[1];
            goto LAB_001e3a2c;
          }
        }
        piVar2 = (int *)*puVar5;
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001e397c;
LAB_001e3a48:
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
            piVar2 = (int *)puVar5[4];
            goto LAB_001e39d8;
          }
        }
        piVar2 = (int *)puVar5[3];
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001e38bc;
LAB_001e39f4:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)puVar5[2];
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001e3a10;
LAB_001e38fc:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)puVar5[2];
            goto LAB_001e3a10;
          }
        }
        piVar2 = (int *)puVar5[1];
        iVar4 = *piVar2;
        if (iVar4 != 0) goto LAB_001e393c;
LAB_001e3a2c:
        QArrayData::deallocate(piVar2,2,4);
        piVar2 = (int *)*puVar5;
        iVar4 = *piVar2;
        if (iVar4 == 0) goto LAB_001e3a48;
LAB_001e397c:
        if (iVar4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) {
            piVar2 = (int *)*puVar5;
            goto LAB_001e3a48;
          }
        }
      }
      operator delete(puVar5);
    } while( true );
  }
  if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar7 = (int *)*param_1;
      goto LAB_001e3858;
    }
  }
  return param_1;
}

// 0x001e3a68  QList<timezoneInfo>::detach_helper_grow(int, int)
int QList<timezoneInfo>::detach_helper_grow(int *param_1,int param_2,int param_3)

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
      puVar3 = (undefined4 *)operator new(0x14);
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
      puVar3 = (undefined4 *)operator new(0x14);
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
      piVar4 = piVar9 + 1;
      *piVar9 = (int)puVar3;
      piVar9 = piVar4;
    } while (piVar10 != piVar4);
  }
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001e3d78;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001e3d78;
  }
  iVar6 = piVar2[2];
  piVar10 = piVar2 + piVar2[3] + 4;
  while (piVar2 + iVar6 + 4 != piVar10) {
    piVar10 = piVar10 + -1;
    puVar8 = (undefined4 *)*piVar10;
    if (puVar8 != (undefined4 *)0x0) {
      piVar9 = (int *)puVar8[4];
      if (*piVar9 == 0) {
LAB_001e3f18:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)puVar8[3];
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001e3dfc;
LAB_001e3f34:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)puVar8[2];
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001e3f50;
LAB_001e3e3c:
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
            goto LAB_001e3f50;
          }
        }
        piVar9 = (int *)puVar8[1];
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001e3e7c;
LAB_001e3f6c:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)*puVar8;
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001e3f88;
LAB_001e3ebc:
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
            goto LAB_001e3f88;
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
            piVar9 = (int *)puVar8[4];
            goto LAB_001e3f18;
          }
        }
        piVar9 = (int *)puVar8[3];
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001e3f34;
LAB_001e3dfc:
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
            goto LAB_001e3f34;
          }
        }
        piVar9 = (int *)puVar8[2];
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001e3e3c;
LAB_001e3f50:
        QArrayData::deallocate(piVar9,2,4);
        piVar9 = (int *)puVar8[1];
        iVar7 = *piVar9;
        if (iVar7 == 0) goto LAB_001e3f6c;
LAB_001e3e7c:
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
            goto LAB_001e3f6c;
          }
        }
        piVar9 = (int *)*puVar8;
        iVar7 = *piVar9;
        if (iVar7 != 0) goto LAB_001e3ebc;
LAB_001e3f88:
        QArrayData::deallocate(piVar9,2,4);
      }
      operator delete(puVar8);
    }
  }
  QListData::dispose(piVar2);
LAB_001e3d78:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x001e76bc  _ZN9QtPrivate11QSlotObjectIM12ScreenRunnerFvN6Screen12IntervalTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM12ScreenRunnerFvN6Screen12IntervalTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001e772c. Too many branches */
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
      goto LAB_001e76fc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001e76fc;
    }
  }
  bVar3 = 0;
LAB_001e76fc:
  *param_5 = bVar3;
  return;
}

// 0x001e775c  QSharedPointer<ScreenRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<ScreenRunner>::deref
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

// 0x001ea4ec  QSharedPointer<ScreenAPI>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<ScreenAPI>::deref(int *param_1)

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

// 0x001eac48  _ZN9QtPrivate11QSlotObjectIM13SystemManagerFv7cpuInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM13SystemManagerFv7cpuInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001eacb8. Too many branches */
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
      goto LAB_001eac88;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001eac88;
    }
  }
  bVar3 = 0;
LAB_001eac88:
  *param_5 = bVar3;
  return;
}

// 0x001ead84  _ZN9QtPrivate11QSlotObjectIM13SystemManagerFv9cacheInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM13SystemManagerFv9cacheInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001eadf0. Too many branches */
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
      goto LAB_001eadc4;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001eadc4;
    }
  }
  bVar3 = 0;
LAB_001eadc4:
  *param_5 = bVar3;
  return;
}

// 0x001eae20  QSharedPointer<SystemRunner>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<SystemRunner>::deref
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

// 0x001eec88  _ZN9QtPrivate11QSlotObjectIM12SystemRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM12SystemRunnerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001eecec. Too many branches */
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
      goto LAB_001eecc8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001eecc8;
    }
  }
  bVar3 = 0;
LAB_001eecc8:
  *param_5 = bVar3;
  return;
}
