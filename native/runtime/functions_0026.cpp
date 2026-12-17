// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00261d80  QList<Rule>::~QList()
undefined4 * QList<Rule>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;

  piVar7 = (int *)*param_1;
  if (*piVar7 == 0) {
LAB_00261dd0:
    iVar4 = piVar7[2];
    piVar5 = piVar7 + piVar7[3] + 4;
    do {
      do {
        if (piVar7 + iVar4 + 4 == piVar5) {
          QListData::dispose(piVar7);
          return param_1;
        }
        piVar5 = piVar5 + -1;
        puVar6 = (undefined4 *)*piVar5;
      } while (puVar6 == (undefined4 *)0x0);
      piVar2 = (int *)*puVar6;
      if (*piVar2 == 0) {
LAB_00261e50:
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
          piVar2 = (int *)*puVar6;
          goto LAB_00261e50;
        }
      }
      operator delete(puVar6);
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
      goto LAB_00261dd0;
    }
  }
  return param_1;
}

// 0x00261e70  QList<Scene>::~QList()
undefined4 * QList<Scene>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;

  piVar10 = (int *)*param_1;
  if (*piVar10 == 0) {
LAB_00261ecc:
    iVar4 = piVar10[2];
    piVar7 = piVar10 + piVar10[3] + 4;
    do {
      do {
        if (piVar10 + iVar4 + 4 == piVar7) {
          QListData::dispose(piVar10);
          return param_1;
        }
        piVar7 = piVar7 + -1;
        iVar9 = *piVar7;
      } while (iVar9 == 0);
      piVar8 = *(int **)(iVar9 + 8);
      if (*piVar8 == 0) {
LAB_00261f4c:
        iVar6 = piVar8[2];
        piVar5 = piVar8 + piVar8[3] + 4;
        while (piVar8 + iVar6 + 4 != piVar5) {
          piVar5 = piVar5 + -1;
          puVar11 = (undefined4 *)*piVar5;
          if (puVar11 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar11;
            if (*piVar2 == 0) {
LAB_00261fcc:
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
                piVar2 = (int *)*puVar11;
                goto LAB_00261fcc;
              }
            }
            operator delete(puVar11);
          }
        }
        QListData::dispose(piVar8);
      }
      else if (*piVar8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) {
          piVar8 = *(int **)(iVar9 + 8);
          goto LAB_00261f4c;
        }
      }
      operator delete(iVar9);
    } while( true );
  }
  if (*piVar10 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar10 = (int *)*param_1;
      goto LAB_00261ecc;
    }
  }
  return param_1;
}

// 0x00261ffc  QList<Rule>::detach_helper_grow(int, int)
int QList<Rule>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  int local_2c [2];

  iVar12 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar3 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar8 = *param_1;
  iVar7 = local_2c[0] * 4;
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  piVar10 = piVar11 + local_2c[0];
  if (piVar10 != piVar11) {
    puVar9 = (undefined4 *)(iVar12 + -4);
    do {
      puVar4 = (undefined4 *)operator new(0x18);
      puVar9 = puVar9 + 1;
      puVar6 = (undefined4 *)*puVar9;
      piVar5 = (int *)*puVar6;
      *puVar4 = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar13 = *(undefined8 *)(puVar6 + 2);
      uVar1 = *(undefined1 *)(puVar6 + 5);
      puVar4[4] = puVar6[4];
      *(undefined8 *)(puVar4 + 2) = uVar13;
      *(undefined1 *)(puVar4 + 5) = uVar1;
      piVar5 = piVar11 + 1;
      *piVar11 = (int)puVar4;
      piVar11 = piVar5;
    } while (piVar10 != piVar5);
    iVar8 = *param_1;
    iVar7 = local_2c[0] << 2;
    piVar10 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  }
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
  if (piVar10 + local_2c[0] + param_3 != piVar11) {
    puVar9 = (undefined4 *)(iVar12 + iVar7 + -4);
    piVar10 = piVar10 + local_2c[0] + param_3;
    do {
      puVar4 = (undefined4 *)operator new(0x18);
      puVar9 = puVar9 + 1;
      puVar6 = (undefined4 *)*puVar9;
      piVar5 = (int *)*puVar6;
      *puVar4 = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar13 = *(undefined8 *)(puVar6 + 2);
      uVar1 = *(undefined1 *)(puVar6 + 5);
      puVar4[4] = puVar6[4];
      *(undefined8 *)(puVar4 + 2) = uVar13;
      *(undefined1 *)(puVar4 + 5) = uVar1;
      piVar5 = piVar10 + 1;
      *piVar10 = (int)puVar4;
      piVar10 = piVar5;
    } while (piVar11 != piVar5);
  }
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_0026219c;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_0026219c;
  }
  iVar7 = piVar3[2];
  piVar11 = piVar3 + piVar3[3] + 4;
  while (piVar3 + iVar7 + 4 != piVar11) {
    piVar11 = piVar11 + -1;
    puVar9 = (undefined4 *)*piVar11;
    if (puVar9 != (undefined4 *)0x0) {
      piVar10 = (int *)*puVar9;
      if (*piVar10 == 0) {
LAB_0026223c:
        QArrayData::deallocate(piVar10,2,4);
      }
      else if (*piVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *piVar10;
          bVar2 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar2);
        *piVar10 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) {
          piVar10 = (int *)*puVar9;
          goto LAB_0026223c;
        }
      }
      operator delete(puVar9);
    }
  }
  QListData::dispose(piVar3);
LAB_0026219c:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x0026239c  QList<Rule>::append(Rule const&)
void QList<Rule>::append(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (*(uint *)*param_1 < 2) {
    piVar3 = (int *)QListData::append();
    puVar4 = (undefined4 *)operator new(0x18);
    piVar5 = (int *)*param_2;
    *puVar4 = piVar5;
    if (*piVar5 + 1U < 2) goto LAB_00262404;
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
  }
  else {
    piVar3 = (int *)QList<Rule>::detach_helper_grow(param_1,0x7fffffff,1);
    puVar4 = (undefined4 *)operator new(0x18);
    piVar5 = (int *)*param_2;
    *puVar4 = piVar5;
    if (*piVar5 + 1U < 2) goto LAB_00262404;
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_00262404:
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar1 = *(undefined1 *)(param_2 + 5);
  puVar4[4] = param_2[4];
  puVar4[2] = uVar6;
  puVar4[3] = uVar7;
  *(undefined1 *)(puVar4 + 5) = uVar1;
  *piVar3 = (int)puVar4;
  return;
}

// 0x002624a8  QList<Scene>::detach_helper_grow(int, int)
int QList<Scene>::detach_helper_grow(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  int local_2c [2];

  iVar10 = *param_1 + (*(int *)(*param_1 + 8) + 4) * 4;
  local_2c[0] = param_2;
  piVar4 = (int *)QListData::detach_grow(param_1,local_2c);
  iVar8 = *param_1;
  iVar15 = local_2c[0] * 4;
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  piVar17 = piVar11 + local_2c[0];
  if (piVar17 != piVar11) {
    puVar22 = (undefined4 *)(iVar10 + -4);
    do {
      puVar5 = (undefined4 *)operator new(0x28);
      puVar22 = puVar22 + 1;
      puVar20 = (undefined4 *)*puVar22;
      uVar13 = puVar20[1];
      *puVar5 = *puVar20;
      puVar5[1] = uVar13;
      piVar14 = (int *)puVar20[2];
      puVar5[2] = piVar14;
      if (*piVar14 == 0) {
        QListData::detach(puVar5 + 2,piVar14[1]);
        iVar15 = puVar5[2];
        piVar14 = (int *)(iVar15 + (*(int *)(iVar15 + 8) + 4) * 4);
        piVar21 = (int *)(iVar15 + (*(int *)(iVar15 + 0xc) + 4) * 4);
        if (piVar14 != piVar21) {
          puVar19 = (undefined4 *)(puVar20[2] + (*(int *)(puVar20[2] + 8) + 4) * 4 + -4);
          do {
            puVar6 = (undefined4 *)operator new(0x18);
            puVar19 = puVar19 + 1;
            puVar16 = (undefined4 *)*puVar19;
            piVar7 = (int *)*puVar16;
            *puVar6 = piVar7;
            if (1 < *piVar7 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar3 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar3);
              *piVar7 = *piVar7 + 1;
              DataMemoryBarrier(0xf);
            }
            uVar24 = *(undefined8 *)(puVar16 + 2);
            uVar2 = *(undefined1 *)(puVar16 + 5);
            puVar6[4] = puVar16[4];
            *(undefined8 *)(puVar6 + 2) = uVar24;
            *(undefined1 *)(puVar6 + 5) = uVar2;
            piVar7 = piVar14 + 1;
            *piVar14 = (int)puVar6;
            piVar14 = piVar7;
          } while (piVar21 != piVar7);
        }
      }
      else if (*piVar14 != -1) {
        DataMemoryBarrier(0xf);
        do {
          bVar3 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar3);
        *piVar14 = *piVar14 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar13 = puVar20[7];
      uVar9 = puVar20[4];
      uVar12 = puVar20[5];
      uVar23 = puVar20[6];
      puVar5[3] = puVar20[3];
      uVar2 = *(undefined1 *)(puVar20 + 8);
      puVar5[5] = uVar12;
      uVar12 = puVar20[9];
      puVar5[4] = uVar9;
      uVar1 = *(undefined1 *)((int)puVar20 + 0x21);
      puVar5[9] = uVar12;
      puVar5[6] = uVar23;
      puVar5[7] = uVar13;
      *(undefined1 *)(puVar5 + 8) = uVar2;
      *(undefined1 *)((int)puVar5 + 0x21) = uVar1;
      piVar14 = piVar11 + 1;
      *piVar11 = (int)puVar5;
      piVar11 = piVar14;
    } while (piVar17 != piVar14);
    iVar8 = *param_1;
    iVar15 = local_2c[0] << 2;
    piVar17 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
  }
  piVar11 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
  if (piVar17 + local_2c[0] + param_3 != piVar11) {
    puVar22 = (undefined4 *)(iVar10 + iVar15 + -4);
    piVar17 = piVar17 + local_2c[0] + param_3;
    do {
      puVar5 = (undefined4 *)operator new(0x28);
      puVar22 = puVar22 + 1;
      puVar20 = (undefined4 *)*puVar22;
      uVar13 = puVar20[1];
      *puVar5 = *puVar20;
      puVar5[1] = uVar13;
      piVar14 = (int *)puVar20[2];
      puVar5[2] = piVar14;
      if (*piVar14 == 0) {
        QListData::detach(puVar5 + 2,piVar14[1]);
        iVar15 = puVar5[2];
        piVar14 = (int *)(iVar15 + (*(int *)(iVar15 + 8) + 4) * 4);
        piVar21 = (int *)(iVar15 + (*(int *)(iVar15 + 0xc) + 4) * 4);
        if (piVar14 != piVar21) {
          puVar19 = (undefined4 *)(puVar20[2] + (*(int *)(puVar20[2] + 8) + 4) * 4 + -4);
          do {
            puVar6 = (undefined4 *)operator new(0x18);
            puVar19 = puVar19 + 1;
            puVar16 = (undefined4 *)*puVar19;
            piVar7 = (int *)*puVar16;
            *puVar6 = piVar7;
            if (1 < *piVar7 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar3 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar3);
              *piVar7 = *piVar7 + 1;
              DataMemoryBarrier(0xf);
            }
            uVar24 = *(undefined8 *)(puVar16 + 2);
            uVar2 = *(undefined1 *)(puVar16 + 5);
            puVar6[4] = puVar16[4];
            *(undefined8 *)(puVar6 + 2) = uVar24;
            *(undefined1 *)(puVar6 + 5) = uVar2;
            piVar7 = piVar14 + 1;
            *piVar14 = (int)puVar6;
            piVar14 = piVar7;
          } while (piVar21 != piVar7);
        }
      }
      else if (*piVar14 != -1) {
        DataMemoryBarrier(0xf);
        do {
          bVar3 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar3);
        *piVar14 = *piVar14 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar12 = puVar20[6];
      uVar13 = puVar20[7];
      uVar9 = puVar20[4];
      uVar23 = puVar20[5];
      uVar2 = *(undefined1 *)(puVar20 + 8);
      puVar5[3] = puVar20[3];
      uVar1 = *(undefined1 *)((int)puVar20 + 0x21);
      puVar5[9] = puVar20[9];
      puVar5[4] = uVar9;
      puVar5[5] = uVar23;
      puVar5[6] = uVar12;
      puVar5[7] = uVar13;
      *(undefined1 *)(puVar5 + 8) = uVar2;
      *(undefined1 *)((int)puVar5 + 0x21) = uVar1;
      piVar14 = piVar17 + 1;
      *piVar17 = (int)puVar5;
      piVar17 = piVar14;
    } while (piVar11 != piVar14);
  }
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_0026284c;
    DataMemoryBarrier(0xf);
    do {
      iVar15 = *piVar4;
      bVar3 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar3);
    *piVar4 = iVar15 + -1;
    DataMemoryBarrier(0xf);
    if (iVar15 + -1 != 0) goto LAB_0026284c;
  }
  iVar15 = piVar4[2];
  piVar11 = piVar4 + piVar4[3] + 4;
  while (piVar4 + iVar15 + 4 != piVar11) {
    piVar11 = piVar11 + -1;
    iVar8 = *piVar11;
    if (iVar8 != 0) {
      piVar17 = *(int **)(iVar8 + 8);
      if (*piVar17 == 0) {
LAB_002628f4:
        iVar10 = piVar17[2];
        piVar14 = piVar17 + piVar17[3] + 4;
        while (piVar17 + iVar10 + 4 != piVar14) {
          piVar14 = piVar14 + -1;
          puVar22 = (undefined4 *)*piVar14;
          if (puVar22 != (undefined4 *)0x0) {
            piVar21 = (int *)*puVar22;
            if (*piVar21 == 0) {
LAB_00262974:
              QArrayData::deallocate(piVar21,2,4);
            }
            else if (*piVar21 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar18 = *piVar21;
                bVar3 = (bool)hasExclusiveAccess(piVar21);
              } while (!bVar3);
              *piVar21 = iVar18 + -1;
              DataMemoryBarrier(0xf);
              if (iVar18 + -1 == 0) {
                piVar21 = (int *)*puVar22;
                goto LAB_00262974;
              }
            }
            operator delete(puVar22);
          }
        }
        QListData::dispose(piVar17);
      }
      else if (*piVar17 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *piVar17;
          bVar3 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar3);
        *piVar17 = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) {
          piVar17 = *(int **)(iVar8 + 8);
          goto LAB_002628f4;
        }
      }
      operator delete(iVar8);
    }
  }
  QListData::dispose(piVar4);
LAB_0026284c:
  return *param_1 + (*(int *)(*param_1 + 8) + 4) * 4 + local_2c[0] * 4;
}

// 0x00262c64  QList<Scene>::append(Scene const&)
void QList<Scene>::append
               (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;

  if (*(uint *)*param_1 < 2) {
    puVar4 = (undefined4 *)QListData::append();
    puVar5 = (undefined4 *)operator new(0x28);
    uVar8 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = uVar8;
    piVar9 = (int *)param_2[2];
    puVar5[2] = piVar9;
    if (*piVar9 == 0) {
      QListData::detach(puVar5 + 2,piVar9[1]);
      iVar11 = puVar5[2];
      piVar9 = (int *)(iVar11 + (*(int *)(iVar11 + 8) + 4) * 4);
      piVar15 = (int *)(iVar11 + (*(int *)(iVar11 + 0xc) + 4) * 4);
      if (piVar9 != piVar15) {
        puVar14 = (undefined4 *)(param_2[2] + (*(int *)(param_2[2] + 8) + 4) * 4 + -4);
        do {
          puVar6 = (undefined4 *)operator new(0x18);
          puVar14 = puVar14 + 1;
          puVar12 = (undefined4 *)*puVar14;
          piVar7 = (int *)*puVar12;
          *puVar6 = piVar7;
          if (1 < *piVar7 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar3 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar3);
            *piVar7 = *piVar7 + 1;
            DataMemoryBarrier(0xf);
          }
          uVar18 = *(undefined8 *)(puVar12 + 2);
          uVar1 = *(undefined1 *)(puVar12 + 5);
          puVar6[4] = puVar12[4];
          *(undefined8 *)(puVar6 + 2) = uVar18;
          *(undefined1 *)(puVar6 + 5) = uVar1;
          piVar7 = piVar9 + 1;
          *piVar9 = (int)puVar6;
          piVar9 = piVar7;
        } while (piVar15 != piVar7);
      }
      goto LAB_00262cdc;
    }
    if (*piVar9 == -1) goto LAB_00262cdc;
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar3);
    *piVar9 = *piVar9 + 1;
  }
  else {
    puVar4 = (undefined4 *)
             QList<Scene>::detach_helper_grow
                       (param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
    puVar5 = (undefined4 *)operator new(0x28);
    uVar8 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = uVar8;
    piVar9 = (int *)param_2[2];
    puVar5[2] = piVar9;
    if (*piVar9 == 0) {
      QListData::detach(puVar5 + 2,piVar9[1]);
      iVar11 = puVar5[2];
      piVar9 = (int *)(iVar11 + (*(int *)(iVar11 + 8) + 4) * 4);
      piVar15 = (int *)(iVar11 + (*(int *)(iVar11 + 0xc) + 4) * 4);
      if (piVar9 != piVar15) {
        puVar14 = (undefined4 *)(param_2[2] + (*(int *)(param_2[2] + 8) + 4) * 4 + -4);
        do {
          puVar6 = (undefined4 *)operator new(0x18);
          puVar14 = puVar14 + 1;
          puVar12 = (undefined4 *)*puVar14;
          piVar7 = (int *)*puVar12;
          *puVar6 = piVar7;
          if (1 < *piVar7 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar3 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar3);
            *piVar7 = *piVar7 + 1;
            DataMemoryBarrier(0xf);
          }
          uVar18 = *(undefined8 *)(puVar12 + 2);
          uVar1 = *(undefined1 *)(puVar12 + 5);
          puVar6[4] = puVar12[4];
          *(undefined8 *)(puVar6 + 2) = uVar18;
          *(undefined1 *)(puVar6 + 5) = uVar1;
          piVar7 = piVar9 + 1;
          *piVar9 = (int)puVar6;
          piVar9 = piVar7;
        } while (piVar15 != piVar7);
      }
      goto LAB_00262cdc;
    }
    if (*piVar9 == -1) goto LAB_00262cdc;
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar3);
    *piVar9 = *piVar9 + 1;
  }
  DataMemoryBarrier(0xf);
LAB_00262cdc:
  uVar13 = param_2[4];
  uVar17 = param_2[5];
  uVar16 = param_2[6];
  uVar8 = param_2[7];
  uVar1 = *(undefined1 *)(param_2 + 8);
  uVar2 = *(undefined1 *)((int)param_2 + 0x21);
  uVar10 = param_2[9];
  puVar5[3] = param_2[3];
  puVar5[4] = uVar13;
  puVar5[5] = uVar17;
  puVar5[6] = uVar16;
  puVar5[7] = uVar8;
  *(undefined1 *)(puVar5 + 8) = uVar1;
  *(undefined1 *)((int)puVar5 + 0x21) = uVar2;
  puVar5[9] = uVar10;
  *puVar4 = puVar5;
  return;
}

// 0x00262ff0  QList<Rule>::detach_helper(int)
void QList<Rule>::detach_helper(int *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;

  iVar9 = *param_1;
  iVar6 = *(int *)(iVar9 + 8);
  piVar3 = (int *)QListData::detach();
  iVar7 = *param_1;
  piVar12 = (int *)(iVar7 + (*(int *)(iVar7 + 8) + 4) * 4);
  piVar11 = (int *)(iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4);
  if (piVar12 != piVar11) {
    puVar10 = (undefined4 *)(iVar9 + (iVar6 + 4) * 4 + -4);
    do {
      puVar4 = (undefined4 *)operator new(0x18);
      puVar10 = puVar10 + 1;
      puVar8 = (undefined4 *)*puVar10;
      piVar5 = (int *)*puVar8;
      *puVar4 = piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar13 = puVar8[2];
      uVar14 = puVar8[3];
      uVar1 = *(undefined1 *)(puVar8 + 5);
      puVar4[4] = puVar8[4];
      puVar4[2] = uVar13;
      puVar4[3] = uVar14;
      *(undefined1 *)(puVar4 + 5) = uVar1;
      piVar5 = piVar12 + 1;
      *piVar12 = (int)puVar4;
      piVar12 = piVar5;
    } while (piVar11 != piVar5);
  }
  if (*piVar3 != 0) {
    if (*piVar3 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) {
      return;
    }
  }
  iVar6 = piVar3[2];
  piVar12 = piVar3 + piVar3[3] + 4;
  do {
    do {
      if (piVar3 + iVar6 + 4 == piVar12) {
        QListData::dispose(piVar3);
        return;
      }
      piVar12 = piVar12 + -1;
      puVar10 = (undefined4 *)*piVar12;
    } while (puVar10 == (undefined4 *)0x0);
    piVar11 = (int *)*puVar10;
    if (*piVar11 == 0) {
LAB_00263158:
      QArrayData::deallocate(piVar11,2,4);
    }
    else if (*piVar11 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar11;
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        piVar11 = (int *)*puVar10;
        goto LAB_00263158;
      }
    }
    operator delete(puVar10);
  } while( true );
}

// 0x002631cc  QList<Scene>::detach_helper(int)
void QList<Scene>::detach_helper(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;

  iVar9 = *param_1;
  iVar20 = *(int *)(iVar9 + 8);
  piVar4 = (int *)QListData::detach();
  iVar10 = *param_1;
  piVar7 = (int *)(iVar10 + (*(int *)(iVar10 + 8) + 4) * 4);
  piVar11 = (int *)(iVar10 + (*(int *)(iVar10 + 0xc) + 4) * 4);
  if (piVar7 != piVar11) {
    puVar21 = (undefined4 *)(iVar9 + (iVar20 + 4) * 4 + -4);
    do {
      puVar5 = (undefined4 *)operator new(0x28);
      puVar21 = puVar21 + 1;
      puVar18 = (undefined4 *)*puVar21;
      uVar12 = puVar18[1];
      *puVar5 = *puVar18;
      puVar5[1] = uVar12;
      piVar13 = (int *)puVar18[2];
      puVar5[2] = piVar13;
      if (*piVar13 == 0) {
        QListData::detach(puVar5 + 2,piVar13[1]);
        iVar9 = puVar5[2];
        piVar13 = (int *)(iVar9 + (*(int *)(iVar9 + 8) + 4) * 4);
        piVar19 = (int *)(iVar9 + (*(int *)(iVar9 + 0xc) + 4) * 4);
        if (piVar13 != piVar19) {
          puVar17 = (undefined4 *)(puVar18[2] + (*(int *)(puVar18[2] + 8) + 4) * 4 + -4);
          do {
            puVar6 = (undefined4 *)operator new(0x18);
            puVar17 = puVar17 + 1;
            puVar14 = (undefined4 *)*puVar17;
            piVar8 = (int *)*puVar14;
            *puVar6 = piVar8;
            if (1 < *piVar8 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar3 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar3);
              *piVar8 = *piVar8 + 1;
              DataMemoryBarrier(0xf);
            }
            uVar24 = *(undefined8 *)(puVar14 + 2);
            uVar2 = *(undefined1 *)(puVar14 + 5);
            puVar6[4] = puVar14[4];
            *(undefined8 *)(puVar6 + 2) = uVar24;
            *(undefined1 *)(puVar6 + 5) = uVar2;
            piVar8 = piVar13 + 1;
            *piVar13 = (int)puVar6;
            piVar13 = piVar8;
          } while (piVar19 != piVar8);
        }
      }
      else if (*piVar13 != -1) {
        DataMemoryBarrier(0xf);
        do {
          bVar3 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar3);
        *piVar13 = *piVar13 + 1;
        DataMemoryBarrier(0xf);
      }
      uVar22 = puVar18[6];
      uVar12 = puVar18[7];
      uVar16 = puVar18[4];
      uVar23 = puVar18[5];
      uVar2 = *(undefined1 *)(puVar18 + 8);
      puVar5[3] = puVar18[3];
      uVar1 = *(undefined1 *)((int)puVar18 + 0x21);
      puVar5[9] = puVar18[9];
      puVar5[4] = uVar16;
      puVar5[5] = uVar23;
      puVar5[6] = uVar22;
      puVar5[7] = uVar12;
      *(undefined1 *)(puVar5 + 8) = uVar2;
      *(undefined1 *)((int)puVar5 + 0x21) = uVar1;
      piVar13 = piVar7 + 1;
      *piVar7 = (int)puVar5;
      piVar7 = piVar13;
    } while (piVar11 != piVar13);
  }
  if (*piVar4 != 0) {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *piVar4;
        bVar3 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar3);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_002633c0;
    }
    return;
  }
LAB_002633c0:
  iVar9 = piVar4[2];
  piVar7 = piVar4 + piVar4[3] + 4;
  do {
    do {
      if (piVar4 + iVar9 + 4 == piVar7) {
        QListData::dispose(piVar4);
        return;
      }
      piVar7 = piVar7 + -1;
      iVar10 = *piVar7;
    } while (iVar10 == 0);
    piVar11 = *(int **)(iVar10 + 8);
    if (*piVar11 == 0) {
LAB_00263444:
      iVar20 = piVar11[2];
      piVar13 = piVar11 + piVar11[3] + 4;
      while (piVar11 + iVar20 + 4 != piVar13) {
        piVar13 = piVar13 + -1;
        puVar21 = (undefined4 *)*piVar13;
        if (puVar21 != (undefined4 *)0x0) {
          piVar19 = (int *)*puVar21;
          if (*piVar19 == 0) {
LAB_002634c4:
            QArrayData::deallocate(piVar19,2,4);
          }
          else if (*piVar19 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar15 = *piVar19;
              bVar3 = (bool)hasExclusiveAccess(piVar19);
            } while (!bVar3);
            *piVar19 = iVar15 + -1;
            DataMemoryBarrier(0xf);
            if (iVar15 + -1 == 0) {
              piVar19 = (int *)*puVar21;
              goto LAB_002634c4;
            }
          }
          operator delete(puVar21);
        }
      }
      QListData::dispose(piVar11);
    }
    else if (*piVar11 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar20 = *piVar11;
        bVar3 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar3);
      *piVar11 = iVar20 + -1;
      DataMemoryBarrier(0xf);
      if (iVar20 + -1 == 0) {
        piVar11 = *(int **)(iVar10 + 8);
        goto LAB_00263444;
      }
    }
    operator delete(iVar10);
  } while( true );
}

// 0x00267250  qInitResources_qml()
undefined4 qInitResources_qml(void)

{
  undefined4 in_r3;

  qRegisterResourceData
            (2,DAT_0026728c + 0x267278,DAT_00267284 + 0x26688c,DAT_00267288 + 0x2666e0,in_r3);
  return 1;
}

// 0x00267290  qCleanupResources_qml()
undefined4 qCleanupResources_qml(void)

{
  undefined4 in_r3;

  qUnregisterResourceData
            (2,DAT_002672cc + 0x2672b8,DAT_002672c4 + 0x2668cc,DAT_002672c8 + 0x266720,in_r3);
  return 1;
}

// 0x002672d0  qInitResources_files()
undefined4 qInitResources_files(void)

{
  undefined4 in_r3;

  qRegisterResourceData
            (2,DAT_002672f4 + 0x2672e4,DAT_002672f4 + 0x26732c,DAT_002672f4 + 0x267374,in_r3);
  return 1;
}

// 0x002672f8  qCleanupResources_files()
undefined4 qCleanupResources_files(void)

{
  undefined4 in_r3;

  qUnregisterResourceData
            (2,DAT_0026731c + 0x26730c,qCleanupResources_images + DAT_0026731c,
             DAT_0026731c + 0x26739c,in_r3);
  return 1;
}

// 0x00267320  qInitResources_images()
undefined4 qInitResources_images(void)

{
  undefined4 in_r3;

  qRegisterResourceData
            (2,DAT_00267350 + 0x26733c,DAT_0026734c + 0x266918,DAT_0026734c + 0x267dd8,in_r3);
  return 1;
}

// 0x00267354  qCleanupResources_images()
undefined4 qCleanupResources_images(void)

{
  undefined4 in_r3;

  qUnregisterResourceData
            (2,DAT_00267384 + 0x267370,DAT_00267380 + 0x26694c,DAT_00267380 + 0x267e0c,in_r3);
  return 1;
}

// 0x00267388  qInitResources_translations()
undefined4 qInitResources_translations(void)

{
  undefined4 in_r3;

  qRegisterResourceData
            (2,DAT_002673ac + 0x26739c,DAT_002673ac + 0x26743c,DAT_002673ac + 0x2674dc,in_r3);
  return 1;
}

// 0x002673b0  qCleanupResources_translations()
undefined4 qCleanupResources_translations(void)

{
  undefined4 in_r3;

  qUnregisterResourceData
            (2,DAT_002673d4 + 0x2673c4,DAT_002673d4 + 0x267464,DAT_002673d4 + 0x267504,in_r3);
  return 1;
}

// 0x0026af4c  __tcf_1
void __tcf_1(void)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *local_2c;
  int *local_28;
  int *local_24;

  iVar7 = DAT_0026b32c + 0x26af64;
  piVar10 = *(int **)(iVar7 + DAT_0026b330);
  iVar8 = *piVar10;
  if (iVar8 == 0) {
    __s = (char *)QMetaType::typeName(0x27);
    if (__s == (char *)0x0) {
      uVar6 = 9;
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
      uVar6 = sVar2 + 9;
    }
    local_2c = *(uint **)(iVar7 + DAT_0026b338);
    if ((*local_2c < 2) && (uVar6 + 1 <= (local_2c[2] & 0x7fffffff))) {
      *(byte *)((int)local_2c + 0xb) = *(byte *)((int)local_2c + 0xb) | 0x80;
    }
    else {
      if (uVar6 < local_2c[1]) {
        uVar6 = local_2c[1];
      }
      QByteArray::reallocData(&local_2c,uVar6 + 1);
    }
    uVar3 = QByteArray::append(&local_2c,DAT_0026b33c + 0x26b00c,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar8 = QByteArray::endsWith(&local_2c,0x3e);
    if (iVar8 != 0) {
      QByteArray::append(&local_2c,0x20);
    }
    QByteArray::append(&local_2c,0x3e);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_2c,*(undefined4 *)(iVar7 + DAT_0026b340),
                       *(undefined4 *)(iVar7 + DAT_0026b344),4,0x107,0);
    piVar9 = *(int **)(iVar7 + DAT_0026b334);
    if (0 < iVar8) {
      iVar5 = *piVar9;
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) {
        QMetaObject::normalizedType(&local_28,DAT_0026b35c + 0x26b23c);
        iVar5 = QMetaType::registerNormalizedType
                          (&local_28,*(undefined4 *)(iVar7 + DAT_0026b354),
                           *(undefined4 *)(iVar7 + DAT_0026b358),0x38,0x107,0);
        if (*local_28 == 0) {
LAB_0026b2f8:
          QArrayData::deallocate(local_28,1,4);
        }
        else if (*local_28 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_28;
            bVar1 = (bool)hasExclusiveAccess(local_28);
          } while (!bVar1);
          *local_28 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0026b2f8;
        }
        DataMemoryBarrier(0xf);
        *piVar9 = iVar5;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar8,iVar5);
      if (iVar4 == 0) {
        puVar11 = *(uint **)(iVar7 + DAT_0026b348);
        if (((*puVar11 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar11), iVar4 != 0)) {
          puVar12 = *(undefined4 **)(iVar7 + DAT_0026b34c);
          *puVar12 = *(undefined4 *)(iVar7 + DAT_0026b360);
          __cxa_guard_release(puVar11);
          atexit((_func_void *)(DAT_0026b364 + 0x26b2f4));
        }
        else {
          puVar12 = *(undefined4 **)(iVar7 + DAT_0026b34c);
        }
        QMetaType::registerConverterFunction
                  (puVar12,iVar8,iVar5);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar10 = iVar8;
    if (*local_2c == 0) {
LAB_0026b118:
      QArrayData::deallocate(local_2c,1,4);
    }
    else if (*local_2c != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar6 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = uVar6 - 1;
      DataMemoryBarrier(0xf);
      if (uVar6 - 1 == 0) goto LAB_0026b118;
    }
  }
  else {
    piVar9 = *(int **)(iVar7 + DAT_0026b334);
  }
  DataMemoryBarrier(0xf);
  if (*piVar9 != 0) {
    QMetaType::unregisterConverterFunction(iVar8,*piVar9);
    return;
  }
  QMetaObject::normalizedType(&local_24,DAT_0026b350 + 0x26b13c);
  iVar7 = QMetaType::registerNormalizedType
                    (&local_24,*(undefined4 *)(iVar7 + DAT_0026b354),
                     *(undefined4 *)(iVar7 + DAT_0026b358),0x38,0x107,0);
  if (*local_24 == 0) {
LAB_0026b1d4:
    QArrayData::deallocate(local_24,1,4);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  else {
    if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0026b1d4;
    }
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  QMetaType::unregisterConverterFunction(iVar8,iVar7);
  return;
}

// 0x0026f454  __tcf_1
void __tcf_1(void)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *local_2c;
  int *local_28;
  int *local_24;

  iVar7 = DAT_0026f834 + 0x26f46c;
  piVar10 = *(int **)(iVar7 + DAT_0026f838);
  iVar8 = *piVar10;
  if (iVar8 == 0) {
    __s = (char *)QMetaType::typeName(0x27);
    if (__s == (char *)0x0) {
      uVar6 = 9;
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
      uVar6 = sVar2 + 9;
    }
    local_2c = *(uint **)(iVar7 + DAT_0026f840);
    if ((*local_2c < 2) && (uVar6 + 1 <= (local_2c[2] & 0x7fffffff))) {
      *(byte *)((int)local_2c + 0xb) = *(byte *)((int)local_2c + 0xb) | 0x80;
    }
    else {
      if (uVar6 < local_2c[1]) {
        uVar6 = local_2c[1];
      }
      QByteArray::reallocData(&local_2c,uVar6 + 1);
    }
    uVar3 = QByteArray::append(&local_2c,DAT_0026f844 + 0x26f514,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar8 = QByteArray::endsWith(&local_2c,0x3e);
    if (iVar8 != 0) {
      QByteArray::append(&local_2c,0x20);
    }
    QByteArray::append(&local_2c,0x3e);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_2c,*(undefined4 *)(iVar7 + DAT_0026f848),
                       *(undefined4 *)(iVar7 + DAT_0026f84c),4,0x107,0);
    piVar9 = *(int **)(iVar7 + DAT_0026f83c);
    if (0 < iVar8) {
      iVar5 = *piVar9;
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) {
        QMetaObject::normalizedType(&local_28,DAT_0026f864 + 0x26f744);
        iVar5 = QMetaType::registerNormalizedType
                          (&local_28,*(undefined4 *)(iVar7 + DAT_0026f85c),
                           *(undefined4 *)(iVar7 + DAT_0026f860),0x38,0x107,0);
        if (*local_28 == 0) {
LAB_0026f800:
          QArrayData::deallocate(local_28,1,4);
        }
        else if (*local_28 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_28;
            bVar1 = (bool)hasExclusiveAccess(local_28);
          } while (!bVar1);
          *local_28 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0026f800;
        }
        DataMemoryBarrier(0xf);
        *piVar9 = iVar5;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar8,iVar5);
      if (iVar4 == 0) {
        puVar11 = *(uint **)(iVar7 + DAT_0026f850);
        if (((*puVar11 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar11), iVar4 != 0)) {
          puVar12 = *(undefined4 **)(iVar7 + DAT_0026f854);
          *puVar12 = *(undefined4 *)(iVar7 + DAT_0026f868);
          __cxa_guard_release(puVar11);
          atexit((_func_void *)(DAT_0026f86c + 0x26f7fc));
        }
        else {
          puVar12 = *(undefined4 **)(iVar7 + DAT_0026f854);
        }
        QMetaType::registerConverterFunction
                  (puVar12,iVar8,iVar5);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar10 = iVar8;
    if (*local_2c == 0) {
LAB_0026f620:
      QArrayData::deallocate(local_2c,1,4);
    }
    else if (*local_2c != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar6 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = uVar6 - 1;
      DataMemoryBarrier(0xf);
      if (uVar6 - 1 == 0) goto LAB_0026f620;
    }
  }
  else {
    piVar9 = *(int **)(iVar7 + DAT_0026f83c);
  }
  DataMemoryBarrier(0xf);
  if (*piVar9 != 0) {
    QMetaType::unregisterConverterFunction(iVar8,*piVar9);
    return;
  }
  QMetaObject::normalizedType(&local_24,DAT_0026f858 + 0x26f644);
  iVar7 = QMetaType::registerNormalizedType
                    (&local_24,*(undefined4 *)(iVar7 + DAT_0026f85c),
                     *(undefined4 *)(iVar7 + DAT_0026f860),0x38,0x107,0);
  if (*local_24 == 0) {
LAB_0026f6dc:
    QArrayData::deallocate(local_24,1,4);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  else {
    if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0026f6dc;
    }
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  QMetaType::unregisterConverterFunction(iVar8,iVar7);
  return;
}
