// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0003a7f0  std::string::_Rep::_M_dispose(std::allocator<char> const&) (.part.0)
void _ZNSs4_Rep10_M_disposeERKSaIcE_part_0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(DAT_0003a850 + 0x3a800 + DAT_0003a854) == 0) {
    iVar2 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar2 + -1;
  }
  else {
    piVar3 = (int *)(param_1 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
  }
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy();
    return;
  }
  return;
}

// 0x0014d4e0  std::string::_Rep::_M_dispose(std::allocator<char> const&) (.part.0)
void _ZNSs4_Rep10_M_disposeERKSaIcE_part_0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(DAT_0014d548 + 0x14d4f0 + DAT_0014d54c) == 0) {
    iVar2 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar2 + -1;
    if (0 < iVar2) {
      return;
    }
  }
  else {
    piVar3 = (int *)(param_1 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (0 < iVar2) {
      return;
    }
  }
  std::string::_Rep::_M_destroy();
  return;
}

// 0x00203320  void std::__unguarded_linear_insert<QList<apInfo>::iterator, __gnu_cxx::__ops::_Val_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)> >(QList<apInfo>::iterator, __gnu_cxx::__ops::_Val_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)>) (.isra.60)
void _ZSt25__unguarded_linear_insertIN5QListI6apInfoE8iteratorEN9__gnu_cxx5__ops14_Val_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_T0__isra_60
               (undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int *local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int *local_2c [2];

  puVar10 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)*puVar10;
  local_64 = (int *)*puVar8;
  local_60 = (int *)puVar8[1];
  uVar6 = *(undefined4 *)(DAT_00203694 + 0x203340 + DAT_00203698);
  local_58 = puVar8[3];
  local_5c = (int *)puVar8[2];
  *puVar8 = uVar6;
  local_54 = (int *)puVar8[4];
  puVar8[1] = uVar6;
  puVar8[2] = uVar6;
  puVar8[4] = uVar6;
  while( true ) {
    iVar2 = local_58;
    puVar10 = puVar10 + -1;
    local_50 = local_64;
    if (1 < *local_64 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = *local_64 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = local_60;
    if (1 < *local_60 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = *local_60 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = local_5c;
    if (1 < *local_5c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = *local_5c + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = local_58;
    local_40 = local_54;
    if (1 < *local_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = *local_54 + 1;
      DataMemoryBarrier(0xf);
    }
    puVar8 = (undefined4 *)*puVar10;
    local_3c = (int *)*puVar8;
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)puVar8[1];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)puVar8[2];
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar3 = puVar8[3];
    local_2c[0] = (int *)puVar8[4];
    if (1 < *local_2c[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = *local_2c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = iVar3;
    QString::~QString(local_2c);
    QString::~QString(&local_34);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QString::~QString(&local_48);
    QString::~QString(&local_4c);
    QString::~QString(&local_50);
    if (iVar2 <= iVar3) break;
    puVar9 = (undefined4 *)*puVar10;
    puVar8 = *(undefined4 **)*param_1;
    uVar6 = *puVar8;
    *puVar8 = *puVar9;
    *puVar9 = uVar6;
    uVar6 = puVar8[1];
    puVar8[1] = puVar9[1];
    puVar9[1] = uVar6;
    uVar6 = puVar8[2];
    uVar4 = puVar9[3];
    puVar8[2] = puVar9[2];
    puVar9[2] = uVar6;
    uVar12 = puVar9[4];
    uVar6 = puVar8[4];
    puVar8[3] = uVar4;
    puVar8[4] = uVar12;
    puVar9[4] = uVar6;
    *param_1 = puVar10;
  }
  puVar8 = *(undefined4 **)*param_1;
  piVar13 = (int *)*puVar8;
  *puVar8 = local_64;
  piVar11 = (int *)puVar8[1];
  puVar8[1] = local_60;
  piVar5 = (int *)puVar8[2];
  puVar8[2] = local_5c;
  piVar7 = (int *)puVar8[4];
  puVar8[3] = local_58;
  puVar8[4] = local_54;
  local_64 = piVar13;
  local_60 = piVar11;
  local_5c = piVar5;
  local_54 = piVar7;
  QString::~QString(&local_54);
  QString::~QString(&local_5c);
  QString::~QString(&local_60);
  QString::~QString(&local_64);
  return;
}

// 0x0020369c  void std::__insertion_sort<QList<apInfo>::iterator, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)> >(QList<apInfo>::iterator, QList<apInfo>::iterator, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)>) (.isra.65)
void _ZSt16__insertion_sortIN5QListI6apInfoE8iteratorEN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_SA_T0__isra_65
               (undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int *local_2c [2];

  iVar9 = DAT_00203a74 + 0x2036b0;
  piVar7 = (int *)*param_1;
  if ((piVar7 != (int *)*param_2) && ((int *)*param_2 != piVar7 + 1)) {
    piVar13 = piVar7 + 1;
    while( true ) {
      piVar12 = piVar13 + 1;
      puVar10 = (undefined4 *)*piVar13;
      local_3c = (int *)*puVar10;
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)puVar10[1];
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      local_34 = (int *)puVar10[2];
      if (1 < *local_34 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar14 = puVar10[3];
      local_2c[0] = (int *)puVar10[4];
      if (1 < *local_2c[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = *local_2c[0] + 1;
        DataMemoryBarrier(0xf);
      }
      puVar10 = (undefined4 *)*piVar7;
      local_50 = (int *)*puVar10;
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_4c = (int *)puVar10[1];
      if (1 < *local_4c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = (int *)puVar10[2];
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar2 = puVar10[3];
      local_40 = (int *)puVar10[4];
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_44 = iVar2;
      local_30 = iVar14;
      QString::~QString(&local_40);
      QString::~QString(&local_48);
      QString::~QString(&local_4c);
      QString::~QString(&local_50);
      QString::~QString(local_2c);
      QString::~QString(&local_34);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      if (iVar2 < iVar14) {
        puVar11 = (undefined4 *)*piVar13;
        uVar3 = *puVar11;
        local_30 = puVar11[3];
        uVar8 = *(undefined4 *)(iVar9 + DAT_00203a78);
        uVar15 = puVar11[1];
        puVar10 = (undefined4 *)*param_1;
        *puVar11 = uVar8;
        uVar4 = puVar11[2];
        puVar11[1] = uVar8;
        uVar5 = puVar11[4];
        puVar11[2] = uVar8;
        puVar11[4] = uVar8;
        if (3 < (int)piVar13 - (int)puVar10) {
          piVar7 = (int *)((int)piVar13 - ((int)piVar13 - (int)puVar10));
          do {
            puVar10 = (undefined4 *)*piVar13;
            piVar13 = piVar13 + -1;
            puVar11 = (undefined4 *)*piVar13;
            uVar8 = *puVar10;
            uVar16 = puVar11[3];
            *puVar10 = *puVar11;
            *puVar11 = uVar8;
            uVar8 = puVar10[1];
            puVar10[1] = puVar11[1];
            puVar11[1] = uVar8;
            uVar8 = puVar10[2];
            puVar10[2] = puVar11[2];
            puVar11[2] = uVar8;
            uVar8 = puVar11[4];
            uVar6 = puVar10[4];
            puVar10[3] = uVar16;
            puVar10[4] = uVar8;
            puVar11[4] = uVar6;
          } while (piVar13 != piVar7);
          puVar10 = (undefined4 *)*param_1;
        }
        puVar10 = (undefined4 *)*puVar10;
        local_3c = (int *)*puVar10;
        *puVar10 = uVar3;
        local_38 = (int *)puVar10[1];
        puVar10[1] = uVar15;
        local_34 = (int *)puVar10[2];
        puVar10[2] = uVar4;
        local_2c[0] = (int *)puVar10[4];
        puVar10[3] = local_30;
        puVar10[4] = uVar5;
        QString::~QString(local_2c);
        QString::~QString(&local_34);
        QString::~QString(&local_38);
        QString::~QString(&local_3c);
        piVar7 = (int *)*param_2;
      }
      else {
        local_3c = piVar13;
        _ZSt25__unguarded_linear_insertIN5QListI6apInfoE8iteratorEN9__gnu_cxx5__ops14_Val_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_T0__isra_60
                  (&local_3c);
        piVar7 = (int *)*param_2;
      }
      if (piVar7 == piVar12) break;
      piVar7 = (int *)*param_1;
      piVar13 = piVar12;
    }
  }
  return;
}

// 0x00203a7c  void std::__adjust_heap<QList<apInfo>::iterator, int, apInfo, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)> >(QList<apInfo>::iterator, int, int, apInfo, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)>) (.isra.53)
void _ZSt13__adjust_heapIN5QListI6apInfoE8iteratorEiS1_N9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_T0_SB_T1_T2__isra_53
               (int *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int *local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int *local_2c [2];

  iVar12 = DAT_00204028;
  iVar13 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar13) {
    iVar11 = param_2;
    while( true ) {
      iVar16 = *param_1;
      iVar9 = iVar11 + 1;
      puVar7 = *(undefined4 **)(iVar16 + iVar9 * 8);
      local_3c = (int *)*puVar7;
      iVar10 = iVar9 * 2 + -1;
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)puVar7[1];
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      local_34 = (int *)puVar7[2];
      if (1 < *local_34 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar2 = puVar7[3];
      local_2c[0] = (int *)puVar7[4];
      if (1 < *local_2c[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = *local_2c[0] + 1;
        DataMemoryBarrier(0xf);
      }
      puVar7 = *(undefined4 **)(iVar16 + iVar10 * 4);
      local_50 = (int *)*puVar7;
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_4c = (int *)puVar7[1];
      if (1 < *local_4c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = (int *)puVar7[2];
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar5 = puVar7[3];
      local_40 = (int *)puVar7[4];
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_44 = iVar5;
      local_30 = iVar2;
      QString::~QString(&local_40);
      QString::~QString(&local_48);
      QString::~QString(&local_4c);
      QString::~QString(&local_50);
      QString::~QString(local_2c);
      QString::~QString(&local_34);
      QString::~QString(&local_38);
      QString::~QString(&local_3c);
      iVar16 = iVar9 * 2;
      iVar9 = iVar9 * 8;
      if (iVar5 < iVar2) {
        iVar16 = iVar10;
        iVar9 = iVar10 * 4;
      }
      puVar7 = *(undefined4 **)(*param_1 + iVar11 * 4);
      puVar8 = *(undefined4 **)(*param_1 + iVar9);
      uVar3 = *puVar7;
      uVar17 = puVar8[3];
      *puVar7 = *puVar8;
      *puVar8 = uVar3;
      uVar3 = puVar7[1];
      puVar7[1] = puVar8[1];
      puVar8[1] = uVar3;
      uVar3 = puVar7[2];
      puVar7[2] = puVar8[2];
      puVar8[2] = uVar3;
      uVar14 = puVar8[4];
      uVar3 = puVar7[4];
      puVar7[3] = uVar17;
      puVar7[4] = uVar14;
      puVar8[4] = uVar3;
      if (iVar13 <= iVar16) break;
      iVar11 = iVar16;
    }
  }
  else {
    iVar9 = param_2 << 2;
    iVar16 = param_2;
  }
  if (((param_3 & 1) == 0) && (iVar16 == (int)(param_3 - 2) / 2)) {
    iVar16 = iVar16 * 2 + 1;
    puVar7 = *(undefined4 **)(*param_1 + iVar9);
    puVar8 = *(undefined4 **)(*param_1 + iVar16 * 4);
    uVar3 = *puVar7;
    uVar17 = puVar8[3];
    *puVar7 = *puVar8;
    *puVar8 = uVar3;
    uVar3 = puVar7[1];
    puVar7[1] = puVar8[1];
    puVar8[1] = uVar3;
    uVar3 = puVar7[2];
    puVar7[2] = puVar8[2];
    puVar8[2] = uVar3;
    uVar14 = puVar8[4];
    uVar3 = puVar7[4];
    puVar7[3] = uVar17;
    puVar7[4] = uVar14;
    puVar8[4] = uVar3;
  }
  local_64 = (int *)*param_4;
  local_60 = (int *)param_4[1];
  uVar3 = *(undefined4 *)(iVar12 + 0x203ab0 + DAT_0020402c);
  local_5c = (int *)param_4[2];
  local_54 = (int *)param_4[4];
  local_58 = param_4[3];
  iVar13 = *param_1;
  *param_4 = uVar3;
  param_4[1] = uVar3;
  param_4[2] = uVar3;
  param_4[4] = uVar3;
  while (iVar12 = (iVar16 + -1) / 2, param_2 < iVar16) {
    puVar7 = *(undefined4 **)(iVar13 + iVar12 * 4);
    local_50 = (int *)*puVar7;
    QtPrivate::RefCount::ref();
    local_4c = (int *)puVar7[1];
    QtPrivate::RefCount::ref();
    local_48 = (int *)puVar7[2];
    QtPrivate::RefCount::ref();
    local_44 = puVar7[3];
    local_40 = (int *)puVar7[4];
    QtPrivate::RefCount::ref();
    local_3c = local_64;
    QtPrivate::RefCount::ref();
    local_38 = local_60;
    QtPrivate::RefCount::ref();
    local_34 = local_5c;
    QtPrivate::RefCount::ref();
    local_30 = local_58;
    local_2c[0] = local_54;
    QtPrivate::RefCount::ref();
    iVar11 = local_30;
    iVar9 = local_44;
    QString::~QString(local_2c);
    QString::~QString(&local_34);
    QString::~QString(&local_38);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QString::~QString(&local_48);
    QString::~QString(&local_4c);
    QString::~QString(&local_50);
    if (iVar9 <= iVar11) break;
    puVar8 = *(undefined4 **)(iVar13 + iVar12 * 4);
    puVar7 = *(undefined4 **)(iVar13 + iVar16 * 4);
    uVar3 = *puVar7;
    *puVar7 = *puVar8;
    *puVar8 = uVar3;
    uVar3 = puVar7[1];
    puVar7[1] = puVar8[1];
    puVar8[1] = uVar3;
    uVar3 = puVar7[2];
    uVar17 = puVar8[3];
    puVar7[2] = puVar8[2];
    puVar8[2] = uVar3;
    uVar3 = puVar8[4];
    uVar14 = puVar7[4];
    puVar7[3] = uVar17;
    puVar7[4] = uVar3;
    puVar8[4] = uVar14;
    iVar16 = iVar12;
  }
  puVar7 = *(undefined4 **)(iVar13 + iVar16 * 4);
  piVar18 = (int *)*puVar7;
  *puVar7 = local_64;
  piVar15 = (int *)puVar7[1];
  puVar7[1] = local_60;
  piVar4 = (int *)puVar7[2];
  puVar7[2] = local_5c;
  piVar6 = (int *)puVar7[4];
  puVar7[3] = local_58;
  puVar7[4] = local_54;
  local_64 = piVar18;
  local_60 = piVar15;
  local_5c = piVar4;
  local_54 = piVar6;
  QString::~QString(&local_54);
  QString::~QString(&local_5c);
  QString::~QString(&local_60);
  QString::~QString(&local_64);
  return;
}

// 0x00204d68  void std::__introsort_loop<QList<apInfo>::iterator, int, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)> >(QList<apInfo>::iterator, QList<apInfo>::iterator, int, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)>)
void void std::__introsort_loop<QList<apInfo>::iterator, int, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList
               (undefined4 *param_1,undefined4 *param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  int **local_88;
  int **local_84;
  int **local_80;
  int **local_7c;
  int **local_78;
  int **local_70;
  int local_68;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int *local_2c [2];

  piVar8 = (int *)*param_1;
  piVar11 = (int *)*param_2;
  iVar3 = (int)piVar11 - (int)piVar8;
  iVar13 = DAT_002054c0 + 0x204d8c;
  if (0x43 < iVar3) {
    if (param_3 != 0) {
      local_68 = param_3;
      do {
        piVar12 = piVar8 + 1;
        piVar6 = piVar8 + (iVar3 >> 3);
        local_50 = piVar12;
        local_3c = piVar6;
        iVar3 = _ZN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUl6apInfoS3_E_EclIN5QListIS3_E8iteratorES9_EEbT_T0__isra_20
                          (&local_50,&local_3c);
        piVar7 = piVar11 + -1;
        local_68 = local_68 + -1;
        local_3c = piVar7;
        if (iVar3 == 0) {
          local_50 = piVar12;
          iVar3 = _ZN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUl6apInfoS3_E_EclIN5QListIS3_E8iteratorES9_EEbT_T0__isra_20
                            (&local_50,&local_3c);
          if (iVar3 == 0) {
            local_50 = piVar6;
            local_3c = piVar7;
            iVar3 = _ZN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUl6apInfoS3_E_EclIN5QListIS3_E8iteratorES9_EEbT_T0__isra_20
                              (&local_50,&local_3c);
            if (iVar3 != 0) goto LAB_00204e54;
            goto LAB_0020545c;
          }
LAB_00205470:
          void std::swap<apInfo>(*piVar8,piVar8[1]);
        }
        else {
          local_50 = piVar6;
          iVar3 = _ZN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUl6apInfoS3_E_EclIN5QListIS3_E8iteratorES9_EEbT_T0__isra_20
                            (&local_50,&local_3c);
          if (iVar3 == 0) {
            local_50 = piVar12;
            local_3c = piVar7;
            iVar3 = _ZN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUl6apInfoS3_E_EclIN5QListIS3_E8iteratorES9_EEbT_T0__isra_20
                              (&local_50,&local_3c);
            if (iVar3 == 0) goto LAB_00205470;
LAB_00204e54:
            void std::swap<apInfo>(*piVar8,piVar11[-1]);
          }
          else {
LAB_0020545c:
            void std::swap<apInfo>(*piVar8,*piVar6);
          }
        }
        while( true ) {
          do {
            piVar11 = piVar12;
            local_50 = piVar11;
            local_3c = piVar8;
            iVar3 = _ZN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUl6apInfoS3_E_EclIN5QListIS3_E8iteratorES9_EEbT_T0__isra_20
                              (&local_50,&local_3c);
            piVar12 = piVar11 + 1;
          } while (iVar3 != 0);
          do {
            piVar6 = piVar7;
            puVar4 = (undefined4 *)*piVar8;
            local_3c = (int *)*puVar4;
            if (1 < *local_3c + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar16 = (bool)hasExclusiveAccess(local_3c);
              } while (!bVar16);
              *local_3c = *local_3c + 1;
              DataMemoryBarrier(0xf);
            }
            local_38 = (int *)puVar4[1];
            if (1 < *local_38 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar16 = (bool)hasExclusiveAccess(local_38);
              } while (!bVar16);
              *local_38 = *local_38 + 1;
              DataMemoryBarrier(0xf);
            }
            local_34 = (int *)puVar4[2];
            if (1 < *local_34 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar16 = (bool)hasExclusiveAccess(local_34);
              } while (!bVar16);
              *local_34 = *local_34 + 1;
              DataMemoryBarrier(0xf);
            }
            iVar3 = puVar4[3];
            local_2c[0] = (int *)puVar4[4];
            if (1 < *local_2c[0] + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar16 = (bool)hasExclusiveAccess(local_2c[0]);
              } while (!bVar16);
              *local_2c[0] = *local_2c[0] + 1;
              DataMemoryBarrier(0xf);
            }
            puVar4 = (undefined4 *)*piVar6;
            local_50 = (int *)*puVar4;
            if (1 < *local_50 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar16 = (bool)hasExclusiveAccess(local_50);
              } while (!bVar16);
              *local_50 = *local_50 + 1;
              DataMemoryBarrier(0xf);
            }
            local_4c = (int *)puVar4[1];
            if (1 < *local_4c + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar16 = (bool)hasExclusiveAccess(local_4c);
              } while (!bVar16);
              *local_4c = *local_4c + 1;
              DataMemoryBarrier(0xf);
            }
            local_48 = (int *)puVar4[2];
            if (1 < *local_48 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar16 = (bool)hasExclusiveAccess(local_48);
              } while (!bVar16);
              *local_48 = *local_48 + 1;
              DataMemoryBarrier(0xf);
            }
            iVar1 = puVar4[3];
            local_40 = (int *)puVar4[4];
            if (1 < *local_40 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar16 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar16);
              *local_40 = *local_40 + 1;
              DataMemoryBarrier(0xf);
            }
            local_44 = iVar1;
            local_30 = iVar3;
            QString::~QString(&local_40);
            QString::~QString(&local_48);
            QString::~QString(&local_4c);
            QString::~QString(&local_50);
            QString::~QString(local_2c);
            QString::~QString(&local_34);
            QString::~QString(&local_38);
            QString::~QString(&local_3c);
            piVar7 = piVar6 + -1;
          } while (iVar1 < iVar3);
          if (piVar6 <= piVar11) break;
          piVar12 = piVar11 + 1;
          puVar5 = (undefined4 *)*piVar11;
          piVar7 = piVar6 + -1;
          puVar4 = (undefined4 *)*piVar6;
          uVar9 = *puVar5;
          uVar10 = *(undefined4 *)(iVar13 + DAT_002054c4);
          uVar2 = puVar5[1];
          *puVar5 = uVar10;
          uVar15 = puVar5[2];
          puVar5[1] = uVar10;
          local_30 = puVar5[3];
          uVar14 = puVar5[4];
          puVar5[2] = uVar10;
          puVar5[4] = uVar10;
          *puVar5 = *puVar4;
          *puVar4 = uVar10;
          uVar10 = puVar5[1];
          puVar5[1] = puVar4[1];
          puVar4[1] = uVar10;
          uVar10 = puVar5[2];
          puVar5[2] = puVar4[2];
          puVar4[2] = uVar10;
          uVar10 = puVar4[4];
          puVar5[3] = puVar4[3];
          local_2c[0] = (int *)puVar5[4];
          puVar5[4] = uVar10;
          local_3c = (int *)*puVar4;
          *puVar4 = uVar9;
          local_38 = (int *)puVar4[1];
          puVar4[1] = uVar2;
          local_34 = (int *)puVar4[2];
          puVar4[2] = uVar15;
          puVar4[4] = uVar14;
          puVar4[3] = local_30;
          QString::~QString(local_2c);
          QString::~QString(&local_34);
          QString::~QString(&local_38);
          QString::~QString(&local_3c);
        }
        local_3c = (int *)*param_2;
        local_50 = piVar11;
        void std::__introsort_loop<QList<apInfo>::iterator, int, __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList
                  (&local_50,&local_3c,local_68,param_4);
        *param_2 = piVar11;
        piVar8 = (int *)*param_1;
        iVar3 = (int)piVar11 - (int)piVar8;
        if (iVar3 < 0x44) {
          return;
        }
      } while (local_68 != 0);
    }
    local_70 = &local_34;
    local_78 = &local_40;
    local_7c = &local_48;
    local_80 = &local_4c;
    local_84 = local_2c;
    local_88 = &local_38;
    iVar1 = (iVar3 >> 2) + -2 >> 1;
    piVar7 = *(int **)(iVar13 + DAT_002054c4);
    piVar12 = piVar8 + iVar1;
    while( true ) {
      puVar4 = (undefined4 *)*piVar12;
      local_3c = (int *)*puVar4;
      local_44 = puVar4[3];
      local_38 = (int *)puVar4[1];
      *puVar4 = piVar7;
      local_34 = (int *)puVar4[2];
      puVar4[1] = piVar7;
      local_2c[0] = (int *)puVar4[4];
      puVar4[2] = piVar7;
      puVar4[4] = piVar7;
      local_54 = piVar8;
      local_50 = piVar7;
      local_4c = piVar7;
      local_48 = piVar7;
      local_40 = piVar7;
      local_30 = local_44;
      _ZSt13__adjust_heapIN5QListI6apInfoE8iteratorEiS1_N9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_T0_SB_T1_T2__isra_53
                (&local_54,iVar1,iVar3 >> 2,&local_3c);
      QString::~QString(local_84);
      QString::~QString(local_70);
      QString::~QString(local_88);
      QString::~QString(&local_3c);
      bVar16 = iVar1 == 0;
      iVar1 = iVar1 + -1;
      if (bVar16) break;
      QString::~QString(local_78);
      QString::~QString(local_7c);
      QString::~QString(local_80);
      QString::~QString(&local_50);
      piVar12 = piVar12 + -1;
    }
    apInfo::~apInfo(&local_50);
    do {
      piVar11 = piVar11 + -1;
      puVar4 = (undefined4 *)*piVar11;
      local_3c = (int *)*puVar4;
      local_44 = puVar4[3];
      local_38 = (int *)puVar4[1];
      *puVar4 = piVar7;
      local_34 = (int *)puVar4[2];
      puVar4[1] = piVar7;
      local_2c[0] = (int *)puVar4[4];
      puVar4[2] = piVar7;
      puVar5 = (undefined4 *)*piVar8;
      puVar4[4] = piVar7;
      uVar2 = *puVar4;
      *puVar4 = *puVar5;
      *puVar5 = uVar2;
      uVar2 = puVar4[1];
      puVar4[1] = puVar5[1];
      puVar5[1] = uVar2;
      uVar2 = puVar4[2];
      puVar4[2] = puVar5[2];
      puVar5[2] = uVar2;
      uVar2 = puVar5[4];
      puVar4[3] = puVar5[3];
      uVar10 = puVar4[4];
      puVar4[4] = uVar2;
      puVar5[4] = uVar10;
      local_54 = piVar8;
      local_50 = piVar7;
      local_4c = piVar7;
      local_48 = piVar7;
      local_40 = piVar7;
      local_30 = local_44;
      _ZSt13__adjust_heapIN5QListI6apInfoE8iteratorEiS1_N9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUlS1_S1_E_EEEvT_T0_SB_T1_T2__isra_53
                (&local_54,0,(int)piVar11 - (int)piVar8 >> 2,&local_3c);
      QString::~QString(local_84);
      QString::~QString(local_70);
      QString::~QString(local_88);
      QString::~QString(&local_3c);
      QString::~QString(local_78);
      QString::~QString(local_7c);
      QString::~QString(local_80);
      QString::~QString(&local_50);
    } while (7 < (int)piVar11 - (int)piVar8);
  }
  return;
}

// 0x0020c338  void std::swap<apInfo>(apInfo&, apInfo&)
void void std::swap<apInfo>(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];

  uVar1 = *(undefined4 *)(DAT_0020c410 + 0x20c34c + DAT_0020c414);
  uVar3 = *param_1;
  *param_1 = uVar1;
  uVar5 = param_1[4];
  uVar2 = param_1[2];
  param_1[4] = uVar1;
  param_1[2] = uVar1;
  uVar4 = param_1[1];
  param_1[1] = uVar1;
  local_28 = param_1[3];
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar1;
  uVar1 = param_2[3];
  local_24[0] = param_1[4];
  param_1[4] = param_2[4];
  local_34 = *param_2;
  local_30 = param_2[1];
  param_1[3] = uVar1;
  *param_2 = uVar3;
  param_2[1] = uVar4;
  local_2c = param_2[2];
  param_2[3] = local_28;
  param_2[2] = uVar2;
  param_2[4] = uVar5;
  QString::~QString(local_24);
  QString::~QString(&local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  return;
}

// 0x00236204  std::string::_Rep::_M_dispose(std::allocator<char> const&) (.part.0)
void _ZNSs4_Rep10_M_disposeERKSaIcE_part_0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(DAT_0023626c + 0x236214 + DAT_00236270) == 0) {
    iVar2 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar2 + -1;
    if (0 < iVar2) {
      return;
    }
  }
  else {
    piVar3 = (int *)(param_1 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (0 < iVar2) {
      return;
    }
  }
  std::string::_Rep::_M_destroy();
  return;
}
