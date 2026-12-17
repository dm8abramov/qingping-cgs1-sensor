// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0014d550  SnowTempHumFixEngine::SnowTempHumFixEngine()
undefined4 * SnowTempHumFixEngine::SnowTempHumFixEngine(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [4];
  int local_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  int local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  int local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  int local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  int local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  int local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar3 = DAT_0014da90;
  iVar5 = DAT_0014da88;
  iVar6 = DAT_0014da8c + 0x14d578;
  local_168 = *(undefined4 *)(DAT_0014da88 + 0x14d570);
  uStack_164 = *(undefined4 *)(DAT_0014da88 + 0x14d574);
  uStack_160 = *(undefined4 *)(DAT_0014da88 + 0x14d578);
  uStack_15c = *(undefined4 *)(DAT_0014da88 + 0x14d57c);
  puVar7 = (undefined4 *)(DAT_0014da88 + 0x14d580);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  local_158 = *puVar7;
  uStack_154 = *(undefined4 *)(iVar5 + 0x14d584);
  uStack_150 = *(undefined4 *)(iVar5 + 0x14d588);
  uStack_14c = *(undefined4 *)(iVar5 + 0x14d58c);
  param_1[0x21] = *(undefined4 *)(iVar6 + iVar3);
  local_148 = *(undefined4 *)(iVar5 + 0x14d590);
  uStack_144 = *(undefined4 *)(iVar5 + 0x14d594);
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[10] = 0x4b0;
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_140,DAT_0014da94 + 0x14d5f4,&local_78);
  uVar2 = operator new(0x48);
  TempFixPart::TempFixPart(0,uVar2,&local_140,&local_168,1);
  iVar5 = DAT_0014dad4;
  *param_1 = uVar2;
  iVar5 = *(int *)(iVar6 + iVar5);
  if (local_140 + -0xc != iVar5) {
    if (*(int *)(iVar6 + DAT_0014dad0) == 0) {
      iVar3 = *(int *)(local_140 + -4);
      *(int *)(local_140 + -4) = iVar3 + -1;
    }
    else {
      piVar4 = (int *)(local_140 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_140 + -0xc,&local_50);
    }
  }
  local_140 = *(int *)(DAT_0014da98 + 0x14d66c);
  uStack_13c = *(undefined4 *)(DAT_0014da98 + 0x14d670);
  uStack_138 = *(undefined4 *)(DAT_0014da98 + 0x14d674);
  uStack_134 = *(undefined4 *)(DAT_0014da98 + 0x14d678);
  local_130 = *(undefined4 *)(DAT_0014da98 + 0x14d67c);
  uStack_12c = *(undefined4 *)(DAT_0014da98 + 0x14d680);
  uStack_128 = *(undefined4 *)(DAT_0014da98 + 0x14d684);
  uStack_124 = *(undefined4 *)(DAT_0014da98 + 0x14d688);
  local_120 = *(undefined4 *)(DAT_0014da98 + 0x14d68c);
  uStack_11c = *(undefined4 *)(DAT_0014da98 + 0x14d690);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_118,DAT_0014da9c + 0x14d670,&local_78);
  uVar2 = operator new(0x48);
  TempFixPart::TempFixPart((int)DAT_0014da58,uVar2,&local_118,&local_140,1);
  param_1[1] = uVar2;
  if (local_118 + -0xc != iVar5) {
    if (*(int *)(iVar6 + DAT_0014dad0) == 0) {
      iVar3 = *(int *)(local_118 + -4);
      *(int *)(local_118 + -4) = iVar3 + -1;
    }
    else {
      piVar4 = (int *)(local_118 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_118 + -0xc,&local_50);
    }
  }
  local_118 = *(int *)(DAT_0014daa0 + 0x14d6e0);
  uStack_114 = *(undefined4 *)(DAT_0014daa0 + 0x14d6e4);
  uStack_110 = *(undefined4 *)(DAT_0014daa0 + 0x14d6e8);
  uStack_10c = *(undefined4 *)(DAT_0014daa0 + 0x14d6ec);
  local_108 = *(undefined4 *)(DAT_0014daa0 + 0x14d6f0);
  uStack_104 = *(undefined4 *)(DAT_0014daa0 + 0x14d6f4);
  uStack_100 = *(undefined4 *)(DAT_0014daa0 + 0x14d6f8);
  uStack_fc = *(undefined4 *)(DAT_0014daa0 + 0x14d6fc);
  local_f8 = *(undefined4 *)(DAT_0014daa0 + 0x14d700);
  uStack_f4 = *(undefined4 *)(DAT_0014daa0 + 0x14d704);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_f0,DAT_0014daa4 + 0x14d6e4,&local_78);
  uVar2 = operator new(0x48);
  TempFixPart::TempFixPart((int)DAT_0014da60,uVar2,&local_f0,&local_118,1);
  param_1[2] = uVar2;
  if (local_f0 + -0xc != iVar5) {
    if (*(int *)(iVar6 + DAT_0014dad0) == 0) {
      iVar3 = *(int *)(local_f0 + -4);
      *(int *)(local_f0 + -4) = iVar3 + -1;
    }
    else {
      piVar4 = (int *)(local_f0 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_f0 + -0xc,&local_50);
    }
  }
  local_f0 = *(int *)(DAT_0014daa8 + 0x14d77c);
  uStack_ec = *(undefined4 *)(DAT_0014daa8 + 0x14d780);
  uStack_e8 = *(undefined4 *)(DAT_0014daa8 + 0x14d784);
  uStack_e4 = *(undefined4 *)(DAT_0014daa8 + 0x14d788);
  local_e0 = *(undefined4 *)(DAT_0014daa8 + 0x14d78c);
  uStack_dc = *(undefined4 *)(DAT_0014daa8 + 0x14d790);
  uStack_d8 = *(undefined4 *)(DAT_0014daa8 + 0x14d794);
  uStack_d4 = *(undefined4 *)(DAT_0014daa8 + 0x14d798);
  local_d0 = *(undefined4 *)(DAT_0014daa8 + 0x14d79c);
  uStack_cc = *(undefined4 *)(DAT_0014daa8 + 0x14d7a0);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_c8,DAT_0014daac + 0x14d758,&local_78);
  uVar2 = operator new(0x48);
  TempFixPart::TempFixPart((int)DAT_0014da68,uVar2,&local_c8,&local_f0,1000);
  param_1[4] = uVar2;
  if (local_c8 + -0xc != iVar5) {
    if (*(int *)(iVar6 + DAT_0014dad0) == 0) {
      iVar3 = *(int *)(local_c8 + -4);
      *(int *)(local_c8 + -4) = iVar3 + -1;
    }
    else {
      piVar4 = (int *)(local_c8 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_c8 + -0xc,&local_50);
    }
  }
  local_c8 = *(int *)(DAT_0014dab0 + 0x14d818);
  uStack_c4 = *(undefined4 *)(DAT_0014dab0 + 0x14d81c);
  uStack_c0 = *(undefined4 *)(DAT_0014dab0 + 0x14d820);
  uStack_bc = *(undefined4 *)(DAT_0014dab0 + 0x14d824);
  local_b8 = *(undefined4 *)(DAT_0014dab0 + 0x14d828);
  uStack_b4 = *(undefined4 *)(DAT_0014dab0 + 0x14d82c);
  uStack_b0 = *(undefined4 *)(DAT_0014dab0 + 0x14d830);
  uStack_ac = *(undefined4 *)(DAT_0014dab0 + 0x14d834);
  local_a8 = *(undefined4 *)(DAT_0014dab0 + 0x14d838);
  uStack_a4 = *(undefined4 *)(DAT_0014dab0 + 0x14d83c);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_a0,DAT_0014dab4 + 0x14d7cc,&local_78);
  uVar2 = operator new(0x48);
  TempFixPart::TempFixPart(0,uVar2,&local_a0,&local_c8,1000);
  param_1[5] = uVar2;
  if (local_a0 + -0xc != iVar5) {
    if (*(int *)(iVar6 + DAT_0014dad0) == 0) {
      iVar3 = *(int *)(local_a0 + -4);
      *(int *)(local_a0 + -4) = iVar3 + -1;
    }
    else {
      piVar4 = (int *)(local_a0 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_a0 + -0xc,&local_50);
    }
  }
  local_a0 = *(int *)(DAT_0014dab8 + 0x14d8b4);
  uStack_9c = *(undefined4 *)(DAT_0014dab8 + 0x14d8b8);
  uStack_98 = *(undefined4 *)(DAT_0014dab8 + 0x14d8bc);
  uStack_94 = *(undefined4 *)(DAT_0014dab8 + 0x14d8c0);
  local_90 = *(undefined4 *)(DAT_0014dab8 + 0x14d8c4);
  uStack_8c = *(undefined4 *)(DAT_0014dab8 + 0x14d8c8);
  uStack_88 = *(undefined4 *)(DAT_0014dab8 + 0x14d8cc);
  uStack_84 = *(undefined4 *)(DAT_0014dab8 + 0x14d8d0);
  local_80 = *(undefined4 *)(DAT_0014dab8 + 0x14d8d4);
  uStack_7c = *(undefined4 *)(DAT_0014dab8 + 0x14d8d8);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_78,DAT_0014dabc + 0x14d840,&local_16c);
  uVar2 = operator new(0x48);
  TempFixPart::TempFixPart((int)DAT_0014da70,uVar2,&local_78,&local_a0,1);
  param_1[6] = uVar2;
  if (local_78 + -0xc != iVar5) {
    if (*(int *)(iVar6 + DAT_0014dad0) == 0) {
      iVar3 = *(int *)(local_78 + -4);
      *(int *)(local_78 + -4) = iVar3 + -1;
    }
    else {
      piVar4 = (int *)(local_78 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_78 + -0xc,&local_50);
    }
  }
  local_78 = *(int *)(DAT_0014dac0 + 0x14d8b4);
  uStack_74 = *(undefined4 *)(DAT_0014dac0 + 0x14d8b8);
  uStack_70 = *(undefined4 *)(DAT_0014dac0 + 0x14d8bc);
  uStack_6c = *(undefined4 *)(DAT_0014dac0 + 0x14d8c0);
  local_68 = *(undefined4 *)(DAT_0014dac0 + 0x14d8c4);
  uStack_64 = *(undefined4 *)(DAT_0014dac0 + 0x14d8c8);
  uStack_60 = *(undefined4 *)(DAT_0014dac0 + 0x14d8cc);
  uStack_5c = *(undefined4 *)(DAT_0014dac0 + 0x14d8d0);
  local_58 = *(undefined4 *)(DAT_0014dac0 + 0x14d8d4);
  uStack_54 = *(undefined4 *)(DAT_0014dac0 + 0x14d8d8);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_50,DAT_0014dac4 + 0x14d8b8,auStack_170);
  uVar2 = operator new(0x48);
  TempFixPart::TempFixPart((int)DAT_0014da78,uVar2,&local_50,&local_78,0x4b0);
  param_1[7] = uVar2;
  if (local_50 + -0xc != iVar5) {
    if (*(int *)(iVar6 + DAT_0014dad0) == 0) {
      iVar3 = *(int *)(local_50 + -4);
      *(int *)(local_50 + -4) = iVar3 + -1;
    }
    else {
      piVar4 = (int *)(local_50 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_50 + -0xc,&local_16c);
    }
  }
  local_50 = *(int *)(DAT_0014dac8 + 0x14d9c4);
  uStack_4c = *(undefined4 *)(DAT_0014dac8 + 0x14d9c8);
  uStack_48 = *(undefined4 *)(DAT_0014dac8 + 0x14d9cc);
  uStack_44 = *(undefined4 *)(DAT_0014dac8 + 0x14d9d0);
  local_40 = *(undefined4 *)(DAT_0014dac8 + 0x14d9d4);
  uStack_3c = *(undefined4 *)(DAT_0014dac8 + 0x14d9d8);
  uStack_38 = *(undefined4 *)(DAT_0014dac8 + 0x14d9dc);
  uStack_34 = *(undefined4 *)(DAT_0014dac8 + 0x14d9e0);
  local_30 = *(undefined4 *)(DAT_0014dac8 + 0x14d9e4);
  uStack_2c = *(undefined4 *)(DAT_0014dac8 + 0x14d9e8);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_16c,DAT_0014dacc + 0x14d928,auStack_174);
  uVar2 = operator new(0x48);
  TempFixPart::TempFixPart((int)DAT_0014da80,uVar2,&local_16c,&local_50,1);
  param_1[8] = uVar2;
  if (local_16c + -0xc != iVar5) {
    if (*(int *)(iVar6 + DAT_0014dad0) == 0) {
      iVar5 = *(int *)(local_16c + -4);
      *(int *)(local_16c + -4) = iVar5 + -1;
    }
    else {
      piVar4 = (int *)(local_16c + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy(local_16c + -0xc,auStack_170);
    }
  }
  uVar2 = operator new(0x2c);
  AverageFilter::AverageFilter(uVar2,0x14);
  param_1[0xb] = uVar2;
  param_1[9] = 0;
  return param_1;
}

// 0x0014de08  SnowTempHumFixEngine::fixTemp(SnowSampleNode const&)
float SnowTempHumFixEngine::fixTemp(int *param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined4 in_stack_ffffff60;
  undefined2 uVar10;
  undefined4 in_stack_ffffff64;
  undefined2 uVar12;
  undefined4 uVar11;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c [2];

  uVar12 = (undefined2)((uint)in_stack_ffffff64 >> 0x10);
  uVar10 = (undefined2)((uint)in_stack_ffffff60 >> 0x10);
  local_88 = (int *)QString::fromAscii_helper(DAT_0014eba8 + 0x14de24,0);
  fVar8 = (float)param_2[4];
  local_44 = (int *)QString::fromAscii_helper(DAT_0014ebac + 0x14de48,0x15);
  local_40 = (int *)QTime::currentTime();
  local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebb0 + 0x14de64,8);
  QTime::toString(&local_84,&local_40,local_3c);
  QString::arg(&local_80,&local_44,&local_84,0,CONCAT22(uVar10,0x20));
  uVar11 = CONCAT22(uVar12,0x20);
  QString::arg(SUB84((double)fVar8,0),&local_7c,&local_80,0,0x67,0xffffffff,uVar11);
  uVar10 = (undefined2)((uint)uVar11 >> 0x10);
  QString::append(&local_88,&local_7c);
  if (*local_7c == 0) {
LAB_0014ee80:
    QArrayData::deallocate(local_7c,2,4);
  }
  else if (*local_7c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_7c;
      bVar2 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar2);
    *local_7c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee80;
  }
  if (*local_80 == 0) {
LAB_0014ee70:
    QArrayData::deallocate(local_80,2,4);
  }
  else if (*local_80 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_80;
      bVar2 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar2);
    *local_80 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee70;
  }
  if (*local_84 == 0) {
LAB_0014eda4:
    QArrayData::deallocate(local_84,2,4);
  }
  else if (*local_84 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_84;
      bVar2 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar2);
    *local_84 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014eda4;
  }
  if (*local_3c[0] == 0) {
LAB_0014ed94:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  else if (*local_3c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c[0];
      bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
    } while (!bVar2);
    *local_3c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ed94;
  }
  if (*local_44 == 0) {
LAB_0014ed84:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_44;
      bVar2 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar2);
    *local_44 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ed84;
  }
  fVar6 = (float)TempFixPart::adjust(*param_1,1,1);
  fVar8 = fVar8 - fVar6;
  local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebb4 + 0x14e050,0x11);
  uVar11 = CONCAT22(uVar10,0x20);
  QString::arg(SUB84((double)fVar8,0),&local_78,local_3c,0,0x67,0xffffffff,uVar11);
  uVar10 = (undefined2)((uint)uVar11 >> 0x10);
  QString::append(&local_88,&local_78);
  if (*local_78 == 0) {
LAB_0014ed58:
    QArrayData::deallocate(local_78,2,4);
    iVar4 = *local_3c[0];
    if (iVar4 != 0) goto LAB_0014e0dc;
LAB_0014ed74:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  else {
    if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_78;
        bVar2 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar2);
      *local_78 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ed58;
    }
    iVar4 = *local_3c[0];
    if (iVar4 == 0) goto LAB_0014ed74;
LAB_0014e0dc:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c[0];
        bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
      } while (!bVar2);
      *local_3c[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ed74;
    }
  }
  fVar6 = (float)TempFixPart::adjust(param_1[1],param_2[0xb],1);
  fVar8 = fVar8 - fVar6;
  local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebb8 + 0x14e130,0x20);
  QString::arg
            (SUB84((double)fVar8,0),&local_74,local_3c,0,0x67,0xffffffff,CONCAT22(uVar10,0x20));
  uVar10 = 0;
  QString::arg(&local_70,&local_74,param_2[0xb],param_2[0xb] >> 0x1f,0,10,0x20);
  QString::append(&local_88,&local_70);
  if (*local_70 == 0) {
LAB_0014eecc:
    QArrayData::deallocate(local_70,2,4);
    iVar4 = *local_74;
    if (iVar4 != 0) goto LAB_0014e1ec;
LAB_0014eee8:
    QArrayData::deallocate(local_74,2,4);
    iVar4 = *local_3c[0];
    if (iVar4 == 0) goto LAB_0014ef04;
LAB_0014e22c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c[0];
        bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
      } while (!bVar2);
      *local_3c[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ef04;
    }
  }
  else {
    if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_70;
        bVar2 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar2);
      *local_70 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014eecc;
    }
    iVar4 = *local_74;
    if (iVar4 == 0) goto LAB_0014eee8;
LAB_0014e1ec:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_74;
        bVar2 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar2);
      *local_74 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014eee8;
    }
    iVar4 = *local_3c[0];
    if (iVar4 != 0) goto LAB_0014e22c;
LAB_0014ef04:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  fVar6 = (float)TempFixPart::adjust(param_1[2],*(byte *)(param_2 + 0xc) ^ 1);
  fVar8 = fVar8 - fVar6;
  local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebbc + 0x14e284,0x25);
  QString::arg
            (SUB84((double)fVar8,0),&local_6c,local_3c,0,0x67,0xffffffff,CONCAT22(uVar10,0x20));
  uVar10 = 0;
  QString::arg(&local_68,&local_6c,(char)param_2[0xc],0,0,10,0x20);
  QString::append(&local_88,&local_68);
  if (*local_68 == 0) {
LAB_0014ef40:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_68;
      bVar2 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar2);
    *local_68 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ef40;
  }
  if (*local_6c == 0) {
LAB_0014ef14:
    QArrayData::deallocate(local_6c,2,4);
    iVar4 = *local_3c[0];
    if (iVar4 != 0) goto LAB_0014e380;
LAB_0014ef30:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  else {
    if (*local_6c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_6c;
        bVar2 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar2);
      *local_6c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ef14;
    }
    iVar4 = *local_3c[0];
    if (iVar4 == 0) goto LAB_0014ef30;
LAB_0014e380:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c[0];
        bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
      } while (!bVar2);
      *local_3c[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ef30;
    }
  }
  iVar4 = 0;
  if ((char)param_2[0xc] != '\0') {
    iVar4 = param_2[1];
  }
  fVar6 = (float)TempFixPart::adjust(param_1[4],iVar4,1);
  fVar8 = fVar8 - fVar6;
  local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebc0 + 0x14e3dc,0x2b);
  QString::arg
            (SUB84((double)fVar8,0),&local_64,local_3c,0,0x67,0xffffffff,CONCAT22(uVar10,0x20));
  uVar10 = 0;
  QString::arg(&local_60,&local_64,param_2[1],param_2[1] >> 0x1f,0,10,0x20);
  QString::append(&local_88,&local_60);
  if (*local_60 == 0) {
LAB_0014eea0:
    QArrayData::deallocate(local_60,2,4);
    iVar4 = *local_64;
    if (iVar4 != 0) goto LAB_0014e498;
LAB_0014eebc:
    QArrayData::deallocate(local_64,2,4);
  }
  else {
    if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60;
        bVar2 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar2);
      *local_60 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014eea0;
    }
    iVar4 = *local_64;
    if (iVar4 == 0) goto LAB_0014eebc;
LAB_0014e498:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_64;
        bVar2 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar2);
      *local_64 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014eebc;
    }
  }
  if (*local_3c[0] == 0) {
LAB_0014ee90:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  else if (*local_3c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c[0];
      bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
    } while (!bVar2);
    *local_3c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee90;
  }
  fVar6 = (float)TempFixPart::adjust(param_1[5],*param_2,1);
  fVar8 = fVar8 - fVar6;
  local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebc4 + 0x14e52c,0x22);
  QString::arg
            (SUB84((double)fVar8,0),&local_5c,local_3c,0,0x67,0xffffffff,CONCAT22(uVar10,0x20));
  uVar10 = 0;
  QString::arg(&local_58,&local_5c,*param_2,*param_2 >> 0x1f,0,10,0x20);
  QString::append(&local_88,&local_58);
  if (*local_58 == 0) {
LAB_0014ee50:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_58;
      bVar2 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar2);
    *local_58 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee50;
  }
  if (*local_5c == 0) {
LAB_0014ee40:
    QArrayData::deallocate(local_5c,2,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_5c;
      bVar2 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar2);
    *local_5c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee40;
  }
  if (*local_3c[0] == 0) {
LAB_0014ee30:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  else if (*local_3c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c[0];
      bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
    } while (!bVar2);
    *local_3c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee30;
  }
  fVar6 = (float)TempFixPart::adjust(param_1[6],*(byte *)(param_2 + 7) ^ 1);
  fVar8 = fVar8 - fVar6;
  local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebc8 + 0x14e680,0x23);
  QString::arg
            (SUB84((double)fVar8,0),&local_54,local_3c,0,0x67,0xffffffff,CONCAT22(uVar10,0x20));
  uVar10 = 0;
  QString::arg(&local_50,&local_54,(char)param_2[7],0,0,10,0x20);
  QString::append(&local_88,&local_50);
  if (*local_50 == 0) {
LAB_0014ee60:
    QArrayData::deallocate(local_50,2,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50;
      bVar2 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar2);
    *local_50 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee60;
  }
  if (*local_54 == 0) {
LAB_0014ee20:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_54;
      bVar2 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar2);
    *local_54 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee20;
  }
  if (*local_3c[0] == 0) {
LAB_0014edb4:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  else if (*local_3c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c[0];
      bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
    } while (!bVar2);
    *local_3c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014edb4;
  }
  fVar7 = (float)param_2[9];
  fVar6 = (float)VectorSignedToFloat(param_1[10],(byte)(in_fpscr >> 0x16) & 3);
  bVar2 = NAN(DAT_0014eba0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < DAT_0014eba0) << 0x1f |
          (uint)(fVar7 == DAT_0014eba0) << 0x1e;
  if (fVar6 < fVar7) {
    fVar6 = (float)VectorSignedToFloat((int)fVar7,(byte)(uVar1 >> 0x16) & 3);
    param_1[10] = (int)fVar7;
  }
  bVar3 = (byte)(uVar1 >> 0x18);
  iVar4 = (int)((fVar7 * DAT_0014eba4) / fVar6);
  if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != (NAN(fVar7) || bVar2)) {
    fVar6 = (float)TempFixPart::adjust(param_1[7],0,1);
  }
  else {
    fVar6 = (float)TempFixPart::adjust(param_1[7],0x4b0,1);
  }
  fVar8 = fVar8 - fVar6;
  local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebcc + 0x14e814,0x32);
  dVar9 = (double)fVar8;
  QString::arg
            (SUB84(dVar9,0),&local_4c,local_3c,0,0x67,0xffffffff,CONCAT22(uVar10,0x20));
  QString::arg
            (SUB84((double)(float)param_2[9],0),&local_48,&local_4c,0,0x67,0xffffffff,0x20);
  uVar10 = 0;
  QString::arg(&local_44,&local_48,iVar4,iVar4 >> 0x1f,0,10,0x20);
  QString::append(&local_88,&local_44);
  if (*local_44 == 0) {
LAB_0014ee00:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_44;
      bVar2 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar2);
    *local_44 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee00;
  }
  if (*local_48 == 0) {
LAB_0014edf0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar2 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar2);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014edf0;
  }
  if (*local_4c == 0) {
LAB_0014edc4:
    QArrayData::deallocate(local_4c,2,4);
    iVar4 = *local_3c[0];
    if (iVar4 != 0) goto LAB_0014e980;
LAB_0014ede0:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  else {
    if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014edc4;
    }
    iVar4 = *local_3c[0];
    if (iVar4 == 0) goto LAB_0014ede0;
LAB_0014e980:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c[0];
        bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
      } while (!bVar2);
      *local_3c[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ede0;
    }
  }
  if (param_1[9] != 0) {
    fVar6 = (float)TempFixPart::adjust(param_1[9],0,1);
    local_3c[0] = (int *)QString::fromAscii_helper(DAT_0014ebd0 + 0x14e9dc,0x15);
    dVar9 = (double)(fVar8 - fVar6);
    uVar11 = CONCAT22(uVar10,0x20);
    QString::arg(SUB84(dVar9,0),&local_40,local_3c,0,0x67,0xffffffff,uVar11);
    uVar10 = (undefined2)((uint)uVar11 >> 0x10);
    QString::append(&local_88,&local_40);
    if (*local_40 == 0) {
LAB_0014ef60:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ef60;
    }
    if (*local_3c[0] == 0) {
LAB_0014ef50:
      QArrayData::deallocate(local_3c[0],2,4);
    }
    else if (*local_3c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c[0];
        bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
      } while (!bVar2);
      *local_3c[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ef50;
    }
    iVar5 = param_1[9];
    iVar4 = *(int *)(iVar5 + 0x3c);
    param_1[0x1c] = *(int *)(iVar5 + 0x38);
    param_1[0x1d] = iVar4;
    iVar4 = *(int *)(iVar5 + 0x34);
    param_1[0x1e] = *(int *)(iVar5 + 0x30);
    param_1[0x1f] = iVar4;
  }
  AverageFilter::pushItem((float)(dVar9 + DAT_0014eb98),param_1[0xb]);
  fVar8 = (float)AverageFilter::getAverageValue(param_1[0xb]);
  local_40 = (int *)QString::fromAscii_helper(DAT_0014ebd4 + 0x14eadc,0x14);
  QString::arg
            (SUB84((double)fVar8,0),local_3c,&local_40,0,0x67,0xffffffff,CONCAT22(uVar10,0x20));
  QString::append(&local_88,local_3c);
  if (*local_3c[0] == 0) {
LAB_0014ee10:
    QArrayData::deallocate(local_3c[0],2,4);
  }
  else if (*local_3c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c[0];
      bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
    } while (!bVar2);
    *local_3c[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ee10;
  }
  if (*local_40 == 0) {
LAB_0014ed2c:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ed2c;
  }
  if ((char)param_1[0x20] != '\0') {
    local_3c[0] = local_88;
    if (1 < *local_88 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar2);
      *local_88 = *local_88 + 1;
      DataMemoryBarrier(0xf);
    }
    QString::append(param_1 + 0x21,local_3c);
    if (*local_3c[0] == 0) {
LAB_0014ed1c:
      QArrayData::deallocate(local_3c[0],2,4);
    }
    else if (*local_3c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c[0];
        bVar2 = (bool)hasExclusiveAccess(local_3c[0]);
      } while (!bVar2);
      *local_3c[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014ed1c;
    }
  }
  iVar4 = *(int *)(*param_1 + 0x3c);
  param_1[0xc] = *(int *)(*param_1 + 0x38);
  param_1[0xd] = iVar4;
  iVar4 = *(int *)(param_1[1] + 0x3c);
  param_1[0xe] = *(int *)(param_1[1] + 0x38);
  param_1[0xf] = iVar4;
  iVar4 = *(int *)(param_1[2] + 0x3c);
  param_1[0x10] = *(int *)(param_1[2] + 0x38);
  param_1[0x11] = iVar4;
  iVar4 = *(int *)(param_1[4] + 0x3c);
  param_1[0x12] = *(int *)(param_1[4] + 0x38);
  param_1[0x13] = iVar4;
  iVar4 = *(int *)(param_1[5] + 0x3c);
  param_1[0x14] = *(int *)(param_1[5] + 0x38);
  param_1[0x15] = iVar4;
  iVar4 = *(int *)(param_1[6] + 0x3c);
  param_1[0x16] = *(int *)(param_1[6] + 0x38);
  param_1[0x17] = iVar4;
  iVar4 = *(int *)(param_1[7] + 0x3c);
  param_1[0x18] = *(int *)(param_1[7] + 0x38);
  param_1[0x19] = iVar4;
  iVar4 = *(int *)(param_1[8] + 0x3c);
  param_1[0x1a] = *(int *)(param_1[8] + 0x38);
  param_1[0x1b] = iVar4;
  if (*local_88 == 0) {
LAB_0014ed3c:
    QArrayData::deallocate(local_88,2,4);
    return fVar8;
  }
  if (*local_88 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_88;
      bVar2 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar2);
    *local_88 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014ed3c;
  }
  return fVar8;
}

// 0x0014f080  SnowTempHumFixEngine::~SnowTempHumFixEngine()
int * SnowTempHumFixEngine::~SnowTempHumFixEngine(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    TempFixPart::~TempFixPart(iVar3);
    operator delete(iVar3);
  }
  iVar3 = param_1[1];
  if (iVar3 != 0) {
    TempFixPart::~TempFixPart(iVar3);
    operator delete(iVar3);
  }
  iVar3 = param_1[2];
  if (iVar3 != 0) {
    TempFixPart::~TempFixPart(iVar3);
    operator delete(iVar3);
  }
  iVar3 = param_1[4];
  if (iVar3 != 0) {
    TempFixPart::~TempFixPart(iVar3);
    operator delete(iVar3);
  }
  iVar3 = param_1[5];
  if (iVar3 != 0) {
    TempFixPart::~TempFixPart(iVar3);
    operator delete(iVar3);
  }
  iVar3 = param_1[6];
  if (iVar3 != 0) {
    TempFixPart::~TempFixPart(iVar3);
    operator delete(iVar3);
  }
  iVar3 = param_1[7];
  if (iVar3 != 0) {
    TempFixPart::~TempFixPart(iVar3);
    operator delete(iVar3);
  }
  iVar3 = param_1[8];
  if (iVar3 != 0) {
    TempFixPart::~TempFixPart(iVar3);
    operator delete(iVar3);
  }
  piVar2 = (int *)param_1[0x21];
  if (*piVar2 == 0) {
LAB_0014f1b0:
    QArrayData::deallocate(piVar2,2,4);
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
      piVar2 = (int *)param_1[0x21];
      goto LAB_0014f1b0;
    }
  }
  return param_1;
}

// 0x0014f1c4  SnowTempHumFixEngine::initWarmStart(_InitData&, SnowSampleNode&)
void SnowTempHumFixEngine::initWarmStart
               (int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar6 = *param_2 - param_2[5];
  local_50 = *(undefined4 *)(DAT_0014fdec + 0x14f2c8);
  uStack_4c = *(undefined4 *)(DAT_0014fdec + 0x14f2cc);
  uStack_48 = *(undefined4 *)(DAT_0014fdec + 0x14f2d0);
  uStack_44 = *(undefined4 *)(DAT_0014fdec + 0x14f2d4);
  iVar7 = DAT_0014fdf0 + 0x14f204;
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  local_40 = *(undefined4 *)(DAT_0014fdec + 0x14f2d8);
  uStack_3c = *(undefined4 *)(DAT_0014fdec + 0x14f2dc);
  uStack_38 = *(undefined4 *)(DAT_0014fdec + 0x14f2e0);
  uStack_34 = *(undefined4 *)(DAT_0014fdec + 0x14f2e4);
  local_30 = *(undefined4 *)(DAT_0014fdec + 0x14f2e8);
  uStack_2c = *(undefined4 *)(DAT_0014fdec + 0x14f2ec);
  if (0x707 < iVar6) {
    return;
  }
  local_64 = *(int **)(DAT_0014fdf4 + 0x14f240);
  if (1 < *local_64 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = *local_64 + 1;
    DataMemoryBarrier(0xf);
  }
  local_60 = (int *)QString::fromAscii_helper(DAT_0014fdf8 + 0x14f394,0xd);
  LOG::LOG(&local_58,&local_64);
  local_5c = (int *)QString::fromAscii_helper(DAT_0014fdfc + 0x14f2b4,0x31);
  LOG::debug(&local_58,&local_5c);
  if (*local_5c == 0) {
LAB_0014fbd8:
    QArrayData::deallocate(local_5c,2,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0014fbd8;
  }
  if (*local_54 == 0) {
LAB_0014fb74:
    QArrayData::deallocate(local_54,2,4);
    iVar3 = *local_58;
    if (iVar3 != 0) goto LAB_0014f358;
LAB_0014fb90:
    QArrayData::deallocate(local_58,2,4);
    iVar3 = *local_60;
    if (iVar3 == 0) goto LAB_0014fbac;
LAB_0014f398:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0014fbac;
    }
    iVar3 = *local_64;
    if (iVar3 != 0) goto LAB_0014f3d8;
LAB_0014fbc8:
    QArrayData::deallocate(local_64,2,4);
  }
  else {
    if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0014fb74;
    }
    iVar3 = *local_58;
    if (iVar3 == 0) goto LAB_0014fb90;
LAB_0014f358:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0014fb90;
    }
    iVar3 = *local_60;
    if (iVar3 != 0) goto LAB_0014f398;
LAB_0014fbac:
    QArrayData::deallocate(local_60,2,4);
    iVar3 = *local_64;
    if (iVar3 == 0) goto LAB_0014fbc8;
LAB_0014f3d8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0014fbc8;
    }
  }
  iVar4 = param_1[1];
  iVar3 = param_1[2];
  *(undefined8 *)(*param_1 + 0x38) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(iVar4 + 0x38) = *(undefined8 *)(param_2 + 0xc);
  iVar4 = param_1[4];
  *(undefined8 *)(iVar3 + 0x38) = *(undefined8 *)(param_2 + 0xe);
  iVar3 = param_1[5];
  *(undefined8 *)(iVar4 + 0x38) = *(undefined8 *)(param_2 + 0x10);
  iVar4 = param_1[6];
  *(undefined8 *)(iVar3 + 0x38) = *(undefined8 *)(param_2 + 0x12);
  iVar3 = param_1[7];
  *(undefined8 *)(iVar4 + 0x38) = *(undefined8 *)(param_2 + 0x14);
  iVar4 = param_1[8];
  *(undefined8 *)(iVar3 + 0x38) = *(undefined8 *)(param_2 + 0x16);
  iVar3 = DAT_0014fe00 + 0x14f478;
  *(undefined8 *)(iVar4 + 0x38) = *(undefined8 *)(param_2 + 0x18);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(&local_58,iVar3,&local_60);
  iVar4 = operator new(0x48);
  TempFixPart::TempFixPart((int)*(undefined8 *)(param_2 + 0x1c),iVar4,&local_58,&local_50,1);
  iVar3 = DAT_0014fe04;
  param_1[9] = iVar4;
  if (local_58 + -3 != *(int **)(iVar7 + iVar3)) {
    if (*(int *)(iVar7 + DAT_0014fe20) == 0) {
      iVar7 = local_58[-1];
      local_58[-1] = iVar7 + -1;
    }
    else {
      piVar2 = local_58 + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar7 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy(local_58 + -3,&local_5c);
    }
    iVar4 = param_1[9];
  }
  iVar7 = param_2[0x1b];
  puVar5 = (undefined4 *)(DAT_0014fe08 + 0x14f4d0);
  *(int *)(iVar4 + 0x38) = param_2[0x1a];
  *(int *)(iVar4 + 0x3c) = iVar7;
  local_70 = (int *)*puVar5;
  if (1 < *local_70 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = *local_70 + 1;
    DataMemoryBarrier(0xf);
  }
  local_6c = (int *)QString::fromAscii_helper(DAT_0014fe0c + 0x14f62c,0xd);
  LOG::LOG(&local_58,&local_70,&local_6c);
  local_68 = (int *)QString::fromAscii_helper(DAT_0014fe10 + 0x14f544,0x48);
  uVar8 = 0;
  QString::arg(&local_64,&local_68,iVar6,iVar6 >> 0x1f,0,10,0x20);
  QString::arg
            (SUB84((double)*(float *)(param_3 + 0x10),0),&local_60,&local_64,0,0x67,0xffffffff,
             CONCAT22(uVar8,0x20));
  QString::arg
            (SUB84((double)*(float *)(param_3 + 0xc),0),&local_5c,&local_60,0,0x67,0xffffffff,0x20);
  LOG::debug(&local_58,&local_5c);
  if (*local_5c == 0) {
LAB_0014faa0:
    QArrayData::deallocate(local_5c,2,4);
    iVar7 = *local_60;
    if (iVar7 != 0) goto LAB_0014f628;
LAB_0014fabc:
    QArrayData::deallocate(local_60,2,4);
    iVar7 = *local_64;
    if (iVar7 == 0) goto LAB_0014fad8;
LAB_0014f668:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0014fad8;
    }
    iVar7 = *local_68;
    if (iVar7 != 0) goto LAB_0014f6a8;
LAB_0014faf4:
    QArrayData::deallocate(local_68,2,4);
    iVar7 = *local_54;
    if (iVar7 == 0) goto LAB_0014fb10;
LAB_0014f6e8:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0014fb10;
    }
    iVar7 = *local_58;
    if (iVar7 != 0) goto LAB_0014f728;
LAB_0014fb2c:
    QArrayData::deallocate(local_58,2,4);
    iVar7 = *local_6c;
    if (iVar7 == 0) goto LAB_0014fb48;
LAB_0014f768:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_6c;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0014fb48;
    }
    iVar7 = *local_70;
    if (iVar7 != 0) goto LAB_0014f7a8;
LAB_0014fb64:
    QArrayData::deallocate(local_70,2,4);
  }
  else {
    if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0014faa0;
    }
    iVar7 = *local_60;
    if (iVar7 == 0) goto LAB_0014fabc;
LAB_0014f628:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0014fabc;
    }
    iVar7 = *local_64;
    if (iVar7 != 0) goto LAB_0014f668;
LAB_0014fad8:
    QArrayData::deallocate(local_64,2,4);
    iVar7 = *local_68;
    if (iVar7 == 0) goto LAB_0014faf4;
LAB_0014f6a8:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0014faf4;
    }
    iVar7 = *local_54;
    if (iVar7 != 0) goto LAB_0014f6e8;
LAB_0014fb10:
    QArrayData::deallocate(local_54,2,4);
    iVar7 = *local_58;
    if (iVar7 == 0) goto LAB_0014fb2c;
LAB_0014f728:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0014fb2c;
    }
    iVar7 = *local_6c;
    if (iVar7 != 0) goto LAB_0014f768;
LAB_0014fb48:
    QArrayData::deallocate(local_6c,2,4);
    iVar7 = *local_70;
    if (iVar7 == 0) goto LAB_0014fb64;
LAB_0014f7a8:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0014fb64;
    }
  }
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    SnowTempHumFixEngine::fixTemp(param_1,param_3);
  }
  local_6c = *(int **)(DAT_0014fe14 + 0x14f800);
  if (1 < *local_6c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = *local_6c + 1;
    DataMemoryBarrier(0xf);
  }
  local_68 = (int *)QString::fromAscii_helper(DAT_0014fe18 + 0x14f954,0xd);
  LOG::LOG(&local_58,&local_6c,&local_68);
  local_64 = (int *)QString::fromAscii_helper(DAT_0014fe1c + 0x14f864,0x31);
  uVar8 = 0;
  QString::arg(&local_60,&local_64,0,0,0,10,0x20);
  QString::arg
            (SUB84((double)*(float *)(param_3 + 0xc),0),&local_5c,&local_60,0,0x67,0xffffffff,
             CONCAT22(uVar8,0x20));
  LOG::debug(&local_58,&local_5c);
  if (*local_5c == 0) {
LAB_0014fc5c:
    QArrayData::deallocate(local_5c,2,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0014fc5c;
  }
  if (*local_60 == 0) {
LAB_0014fc4c:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0014fc4c;
  }
  if (*local_64 == 0) {
LAB_0014fbe8:
    QArrayData::deallocate(local_64,2,4);
    iVar6 = *local_54;
    if (iVar6 != 0) goto LAB_0014f99c;
LAB_0014fc04:
    QArrayData::deallocate(local_54,2,4);
    iVar6 = *local_58;
    if (iVar6 == 0) goto LAB_0014fc20;
LAB_0014f9dc:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0014fc20;
    }
    iVar6 = *local_68;
    if (iVar6 != 0) goto LAB_0014fa1c;
LAB_0014fc3c:
    QArrayData::deallocate(local_68,2,4);
  }
  else {
    if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0014fbe8;
    }
    iVar6 = *local_54;
    if (iVar6 == 0) goto LAB_0014fc04;
LAB_0014f99c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0014fc04;
    }
    iVar6 = *local_58;
    if (iVar6 != 0) goto LAB_0014f9dc;
LAB_0014fc20:
    QArrayData::deallocate(local_58,2,4);
    iVar6 = *local_68;
    if (iVar6 == 0) goto LAB_0014fc3c;
LAB_0014fa1c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0014fc3c;
    }
  }
  if (*local_6c == 0) {
LAB_0014fa8c:
    QArrayData::deallocate(local_6c,2,4);
    return;
  }
  if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0014fa8c;
  }
  return;
}
