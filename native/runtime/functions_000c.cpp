// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000c578c  _start
void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(DAT_000c57c0,param_2,&param_3,DAT_000c57c4,DAT_000c57bc,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}

// 0x000c57c8  call_weak_fn
void call_weak_fn(void)

{
  if (*(int *)(DAT_000c57e4 + 0xc57d8 + DAT_000c57e8) == 0) {
    return;
  }
  (*(code *)PTR___gmon_start___003f56ac)();
  return;
}

// 0x000c57ec  deregister_tm_clones
void deregister_tm_clones(void)

{
  if ((uint)(DAT_000c5814 - DAT_000c5810) < 7) {
    return;
  }
  if (DAT_000c5818 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000c580c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000c5818)();
  return;
}

// 0x000c581c  register_tm_clones
void register_tm_clones(void)

{
  if ((DAT_000c5850 - DAT_000c584c >> 2) / 2 == 0) {
    return;
  }
  if (DAT_000c5854 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000c5848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000c5854)();
  return;
}

// 0x000c5858  __do_global_dtors_aux
void __do_global_dtors_aux(void)

{
  char *pcVar1;

  pcVar1 = DAT_000c587c;
  if (*DAT_000c587c == '\0') {
    deregister_tm_clones();
    *pcVar1 = '\x01';
    return;
  }
  return;
}

// 0x000c5880  frame_dummy
void frame_dummy(void)

{
  if ((*DAT_000c58ac != 0) && (DAT_000c58b0 != (code *)0x0)) {
    (*DAT_000c58b0)();
  }
  register_tm_clones();
  return;
}

// 0x000c58b4  uECC_vli_numBits
int uECC_vli_numBits(int param_1,char param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;

  bVar2 = param_2 - 1;
  if ((bVar2 & 0x80) == 0) {
    while (*(int *)(param_1 + (short)(char)bVar2 * 4) == 0) {
      bVar2 = bVar2 - 1;
      if (bVar2 == 0xff) {
        return 0;
      }
    }
  }
  cVar3 = bVar2 + 1;
  if (cVar3 == '\0') {
    sVar1 = 0;
  }
  else {
    uVar4 = *(uint *)(param_1 + (cVar3 + 0x3fffffff) * 4);
    if (uVar4 == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = 0;
      do {
        uVar4 = uVar4 >> 1;
        sVar1 = sVar1 + 1;
      } while (uVar4 != 0);
    }
    sVar1 = sVar1 + (cVar3 + -1) * 0x20;
  }
  return (int)sVar1;
}

// 0x000c5958  uECC_vli_cmp
int uECC_vli_cmp(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint local_30 [8];

  if (param_3 < 1) {
    return 0;
  }
  puVar7 = (uint *)(param_1 + -4);
  piVar2 = (int *)(param_2 + -4);
  iVar5 = 0;
  puVar6 = local_30;
  do {
    puVar7 = puVar7 + 1;
    uVar8 = *puVar7;
    piVar2 = piVar2 + 1;
    uVar3 = (uVar8 - *piVar2) - iVar5;
    if (uVar8 != uVar3) {
      if (uVar8 < uVar3) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
    }
    *puVar6 = uVar3;
    puVar6 = puVar6 + 1;
  } while (puVar7 != (uint *)(param_1 + (param_3 - 1U & 0xff) * 4));
  iVar4 = 0;
  uVar3 = 0;
  do {
    puVar6 = local_30 + iVar4;
    iVar4 = iVar4 + 1;
    uVar3 = uVar3 | *puVar6;
  } while ((char)iVar4 < param_3);
  if (uVar3 == 0) {
    cVar1 = (char)iVar5 * -2;
  }
  else {
    cVar1 = (char)iVar5 * -2 + '\x01';
  }
  return (int)cVar1;
}

// 0x000c5a00  uECC_vli_mult
void uECC_vli_mult(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint *local_3c;

  if (param_4 < 1) {
    iVar4 = 0;
    uVar6 = 0;
  }
  else {
    iVar11 = 0;
    local_3c = (uint *)(param_1 + -4);
    iVar4 = 0;
    uVar6 = 0;
    do {
      lVar3 = CONCAT44(iVar4,uVar6);
      cVar8 = '\0';
      iVar4 = 0;
      do {
        iVar5 = (int)cVar8;
        sVar1 = (short)cVar8;
        cVar8 = cVar8 + '\x01';
        uVar12 = *(uint *)(param_3 + (iVar11 - iVar5) * 4);
        lVar2 = (ulonglong)*(uint *)(param_2 + sVar1 * 4) * (ulonglong)uVar12;
        uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
        lVar3 = lVar2 + lVar3;
        uVar10 = (uint)lVar3;
        uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
        bVar14 = uVar6 <= uVar7;
        if (uVar7 == uVar6) {
          bVar14 = uVar10 <= (uint)lVar2;
        }
        if (bVar14 && (uVar7 != uVar6 || (uint)lVar2 != uVar10)) {
          uVar12 = 1;
        }
        if (!bVar14 || lVar3 == lVar2) {
          uVar12 = 0;
        }
        iVar4 = iVar4 + uVar12;
      } while (cVar8 <= (char)iVar11);
      iVar11 = iVar11 + 1;
      local_3c = local_3c + 1;
      *local_3c = uVar10;
    } while ((char)iVar11 < param_4);
  }
  iVar11 = param_4 * 2 + -1;
  if (param_4 < iVar11) {
    cVar8 = '\x01';
    iVar5 = param_4;
    do {
      lVar3 = CONCAT44(iVar4,uVar6);
      iVar13 = (int)cVar8;
      iVar4 = 0;
      cVar9 = cVar8;
      if (iVar13 < param_4) {
        do {
          lVar2 = (ulonglong)*(uint *)(param_2 + (short)cVar9 * 4) *
                  (ulonglong)*(uint *)(param_3 + (iVar5 - iVar13) * 4);
          uVar7 = (uint)lVar2;
          uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
          iVar13 = (int)(char)(cVar9 + '\x01');
          lVar3 = lVar2 + lVar3;
          uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
          bVar14 = uVar6 <= uVar10;
          if (uVar10 == uVar6) {
            bVar14 = (uint)lVar3 <= uVar7;
          }
          if (bVar14 && (uVar10 != uVar6 || uVar7 != (uint)lVar3)) {
            uVar7 = 1;
          }
          if (!bVar14 || lVar2 == lVar3) {
            uVar7 = 0;
          }
          iVar4 = iVar4 + uVar7;
          cVar9 = cVar9 + '\x01';
        } while (param_4 != iVar13);
      }
      uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
      *(int *)(param_1 + iVar5 * 4) = (int)lVar3;
      iVar5 = (int)(char)((char)iVar5 + '\x01');
      cVar8 = cVar8 + '\x01';
    } while (iVar5 < iVar11);
  }
  *(uint *)(param_1 + param_4 * 8 + -4) = uVar6;
  return;
}

// 0x000c5bd0  uECC_vli_modAdd
void uECC_vli_modAdd(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  iVar3 = (int)param_5;
  if (iVar3 < 1) {
    if ((iVar3 - 1U & 0x80) != 0) {
      return;
    }
    uVar5 = 0x7f;
  }
  else {
    puVar6 = (uint *)(param_1 + -4);
    puVar4 = (uint *)(param_2 + -4);
    piVar2 = (int *)(param_3 + -4);
    iVar7 = 0;
    do {
      puVar4 = puVar4 + 1;
      uVar5 = *puVar4;
      piVar2 = piVar2 + 1;
      uVar8 = uVar5 + *piVar2 + iVar7;
      if (uVar5 != uVar8) {
        if (uVar8 < uVar5) {
          iVar7 = 1;
        }
        if (uVar5 < uVar8) {
          iVar7 = 0;
        }
      }
      puVar6 = puVar6 + 1;
      *puVar6 = uVar8;
    } while (puVar4 != (uint *)(param_2 + (iVar3 - 1U & 0xff) * 4));
    if (iVar7 != 0) goto LAB_000c5c34;
    uVar5 = iVar3 - 1U & 0xff;
  }
  uVar9 = *(uint *)(param_4 + (short)(char)uVar5 * 4);
  uVar8 = *(uint *)(param_1 + (short)(char)uVar5 * 4);
  if (uVar8 < uVar9) {
    return;
  }
  if (uVar8 == uVar9) {
    do {
      uVar8 = uVar5 - 1;
      uVar5 = uVar8 & 0xff;
      iVar7 = (int)(short)(char)uVar8;
      if (uVar5 == 0xff) break;
      uVar9 = *(uint *)(param_4 + iVar7 * 4);
      uVar8 = *(uint *)(param_1 + iVar7 * 4);
      if (uVar8 < uVar9) {
        return;
      }
    } while (uVar8 <= uVar9);
  }
  if (iVar3 < 1) {
    return;
  }
LAB_000c5c34:
  puVar4 = (uint *)(param_1 + -4);
  cVar1 = '\0';
  piVar2 = (int *)(param_4 + -4);
  iVar7 = 0;
  do {
    puVar4 = puVar4 + 1;
    uVar8 = *puVar4;
    cVar1 = cVar1 + '\x01';
    piVar2 = piVar2 + 1;
    uVar5 = (uVar8 - *piVar2) - iVar7;
    if (uVar8 != uVar5) {
      if (uVar8 < uVar5) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
    }
    *puVar4 = uVar5;
  } while (cVar1 < iVar3);
  return;
}

// 0x000c5cf0  uECC_vli_modMult
void uECC_vli_modMult(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,char param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint extraout_r2;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  char cVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  uint *local_104;
  undefined1 *local_f0 [2];
  undefined1 local_e8 [56];
  uint uStack_b0;
  uint auStack_ac [17];
  undefined1 auStack_68 [68];

  puVar14 = local_e8;
  iVar16 = (int)param_5;
  uECC_vli_mult(puVar14,param_2,param_3,iVar16);
  local_f0[0] = auStack_68;
  local_f0[1] = puVar14;
  iVar3 = uECC_vli_numBits(param_4,iVar16);
  uVar4 = iVar16 * 0x40 - iVar3;
  uVar5 = (uint)(short)uVar4;
  uVar9 = uVar5 + 0x1f;
  if (-1 < (int)uVar5) {
    uVar9 = uVar5;
  }
  cVar12 = (char)((uVar9 & 0x1fff) >> 5);
  iVar3 = (int)cVar12;
  uVar9 = extraout_r2;
  if (0 < iVar3) {
    uVar9 = 0;
  }
  uVar10 = uVar9;
  if (0 < iVar3) {
    do {
      auStack_ac[uVar10 + 1] = uVar9;
      uVar10 = uVar10 + 1;
    } while ((char)uVar10 < iVar3);
  }
  uVar9 = (uint)(short)((short)uVar4 % 0x20);
  if ((int)uVar9 < 1) {
    if (iVar16 < 1) {
      if ((int)uVar5 < 0) {
        return;
      }
    }
    else {
      puVar8 = auStack_ac + (short)cVar12;
      puVar6 = param_4 + -1;
      do {
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar6;
      } while (puVar6 != param_4 + (iVar16 - 1U & 0xff));
      if ((int)uVar5 < 0) goto LAB_000c5f68;
    }
LAB_000c5e04:
    local_104 = auStack_ac + 1;
    puVar8 = local_104 + iVar16;
    uVar9 = 1;
    do {
      if (iVar16 * 2 < 1) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        iVar3 = 0;
        cVar12 = '\0';
        puVar14 = local_f0[1 - uVar9];
        puVar15 = local_f0[uVar9];
        do {
          sVar1 = (short)cVar12;
          cVar12 = cVar12 + '\x01';
          iVar2 = iVar3 + 1;
          uVar17 = *(uint *)(puVar15 + sVar1 * 4);
          iVar3 = (int)cVar12;
          uVar10 = (uVar17 - auStack_ac[iVar2]) - uVar5;
          if (uVar17 != uVar10) {
            if (uVar17 < uVar10) {
              uVar5 = 1;
            }
            else {
              uVar5 = 0;
            }
          }
          *(uint *)(puVar14 + sVar1 * 4) = uVar10;
        } while (iVar3 < iVar16 * 2);
      }
      uVar9 = (uint)(uVar9 == uVar5);
      if (local_104 < puVar8) {
        uVar5 = 0;
        puVar6 = auStack_ac + iVar16;
        do {
          uVar10 = *puVar6;
          puVar13 = puVar6 + -1;
          *puVar6 = uVar5 | uVar10 >> 1;
          uVar5 = uVar10 << 0x1f;
          puVar6 = puVar13;
        } while (puVar13 !=
                 (uint *)((int)puVar8 + (-8 - ((int)(auStack_ac + iVar16) - (int)local_104))));
      }
      auStack_ac[iVar16] = auStack_ac[iVar16] | auStack_ac[iVar16 + 1] << 0x1f;
      if (puVar8 < puVar8 + iVar16) {
        uVar5 = 0;
        puVar6 = puVar8 + iVar16;
        do {
          puVar6 = puVar6 + -1;
          uVar10 = *puVar6;
          *puVar6 = uVar5 | uVar10 >> 1;
          uVar5 = uVar10 << 0x1f;
        } while (puVar8 < puVar6);
      }
      uVar4 = (uVar4 & 0xffff) - 1;
    } while ((uVar4 & 0x8000) == 0);
    puVar14 = local_f0[uVar9];
  }
  else {
    if (iVar16 != 0) {
      uVar10 = 0;
      puVar6 = auStack_ac + iVar3;
      puVar8 = param_4;
      do {
        puVar13 = puVar8 + 1;
        uVar17 = *puVar8;
        puVar6 = puVar6 + 1;
        *puVar6 = uVar10 | uVar17 << (uVar9 & 0xff);
        uVar10 = uVar17 >> (0x20 - uVar9 & 0xff);
        puVar8 = puVar13;
      } while (puVar13 != param_4 + iVar16);
    }
    if (-1 < (int)uVar5) goto LAB_000c5e04;
  }
  if (iVar16 < 1) {
    return;
  }
LAB_000c5f68:
  puVar11 = (undefined4 *)(puVar14 + -4);
  puVar7 = (undefined4 *)(param_1 + -4);
  cVar12 = '\0';
  do {
    puVar11 = puVar11 + 1;
    cVar12 = cVar12 + '\x01';
    puVar7 = puVar7 + 1;
    *puVar7 = *puVar11;
  } while (cVar12 < iVar16);
  return;
}

// 0x000c6004  uECC_vli_modSquare_fast
void uECC_vli_modSquare_fast(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined1 auStack_50 [64];

  uECC_vli_mult(auStack_50,param_2,param_2,(int)*param_3);
  (**(code **)(param_3 + 0xb0))(param_1,auStack_50);
  return;
}

// 0x000c603c  vli_modInv_update
void vli_modInv_update(uint *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;

  if ((*param_1 & 1) == 0) {
    puVar3 = param_1 + param_3 + -1;
    iVar5 = 0;
    if (param_1 + param_3 <= param_1) {
      return;
    }
  }
  else if (param_3 < 1) {
    puVar3 = param_1 + param_3 + -1;
    if (param_1 + param_3 <= param_1) {
      return;
    }
    iVar5 = 0;
  }
  else {
    piVar1 = (int *)(param_2 + -4);
    puVar3 = param_1 + -1;
    iVar5 = 0;
    do {
      puVar3 = puVar3 + 1;
      uVar7 = *puVar3;
      piVar1 = piVar1 + 1;
      uVar2 = uVar7 + *piVar1 + iVar5;
      if (uVar7 != uVar2) {
        if (uVar2 < uVar7) {
          iVar5 = 1;
        }
        if (uVar7 < uVar2) {
          iVar5 = 0;
        }
      }
      *puVar3 = uVar2;
    } while (puVar3 != param_1 + (param_3 - 1U & 0xff));
    puVar3 = param_1 + param_3 + -1;
    if (param_1 + param_3 <= param_1) goto LAB_000c60d0;
  }
  uVar2 = 0;
  puVar6 = param_1 + param_3;
  do {
    puVar4 = puVar3;
    uVar7 = puVar6[-1];
    puVar6[-1] = uVar2 | uVar7 >> 1;
    uVar2 = uVar7 << 0x1f;
    puVar3 = puVar4 + -1;
    puVar6 = puVar4;
  } while (param_1 < puVar4);
LAB_000c60d0:
  if (iVar5 != 0) {
    param_1[param_3 + 0x3fffffff] = param_1[param_3 + 0x3fffffff] | 0x80000000;
  }
  return;
}

// 0x000c6114  mod_sqrt_default
void mod_sqrt_default(int param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint local_a8 [16];
  undefined1 auStack_68 [68];

  iVar6 = (int)(char)*param_2;
  uVar1 = 1;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  local_a8[4] = 0;
  local_a8[5] = 0;
  local_a8[6] = 0;
  local_a8[7] = 0;
  local_a8[9] = 0;
  local_a8[10] = 0;
  local_a8[0xb] = 0;
  local_a8[0xc] = 0;
  local_a8[0xd] = 0;
  local_a8[0xe] = 0;
  local_a8[0xf] = 0;
  local_a8[0] = 1;
  local_a8[8] = 1;
  if (iVar6 < 1) {
    iVar7 = uECC_vli_numBits(local_a8,iVar6);
    uVar1 = iVar7 - 1;
    iVar7 = (int)(short)uVar1;
    if (iVar7 < 2) {
      return;
    }
  }
  else {
    iVar7 = 0;
    uVar3 = 0;
    puVar5 = param_2;
    while( true ) {
      puVar5 = puVar5 + 1;
      uVar4 = *puVar5;
      uVar8 = uVar3 + 1;
      uVar1 = iVar7 + uVar4 + uVar1;
      if (uVar4 != uVar1) {
        if (uVar1 < uVar4) {
          iVar7 = 1;
        }
        if (uVar4 < uVar1) {
          iVar7 = 0;
        }
      }
      local_a8[uVar3] = uVar1;
      if (iVar6 <= (char)uVar8) break;
      uVar1 = local_a8[uVar8 & 0xff];
      uVar3 = uVar8;
    }
    iVar7 = uECC_vli_numBits(local_a8,iVar6);
    uVar1 = iVar7 - 1;
    iVar7 = (int)(short)uVar1;
    if (iVar7 < 2) {
      local_a8[8] = 1;
      goto LAB_000c6274;
    }
  }
  puVar5 = local_a8 + 8;
  do {
    uECC_vli_modSquare_fast(puVar5,puVar5,param_2);
    if ((local_a8[iVar7 >> 5] & 1 << (uVar1 & 0x1f)) != 0) {
      uECC_vli_mult(auStack_68,puVar5,param_1,(int)(char)*param_2);
      (*(code *)param_2[0x2c])(puVar5,auStack_68);
    }
    uVar1 = (uVar1 & 0xffff) - 1;
    iVar7 = (int)(short)uVar1;
  } while (iVar7 != 1);
  if (iVar6 < 1) {
    return;
  }
LAB_000c6274:
  puVar5 = (uint *)(param_1 + -4);
  cVar2 = '\0';
  while( true ) {
    puVar5 = puVar5 + 1;
    *puVar5 = local_a8[8];
    cVar2 = cVar2 + '\x01';
    if (iVar6 <= cVar2) break;
    local_a8[8] = local_a8[(short)cVar2 + 8];
  }
  return;
}

// 0x000c62d4  omega_mult_secp160r1
void omega_mult_secp160r1(uint *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;

  puVar5 = (uint *)(param_2 + -1);
  puVar1 = puVar5;
  puVar2 = param_1;
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar2 != param_1 + 5);
  puVar1 = param_1 + 6;
  if (param_1 + 1 < puVar1) {
    uVar3 = 0;
    do {
      puVar1 = puVar1 + -1;
      uVar6 = *puVar1;
      bVar7 = param_1 + 1 < puVar2;
      *puVar1 = uVar3 | uVar6 >> 1;
      uVar3 = uVar6 << 0x1f;
      puVar2 = puVar2 + -1;
    } while (bVar7);
  }
  uVar3 = 0;
  puVar2 = param_1 + 4;
  puVar1 = param_1 + -1;
  *param_1 = *param_2 << 0x1f;
  do {
    puVar1 = puVar1 + 1;
    uVar6 = *puVar1;
    puVar5 = puVar5 + 1;
    uVar4 = uVar6 + *puVar5 + uVar3;
    if (uVar6 != uVar4) {
      if (uVar4 < uVar6) {
        uVar3 = 1;
      }
      if (uVar6 < uVar4) {
        uVar3 = 0;
      }
    }
    *puVar1 = uVar4;
  } while (puVar1 != puVar2);
  if (uVar3 == 0) {
    return;
  }
  do {
    puVar2 = puVar2 + 1;
    bVar7 = CARRY4(uVar3,*puVar2);
    *puVar2 = uVar3 + *puVar2;
    uVar3 = 1;
  } while (bVar7);
  return;
}

// 0x000c63a4  vli_mmod_fast_secp160r1
void vli_mmod_fast_secp160r1(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int local_48 [11];

  local_48[0] = 0;
  local_48[1] = 0;
  puVar6 = (uint *)(param_2 + -4);
  local_48[2] = 0;
  puVar5 = param_1 + -1;
  local_48[3] = 0;
  iVar8 = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  omega_mult_secp160r1(local_48,param_2 + 0x14);
  puVar2 = puVar6;
  piVar7 = local_48;
  puVar10 = puVar5;
  do {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    uVar4 = iVar8 + uVar1 + *piVar7;
    if (uVar1 != uVar4) {
      if (uVar4 < uVar1) {
        iVar8 = 1;
      }
      if (uVar1 < uVar4) {
        iVar8 = 0;
      }
    }
    puVar10 = puVar10 + 1;
    *puVar10 = uVar4;
    piVar7 = piVar7 + 1;
  } while (puVar2 != (uint *)(param_2 + 0x10));
  puVar2 = puVar6;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != (uint *)(param_2 + 0x10));
  omega_mult_secp160r1(param_2,local_48 + 5);
  puVar10 = param_1 + 4;
  iVar3 = 0;
  puVar2 = puVar5;
  do {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    puVar6 = puVar6 + 1;
    uVar4 = uVar1 + *puVar6 + iVar3;
    if (uVar1 != uVar4) {
      if (uVar4 < uVar1) {
        iVar3 = 1;
      }
      if (uVar1 < uVar4) {
        iVar3 = 0;
      }
    }
    *puVar2 = uVar4;
  } while (puVar2 != puVar10);
  iVar3 = iVar3 + iVar8;
  if (iVar3 != 0) {
    piVar7 = (int *)(DAT_000c6554 + 0xc64a0);
    while( true ) {
      iVar8 = 0;
      puVar2 = puVar5;
      piVar9 = piVar7;
      do {
        puVar2 = puVar2 + 1;
        uVar1 = *puVar2;
        piVar9 = piVar9 + 1;
        uVar4 = (uVar1 - *piVar9) - iVar8;
        if (uVar1 != uVar4) {
          if (uVar1 < uVar4) {
            iVar8 = 1;
          }
          else {
            iVar8 = 0;
          }
        }
        *puVar2 = uVar4;
      } while (puVar2 != puVar10);
      if (iVar3 == 1) break;
      iVar3 = 1;
    }
  }
  puVar2 = param_1 + 5;
  puVar6 = (uint *)(DAT_000c6558 + 0xc6508);
  do {
    puVar2 = puVar2 + -1;
    puVar6 = puVar6 + -1;
    if (*puVar6 < *puVar2) {
      iVar8 = 0;
      piVar7 = (int *)(DAT_000c655c + 0xc6524);
      do {
        puVar5 = puVar5 + 1;
        uVar1 = *puVar5;
        piVar7 = piVar7 + 1;
        uVar4 = (uVar1 - *piVar7) - iVar8;
        if (uVar1 != uVar4) {
          if (uVar1 < uVar4) {
            iVar8 = 1;
          }
          else {
            iVar8 = 0;
          }
        }
        *puVar5 = uVar4;
      } while (puVar10 != puVar5);
      return;
    }
  } while ((*puVar6 <= *puVar2) && (puVar2 != param_1));
  return;
}

// 0x000c6560  vli_mmod_fast_secp256r1
void vli_mmod_fast_secp256r1(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint local_48 [9];

  puVar11 = param_1 + -1;
  puVar9 = local_48;
  puVar7 = local_48;
  puVar16 = local_48;
  puVar19 = local_48;
  puVar21 = local_48;
  puVar14 = local_48;
  puVar20 = local_48;
  puVar6 = (uint *)(param_2 + -4);
  puVar4 = puVar11;
  do {
    puVar6 = puVar6 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar6;
  } while (puVar6 != (uint *)(param_2 + 0x1c));
  uVar5 = 0;
  iVar12 = 0;
  local_48[2] = 0;
  local_48[1] = 0;
  local_48[0] = 0;
  local_48[3] = *(undefined4 *)(param_2 + 0x2c);
  local_48[4] = *(undefined4 *)(param_2 + 0x30);
  local_48[5] = *(undefined4 *)(param_2 + 0x34);
  local_48[6] = *(undefined4 *)(param_2 + 0x38);
  local_48[7] = *(undefined4 *)(param_2 + 0x3c);
  while( true ) {
    uVar22 = iVar12 + uVar5 * 2;
    if (uVar22 != uVar5) {
      if (uVar22 < uVar5) {
        iVar12 = 1;
      }
      else {
        iVar12 = 0;
      }
    }
    *puVar7 = uVar22;
    if (puVar7 == local_48 + 7) break;
    puVar7 = puVar7 + 1;
    uVar5 = *puVar7;
  }
  puVar7 = param_1 + 7;
  iVar18 = 0;
  puVar4 = local_48;
  puVar6 = puVar11;
  do {
    puVar6 = puVar6 + 1;
    uVar22 = *puVar6;
    uVar5 = iVar18 + uVar22 + *puVar4;
    if (uVar22 != uVar5) {
      if (uVar5 < uVar22) {
        iVar18 = 1;
      }
      if (uVar22 < uVar5) {
        iVar18 = 0;
      }
    }
    *puVar6 = uVar5;
    puVar4 = puVar4 + 1;
  } while (puVar6 != puVar7);
  iVar8 = 0;
  local_48[7] = 0;
  local_48[3] = *(undefined4 *)(param_2 + 0x30);
  local_48[4] = *(undefined4 *)(param_2 + 0x34);
  local_48[5] = *(undefined4 *)(param_2 + 0x38);
  local_48[6] = *(undefined4 *)(param_2 + 0x3c);
  puVar4 = local_48;
  do {
    uVar22 = *puVar4;
    uVar5 = iVar8 + uVar22 * 2;
    if (uVar22 != uVar5) {
      if (uVar5 < uVar22) {
        iVar8 = 1;
      }
      if (uVar22 < uVar5) {
        iVar8 = 0;
      }
    }
    puVar6 = puVar4 + 1;
    *puVar4 = uVar5;
    puVar4 = puVar6;
  } while (puVar6 != local_48 + 8);
  iVar15 = 0;
  puVar4 = puVar11;
  puVar6 = local_48;
  do {
    puVar4 = puVar4 + 1;
    uVar22 = *puVar4;
    uVar5 = iVar15 + uVar22 + *puVar6;
    if (uVar22 != uVar5) {
      if (uVar5 < uVar22) {
        iVar15 = 1;
      }
      if (uVar22 < uVar5) {
        iVar15 = 0;
      }
    }
    *puVar4 = uVar5;
    puVar6 = puVar6 + 1;
  } while (puVar7 != puVar4);
  local_48[0] = *(uint *)(param_2 + 0x20);
  iVar23 = 0;
  local_48[5] = 0;
  local_48[1] = *(undefined4 *)(param_2 + 0x24);
  iVar13 = 0;
  local_48[4] = 0;
  local_48[3] = 0;
  local_48[2] = *(undefined4 *)(param_2 + 0x28);
  local_48[6] = *(undefined4 *)(param_2 + 0x38);
  local_48[7] = *(undefined4 *)(param_2 + 0x3c);
  puVar4 = param_1;
  while( true ) {
    uVar5 = *puVar4;
    iVar23 = iVar23 + 1;
    local_48[0] = uVar5 + iVar13 + local_48[0];
    if (uVar5 != local_48[0]) {
      if (local_48[0] < uVar5) {
        iVar13 = 1;
      }
      if (uVar5 < local_48[0]) {
        iVar13 = 0;
      }
    }
    *puVar4 = local_48[0];
    if (iVar23 == 8) break;
    puVar16 = puVar16 + 1;
    local_48[0] = *puVar16;
    puVar4 = puVar4 + 1;
  }
  local_48[0] = *(uint *)(param_2 + 0x24);
  iVar24 = 0;
  iVar23 = 0;
  local_48[1] = *(undefined4 *)(param_2 + 0x28);
  local_48[2] = *(undefined4 *)(param_2 + 0x2c);
  local_48[3] = *(undefined4 *)(param_2 + 0x34);
  local_48[6] = *(undefined4 *)(param_2 + 0x34);
  local_48[4] = *(undefined4 *)(param_2 + 0x38);
  local_48[5] = *(undefined4 *)(param_2 + 0x3c);
  local_48[7] = *(undefined4 *)(param_2 + 0x20);
  puVar4 = param_1;
  while( true ) {
    uVar5 = *puVar4;
    iVar24 = iVar24 + 1;
    local_48[0] = uVar5 + iVar23 + local_48[0];
    if (uVar5 != local_48[0]) {
      if (local_48[0] < uVar5) {
        iVar23 = 1;
      }
      if (uVar5 < local_48[0]) {
        iVar23 = 0;
      }
    }
    *puVar4 = local_48[0];
    if (iVar24 == 8) break;
    puVar19 = puVar19 + 1;
    local_48[0] = *puVar19;
    puVar4 = puVar4 + 1;
  }
  local_48[0] = *(uint *)(param_2 + 0x2c);
  iVar25 = 0;
  local_48[5] = 0;
  iVar24 = 0;
  local_48[1] = *(undefined4 *)(param_2 + 0x30);
  local_48[2] = *(undefined4 *)(param_2 + 0x34);
  local_48[4] = 0;
  local_48[3] = 0;
  local_48[6] = *(undefined4 *)(param_2 + 0x20);
  local_48[7] = *(undefined4 *)(param_2 + 0x28);
  puVar4 = param_1;
  while( true ) {
    uVar22 = *puVar4;
    iVar25 = iVar25 + 1;
    uVar5 = (uVar22 - local_48[0]) - iVar24;
    if (uVar22 != uVar5) {
      if (uVar22 < uVar5) {
        iVar24 = 1;
      }
      else {
        iVar24 = 0;
      }
    }
    *puVar4 = uVar5;
    if (iVar25 == 8) break;
    puVar21 = puVar21 + 1;
    local_48[0] = *puVar21;
    puVar4 = puVar4 + 1;
  }
  iVar26 = 0;
  iVar25 = 0;
  local_48[0] = *(uint *)(param_2 + 0x30);
  local_48[1] = *(undefined4 *)(param_2 + 0x34);
  local_48[2] = *(undefined4 *)(param_2 + 0x38);
  local_48[3] = *(undefined4 *)(param_2 + 0x3c);
  local_48[6] = *(undefined4 *)(param_2 + 0x24);
  local_48[7] = *(undefined4 *)(param_2 + 0x2c);
  puVar4 = param_1;
  while( true ) {
    uVar22 = *puVar4;
    iVar26 = iVar26 + 1;
    uVar5 = (uVar22 - local_48[0]) - iVar25;
    if (uVar22 != uVar5) {
      if (uVar22 < uVar5) {
        iVar25 = 1;
      }
      else {
        iVar25 = 0;
      }
    }
    *puVar4 = uVar5;
    if (iVar26 == 8) break;
    puVar14 = puVar14 + 1;
    local_48[0] = *puVar14;
    puVar4 = puVar4 + 1;
  }
  local_48[6] = 0;
  iVar27 = 0;
  local_48[0] = *(uint *)(param_2 + 0x34);
  iVar26 = 0;
  local_48[3] = *(undefined4 *)(param_2 + 0x20);
  local_48[1] = *(undefined4 *)(param_2 + 0x38);
  local_48[2] = *(undefined4 *)(param_2 + 0x3c);
  local_48[4] = *(undefined4 *)(param_2 + 0x24);
  local_48[5] = *(undefined4 *)(param_2 + 0x28);
  local_48[7] = *(undefined4 *)(param_2 + 0x30);
  puVar4 = param_1;
  while( true ) {
    uVar22 = *puVar4;
    iVar27 = iVar27 + 1;
    uVar5 = (uVar22 - local_48[0]) - iVar26;
    if (uVar22 != uVar5) {
      if (uVar22 < uVar5) {
        iVar26 = 1;
      }
      else {
        iVar26 = 0;
      }
    }
    *puVar4 = uVar5;
    if (iVar27 == 8) break;
    puVar20 = puVar20 + 1;
    local_48[0] = *puVar20;
    puVar4 = puVar4 + 1;
  }
  local_48[0] = *(uint *)(param_2 + 0x38);
  iVar17 = 0;
  local_48[1] = *(undefined4 *)(param_2 + 0x3c);
  iVar27 = 0;
  local_48[7] = *(undefined4 *)(param_2 + 0x34);
  local_48[2] = 0;
  local_48[3] = *(undefined4 *)(param_2 + 0x24);
  local_48[4] = *(undefined4 *)(param_2 + 0x28);
  local_48[5] = *(undefined4 *)(param_2 + 0x2c);
  puVar4 = param_1;
  while( true ) {
    uVar5 = *puVar4;
    iVar17 = iVar17 + 1;
    uVar22 = (uVar5 - local_48[0]) - iVar27;
    if (uVar5 != uVar22) {
      if (uVar5 < uVar22) {
        iVar27 = 1;
      }
      else {
        iVar27 = 0;
      }
    }
    *puVar4 = uVar22;
    iVar3 = DAT_000c6ab4;
    iVar2 = DAT_000c6ab0;
    iVar1 = DAT_000c6aac;
    if (iVar17 == 8) break;
    puVar9 = puVar9 + 1;
    local_48[0] = *puVar9;
    puVar4 = puVar4 + 1;
  }
  iVar27 = ((((iVar18 + iVar12 + iVar8 + iVar15 + iVar13 + iVar23) - iVar24) - iVar25) - iVar26) -
           iVar27;
  if (-1 < iVar27) {
    do {
      if (iVar27 == 0) {
        puVar6 = (uint *)(iVar1 + 0xc6ac8);
        puVar4 = param_1 + 8;
        do {
          puVar6 = puVar6 + -1;
          puVar4 = puVar4 + -1;
          if (*puVar4 < *puVar6) {
            return;
          }
        } while ((*puVar4 <= *puVar6) && (puVar4 != param_1));
      }
      piVar10 = (int *)(iVar2 + 0xc6aa8);
      iVar12 = 0;
      puVar4 = puVar11;
      do {
        puVar4 = puVar4 + 1;
        uVar22 = *puVar4;
        piVar10 = piVar10 + 1;
        uVar5 = (uVar22 - *piVar10) - iVar12;
        if (uVar22 != uVar5) {
          if (uVar22 < uVar5) {
            iVar12 = 1;
          }
          else {
            iVar12 = 0;
          }
        }
        *puVar4 = uVar5;
      } while (puVar7 != puVar4);
      iVar27 = iVar27 - iVar12;
    } while( true );
  }
  do {
    piVar10 = (int *)(iVar3 + 0xc6b1c);
    iVar12 = 0;
    puVar4 = puVar11;
    do {
      puVar4 = puVar4 + 1;
      uVar5 = *puVar4;
      piVar10 = piVar10 + 1;
      uVar22 = uVar5 + *piVar10 + iVar12;
      if (uVar5 != uVar22) {
        if (uVar22 < uVar5) {
          iVar12 = 1;
        }
        if (uVar5 < uVar22) {
          iVar12 = 0;
        }
      }
      *puVar4 = uVar22;
    } while (puVar7 != puVar4);
    iVar27 = iVar12 + iVar27;
  } while (iVar27 != 0);
  return;
}

// 0x000c6ab8  apply_z
void apply_z(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [68];

  uECC_vli_modSquare_fast(auStack_80,param_3,param_4);
  uECC_vli_mult(auStack_60,param_1,auStack_80,(int)*param_4);
  (**(code **)(param_4 + 0xb0))(param_1,auStack_60);
  uECC_vli_mult(auStack_60,auStack_80,param_3,(int)*param_4);
  (**(code **)(param_4 + 0xb0))(auStack_80,auStack_60);
  uECC_vli_mult(auStack_60,param_2,auStack_80,(int)*param_4);
  (**(code **)(param_4 + 0xb0))(param_2,auStack_60);
  return;
}

// 0x000c6b58  regularize_k
bool regularize_k(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;

  uVar2 = *(ushort *)(param_4 + 2);
  iVar9 = (int)(short)uVar2;
  iVar4 = iVar9 + 0x1f;
  if (iVar4 < 0) {
    iVar4 = iVar9 + 0x3e;
  }
  cVar1 = (char)(iVar4 >> 5);
  if ('\0' < cVar1) {
    piVar7 = (int *)(param_4 + 0x20);
    puVar6 = (uint *)(param_2 + -4);
    puVar10 = (uint *)(param_1 + -4);
    iVar8 = 0;
    do {
      puVar10 = puVar10 + 1;
      uVar11 = *puVar10;
      piVar7 = piVar7 + 1;
      uVar5 = uVar11 + *piVar7 + iVar8;
      if (uVar11 != uVar5) {
        if (uVar5 < uVar11) {
          iVar8 = 1;
        }
        if (uVar11 < uVar5) {
          iVar8 = 0;
        }
      }
      puVar6 = puVar6 + 1;
      *puVar6 = uVar5;
    } while (puVar10 != (uint *)(param_1 + ((iVar4 >> 5) - 1U & 0xff) * 4));
    if (iVar8 != 0) {
      bVar12 = true;
      goto LAB_000c6be4;
    }
  }
  if (iVar9 < (short)cVar1 * 0x20) {
    bVar12 = (*(uint *)(param_2 + (iVar9 >> 5) * 4) & 1 << (uVar2 & 0x1f)) != 0;
  }
  else {
    bVar12 = false;
  }
  if (cVar1 < '\x01') {
    return bVar12;
  }
LAB_000c6be4:
  puVar10 = (uint *)(param_2 + -4);
  piVar7 = (int *)(param_4 + 0x20);
  cVar3 = '\0';
  iVar4 = 0;
  puVar6 = (uint *)(param_3 + -4);
  do {
    puVar10 = puVar10 + 1;
    uVar11 = *puVar10;
    cVar3 = cVar3 + '\x01';
    piVar7 = piVar7 + 1;
    uVar5 = uVar11 + *piVar7 + iVar4;
    if (uVar11 != uVar5) {
      if (uVar5 < uVar11) {
        iVar4 = 1;
      }
      if (uVar11 < uVar5) {
        iVar4 = 0;
      }
    }
    puVar6 = puVar6 + 1;
    *puVar6 = uVar5;
  } while (cVar3 < cVar1);
  return bVar12;
}

// 0x000c6c7c  uECC_vli_bytesToNative
void uECC_vli_bytesToNative(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;

  iVar6 = param_3 + 3;
  if (iVar6 < 0) {
    iVar6 = param_3 + 6;
  }
  if ('\0' < (char)(iVar6 >> 2)) {
    puVar3 = (undefined4 *)(param_1 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
    } while (puVar3 != (undefined4 *)(param_1 + ((iVar6 >> 2) - 1U & 0xff) * 4));
  }
  if (param_3 < 1) {
    return;
  }
  cVar5 = '\0';
  iVar6 = 0;
  do {
    pbVar2 = (byte *)(param_2 + iVar6);
    uVar4 = (param_3 + -1) - iVar6;
    cVar5 = cVar5 + '\x01';
    uVar1 = uVar4 >> 2;
    iVar6 = (int)cVar5;
    *(uint *)(param_1 + uVar1 * 4) =
         *(uint *)(param_1 + uVar1 * 4) | (uint)*pbVar2 << ((uVar4 & 3) << 3);
  } while (iVar6 < param_3);
  return;
}

// 0x000c6d10  uECC_generate_random_int
undefined4 uECC_generate_random_int(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;

  sVar1 = uECC_vli_numBits(param_2,param_3);
  pcVar4 = *(code **)(DAT_000c6df4 + 0xc6d3c);
  if (pcVar4 != (code *)0x0) {
    puVar7 = (undefined4 *)(DAT_000c6df8 + 0xc6d60);
    iVar6 = 0x40;
    puVar8 = (uint *)(param_3 * 4 + param_1 + -4);
    while (iVar2 = (*pcVar4)(param_1,(short)param_3 * 4), iVar2 != 0) {
      *puVar8 = *puVar8 & 0xffffffffU >> ((int)(short)((short)param_3 * 0x20 - sVar1) & 0xffU);
      if (0 < param_3) {
        puVar5 = (uint *)(param_1 + -4);
        uVar3 = 0;
        do {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 | *puVar5;
        } while (puVar5 != (uint *)(param_1 + (param_3 - 1U & 0xff) * 4));
        if ((uVar3 != 0) && (iVar2 = uECC_vli_cmp(param_2,param_1,param_3), iVar2 == 1)) {
          return 1;
        }
      }
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) {
        return 0;
      }
      pcVar4 = (code *)*puVar7;
    }
  }
  return 0;
}

// 0x000c6dfc  bits2int
void bits2int(uint *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;

  iVar1 = (int)*(short *)(param_4 + 2);
  iVar5 = iVar1 + 7;
  if (iVar5 < 0) {
    iVar5 = iVar1 + 0xe;
  }
  iVar8 = iVar1 + 0x1f;
  if (iVar8 < 0) {
    iVar8 = iVar1 + 0x3e;
  }
  uVar2 = iVar5 >> 3;
  iVar8 = iVar8 >> 5;
  if (param_3 < uVar2) {
    uVar2 = param_3;
  }
  if ('\0' < (char)iVar8) {
    puVar4 = param_1 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (puVar4 != param_1 + (iVar8 - 1U & 0xff));
  }
  uECC_vli_bytesToNative(param_1,param_2,uVar2);
  if (uVar2 * 8 <= (uint)(int)*(short *)(param_4 + 2)) {
    return;
  }
  puVar4 = param_1 + iVar8;
  uVar2 = uVar2 * 8 - (int)*(short *)(param_4 + 2);
  if (param_1 < puVar4) {
    uVar6 = 0;
    do {
      puVar4 = puVar4 + -1;
      uVar3 = *puVar4;
      *puVar4 = uVar6 | uVar3 >> (uVar2 & 0xff);
      uVar6 = uVar3 << (0x20 - uVar2 & 0xff);
    } while (param_1 < puVar4);
  }
  uVar2 = iVar8 - 1;
  if ((uVar2 & 0x80) == 0) {
    uVar6 = *(uint *)(param_4 + 0x24 + (short)(char)uVar2 * 4);
    if (param_1[(short)(char)uVar2] < uVar6) {
      return;
    }
    uVar3 = uVar2 & 0xff;
    if (param_1[(short)(char)uVar2] == uVar6) {
      do {
        uVar6 = uVar3 - 1;
        uVar3 = uVar6 & 0xff;
        iVar1 = (int)(short)(char)uVar6;
        if (uVar3 == 0xff) break;
        uVar6 = *(uint *)(param_4 + 0x24 + iVar1 * 4);
        if (param_1[iVar1] < uVar6) {
          return;
        }
      } while (param_1[iVar1] <= uVar6);
    }
  }
  if ((char)iVar8 < '\x01') {
    return;
  }
  puVar4 = param_1 + -1;
  piVar7 = (int *)(param_4 + 0x20);
  iVar1 = 0;
  do {
    puVar4 = puVar4 + 1;
    uVar6 = *puVar4;
    piVar7 = piVar7 + 1;
    uVar3 = (uVar6 - *piVar7) - iVar1;
    if (uVar6 != uVar3) {
      if (uVar6 < uVar3) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
    }
    *puVar4 = uVar3;
  } while (puVar4 != param_1 + (uVar2 & 0xff));
  return;
}

// 0x000c6f5c  HMAC_init
void HMAC_init(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;

  iVar4 = param_1[5] + param_1[4] * 2;
  uVar3 = 0;
  if (param_1[4] != 0) {
    pbVar1 = (byte *)(param_2 + -1);
    pbVar5 = (byte *)(iVar4 + -1);
    uVar3 = 0;
    do {
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 + 1;
      pbVar5 = pbVar5 + 1;
      *pbVar5 = *pbVar1 ^ 0x36;
    } while (uVar3 < (uint)param_1[4]);
  }
  if (uVar3 < (uint)param_1[3]) {
    puVar2 = (undefined1 *)(iVar4 + uVar3);
    do {
      *puVar2 = 0x36;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < (uint)param_1[3]);
  }
  (*(code *)*param_1)(param_1);
                    /* WARNING: Could not recover jumptable at 0x000c6fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[1])(param_1,iVar4,param_1[3]);
  return;
}

// 0x000c6fec  HMAC_finish
void HMAC_finish(undefined4 *param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;

  iVar4 = param_1[5] + param_1[4] * 2;
  uVar3 = 0;
  if (param_1[4] != 0) {
    pbVar1 = (byte *)(param_2 + -1);
    pbVar5 = (byte *)(iVar4 + -1);
    uVar3 = 0;
    do {
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 + 1;
      pbVar5 = pbVar5 + 1;
      *pbVar5 = *pbVar1 ^ 0x5c;
    } while (uVar3 < (uint)param_1[4]);
  }
  if (uVar3 < (uint)param_1[3]) {
    puVar2 = (undefined1 *)(iVar4 + uVar3);
    do {
      *puVar2 = 0x5c;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < (uint)param_1[3]);
  }
  (*(code *)param_1[2])(param_1,param_3);
  (*(code *)*param_1)(param_1);
  (*(code *)param_1[1])(param_1,iVar4,param_1[3]);
  (*(code *)param_1[1])(param_1,param_3,param_1[4]);
                    /* WARNING: Could not recover jumptable at 0x000c70b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(param_1,param_3);
  return;
}

// 0x000c70b4  update_V
void update_V(int param_1,undefined4 param_2,undefined4 param_3)

{
  HMAC_init();
  (**(code **)(param_1 + 4))(param_1,param_3,*(undefined4 *)(param_1 + 0x10));
  HMAC_finish(param_1,param_2,param_3);
  return;
}

// 0x000c70f0  default_RNG
undefined4 default_RNG(void *param_1,size_t param_2)

{
  int __fd;
  ssize_t sVar1;

  __fd = open((char *)(DAT_000c718c + 0xc710c),0x80000);
  if ((__fd == -1) && (__fd = open((char *)(DAT_000c7190 + 0xc7178),0x80000), __fd == -1)) {
    return 0;
  }
  while( true ) {
    if (param_2 == 0) {
      close(__fd);
      return 1;
    }
    sVar1 = read(__fd,param_1,param_2);
    param_1 = (void *)((int)param_1 + sVar1);
    if (sVar1 < 1) break;
    param_2 = param_2 - sVar1;
  }
  close(__fd);
  return 0;
}

// 0x000c7194  uECC_vli_modSub
void uECC_vli_modSub(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;

  if (param_5 < 1) {
    return;
  }
  puVar4 = (uint *)(param_1 + -4);
  puVar8 = (uint *)(param_2 + -4);
  piVar2 = (int *)(param_3 + -4);
  iVar1 = ((int)param_5 - 1U & 0xff) * 4;
  iVar6 = 0;
  puVar5 = puVar4;
  do {
    puVar8 = puVar8 + 1;
    uVar3 = *puVar8;
    piVar2 = piVar2 + 1;
    uVar7 = (uVar3 - *piVar2) - iVar6;
    if (uVar3 != uVar7) {
      if (uVar3 < uVar7) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
    }
    puVar5 = puVar5 + 1;
    *puVar5 = uVar7;
  } while (puVar8 != (uint *)(param_2 + iVar1));
  if (iVar6 == 0) {
    return;
  }
  piVar2 = (int *)(param_4 + -4);
  iVar6 = 0;
  do {
    puVar4 = puVar4 + 1;
    uVar3 = *puVar4;
    piVar2 = piVar2 + 1;
    uVar7 = uVar3 + *piVar2 + iVar6;
    if (uVar3 != uVar7) {
      if (uVar7 < uVar3) {
        iVar6 = 1;
      }
      if (uVar3 < uVar7) {
        iVar6 = 0;
      }
    }
    *puVar4 = uVar7;
  } while (puVar4 != (uint *)(param_1 + iVar1));
  return;
}

// 0x000c7238  double_jacobian_default
void double_jacobian_default(uint *param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *local_ac;
  uint auStack_a8 [8];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [68];

  bVar2 = *param_4;
  iVar9 = (int)(char)bVar2;
  if (0 < iVar9) {
    puVar11 = (uint *)(param_3 + -4);
    uVar7 = bVar2 - 1 & 0xff;
    uVar14 = 0;
    iVar1 = uVar7 * 4;
    puVar8 = (uint *)(param_3 + iVar1);
    puVar6 = puVar11;
    do {
      puVar6 = puVar6 + 1;
      uVar14 = uVar14 | *puVar6;
    } while (puVar6 != puVar8);
    if (uVar14 != 0) {
      uECC_vli_modSquare_fast(auStack_a8,param_2,param_4);
      uECC_vli_mult(auStack_68,param_1,auStack_a8,(int)(char)*param_4);
      (**(code **)(param_4 + 0xb0))(auStack_88,auStack_68);
      pbVar10 = param_4 + 4;
      uECC_vli_modSquare_fast(auStack_a8,auStack_a8,param_4);
      uECC_vli_mult(auStack_68,param_2,param_3,(int)(char)*param_4);
      (**(code **)(param_4 + 0xb0))(param_2,auStack_68);
      uECC_vli_modSquare_fast(param_3,param_3,param_4);
      uECC_vli_modAdd(param_1,param_1,param_3,pbVar10,iVar9);
      uECC_vli_modAdd(param_3,param_3,param_3,pbVar10,iVar9);
      uECC_vli_modSub(param_3,param_1,param_3,pbVar10,iVar9);
      uECC_vli_mult(auStack_68,param_1,param_3,(int)(char)*param_4);
      (**(code **)(param_4 + 0xb0))(param_1,auStack_68);
      uECC_vli_modAdd(param_3,param_1,param_1,pbVar10,iVar9);
      uECC_vli_modAdd(param_1,param_1,param_3,pbVar10,iVar9);
      if ((*param_1 & 1) == 0) {
        puVar6 = param_1 + (short)(char)bVar2;
        uVar7 = 0;
        while (param_1 < puVar6) {
          puVar6 = puVar6 + -1;
          uVar14 = *puVar6;
          *puVar6 = uVar7 | uVar14 >> 1;
          uVar7 = uVar14 << 0x1f;
        }
      }
      else {
        iVar3 = 0;
        puVar6 = param_1 + -1;
        pbVar4 = param_4;
        do {
          puVar6 = puVar6 + 1;
          uVar12 = *puVar6;
          pbVar4 = pbVar4 + 4;
          uVar14 = uVar12 + *(int *)pbVar4 + iVar3;
          if (uVar12 != uVar14) {
            if (uVar14 < uVar12) {
              iVar3 = 1;
            }
            if (uVar12 < uVar14) {
              iVar3 = 0;
            }
          }
          *puVar6 = uVar14;
        } while (puVar6 != param_1 + uVar7);
        iVar13 = (int)(short)(char)bVar2;
        puVar6 = param_1 + iVar13;
        if (param_1 < puVar6) {
          uVar7 = 0;
          do {
            puVar6 = puVar6 + -1;
            uVar14 = *puVar6;
            *puVar6 = uVar7 | uVar14 >> 1;
            uVar7 = uVar14 << 0x1f;
          } while (param_1 < puVar6);
        }
        param_1[iVar13 + -1] = param_1[iVar13 + -1] | iVar3 << 0x1f;
      }
      local_ac = param_1 + -1;
      uECC_vli_modSquare_fast(param_3,param_1,param_4);
      uECC_vli_modSub(param_3,param_3,auStack_88,pbVar10,iVar9);
      uECC_vli_modSub(param_3,param_3,auStack_88,pbVar10,iVar9);
      uECC_vli_modSub(auStack_88,auStack_88,param_3,pbVar10,iVar9);
      uECC_vli_mult(auStack_68,param_1,auStack_88,(int)(char)*param_4);
      (**(code **)(param_4 + 0xb0))(param_1,auStack_68);
      uECC_vli_modSub(auStack_a8,param_1,auStack_a8,pbVar10,iVar9);
      puVar6 = puVar11;
      do {
        puVar6 = puVar6 + 1;
        local_ac = local_ac + 1;
        *local_ac = *puVar6;
      } while (puVar6 != puVar8);
      puVar8 = (uint *)(param_2 + -4);
      puVar5 = (uint *)(param_2 + iVar1);
      puVar6 = puVar8;
      do {
        puVar6 = puVar6 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = *puVar6;
      } while (puVar6 != puVar5);
      puVar6 = auStack_a8;
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
      } while (puVar8 != puVar5);
      return;
    }
  }
  return;
}

// 0x000c7598  x_side_default
void x_side_default(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [68];

  cVar1 = *param_3;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_80 = 3;
  uECC_vli_modSquare_fast();
  uECC_vli_modSub(param_1,param_1,&local_80,param_3 + 4,(int)cVar1);
  uECC_vli_mult(auStack_60,param_1,param_2,(int)*param_3);
  (**(code **)(param_3 + 0xb0))(param_1,auStack_60);
  uECC_vli_modAdd(param_1,param_1,param_3 + 0x84,param_3 + 4,(int)cVar1);
  return;
}

// 0x000c7648  XYcZ_add
void XYcZ_add(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,byte *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 auStack_88 [8];
  undefined1 auStack_68 [68];

  pbVar4 = param_5 + 4;
  bVar1 = *param_5;
  iVar5 = (int)(char)bVar1;
  uECC_vli_modSub(auStack_88,param_3,param_1,pbVar4,iVar5);
  uECC_vli_modSquare_fast(auStack_88,auStack_88,param_5);
  uECC_vli_mult(auStack_68,param_1,auStack_88,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(param_1,auStack_68);
  uECC_vli_mult(auStack_68,param_3,auStack_88,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(param_3,auStack_68);
  uECC_vli_modSub(param_4,param_4,param_2,pbVar4,iVar5);
  uECC_vli_modSquare_fast(auStack_88,param_4,param_5);
  uECC_vli_modSub(auStack_88,auStack_88,param_1,pbVar4,iVar5);
  uECC_vli_modSub(auStack_88,auStack_88,param_3,pbVar4,iVar5);
  uECC_vli_modSub(param_3,param_3,param_1,pbVar4,iVar5);
  uECC_vli_mult(auStack_68,param_2,param_3,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(param_2,auStack_68);
  uECC_vli_modSub(param_3,param_1,auStack_88,pbVar4,iVar5);
  uECC_vli_mult(auStack_68,param_4,param_3,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(param_4,auStack_68);
  uECC_vli_modSub(param_4,param_4,param_2,pbVar4,iVar5);
  if (0 < iVar5) {
    puVar2 = (undefined4 *)(param_3 + -4);
    puVar3 = auStack_88;
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 1;
    } while (puVar2 != (undefined4 *)(param_3 + (bVar1 - 1 & 0xff) * 4));
  }
  return;
}

// 0x000c7808  XYcZ_addC
void XYcZ_addC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined4 auStack_88 [8];
  undefined1 auStack_68 [68];

  pbVar4 = param_5 + 4;
  bVar1 = *param_5;
  iVar5 = (int)(char)bVar1;
  uECC_vli_modSub(auStack_c8,param_3,param_1,pbVar4,iVar5);
  uECC_vli_modSquare_fast(auStack_c8,auStack_c8,param_5);
  uECC_vli_mult(auStack_68,param_1,auStack_c8,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(param_1,auStack_68);
  uECC_vli_mult(auStack_68,param_3,auStack_c8,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(param_3,auStack_68);
  uECC_vli_modAdd(auStack_c8,param_4,param_2,pbVar4,iVar5);
  uECC_vli_modSub(param_4,param_4,param_2,pbVar4,iVar5);
  uECC_vli_modSub(auStack_a8,param_3,param_1,pbVar4,iVar5);
  uECC_vli_mult(auStack_68,param_2,auStack_a8,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(param_2,auStack_68);
  uECC_vli_modAdd(auStack_a8,param_1,param_3,pbVar4,iVar5);
  uECC_vli_modSquare_fast(param_3,param_4,param_5);
  uECC_vli_modSub(param_3,param_3,auStack_a8,pbVar4,iVar5);
  uECC_vli_modSub(auStack_88,param_1,param_3,pbVar4,iVar5);
  uECC_vli_mult(auStack_68,param_4,auStack_88,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(param_4,auStack_68);
  uECC_vli_modSub(param_4,param_4,param_2,pbVar4,iVar5);
  uECC_vli_modSquare_fast(auStack_88,auStack_c8,param_5);
  uECC_vli_modSub(auStack_88,auStack_88,auStack_a8,pbVar4,iVar5);
  uECC_vli_modSub(auStack_a8,auStack_88,param_1,pbVar4,iVar5);
  uECC_vli_mult(auStack_68,auStack_a8,auStack_c8,(int)(char)*param_5);
  (**(code **)(param_5 + 0xb0))(auStack_a8,auStack_68);
  uECC_vli_modSub(param_2,auStack_a8,param_2,pbVar4,iVar5);
  if (0 < iVar5) {
    puVar3 = (undefined4 *)(param_1 + -4);
    puVar2 = auStack_88;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
    } while (puVar3 != (undefined4 *)(param_1 + (bVar1 - 1 & 0xff) * 4));
  }
  return;
}

// 0x000c7a78  uECC_vli_modInv
void uECC_vli_modInv(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short sVar2;
  char cVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  uint local_ac [8];
  uint auStack_8c [9];
  uint local_68 [8];
  uint local_48 [9];

  if (param_4 < 1) {
    return;
  }
  puVar13 = (uint *)(param_2 + -4);
  uVar15 = param_4 - 1U & 0xff;
  iVar12 = (int)(short)uVar15;
  uVar16 = 0;
  iVar1 = iVar12 * 4;
  puVar8 = puVar13;
  do {
    puVar8 = puVar8 + 1;
    uVar16 = uVar16 | *puVar8;
  } while (puVar8 != (uint *)(param_2 + iVar1));
  if (uVar16 == 0) {
    puVar4 = (undefined4 *)(param_1 + -4);
    cVar3 = '\0';
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      cVar3 = cVar3 + '\x01';
    } while (cVar3 < param_4);
    return;
  }
  puVar6 = local_ac + 1;
  puVar8 = puVar6;
  do {
    puVar13 = puVar13 + 1;
    *puVar8 = *puVar13;
    puVar8 = puVar8 + 1;
  } while (puVar13 != (uint *)(param_2 + iVar1));
  puVar17 = auStack_8c + 1;
  puVar14 = (uint *)(param_3 + iVar1);
  puVar7 = (uint *)(param_3 + -4);
  puVar8 = puVar7;
  puVar13 = puVar17;
  do {
    puVar8 = puVar8 + 1;
    *puVar13 = *puVar8;
    puVar13 = puVar13 + 1;
  } while (puVar8 != puVar14);
  iVar9 = 0;
  do {
    local_68[iVar9] = 0;
    iVar9 = iVar9 + 1;
  } while ((char)iVar9 < param_4);
  iVar9 = 0;
  local_68[0] = 1;
  do {
    local_48[iVar9] = 0;
    iVar9 = iVar9 + 1;
  } while ((char)iVar9 < param_4);
  puVar8 = local_68 + iVar12;
  puVar13 = local_48 + iVar12;
LAB_000c7bb4:
  do {
    if (puVar17[iVar12] < puVar6[iVar12]) {
LAB_000c7c2c:
      iVar9 = 1;
    }
    else {
      if (puVar17[iVar12] <= puVar6[iVar12]) {
        uVar16 = uVar15;
        do {
          uVar10 = uVar16 - 1;
          uVar16 = uVar10 & 0xff;
          iVar9 = (int)(short)(char)uVar10;
          if (uVar16 == 0xff) {
            puVar13 = (uint *)(param_1 + -4);
            puVar8 = local_68;
            do {
              puVar13 = puVar13 + 1;
              *puVar13 = *puVar8;
              puVar8 = puVar8 + 1;
            } while (puVar13 != (uint *)(param_1 + iVar1));
            return;
          }
          if (auStack_8c[iVar9 + 1] < local_ac[iVar9 + 1]) goto LAB_000c7c2c;
        } while (auStack_8c[iVar9 + 1] <= local_ac[iVar9 + 1]);
      }
      iVar9 = 0xff;
    }
    if ((local_ac[1] & 1) != 0) {
      if ((auStack_8c[1] & 1) == 0) {
        if (puVar17 < puVar17 + param_4) {
          uVar16 = 0;
          puVar5 = auStack_8c + param_4;
          do {
            uVar10 = *puVar5;
            puVar11 = puVar5 + -1;
            *puVar5 = uVar16 | uVar10 >> 1;
            uVar16 = uVar10 << 0x1f;
            puVar5 = puVar11;
          } while (puVar11 != auStack_8c);
        }
        vli_modInv_update(local_48,param_3,param_4);
      }
      else if (iVar9 == 1) {
        iVar9 = 0;
        cVar3 = '\0';
        uVar16 = local_ac[1];
        uVar10 = auStack_8c[1];
        puVar5 = puVar6;
        while( true ) {
          cVar3 = cVar3 + '\x01';
          uVar10 = (uVar16 - uVar10) - iVar9;
          if (uVar10 != uVar16) {
            if (uVar16 < uVar10) {
              iVar9 = 1;
            }
            if (uVar10 < uVar16) {
              iVar9 = 0;
            }
          }
          *puVar5 = uVar10;
          if (param_4 == cVar3) break;
          uVar16 = local_ac[(short)cVar3 + 1];
          uVar10 = auStack_8c[(short)cVar3 + 1];
          puVar5 = puVar5 + 1;
        }
        if (puVar6 < puVar6 + param_4) {
          uVar16 = 0;
          puVar5 = local_ac + param_4;
          do {
            uVar10 = *puVar5;
            puVar11 = puVar5 + -1;
            *puVar5 = uVar16 | uVar10 >> 1;
            uVar16 = uVar10 << 0x1f;
            puVar5 = puVar11;
          } while (puVar11 != local_ac);
        }
        uVar10 = *puVar8;
        uVar16 = *puVar13;
        if (uVar10 <= uVar16) {
          if (uVar16 <= uVar10) {
            uVar16 = uVar15;
            do {
              uVar10 = uVar16 - 1;
              uVar16 = uVar10 & 0xff;
              sVar2 = (short)(char)uVar10;
              if ((uVar16 == 0xff) || (local_48[sVar2] < local_68[sVar2])) goto LAB_000c7dbc;
            } while (local_48[sVar2] <= local_68[sVar2]);
          }
          iVar9 = 0;
          puVar5 = puVar7;
          puVar11 = local_68;
          do {
            puVar5 = puVar5 + 1;
            uVar16 = *puVar11;
            uVar10 = iVar9 + *puVar5 + uVar16;
            if (uVar16 != uVar10) {
              if (uVar10 < uVar16) {
                iVar9 = 1;
              }
              if (uVar16 < uVar10) {
                iVar9 = 0;
              }
            }
            *puVar11 = uVar10;
            puVar11 = puVar11 + 1;
          } while (puVar5 != puVar14);
        }
LAB_000c7dbc:
        iVar9 = 0;
        iVar18 = 0;
        puVar5 = local_68;
        do {
          uVar16 = *puVar5;
          puVar11 = local_48 + iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = (uVar16 - *puVar11) - iVar18;
          if (uVar16 != uVar10) {
            if (uVar16 < uVar10) {
              iVar18 = 1;
            }
            else {
              iVar18 = 0;
            }
          }
          *puVar5 = uVar10;
          puVar5 = puVar5 + 1;
        } while ((char)iVar9 < param_4);
        vli_modInv_update(local_68,param_3,param_4);
      }
      else {
        iVar9 = 0;
        cVar3 = '\0';
        puVar5 = puVar17;
        uVar16 = local_ac[1];
        uVar10 = auStack_8c[1];
        while( true ) {
          cVar3 = cVar3 + '\x01';
          uVar16 = (uVar10 - uVar16) - iVar9;
          if (uVar16 != uVar10) {
            if (uVar10 < uVar16) {
              iVar9 = 1;
            }
            if (uVar16 < uVar10) {
              iVar9 = 0;
            }
          }
          *puVar5 = uVar16;
          if (param_4 == cVar3) break;
          uVar10 = auStack_8c[(short)cVar3 + 1];
          uVar16 = local_ac[(short)cVar3 + 1];
          puVar5 = puVar5 + 1;
        }
        if (puVar17 < puVar17 + param_4) {
          uVar16 = 0;
          puVar5 = auStack_8c + param_4;
          do {
            uVar10 = *puVar5;
            puVar11 = puVar5 + -1;
            *puVar5 = uVar16 | uVar10 >> 1;
            uVar16 = uVar10 << 0x1f;
            puVar5 = puVar11;
          } while (puVar11 != auStack_8c);
        }
        uVar10 = *puVar13;
        uVar16 = *puVar8;
        if (uVar10 <= uVar16) {
          if (uVar16 <= uVar10) {
            uVar16 = uVar15;
            do {
              uVar10 = uVar16 - 1;
              uVar16 = uVar10 & 0xff;
              sVar2 = (short)(char)uVar10;
              if ((uVar16 == 0xff) || (local_68[sVar2] < local_48[sVar2])) goto LAB_000c7f14;
            } while (local_68[sVar2] <= local_48[sVar2]);
          }
          iVar9 = 0;
          puVar5 = puVar7;
          puVar11 = local_48;
          do {
            puVar5 = puVar5 + 1;
            uVar16 = *puVar11;
            uVar10 = iVar9 + *puVar5 + uVar16;
            if (uVar16 != uVar10) {
              if (uVar10 < uVar16) {
                iVar9 = 1;
              }
              if (uVar16 < uVar10) {
                iVar9 = 0;
              }
            }
            *puVar11 = uVar10;
            puVar11 = puVar11 + 1;
          } while (puVar5 != puVar14);
        }
LAB_000c7f14:
        iVar9 = 0;
        iVar18 = 0;
        puVar5 = local_48;
        do {
          uVar16 = *puVar5;
          puVar11 = local_68 + iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = (uVar16 - *puVar11) - iVar18;
          if (uVar16 != uVar10) {
            if (uVar16 < uVar10) {
              iVar18 = 1;
            }
            else {
              iVar18 = 0;
            }
          }
          *puVar5 = uVar10;
          puVar5 = puVar5 + 1;
        } while ((char)iVar9 < param_4);
        vli_modInv_update(local_48,param_3,param_4);
      }
      goto LAB_000c7bb4;
    }
    if (puVar6 < puVar6 + param_4) {
      uVar16 = 0;
      puVar5 = local_ac + param_4;
      do {
        uVar10 = *puVar5;
        puVar11 = puVar5 + -1;
        *puVar5 = uVar16 | uVar10 >> 1;
        uVar16 = uVar10 << 0x1f;
        puVar5 = puVar11;
      } while (puVar11 != local_ac);
    }
    vli_modInv_update(local_68,param_3,param_4);
  } while( true );
}

// 0x000c7fe0  EccPoint_mult
void EccPoint_mult(int param_1,int param_2,uint *param_3,int param_4,short param_5,byte *param_6)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 *local_128;
  undefined4 *local_110;
  int local_10c;
  undefined1 auStack_108 [32];
  undefined4 auStack_e8 [7];
  undefined4 uStack_cc;
  undefined4 local_c8 [8];
  undefined4 auStack_a8 [7];
  undefined4 uStack_8c;
  undefined4 local_88 [8];
  undefined4 local_68 [17];

  bVar1 = *param_6;
  iVar10 = (int)(char)bVar1;
  if (iVar10 < 1) {
    local_10c = (short)(char)bVar1 * 4;
    if (param_4 == 0) {
      local_110 = (undefined4 *)(param_2 + local_10c);
      local_68[0] = 1;
    }
    else {
      local_110 = (undefined4 *)(param_2 + local_10c);
    }
  }
  else {
    puVar3 = (undefined4 *)(param_2 + -4);
    puVar7 = &uStack_cc;
    iVar5 = (bVar1 - 1 & 0xff) * 4;
    do {
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = *puVar3;
    } while (puVar3 != (undefined4 *)(param_2 + iVar5));
    puVar3 = &uStack_8c;
    local_10c = (short)(char)bVar1 * 4;
    local_110 = (undefined4 *)(param_2 + local_10c);
    puVar7 = local_110;
    do {
      puVar4 = puVar7 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar7;
      puVar7 = puVar4;
    } while (puVar4 != (undefined4 *)(param_2 + iVar5 + local_10c + 4));
    if (param_4 == 0) {
      iVar5 = 0;
      do {
        local_68[iVar5] = 0;
        iVar5 = iVar5 + 1;
      } while ((char)iVar5 < iVar10);
      local_68[0] = 1;
    }
    else {
      puVar7 = (undefined4 *)(param_4 + -4);
      iVar5 = 0;
      do {
        puVar7 = puVar7 + 1;
        local_68[iVar5] = *puVar7;
        iVar5 = iVar5 + 1;
      } while ((char)iVar5 < iVar10);
    }
    cVar2 = '\0';
    puVar7 = auStack_e8;
    do {
      cVar2 = cVar2 + '\x01';
      *puVar7 = puVar7[8];
      puVar7 = puVar7 + 1;
    } while (cVar2 < iVar10);
    cVar2 = '\0';
    puVar7 = auStack_a8;
    do {
      cVar2 = cVar2 + '\x01';
      *puVar7 = puVar7[8];
      puVar7 = puVar7 + 1;
    } while (cVar2 < iVar10);
  }
  local_128 = local_68;
  apply_z(local_c8,local_88,local_128,param_6);
  uVar8 = (int)param_5 - 2U & 0xffff;
  (**(code **)(param_6 + 0xa4))(local_c8,local_88,local_128,param_6);
  apply_z(auStack_e8,auStack_a8,local_128,param_6);
  iVar5 = (int)(short)((int)param_5 - 2U);
  if (0 < iVar5) {
    puVar7 = local_c8;
    do {
      uVar6 = uVar8 & 0x1f;
      uVar9 = uVar8 - 1;
      uVar8 = uVar9 & 0xffff;
      bVar14 = (param_3[iVar5 >> 5] & 1 << uVar6) == 0;
      if (bVar14) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0x20;
      }
      iVar11 = (int)auStack_e8 + iVar5;
      if (bVar14) {
        puVar7 = (undefined4 *)0x20;
      }
      iVar5 = (int)auStack_a8 + iVar5;
      if (!bVar14) {
        puVar7 = (undefined4 *)0x0;
      }
      iVar12 = (int)auStack_e8 + (int)puVar7;
      puVar7 = (undefined4 *)((int)auStack_a8 + (int)puVar7);
      XYcZ_addC(iVar11,iVar5,iVar12,puVar7,param_6);
      XYcZ_add(iVar12,puVar7,iVar11,iVar5,param_6);
      iVar5 = (int)(short)uVar9;
    } while (uVar8 != 0);
  }
  uVar8 = *param_3 & 1 ^ 1;
  puVar13 = auStack_e8 + uVar8 * 8;
  puVar4 = auStack_e8 + (1 - uVar8) * 8;
  puVar3 = auStack_a8 + (1 - uVar8) * 8;
  puVar7 = auStack_a8 + uVar8 * 8;
  XYcZ_addC(puVar4,puVar3,puVar13,puVar7,param_6);
  uECC_vli_modSub(auStack_108,local_c8,auStack_e8,param_6 + 4,iVar10);
  uECC_vli_mult(local_128,auStack_108,puVar3,(int)(char)*param_6);
  (**(code **)(param_6 + 0xb0))(auStack_108,local_128);
  uECC_vli_mult(local_128,auStack_108,param_2,(int)(char)*param_6);
  (**(code **)(param_6 + 0xb0))(auStack_108,local_128);
  uECC_vli_modInv(auStack_108,auStack_108,param_6 + 4,iVar10);
  uECC_vli_mult(local_128,auStack_108,local_110,(int)(char)*param_6);
  (**(code **)(param_6 + 0xb0))(auStack_108,local_128);
  uECC_vli_mult(local_128,auStack_108,puVar4,(int)(char)*param_6);
  (**(code **)(param_6 + 0xb0))(auStack_108,local_128);
  XYcZ_add(puVar13,puVar7,puVar4,puVar3,param_6);
  apply_z(auStack_e8,auStack_a8,auStack_108,param_6);
  if (0 < iVar10) {
    puVar3 = (undefined4 *)(param_1 + -4);
    iVar10 = (bVar1 - 1 & 0xff) * 4;
    puVar7 = auStack_e8;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (puVar3 != (undefined4 *)(param_1 + iVar10));
    puVar7 = auStack_a8;
    puVar3 = (undefined4 *)(param_1 + local_10c);
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)(param_1 + iVar10 + 4 + local_10c));
  }
  return;
}

// 0x000c8438  EccPoint_compute_public_key
undefined4 EccPoint_compute_public_key(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [36];

  local_58[0] = auStack_50;
  local_58[1] = auStack_30;
  iVar1 = regularize_k(param_2,local_58[0],local_58[1],param_3);
  EccPoint_mult(param_1,param_3 + 0x44,local_58[iVar1 == 0],0,
                (int)(short)(*(short *)(param_3 + 2) + 1),param_3);
  if ((char)(*param_3 * '\x02') < '\x01') {
    uVar2 = 0;
  }
  else {
    puVar4 = (uint *)(param_1 + -4);
    uVar3 = 0;
    do {
      puVar4 = puVar4 + 1;
      uVar3 = uVar3 | *puVar4;
    } while (puVar4 != (uint *)(param_1 + (uint)(byte)(*param_3 * '\x02' - 1) * 4));
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

// 0x000c84f4  uECC_sign_with_k
undefined4
uECC_sign_with_k(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                byte *param_6)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char cVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 **local_b0;
  uint *local_ac;
  undefined4 *local_a8 [8];
  uint local_88 [8];
  uint local_68 [17];

  bVar1 = *param_6;
  sVar2 = *(short *)(param_6 + 2);
  if ('\0' < (char)bVar1) {
    puVar8 = (uint *)(param_4 + -4);
    uVar9 = 0;
    do {
      puVar8 = puVar8 + 1;
      uVar9 = uVar9 | *puVar8;
    } while (puVar8 != (uint *)(param_4 + (bVar1 - 1 & 0xff) * 4));
    if (uVar9 != 0) {
      iVar4 = sVar2 + 0x1f;
      if (iVar4 < 0) {
        iVar4 = sVar2 + 0x3e;
      }
      pbVar6 = param_6 + 0x24;
      iVar5 = (iVar4 << 0x13) >> 0x18;
      local_b0 = local_a8;
      local_ac = local_88;
      iVar4 = uECC_vli_cmp(pbVar6,param_4,iVar5);
      if (iVar4 == 1) {
        iVar4 = regularize_k(param_4,local_a8,local_88,param_6);
        EccPoint_mult(local_68,param_6 + 0x44,(&local_b0)[iVar4 == 0],0,(int)(short)(sVar2 + 1),
                      param_6);
        iVar4 = 0;
        uVar9 = 0;
        do {
          puVar8 = local_68 + iVar4;
          iVar4 = iVar4 + 1;
          uVar9 = uVar9 | *puVar8;
        } while ((char)iVar4 < (char)bVar1);
        if (uVar9 != 0) {
          if (*(int *)(DAT_000c883c + 0xc8618) == 0) {
            if (0 < iVar5) {
              iVar4 = 0;
              do {
                local_a8[iVar4] = (undefined4 *)0x0;
                iVar4 = iVar4 + 1;
              } while ((char)iVar4 < iVar5);
            }
            local_a8[0] = (undefined4 *)0x1;
          }
          else {
            iVar4 = uECC_generate_random_int(local_a8,pbVar6,iVar5);
            if (iVar4 == 0) {
              return 0;
            }
          }
          uECC_vli_modMult(param_4,param_4,local_a8,pbVar6,iVar5);
          uECC_vli_modInv(param_4,param_4,pbVar6,iVar5);
          uECC_vli_modMult(param_4,param_4,local_a8,pbVar6,iVar5);
          iVar4 = (int)(char)param_6[1];
          if (0 < iVar4) {
            cVar7 = '\0';
            iVar3 = 0;
            do {
              uVar9 = (iVar4 + -1) - iVar3;
              cVar7 = cVar7 + '\x01';
              *(char *)(param_5 + iVar3) =
                   (char)(*(uint *)((int)local_68 + (uVar9 & 0xfffffffc)) >> ((uVar9 & 3) << 3));
              iVar3 = (int)cVar7;
            } while (iVar3 < iVar4);
          }
          iVar4 = *(short *)(param_6 + 2) + 7;
          if (iVar4 < 0) {
            iVar4 = *(short *)(param_6 + 2) + 0xe;
          }
          uECC_vli_bytesToNative(local_a8,param_1,iVar4 >> 3);
          iVar4 = 0;
          local_88[iVar5 + -1] = 0;
          do {
            local_88[iVar4] = local_68[iVar4];
            iVar4 = iVar4 + 1;
          } while ((char)iVar4 < (char)bVar1);
          uECC_vli_modMult(local_88,local_a8,local_88,pbVar6,iVar5);
          bits2int(local_a8,param_2,param_3,param_6);
          uECC_vli_modAdd(local_88,local_a8,local_88,pbVar6,iVar5);
          uECC_vli_modMult(local_88,local_88,param_4,pbVar6,iVar5);
          iVar4 = uECC_vli_numBits(local_88,iVar5);
          iVar5 = (int)(char)param_6[1];
          if (iVar4 <= (short)(char)param_6[1] * 8) {
            if (0 < iVar5) {
              cVar7 = '\0';
              iVar4 = 0;
              do {
                uVar9 = (iVar5 + -1) - iVar4;
                cVar7 = cVar7 + '\x01';
                *(char *)(param_5 + iVar5 + iVar4) =
                     (char)(*(uint *)((int)local_88 + (uVar9 & 0xfffffffc)) >> ((uVar9 & 3) << 3));
                iVar4 = (int)cVar7;
              } while (iVar4 < iVar5);
            }
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

// 0x000c8840  jl3_uECC_set_rng
void jl3_uECC_set_rng(undefined4 param_1)

{
  puts((char *)(DAT_000c8864 + 0xc8854));
  *(undefined4 *)(DAT_000c8868 + 0xc8860) = param_1;
  return;
}

// 0x000c886c  jl3_uECC_get_rng
undefined4 jl3_uECC_get_rng(void)

{
  return *(undefined4 *)((int)&DAT_000c8878 + DAT_000c8878);
}

// 0x000c887c  jl3_uECC_secp160r1
int jl3_uECC_secp160r1(void)

{
  return (int)&DAT_000c8888 + DAT_000c8888;
}

// 0x000c888c  uECC_secp256r1
int uECC_secp256r1(void)

{
  return DAT_000c889c + 0xc894c;
}

// 0x000c88a0  jl3_uECC_make_key
undefined4 jl3_uECC_make_key(int param_1,int param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint auStack_80 [8];
  uint auStack_60 [16];

  iVar8 = 0x40;
  do {
    iVar6 = *(short *)(param_3 + 2) + 0x1f;
    if (iVar6 < 0) {
      iVar6 = *(short *)(param_3 + 2) + 0x3e;
    }
    iVar6 = uECC_generate_random_int(auStack_80,param_3 + 0x24,(iVar6 << 0x13) >> 0x18);
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = EccPoint_compute_public_key(auStack_60,auStack_80,param_3);
    if (iVar6 != 0) {
      iVar8 = *(short *)(param_3 + 2) + 7;
      if (iVar8 < 0) {
        iVar8 = *(short *)(param_3 + 2) + 0xe;
      }
      iVar8 = iVar8 >> 3;
      if (0 < iVar8) {
        uVar4 = 0;
        uVar3 = uVar4;
        do {
          uVar7 = (iVar8 + -1) - uVar3;
          uVar5 = uVar4 + 1;
          uVar4 = uVar5 & 0xff;
          *(char *)(param_2 + uVar3) =
               (char)(*(uint *)((int)auStack_80 + (uVar7 & 0xfffffffc)) >> ((uVar7 & 3) << 3));
          uVar3 = (uint)(char)uVar5;
        } while ((int)uVar3 < iVar8);
      }
      iVar8 = (int)param_3[1];
      if (0 < iVar8) {
        uVar4 = 0;
        uVar3 = uVar4;
        do {
          uVar7 = (iVar8 + -1) - uVar3;
          uVar5 = uVar4 + 1;
          uVar4 = uVar5 & 0xff;
          *(char *)(param_1 + uVar3) =
               (char)(*(uint *)((int)auStack_60 + (uVar7 & 0xfffffffc)) >> ((uVar7 & 3) << 3));
          uVar3 = (uint)(char)uVar5;
        } while ((int)uVar3 < iVar8);
        iVar8 = (int)param_3[1];
        cVar1 = *param_3;
        if (0 < iVar8) {
          cVar2 = '\0';
          iVar6 = 0;
          do {
            uVar3 = (iVar8 + -1) - iVar6;
            cVar2 = cVar2 + '\x01';
            *(char *)(param_1 + iVar8 + iVar6) =
                 (char)(*(uint *)((int)auStack_60 + cVar1 * 4 + (uVar3 & 0xfffffffc)) >>
                       ((uVar3 & 3) << 3));
            iVar6 = (int)cVar2;
          } while (iVar6 < iVar8);
        }
      }
      return 1;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return 0;
}

// 0x000c8a4c  jl3_uECC_shared_secret
undefined4 jl3_uECC_shared_secret(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar6;
  uint *puVar5;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *local_b0 [2];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  uint auStack_68 [17];

  cVar1 = *param_4;
  iVar4 = *(short *)(param_4 + 2) + 7;
  if (iVar4 < 0) {
    iVar4 = *(short *)(param_4 + 2) + 0xe;
  }
  iVar7 = (int)param_4[1];
  local_b0[0] = auStack_a8;
  local_b0[1] = auStack_88;
  uECC_vli_bytesToNative(auStack_a8,param_2,iVar4 >> 3);
  uECC_vli_bytesToNative(auStack_68,param_1,iVar7);
  uECC_vli_bytesToNative(auStack_68 + (short)cVar1,param_1 + iVar7,iVar7);
  iVar4 = regularize_k(auStack_a8,auStack_a8,auStack_88,param_4);
  puVar8 = (undefined1 *)0x0;
  if (*(int *)(DAT_000c8be8 + 0xc8ae4) != 0) {
    puVar8 = local_b0[iVar4];
    iVar2 = uECC_generate_random_int(puVar8,param_4 + 4,(int)cVar1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  EccPoint_mult(auStack_68,auStack_68,local_b0[iVar4 == 0],puVar8,
                (int)(short)(*(short *)(param_4 + 2) + 1),param_4);
  if (0 < iVar7) {
    uVar10 = 0;
    uVar12 = uVar10;
    do {
      uVar9 = (iVar7 + -1) - uVar10;
      uVar11 = uVar12 + 1;
      uVar12 = uVar11 & 0xff;
      *(char *)(param_3 + uVar10) =
           (char)(*(uint *)((int)auStack_68 + (uVar9 & 0xfffffffc)) >> ((uVar9 & 3) << 3));
      uVar10 = (uint)(char)uVar11;
    } while ((int)uVar10 < iVar7);
  }
  if ((char)(*param_4 * '\x02') < '\x01') {
    uVar3 = 0;
  }
  else {
    uVar12 = 0;
    puVar5 = auStack_68;
    do {
      puVar6 = puVar5 + 1;
      uVar12 = uVar12 | *puVar5;
      puVar5 = puVar6;
    } while (puVar6 != auStack_68 + (byte)(*param_4 * '\x02' - 1) + 1);
    uVar3 = 0;
    if (uVar12 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}

// 0x000c8bec  jl3_uECC_compress
void jl3_uECC_compress(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;

  cVar3 = *(char *)(param_3 + 1);
  if ('\0' < cVar3) {
    cVar2 = '\0';
    iVar1 = 0;
    do {
      cVar2 = cVar2 + '\x01';
      param_2[iVar1 + 1] = *(char *)(param_1 + iVar1);
      iVar1 = (int)cVar2;
      cVar3 = *(char *)(param_3 + 1);
    } while (iVar1 < cVar3);
  }
  *param_2 = (*(byte *)(param_1 + (short)cVar3 * 2 + -1) & 1) + 2;
  return;
}

// 0x000c8c54  jl3_uECC_decompress
void jl3_uECC_decompress(byte *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint auStack_60 [17];

  iVar9 = (int)(char)(byte)*param_3;
  puVar8 = auStack_60 + iVar9;
  uECC_vli_bytesToNative(auStack_60,param_1 + 1,(int)(char)*(byte *)((int)param_3 + 1));
  (*(code *)param_3[0x2b])(puVar8,auStack_60,param_3);
  (*(code *)param_3[0x2a])(puVar8,param_3);
  if ((((auStack_60[iVar9] ^ (uint)*param_1) & 1) != 0) &&
     (uVar10 = *param_3, '\0' < (char)(byte)uVar10)) {
    puVar4 = auStack_60 + iVar9 + -1;
    iVar9 = 0;
    puVar1 = param_3;
    do {
      puVar1 = puVar1 + 1;
      uVar2 = *puVar1;
      puVar4 = puVar4 + 1;
      uVar5 = (uVar2 - *puVar4) - iVar9;
      if (uVar2 != uVar5) {
        if (uVar2 < uVar5) {
          iVar9 = 1;
        }
        else {
          iVar9 = 0;
        }
      }
      *puVar4 = uVar5;
    } while (puVar4 != puVar8 + ((byte)uVar10 - 1 & 0xff));
  }
  iVar9 = (int)(char)*(byte *)((int)param_3 + 1);
  if (0 < iVar9) {
    uVar2 = 0;
    uVar10 = uVar2;
    do {
      uVar6 = (iVar9 + -1) - uVar10;
      uVar5 = uVar2 + 1;
      uVar2 = uVar5 & 0xff;
      *(char *)(param_2 + uVar10) =
           (char)(*(uint *)((int)auStack_60 + (uVar6 & 0xfffffffc)) >> ((uVar6 & 3) << 3));
      uVar10 = (uint)(char)uVar5;
    } while ((int)uVar10 < iVar9);
    iVar9 = (int)(char)*(byte *)((int)param_3 + 1);
    if (0 < iVar9) {
      cVar3 = '\0';
      iVar7 = 0;
      do {
        uVar10 = (iVar9 + -1) - iVar7;
        cVar3 = cVar3 + '\x01';
        *(char *)(param_2 + iVar9 + iVar7) =
             (char)(*(uint *)((int)puVar8 + (uVar10 & 0xfffffffc)) >> ((uVar10 & 3) << 3));
        iVar7 = (int)cVar3;
      } while (iVar7 < iVar9);
    }
  }
  return;
}

// 0x000c8dc0  uECC_valid_point
bool uECC_valid_point(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint auStack_58 [8];
  uint auStack_38 [8];

  bVar1 = *param_2;
  uVar5 = (uint)bVar1 << 1;
  if ('\0' < (char)uVar5) {
    puVar3 = (uint *)(param_1 + -4);
    uVar8 = 0;
    do {
      puVar3 = puVar3 + 1;
      uVar8 = uVar8 | *puVar3;
    } while (puVar3 != (uint *)(param_1 + ((uVar5 & 0xff) - 1 & 0xff) * 4));
    if (uVar8 == 0) {
      return false;
    }
    uVar5 = bVar1 - 1;
    uVar8 = uVar5 & 0xff;
    if ((uVar5 & 0x80) == 0) {
      iVar6 = uVar5 * 0x1000000;
      iVar2 = iVar6 >> 0x18;
      uVar7 = *(uint *)(param_2 + iVar2 * 4 + 4);
      uVar5 = *(uint *)(param_1 + iVar2 * 4);
      if (uVar5 < uVar7) {
LAB_000c8e84:
        iVar9 = param_1 + (short)(char)bVar1 * 4;
        uVar5 = *(uint *)(iVar9 + iVar2 * 4);
        if (uVar5 < uVar7) {
LAB_000c8ed8:
          uECC_vli_modSquare_fast(auStack_58,iVar9,param_2);
          (**(code **)(param_2 + 0xac))(auStack_38,param_1,param_2);
          uVar5 = 0;
          do {
            uVar7 = uVar8 - 1;
            iVar2 = iVar6 >> 0x16;
            uVar8 = uVar7 & 0xff;
            iVar6 = uVar7 * 0x1000000;
            uVar5 = uVar5 | *(uint *)((int)auStack_58 + iVar2) ^ *(uint *)((int)auStack_38 + iVar2);
          } while (uVar8 != 0xff);
          return uVar5 == 0;
        }
        if (uVar5 <= uVar7) {
          uVar5 = uVar8;
          do {
            uVar7 = uVar5 - 1;
            uVar5 = uVar7 & 0xff;
            iVar2 = (int)(short)(char)uVar7;
            if (uVar5 == 0xff) {
              return false;
            }
            uVar7 = *(uint *)(iVar9 + iVar2 * 4);
            if (uVar7 < *(uint *)(param_2 + iVar2 * 4 + 4)) goto LAB_000c8ed8;
          } while (uVar7 <= *(uint *)(param_2 + iVar2 * 4 + 4));
        }
      }
      else if (uVar5 <= uVar7) {
        uVar5 = uVar8;
        do {
          uVar4 = uVar5 - 1;
          uVar5 = uVar4 & 0xff;
          iVar9 = (int)(short)(char)uVar4;
          if (uVar5 == 0xff) {
            return false;
          }
          uVar4 = *(uint *)(param_1 + iVar9 * 4);
          if (uVar4 < *(uint *)(param_2 + iVar9 * 4 + 4)) goto LAB_000c8e84;
        } while (uVar4 <= *(uint *)(param_2 + iVar9 * 4 + 4));
      }
    }
  }
  return false;
}

// 0x000c8f40  jl3_uECC_valid_public_key
void jl3_uECC_valid_public_key(int param_1,char *param_2)

{
  undefined1 auStack_50 [64];

  uECC_vli_bytesToNative(auStack_50,param_1,(int)param_2[1]);
  uECC_vli_bytesToNative(auStack_50 + *param_2 * 4,param_1 + param_2[1]);
  uECC_valid_point(auStack_50,param_2);
  return;
}

// 0x000c8f88  jl3_uECC_compute_public_key
undefined4 jl3_uECC_compute_public_key(undefined4 param_1,int param_2,char *param_3)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_78 [8];
  uint auStack_58 [17];

  iVar4 = *(short *)(param_3 + 2) + 7;
  if (iVar4 < 0) {
    iVar4 = *(short *)(param_3 + 2) + 0xe;
  }
  uECC_vli_bytesToNative(local_78,param_1,iVar4 >> 3);
  iVar4 = *(short *)(param_3 + 2) + 0x1f;
  if (iVar4 < 0) {
    iVar4 = *(short *)(param_3 + 2) + 0x3e;
  }
  iVar4 = (iVar4 << 0x13) >> 0x18;
  if (0 < iVar4) {
    uVar6 = 0;
    uVar9 = uVar6;
    do {
      puVar1 = local_78 + uVar6;
      uVar6 = uVar6 + 1;
      uVar9 = uVar9 | *puVar1;
    } while ((char)uVar6 < iVar4);
    if (((uVar9 != 0) && (iVar4 = uECC_vli_cmp(param_3 + 0x24,local_78), iVar4 == 1)) &&
       (iVar4 = EccPoint_compute_public_key(auStack_58,local_78,param_3), iVar4 != 0)) {
      iVar4 = (int)param_3[1];
      if (0 < iVar4) {
        uVar6 = 0;
        uVar9 = uVar6;
        do {
          uVar7 = (iVar4 + -1) - uVar9;
          uVar5 = uVar6 + 1;
          uVar6 = uVar5 & 0xff;
          *(char *)(param_2 + uVar9) =
               (char)(*(uint *)((int)auStack_58 + (uVar7 & 0xfffffffc)) >> ((uVar7 & 3) << 3));
          uVar9 = (uint)(char)uVar5;
        } while ((int)uVar9 < iVar4);
        iVar4 = (int)param_3[1];
        cVar2 = *param_3;
        if (0 < iVar4) {
          cVar3 = '\0';
          iVar8 = 0;
          do {
            uVar9 = (iVar4 + -1) - iVar8;
            cVar3 = cVar3 + '\x01';
            *(char *)(param_2 + iVar4 + iVar8) =
                 (char)(*(uint *)((int)auStack_58 + cVar2 * 4 + (uVar9 & 0xfffffffc)) >>
                       ((uVar9 & 3) << 3));
            iVar8 = (int)cVar3;
          } while (iVar8 < iVar4);
        }
      }
      return 1;
    }
  }
  return 0;
}

// 0x000c90fc  jl3_uECC_sign
undefined4
jl3_uECC_sign(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_48 [36];

  iVar2 = 0x40;
  do {
    iVar1 = *(short *)(param_5 + 2) + 0x1f;
    if (iVar1 < 0) {
      iVar1 = *(short *)(param_5 + 2) + 0x3e;
    }
    iVar1 = uECC_generate_random_int(auStack_48,param_5 + 0x24,(iVar1 << 0x13) >> 0x18);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = uECC_sign_with_k(param_1,param_2,param_3,auStack_48,param_4,param_5);
    if (iVar1 != 0) {
      return 1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 0;
}

// 0x000c9190  jl3_uECC_sign_deterministic
undefined4
jl3_uECC_sign_deterministic
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          int param_6)

{
  int iVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  uint auStack_48 [9];

  sVar2 = *(short *)(param_6 + 2);
  iVar10 = *(int *)(param_4 + 0x14);
  iVar7 = (int)sVar2;
  uVar12 = iVar7 + 0x1f;
  if ((int)uVar12 < 0) {
    uVar12 = iVar7 + 0x3e;
  }
  cVar13 = *(char *)(param_6 + 1);
  uVar12 = (uVar12 & 0x1fff) >> 5;
  puVar9 = (undefined1 *)(iVar10 + *(int *)(param_4 + 0x10));
  if (*(int *)(param_4 + 0x10) != 0) {
    uVar8 = 0;
    puVar3 = puVar9 + -1;
    puVar4 = (undefined1 *)(iVar10 + -1);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 1;
      uVar8 = uVar8 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (uVar8 < *(uint *)(param_4 + 0x10));
  }
  HMAC_init(param_4,iVar10);
  puVar9[*(int *)(param_4 + 0x10)] = 0;
  iVar11 = 0x40;
  (**(code **)(param_4 + 4))(param_4,puVar9,*(int *)(param_4 + 0x10) + 1);
  (**(code **)(param_4 + 4))(param_4,param_1,(int)cVar13);
  (**(code **)(param_4 + 4))(param_4,param_2,param_3);
  HMAC_finish(param_4,iVar10,iVar10);
  update_V(param_4,iVar10,puVar9);
  HMAC_init(param_4,iVar10);
  puVar9[*(int *)(param_4 + 0x10)] = 1;
  (**(code **)(param_4 + 4))(param_4,puVar9,*(int *)(param_4 + 0x10) + 1);
  (**(code **)(param_4 + 4))(param_4,param_1,(int)cVar13);
  (**(code **)(param_4 + 4))(param_4,param_2,param_3);
  iVar1 = uVar12 << 0x18;
  HMAC_finish(param_4,iVar10,iVar10);
  update_V(param_4,iVar10,puVar9);
  iVar5 = (char)uVar12 + -1;
  do {
    cVar13 = '\0';
    while( true ) {
      do {
        update_V(param_4,iVar10,puVar9);
        iVar14 = *(int *)(param_4 + 0x10);
      } while (iVar14 == 0);
      *(undefined1 *)((int)auStack_48 + (int)cVar13) = *puVar9;
      if (iVar1 >> 0x16 <= (int)(char)(cVar13 + '\x01')) break;
      cVar13 = cVar13 + '\x01';
      puVar3 = puVar9;
      while( true ) {
        puVar3 = puVar3 + 1;
        cVar6 = cVar13 + '\x01';
        if (puVar3 == puVar9 + iVar14) break;
        *(undefined1 *)((int)auStack_48 + (int)cVar13) = *puVar3;
        cVar13 = cVar6;
        if (iVar1 >> 0x16 <= (int)cVar6) goto LAB_000c93c8;
      }
    }
LAB_000c93c8:
    if (iVar7 < iVar1 >> 0x13) {
      auStack_48[iVar5] =
           auStack_48[iVar5] & 0xffffffffU >> ((int)(short)((short)(iVar1 >> 0x13) - sVar2) & 0xffU)
      ;
    }
    iVar14 = uECC_sign_with_k(param_1,param_2,param_3,auStack_48,param_5,param_6);
    if (iVar14 != 0) {
      return 1;
    }
    HMAC_init(param_4,iVar10);
    puVar9[*(int *)(param_4 + 0x10)] = 0;
    (**(code **)(param_4 + 4))(param_4,puVar9,*(int *)(param_4 + 0x10) + 1);
    HMAC_finish(param_4,iVar10,iVar10);
    update_V(param_4,iVar10,puVar9);
    iVar11 = iVar11 + -1;
    if (iVar11 == 0) {
      return 0;
    }
  } while( true );
}

// 0x000c948c  jl3_uECC_verify
bool jl3_uECC_verify(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char *param_5)

{
  int iVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  char *pcVar11;
  char *pcVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  char *pcVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  char cVar22;
  int iVar23;
  int iVar24;
  uint auStackY_1228 [8];
  uint auStackY_1208 [994];
  uint auStack_228 [8];
  uint auStack_208 [8];
  undefined4 local_1e8 [8];
  uint local_1c8 [8];
  undefined4 auStack_1a8 [8];
  undefined4 auStack_188 [8];
  undefined4 auStack_168 [8];
  undefined1 auStack_148 [32];
  uint local_128 [8];
  uint local_108 [8];
  undefined4 local_e8 [16];
  undefined4 local_a8 [16];
  undefined1 auStack_68 [68];

  iVar16 = 0;
  cVar22 = *param_5;
  iVar19 = *(short *)(param_5 + 2) + 0x1f;
  if (iVar19 < 0) {
    iVar19 = *(short *)(param_5 + 2) + 0x3e;
  }
  cVar3 = param_5[1];
  iVar24 = (int)(char)(iVar19 >> 5);
  iVar21 = iVar24 + -1;
  local_1c8[iVar21] = 0;
  local_128[iVar21] = 0;
  local_108[iVar21] = 0;
  uECC_vli_bytesToNative(local_e8,param_1,(int)cVar3);
  iVar4 = (int)(short)cVar22;
  iVar1 = iVar4 * 4;
  uECC_vli_bytesToNative(local_e8 + iVar4,param_1 + param_5[1]);
  uECC_vli_bytesToNative(local_128,param_4,(int)param_5[1]);
  iVar23 = (int)cVar22;
  uECC_vli_bytesToNative(local_108,param_4 + param_5[1]);
  if (0 < iVar23) {
    uVar6 = 0;
    do {
      puVar9 = local_128 + iVar16;
      iVar16 = iVar16 + 1;
      uVar6 = uVar6 | *puVar9;
    } while ((char)iVar16 < iVar23);
    if (uVar6 != 0) {
      iVar16 = 0;
      uVar6 = 0;
      do {
        puVar9 = local_108 + iVar16;
        iVar16 = iVar16 + 1;
        uVar6 = uVar6 | *puVar9;
      } while ((char)iVar16 < iVar23);
      if (uVar6 != 0) {
        uVar20 = (iVar19 >> 5) - 1;
        pcVar17 = param_5 + 0x24;
        uVar6 = uVar20 & 0xff;
        if ((uVar20 & 0x80) == 0) {
          iVar16 = (int)(short)(char)uVar20;
          uVar20 = *(uint *)(pcVar17 + iVar16 * 4);
          if (local_128[iVar16] < uVar20) {
LAB_000c9638:
            if (local_108[iVar16] < uVar20) {
LAB_000c9694:
              uECC_vli_modInv(local_1e8,local_108,pcVar17,iVar24);
              iVar19 = 0;
              auStack_228[iVar21] = 0;
              bits2int(auStack_228,param_2,param_3,param_5);
              uECC_vli_modMult(auStack_228,auStack_228,local_1e8,pcVar17,iVar24);
              uECC_vli_modMult(auStack_208,local_128,local_1e8,pcVar17,iVar24);
              do {
                local_a8[iVar19] = local_e8[iVar19];
                iVar19 = iVar19 + 1;
              } while ((char)iVar19 < iVar23);
              bVar10 = cVar22 - 1;
              puVar15 = local_e8 + iVar4 + -1;
              puVar5 = local_a8 + iVar4 + -1;
              do {
                puVar15 = puVar15 + 1;
                puVar5 = puVar5 + 1;
                *puVar5 = *puVar15;
              } while (puVar15 != local_e8 + (uint)bVar10 + iVar4);
              pcVar11 = param_5 + 0x40;
              puVar5 = auStack_188;
              do {
                pcVar11 = pcVar11 + 4;
                *puVar5 = *(undefined4 *)pcVar11;
                puVar5 = puVar5 + 1;
              } while (pcVar11 != param_5 + 0x44 + (uint)bVar10 * 4);
              pcVar12 = param_5 + (iVar23 + 0x10) * 4;
              pcVar11 = pcVar12 + (uint)bVar10 * 4 + 4;
              puVar5 = auStack_168;
              do {
                pcVar12 = pcVar12 + 4;
                *puVar5 = *(undefined4 *)pcVar12;
                puVar5 = puVar5 + 1;
              } while (pcVar12 != pcVar11);
              pcVar11 = param_5 + 4;
              puVar5 = local_a8 + iVar4;
              uECC_vli_modSub(local_1e8,local_a8,auStack_188,pcVar11,iVar23);
              XYcZ_add(auStack_188,auStack_168,local_a8,puVar5,param_5);
              uECC_vli_modInv(local_1e8,local_1e8,pcVar11,iVar23);
              apply_z(local_a8,puVar5,local_1e8,param_5);
              uVar8 = uECC_vli_numBits(auStack_228,iVar24);
              uVar20 = uECC_vli_numBits(auStack_208,iVar24);
              if ((int)uVar20 < (int)uVar8) {
                uVar20 = uVar8;
              }
              uVar8 = (uVar20 & 0xffff) - 1;
              iVar19 = (int)(uVar8 * 0x10000) >> 0x15;
              uVar8 = 1 << (uVar8 & 0x1f);
              if ((uVar8 & auStack_208[iVar19]) == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = 2;
              }
              uVar8 = auStack_228[(uVar7 | (uVar8 & auStack_228[iVar19]) != 0) - 4];
              puVar13 = (uint *)(uVar8 - 4);
              puVar9 = local_1c8;
              do {
                puVar13 = puVar13 + 1;
                *puVar9 = *puVar13;
                puVar9 = puVar9 + 1;
              } while (puVar13 != (uint *)(uVar8 + (uint)bVar10 * 4));
              puVar5 = auStack_1a8;
              puVar15 = (undefined4 *)(uVar8 + iVar1);
              do {
                puVar14 = puVar15 + 1;
                *puVar5 = *puVar15;
                puVar5 = puVar5 + 1;
                puVar15 = puVar14;
              } while (puVar14 != (undefined4 *)(uVar8 + (uint)bVar10 * 4 + iVar1 + 4));
              iVar19 = 0;
              do {
                local_1e8[iVar19] = 0;
                iVar19 = iVar19 + 1;
              } while ((char)iVar19 < iVar23);
              uVar20 = (uVar20 & 0xffff) - 2;
              local_1e8[0] = 1;
              iVar19 = (int)(short)uVar20;
              if (-1 < iVar19) {
                do {
                  (**(code **)(param_5 + 0xa4))(local_1c8,auStack_1a8,local_1e8,param_5);
                  uVar8 = 1 << (uVar20 & 0x1f);
                  if ((uVar8 & auStack_208[iVar19 >> 5]) == 0) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = 2;
                  }
                  uVar8 = auStack_228[(uVar7 | (uVar8 & auStack_228[iVar19 >> 5]) != 0) - 4];
                  if (uVar8 != 0) {
                    puVar15 = (undefined4 *)(uVar8 - 4);
                    puVar5 = auStack_188;
                    do {
                      puVar15 = puVar15 + 1;
                      *puVar5 = *puVar15;
                      puVar5 = puVar5 + 1;
                    } while (puVar15 != (undefined4 *)(uVar8 + (uint)bVar10 * 4));
                    puVar5 = auStack_168;
                    puVar15 = (undefined4 *)(uVar8 + iVar1);
                    do {
                      puVar14 = puVar15 + 1;
                      *puVar5 = *puVar15;
                      puVar5 = puVar5 + 1;
                      puVar15 = puVar14;
                    } while (puVar14 != (undefined4 *)(uVar8 + iVar1 + 4 + (uint)bVar10 * 4));
                    apply_z(auStack_188,auStack_168,local_1e8,param_5);
                    uECC_vli_modSub(auStack_148,local_1c8,auStack_188,pcVar11,iVar23);
                    XYcZ_add(auStack_188,auStack_168,local_1c8,auStack_1a8,param_5);
                    uECC_vli_mult(auStack_68,local_1e8,auStack_148,(int)*param_5);
                    (**(code **)(param_5 + 0xb0))(local_1e8,auStack_68);
                  }
                  uVar20 = (uVar20 & 0xffff) - 1;
                  iVar19 = (int)(short)uVar20;
                } while (iVar19 != -1);
              }
              uECC_vli_modInv(local_1e8,local_1e8,pcVar11,iVar23);
              apply_z(local_1c8,auStack_1a8,local_1e8,param_5);
              if (*(uint *)(pcVar17 + iVar16 * 4) <= local_1c8[iVar16]) {
                uVar20 = uVar6;
                if (local_1c8[iVar16] <= *(uint *)(pcVar17 + iVar16 * 4)) {
                  do {
                    uVar8 = uVar20 - 1;
                    uVar20 = uVar8 & 0xff;
                    iVar16 = (int)(short)(char)uVar8;
                    if (uVar20 == 0xff) break;
                    if (local_1c8[iVar16] < *(uint *)(pcVar17 + iVar16 * 4)) goto LAB_000c9bb0;
                  } while (local_1c8[iVar16] <= *(uint *)(pcVar17 + iVar16 * 4));
                }
                if (0 < iVar24) {
                  piVar18 = (int *)(param_5 + 0x20);
                  iVar16 = 0;
                  puVar9 = local_1c8;
                  do {
                    uVar20 = *puVar9;
                    piVar18 = piVar18 + 1;
                    uVar8 = (uVar20 - *piVar18) - iVar16;
                    if (uVar20 != uVar8) {
                      if (uVar20 < uVar8) {
                        iVar16 = 1;
                      }
                      else {
                        iVar16 = 0;
                      }
                    }
                    *puVar9 = uVar8;
                    puVar9 = puVar9 + 1;
                  } while (piVar18 != (int *)(pcVar17 + uVar6 * 4));
                }
              }
LAB_000c9bb0:
              cVar22 = cVar22 + -1;
              uVar6 = 0;
              do {
                sVar2 = (short)cVar22;
                cVar22 = cVar22 + -1;
                uVar6 = uVar6 | local_1c8[sVar2] ^ local_128[sVar2];
              } while (cVar22 != -1);
              return uVar6 == 0;
            }
            if (local_108[iVar16] <= uVar20) {
              uVar20 = uVar6;
              do {
                uVar8 = uVar20 - 1;
                uVar20 = uVar8 & 0xff;
                iVar19 = (int)(short)(char)uVar8;
                if (uVar20 == 0xff) {
                  return false;
                }
                if (local_108[iVar19] < *(uint *)(pcVar17 + iVar19 * 4)) goto LAB_000c9694;
              } while (local_108[iVar19] <= *(uint *)(pcVar17 + iVar19 * 4));
            }
          }
          else if (local_128[iVar16] <= uVar20) {
            uVar8 = uVar6;
            do {
              uVar7 = uVar8 - 1;
              uVar8 = uVar7 & 0xff;
              iVar19 = (int)(short)(char)uVar7;
              if (uVar8 == 0xff) {
                return false;
              }
              if (local_128[iVar19] < *(uint *)(pcVar17 + iVar19 * 4)) goto LAB_000c9638;
            } while (local_128[iVar19] <= *(uint *)(pcVar17 + iVar19 * 4));
          }
        }
      }
    }
  }
  return false;
}

// 0x000c9bf4  jl3_uECC_verify_256r1
void jl3_uECC_verify_256r1
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_58 [68];

  uVar1 = uECC_secp256r1();
  jl3_uECC_decompress(param_1,auStack_58,uVar1);
  uVar1 = uECC_secp256r1();
  jl3_uECC_verify(auStack_58,param_2,param_3,param_4,uVar1);
  return;
}

// 0x000c9c48  joylink_enc2_gen_tables
void joylink_enc2_gen_tables(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  byte *pbVar12;
  int iVar13;
  undefined1 *puVar14;
  uint *local_848;
  uint *local_844;
  byte *local_840;
  uint local_828 [256];
  int aiStack_428 [9];
  int local_404;
  int local_3fc;
  int local_3f4;
  int local_3f0;

  iVar3 = 0;
  uVar5 = 1;
  uVar9 = 0;
  aiStack_428[1] = 0;
  puVar4 = local_828;
  local_828[0] = 1;
  uVar8 = 2;
  while( true ) {
    iVar3 = iVar3 + 1;
    uVar8 = uVar9 ^ uVar5 ^ uVar8;
    uVar5 = uVar8 & 0xff;
    if (iVar3 == 0x100) break;
    puVar4 = puVar4 + 1;
    *puVar4 = uVar5;
    uVar9 = 0;
    if ((uVar8 & 0x80) != 0) {
      uVar9 = 0x1b;
    }
    uVar8 = uVar5 << 1;
    aiStack_428[uVar5] = iVar3;
  }
  uVar8 = 1;
  puVar6 = (uint *)(DAT_000c9f60 + 0xc9cb4);
  puVar4 = (uint *)(DAT_000c9f60 + 0xc9cdc);
  do {
    puVar6 = puVar6 + 1;
    *puVar6 = uVar8;
    iVar3 = DAT_000c9f64;
    uVar9 = 0;
    if ((uVar8 & 0x80) != 0) {
      uVar9 = 0x1b;
    }
    uVar8 = (uVar9 ^ uVar8 << 1) & 0xff;
  } while (puVar6 != puVar4);
  piVar11 = aiStack_428;
  iVar13 = 1;
  puVar14 = (undefined1 *)(DAT_000c9f64 + 0xc9d18);
  *(undefined1 *)(DAT_000c9f64 + 0xc9d18) = 99;
  *(undefined1 *)(iVar3 + 0xc9e7b) = 0;
  do {
    piVar11 = piVar11 + 1;
    uVar7 = local_828[0xff - *piVar11];
    uVar10 = (uVar7 << 1 | (int)uVar7 >> 7) & 0xff;
    uVar8 = uVar10 << 1;
    uVar9 = uVar10 >> 7;
    uVar5 = (uVar8 & 0xff) >> 7;
    uVar8 = (((uVar8 & 0x3f | uVar9) << 1 | uVar5) << 1 | (uVar8 & 0x7f) >> 6) ^
            uVar7 ^ 99 ^ uVar10 ^ (uVar8 & 0xff | uVar9) ^ ((uVar8 & 0x7f | uVar9) << 1 | uVar5);
    puVar14 = puVar14 + 1;
    *puVar14 = (char)uVar8;
    *(char *)(iVar3 + uVar8 + 0xc9e18) = (char)iVar13;
    iVar2 = DAT_000c9f68;
    iVar13 = iVar13 + 1;
  } while (iVar13 != 0x100);
  local_848 = (uint *)(iVar3 + 0xca314);
  puVar6 = (uint *)(iVar3 + 0xca714);
  puVar4 = (uint *)(iVar3 + 0xcab14);
  pbVar12 = (byte *)(iVar3 + 0xc9e17);
  local_840 = (byte *)(iVar3 + 0xc9d17);
  iVar13 = 0;
  local_844 = (uint *)(iVar3 + 0xc9f14);
  do {
    pbVar12 = pbVar12 + 1;
    bVar1 = *pbVar12;
    local_840 = local_840 + 1;
    uVar8 = (uint)*local_840;
    if ((*local_840 & 0x80) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x1b;
    }
    uVar9 = (uVar9 ^ uVar8 << 1) & 0xff;
    uVar5 = uVar8 ^ uVar9;
    uVar9 = uVar9 ^ (uVar8 << 8 | uVar8 << 0x10);
    *(uint *)(iVar2 + 0xc8ff0 + iVar13 * 4) = uVar9 | uVar5 << 0x18;
    uVar9 = uVar9 << 8;
    uVar5 = uVar5 | uVar9;
    *(uint *)(iVar2 + 0xc93f0 + iVar13 * 4) = uVar5;
    uVar8 = uVar8 | uVar5 << 8;
    *(uint *)(iVar2 + 0xc97f0 + iVar13 * 4) = uVar8;
    *(uint *)(iVar2 + 0xc9bf0 + iVar13 * 4) = (uVar9 & 0xffffff) >> 0x10 | uVar8 << 8;
    uVar7 = 0;
    uVar5 = 0;
    uVar9 = 0;
    uVar8 = 0;
    if (bVar1 != 0) {
      iVar3 = aiStack_428[bVar1];
      uVar5 = local_828[(iVar3 + local_3f4) % 0xff] << 0x10 ^
              local_828[(iVar3 + local_404) % 0xff] << 8 ^ local_828[(local_3f0 + iVar3) % 0xff];
      uVar7 = uVar5 ^ local_828[(iVar3 + local_3fc) % 0xff] << 0x18;
      uVar8 = uVar7 >> 0x18 | uVar5 << 8;
      uVar9 = (uVar5 & 0xffffff) >> 0x10 | uVar8 << 8;
      uVar5 = (uVar5 << 8 & 0xffffff) >> 0x10 | uVar9 << 8;
    }
    iVar13 = iVar13 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = uVar9;
    local_844 = local_844 + 1;
    *local_844 = uVar7;
    puVar4 = puVar4 + 1;
    *puVar4 = uVar5;
    local_848 = local_848 + 1;
    *local_848 = uVar8;
  } while (iVar13 != 0x100);
  return;
}

// 0x000c9f6c  joylink_enc2_setkey_enc
undefined4 joylink_enc2_setkey_enc(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  iVar2 = DAT_000ca270;
  if (*(int *)(DAT_000ca270 + 0xca1b8) == 0) {
    joylink_enc2_gen_tables();
    *(undefined4 *)(iVar2 + 0xca1b8) = 1;
  }
  if (param_3 == 0xc0) {
    iVar2 = 0xc;
    *param_1 = 0xc;
  }
  else if (param_3 == 0x100) {
    iVar2 = 0xe;
    *param_1 = 0xe;
  }
  else {
    if (param_3 != 0x80) {
      return 0xffffff93;
    }
    iVar2 = 10;
    *param_1 = 10;
  }
  puVar4 = param_1 + 2;
  uVar5 = 0;
  puVar9 = param_1 + 1;
  *puVar9 = (uint)puVar4;
  do {
    iVar7 = param_2 + uVar5 * 4;
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    puVar9 = puVar9 + 1;
    *puVar9 = (uint)*(byte *)(iVar7 + 2) << 0x10 | (uint)*(byte *)(iVar7 + 1) << 8 |
              (uint)*(byte *)(param_2 + iVar1) | (uint)*(byte *)(iVar7 + 3) << 0x18;
  } while (uVar5 < param_3 >> 5);
  if (iVar2 == 0xc) {
    puVar8 = (uint *)(DAT_000ca27c + 0xca1d8);
    puVar9 = puVar8;
    do {
      uVar6 = puVar4[5];
      puVar3 = puVar4 + 6;
      uVar11 = *puVar9 ^ *puVar4 ^ (uint)*(byte *)((int)puVar8 + ((uVar6 & 0xffff) >> 8) + 0x28) ^
               (uint)*(byte *)((int)puVar8 + (uVar6 >> 0x18) + 0x28) << 0x10 ^
               (uint)*(byte *)((int)puVar8 + (uVar6 & 0xff) + 0x28) << 0x18 ^
               (uint)*(byte *)((int)puVar8 + ((uVar6 & 0xffffff) >> 0x10) + 0x28) << 8;
      uVar12 = puVar4[1] ^ uVar11;
      uVar5 = puVar4[2] ^ uVar12;
      uVar13 = puVar4[3] ^ uVar5;
      uVar10 = puVar4[4] ^ uVar13;
      *puVar3 = uVar11;
      puVar4[7] = uVar12;
      puVar4[8] = uVar5;
      puVar4[9] = uVar13;
      puVar4[0xb] = uVar6 ^ uVar10;
      puVar4[10] = uVar10;
      puVar4 = puVar3;
      puVar9 = puVar9 + 1;
    } while (puVar3 != param_1 + 0x32);
    return 0;
  }
  if (iVar2 == 0xe) {
    puVar8 = (uint *)(DAT_000ca274 + 0xca054);
    puVar9 = puVar8;
    do {
      uVar12 = puVar4[7];
      puVar3 = puVar4 + 8;
      uVar6 = *puVar9 ^ *puVar4 ^ (uint)*(byte *)((int)puVar8 + ((uVar12 & 0xffff) >> 8) + 0x28) ^
              (uint)*(byte *)((int)puVar8 + (uVar12 >> 0x18) + 0x28) << 0x10 ^
              (uint)*(byte *)((int)puVar8 + (uVar12 & 0xff) + 0x28) << 0x18 ^
              (uint)*(byte *)((int)puVar8 + ((uVar12 & 0xffffff) >> 0x10) + 0x28) << 8;
      uVar10 = puVar4[1] ^ uVar6;
      uVar5 = puVar4[2] ^ uVar10;
      uVar11 = puVar4[3] ^ uVar5;
      puVar4[9] = uVar10;
      puVar4[10] = uVar5;
      *puVar3 = uVar6;
      puVar4[0xb] = uVar11;
      uVar11 = (uint)*(byte *)((int)puVar8 + (uVar11 & 0xff) + 0x28) ^ puVar4[4] ^
               (uint)*(byte *)((int)puVar8 + (uVar11 >> 0x18) + 0x28) << 0x18 ^
               (uint)*(byte *)((int)puVar8 + ((uVar11 & 0xffff) >> 8) + 0x28) << 8 ^
               (uint)*(byte *)((int)puVar8 + ((uVar11 & 0xffffff) >> 0x10) + 0x28) << 0x10;
      uVar5 = puVar4[5] ^ uVar11;
      uVar6 = puVar4[6] ^ uVar5;
      puVar4[0xc] = uVar11;
      puVar4[0xd] = uVar5;
      puVar4[0xf] = uVar12 ^ uVar6;
      puVar4[0xe] = uVar6;
      puVar4 = puVar3;
      puVar9 = puVar9 + 1;
    } while (puVar3 != param_1 + 0x3a);
    return 0;
  }
  if (iVar2 != 10) {
    return 0;
  }
  iVar2 = DAT_000ca278 + 0xca148;
  puVar9 = (uint *)(DAT_000ca278 + 0xca144);
  do {
    uVar12 = puVar4[3];
    puVar8 = puVar4 + 4;
    puVar9 = puVar9 + 1;
    uVar5 = *puVar4 ^ *puVar9 ^ (uint)*(byte *)(iVar2 + ((uVar12 & 0xffff) >> 8) + 0x28) ^
            (uint)*(byte *)(iVar2 + (uVar12 >> 0x18) + 0x28) << 0x10 ^
            (uint)*(byte *)(iVar2 + (uVar12 & 0xff) + 0x28) << 0x18 ^
            (uint)*(byte *)(iVar2 + ((uVar12 & 0xffffff) >> 0x10) + 0x28) << 8;
    uVar6 = puVar4[1] ^ uVar5;
    uVar11 = puVar4[2] ^ uVar6;
    *puVar8 = uVar5;
    puVar4[5] = uVar6;
    puVar4[7] = uVar11 ^ uVar12;
    puVar4[6] = uVar11;
    puVar4 = puVar8;
  } while (puVar8 != param_1 + 0x2a);
  return 0;
}

// 0x000ca280  joylink_enc2_crypt_ecb.isra.0
undefined4
joylink_enc2_crypt_ecb_isra_0
          (int param_1,uint *param_2,int param_3,byte *param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int local_44;
  uint *local_30;

  local_30 = param_2 + 4;
  uVar5 = ((uint)param_4[2] << 0x10 | (uint)param_4[1] << 8 | (uint)*param_4 |
          (uint)param_4[3] << 0x18) ^ *param_2;
  uVar7 = ((uint)param_4[6] << 0x10 | (uint)param_4[5] << 8 | (uint)param_4[4] |
          (uint)param_4[7] << 0x18) ^ param_2[1];
  uVar8 = ((uint)param_4[10] << 0x10 | (uint)param_4[9] << 8 | (uint)param_4[8] |
          (uint)param_4[0xb] << 0x18) ^ param_2[2];
  param_1 = param_1 >> 1;
  local_44 = param_1 + -1;
  uVar4 = ((uint)param_4[0xe] << 0x10 | (uint)param_4[0xd] << 8 | (uint)param_4[0xc] |
          (uint)param_4[0xf] << 0x18) ^ param_2[3];
  if (param_3 == 0) {
    if (0 < local_44) {
      iVar3 = DAT_000cadb0 + 0xca368;
      puVar6 = param_2 + 0xc;
      do {
        local_44 = local_44 + -1;
        uVar2 = *(uint *)(iVar3 + ((uVar8 & 0xffffff) >> 0x10) * 4 + 0xa28) ^
                *(uint *)(iVar3 + ((uVar4 & 0xffff) >> 8) * 4 + 0x628) ^
                *(uint *)(iVar3 + (uVar7 >> 0x18) * 4 + 0xe28) ^
                puVar6[-8] ^ *(uint *)(iVar3 + (uVar5 & 0xff) * 4 + 0x228);
        uVar1 = *(uint *)(iVar3 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0xa28) ^
                *(uint *)(iVar3 + (uVar8 >> 0x18) * 4 + 0xe28) ^
                puVar6[-7] ^ *(uint *)(iVar3 + (uVar7 & 0xff) * 4 + 0x228) ^
                *(uint *)(iVar3 + ((uVar5 & 0xffff) >> 8) * 4 + 0x628);
        uVar9 = *(uint *)(iVar3 + ((uVar7 & 0xffffff) >> 0x10) * 4 + 0xa28) ^
                *(uint *)(iVar3 + ((uVar8 & 0xffff) >> 8) * 4 + 0x628) ^
                *(uint *)(iVar3 + (uVar5 >> 0x18) * 4 + 0xe28) ^
                puVar6[-5] ^ *(uint *)(iVar3 + (uVar4 & 0xff) * 4 + 0x228);
        uVar8 = puVar6[-6] ^ *(uint *)(iVar3 + (uVar8 & 0xff) * 4 + 0x228) ^
                *(uint *)(iVar3 + (uVar4 >> 0x18) * 4 + 0xe28) ^
                *(uint *)(iVar3 + ((uVar7 & 0xffff) >> 8) * 4 + 0x628) ^
                *(uint *)(iVar3 + ((uVar5 & 0xffffff) >> 0x10) * 4 + 0xa28);
        uVar5 = *(uint *)(iVar3 + (uVar1 >> 0x18) * 4 + 0xe28) ^
                *(uint *)(iVar3 + (uVar2 & 0xff) * 4 + 0x228) ^ puVar6[-4] ^
                *(uint *)(iVar3 + ((uVar9 & 0xffff) >> 8) * 4 + 0x628) ^
                *(uint *)(iVar3 + ((uVar8 & 0xffffff) >> 0x10) * 4 + 0xa28);
        uVar7 = *(uint *)(iVar3 + (uVar8 >> 0x18) * 4 + 0xe28) ^
                *(uint *)(iVar3 + (uVar1 & 0xff) * 4 + 0x228) ^ puVar6[-3] ^
                *(uint *)(iVar3 + ((uVar2 & 0xffff) >> 8) * 4 + 0x628) ^
                *(uint *)(iVar3 + ((uVar9 & 0xffffff) >> 0x10) * 4 + 0xa28);
        uVar4 = *(uint *)(iVar3 + ((uVar1 & 0xffffff) >> 0x10) * 4 + 0xa28) ^
                *(uint *)(iVar3 + ((uVar8 & 0xffff) >> 8) * 4 + 0x628) ^
                puVar6[-1] ^
                *(uint *)(iVar3 + (uVar9 & 0xff) * 4 + 0x228) ^
                *(uint *)(iVar3 + (uVar2 >> 0x18) * 4 + 0xe28);
        uVar8 = *(uint *)(iVar3 + (uVar8 & 0xff) * 4 + 0x228) ^
                *(uint *)(iVar3 + (uVar9 >> 0x18) * 4 + 0xe28) ^ puVar6[-2] ^
                *(uint *)(iVar3 + ((uVar1 & 0xffff) >> 8) * 4 + 0x628) ^
                *(uint *)(iVar3 + ((uVar2 & 0xffffff) >> 0x10) * 4 + 0xa28);
        puVar6 = puVar6 + 8;
      } while (local_44 != 0);
      local_30 = local_30 + (param_1 + 0x7ffffff) * 8;
    }
    iVar3 = DAT_000cadb4 + 0xca5fc;
    uVar2 = *(uint *)(iVar3 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0xa28) ^
            *(uint *)(iVar3 + ((uVar5 & 0xffff) >> 8) * 4 + 0x628) ^
            *(uint *)(iVar3 + (uVar7 & 0xff) * 4 + 0x228) ^
            *(uint *)(iVar3 + (uVar8 >> 0x18) * 4 + 0xe28) ^ local_30[1];
    uVar9 = *(uint *)(iVar3 + ((uVar8 & 0xffffff) >> 0x10) * 4 + 0xa28) ^
            *(uint *)(iVar3 + (uVar5 & 0xff) * 4 + 0x228) ^
            *(uint *)(iVar3 + (uVar7 >> 0x18) * 4 + 0xe28) ^ *local_30 ^
            *(uint *)(iVar3 + ((uVar4 & 0xffff) >> 8) * 4 + 0x628);
    uVar1 = *(uint *)(iVar3 + ((uVar5 & 0xffffff) >> 0x10) * 4 + 0xa28) ^
            *(uint *)(iVar3 + (uVar4 >> 0x18) * 4 + 0xe28) ^
            *(uint *)(iVar3 + (uVar8 & 0xff) * 4 + 0x228) ^ local_30[2] ^
            *(uint *)(iVar3 + ((uVar7 & 0xffff) >> 8) * 4 + 0x628);
    uVar4 = *(uint *)(iVar3 + ((uVar7 & 0xffffff) >> 0x10) * 4 + 0xa28) ^
            *(uint *)(iVar3 + ((uVar8 & 0xffff) >> 8) * 4 + 0x628) ^
            *(uint *)(iVar3 + (uVar5 >> 0x18) * 4 + 0xe28) ^
            *(uint *)(iVar3 + (uVar4 & 0xff) * 4 + 0x228) ^ local_30[3];
    uVar8 = (uint)*(byte *)(iVar3 + (uVar2 & 0xff) + 0x128) ^ local_30[5] ^
            (uint)*(byte *)(iVar3 + (uVar1 >> 0x18) + 0x128) << 0x18 ^
            (uint)*(byte *)(iVar3 + ((uVar9 & 0xffff) >> 8) + 0x128) << 8 ^
            (uint)*(byte *)(iVar3 + ((uVar4 & 0xffffff) >> 0x10) + 0x128) << 0x10;
    uVar7 = (uint)*(byte *)(iVar3 + (uVar9 & 0xff) + 0x128) ^ local_30[4] ^
            (uint)*(byte *)(iVar3 + (uVar2 >> 0x18) + 0x128) << 0x18 ^
            (uint)*(byte *)(iVar3 + ((uVar4 & 0xffff) >> 8) + 0x128) << 8 ^
            (uint)*(byte *)(iVar3 + ((uVar1 & 0xffffff) >> 0x10) + 0x128) << 0x10;
    uVar5 = (uint)*(byte *)(iVar3 + (uVar1 & 0xff) + 0x128) ^ local_30[6] ^
            (uint)*(byte *)(iVar3 + (uVar4 >> 0x18) + 0x128) << 0x18 ^
            (uint)*(byte *)(iVar3 + ((uVar2 & 0xffff) >> 8) + 0x128) << 8 ^
            (uint)*(byte *)(iVar3 + ((uVar9 & 0xffffff) >> 0x10) + 0x128) << 0x10;
    uVar4 = local_30[7] ^ (uint)*(byte *)(iVar3 + (uVar4 & 0xff) + 0x128) ^
            (uint)*(byte *)(iVar3 + (uVar9 >> 0x18) + 0x128) << 0x18 ^
            (uint)*(byte *)(iVar3 + ((uVar1 & 0xffff) >> 8) + 0x128) << 8 ^
            (uint)*(byte *)(iVar3 + ((uVar2 & 0xffffff) >> 0x10) + 0x128) << 0x10;
  }
  else {
    if (0 < local_44) {
      iVar3 = DAT_000cadb8 + 0xca8d4;
      puVar6 = param_2 + 0xc;
      do {
        local_44 = local_44 + -1;
        uVar2 = *(uint *)(iVar3 + (uVar4 >> 0x18) * 4 + -0x1d0) ^
                puVar6[-8] ^ *(uint *)(iVar3 + (uVar5 & 0xff) * 4 + -0xdd0) ^
                *(uint *)(iVar3 + ((uVar7 & 0xffff) >> 8) * 4 + -0x9d0) ^
                *(uint *)(iVar3 + ((uVar8 & 0xffffff) >> 0x10) * 4 + -0x5d0);
        uVar9 = *(uint *)(iVar3 + (uVar4 & 0xff) * 4 + -0xdd0) ^ puVar6[-5] ^
                *(uint *)(iVar3 + (uVar8 >> 0x18) * 4 + -0x1d0) ^
                *(uint *)(iVar3 + ((uVar5 & 0xffff) >> 8) * 4 + -0x9d0) ^
                *(uint *)(iVar3 + ((uVar7 & 0xffffff) >> 0x10) * 4 + -0x5d0);
        uVar1 = *(uint *)(iVar3 + ((uVar4 & 0xffffff) >> 0x10) * 4 + -0x5d0) ^
                *(uint *)(iVar3 + ((uVar8 & 0xffff) >> 8) * 4 + -0x9d0) ^
                *(uint *)(iVar3 + (uVar5 >> 0x18) * 4 + -0x1d0) ^
                puVar6[-7] ^ *(uint *)(iVar3 + (uVar7 & 0xff) * 4 + -0xdd0);
        uVar4 = puVar6[-6] ^ *(uint *)(iVar3 + (uVar8 & 0xff) * 4 + -0xdd0) ^
                *(uint *)(iVar3 + (uVar7 >> 0x18) * 4 + -0x1d0) ^
                *(uint *)(iVar3 + ((uVar4 & 0xffff) >> 8) * 4 + -0x9d0) ^
                *(uint *)(iVar3 + ((uVar5 & 0xffffff) >> 0x10) * 4 + -0x5d0);
        uVar5 = *(uint *)(iVar3 + (uVar9 >> 0x18) * 4 + -0x1d0) ^
                *(uint *)(iVar3 + (uVar2 & 0xff) * 4 + -0xdd0) ^ puVar6[-4] ^
                *(uint *)(iVar3 + ((uVar1 & 0xffff) >> 8) * 4 + -0x9d0) ^
                *(uint *)(iVar3 + ((uVar4 & 0xffffff) >> 0x10) * 4 + -0x5d0);
        uVar7 = *(uint *)(iVar3 + ((uVar9 & 0xffffff) >> 0x10) * 4 + -0x5d0) ^
                *(uint *)(iVar3 + (uVar2 >> 0x18) * 4 + -0x1d0) ^
                *(uint *)(iVar3 + (uVar1 & 0xff) * 4 + -0xdd0) ^ puVar6[-3] ^
                *(uint *)(iVar3 + ((uVar4 & 0xffff) >> 8) * 4 + -0x9d0);
        uVar8 = *(uint *)(iVar3 + (uVar4 & 0xff) * 4 + -0xdd0) ^
                *(uint *)(iVar3 + (uVar1 >> 0x18) * 4 + -0x1d0) ^ puVar6[-2] ^
                *(uint *)(iVar3 + ((uVar9 & 0xffff) >> 8) * 4 + -0x9d0) ^
                *(uint *)(iVar3 + ((uVar2 & 0xffffff) >> 0x10) * 4 + -0x5d0);
        uVar4 = *(uint *)(iVar3 + (uVar9 & 0xff) * 4 + -0xdd0) ^
                *(uint *)(iVar3 + (uVar4 >> 0x18) * 4 + -0x1d0) ^ puVar6[-1] ^
                *(uint *)(iVar3 + ((uVar2 & 0xffff) >> 8) * 4 + -0x9d0) ^
                *(uint *)(iVar3 + ((uVar1 & 0xffffff) >> 0x10) * 4 + -0x5d0);
        puVar6 = puVar6 + 8;
      } while (local_44 != 0);
      local_30 = local_30 + (param_1 + 0x7ffffff) * 8;
    }
    iVar3 = DAT_000cadbc + 0xcab64;
    uVar2 = *(uint *)(iVar3 + ((uVar4 & 0xffffff) >> 0x10) * 4 + -0x5d0) ^
            *(uint *)(iVar3 + (uVar7 & 0xff) * 4 + -0xdd0) ^
            *(uint *)(iVar3 + (uVar5 >> 0x18) * 4 + -0x1d0) ^ local_30[1] ^
            *(uint *)(iVar3 + ((uVar8 & 0xffff) >> 8) * 4 + -0x9d0);
    uVar1 = *(uint *)(iVar3 + ((uVar4 & 0xffff) >> 8) * 4 + -0x9d0) ^
            *(uint *)(iVar3 + (uVar7 >> 0x18) * 4 + -0x1d0) ^
            *(uint *)(iVar3 + (uVar8 & 0xff) * 4 + -0xdd0) ^ local_30[2] ^
            *(uint *)(iVar3 + ((uVar5 & 0xffffff) >> 0x10) * 4 + -0x5d0);
    iVar10 = DAT_000cadc0 + 0xcac94;
    uVar9 = *(uint *)(iVar3 + ((uVar7 & 0xffffff) >> 0x10) * 4 + -0x5d0) ^
            *(uint *)(iVar3 + (uVar4 & 0xff) * 4 + -0xdd0) ^
            *(uint *)(iVar3 + (uVar8 >> 0x18) * 4 + -0x1d0) ^ local_30[3] ^
            *(uint *)(iVar3 + ((uVar5 & 0xffff) >> 8) * 4 + -0x9d0);
    uVar4 = *(uint *)(iVar3 + ((uVar7 & 0xffff) >> 8) * 4 + -0x9d0) ^
            *(uint *)(iVar3 + (uVar5 & 0xff) * 4 + -0xdd0) ^
            *(uint *)(iVar3 + (uVar4 >> 0x18) * 4 + -0x1d0) ^ *local_30 ^
            *(uint *)(iVar3 + ((uVar8 & 0xffffff) >> 0x10) * 4 + -0x5d0);
    uVar7 = (uint)*(byte *)(iVar10 + (uVar4 & 0xff) + 0x28) ^ local_30[4] ^
            (uint)*(byte *)(iVar10 + (uVar9 >> 0x18) + 0x28) << 0x18 ^
            (uint)*(byte *)(iVar10 + ((uVar2 & 0xffff) >> 8) + 0x28) << 8 ^
            (uint)*(byte *)(iVar10 + ((uVar1 & 0xffffff) >> 0x10) + 0x28) << 0x10;
    uVar8 = (uint)*(byte *)(iVar10 + (uVar2 & 0xff) + 0x28) ^ local_30[5] ^
            (uint)*(byte *)(iVar10 + (uVar4 >> 0x18) + 0x28) << 0x18 ^
            (uint)*(byte *)(iVar10 + ((uVar1 & 0xffff) >> 8) + 0x28) << 8 ^
            (uint)*(byte *)(iVar10 + ((uVar9 & 0xffffff) >> 0x10) + 0x28) << 0x10;
    uVar5 = (uint)*(byte *)(iVar10 + (uVar1 & 0xff) + 0x28) ^ local_30[6] ^
            (uint)*(byte *)(iVar10 + (uVar2 >> 0x18) + 0x28) << 0x18 ^
            (uint)*(byte *)(iVar10 + ((uVar9 & 0xffff) >> 8) + 0x28) << 8 ^
            (uint)*(byte *)(iVar10 + ((uVar4 & 0xffffff) >> 0x10) + 0x28) << 0x10;
    uVar4 = (uint)*(byte *)(iVar10 + (uVar9 & 0xff) + 0x28) ^ local_30[7] ^
            (uint)*(byte *)(iVar10 + (uVar1 >> 0x18) + 0x28) << 0x18 ^
            (uint)*(byte *)(iVar10 + ((uVar4 & 0xffff) >> 8) + 0x28) << 8 ^
            (uint)*(byte *)(iVar10 + ((uVar2 & 0xffffff) >> 0x10) + 0x28) << 0x10;
  }
  *param_5 = (char)uVar7;
  param_5[4] = (char)uVar8;
  param_5[8] = (char)uVar5;
  param_5[0xc] = (char)uVar4;
  param_5[1] = (char)(uVar7 >> 8);
  param_5[2] = (char)(uVar7 >> 0x10);
  param_5[3] = (char)(uVar7 >> 0x18);
  param_5[5] = (char)(uVar8 >> 8);
  param_5[6] = (char)(uVar8 >> 0x10);
  param_5[7] = (char)(uVar8 >> 0x18);
  param_5[9] = (char)(uVar5 >> 8);
  param_5[10] = (char)(uVar5 >> 0x10);
  param_5[0xb] = (char)(uVar5 >> 0x18);
  param_5[0xd] = (char)(uVar4 >> 8);
  param_5[0xe] = (char)(uVar4 >> 0x10);
  param_5[0xf] = (char)(uVar4 >> 0x18);
  return 0;
}

// 0x000cadc4  joylink_enc2_crypt_cbc
undefined4
joylink_enc2_crypt_cbc
          (undefined4 *param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5,
          undefined4 *param_6)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;

  if ((param_3 & 0xf) == 0) {
    if (param_2 == 0) {
      if (param_3 != 0) {
        do {
          uVar1 = *param_5;
          uVar3 = param_5[1];
          uVar5 = param_5[2];
          uVar7 = param_5[3];
          joylink_enc2_crypt_ecb_isra_0(*param_1,param_1[1],0,param_5,param_6);
          pbVar4 = (byte *)((int)param_6 + -1);
          pbVar6 = (byte *)((int)param_4 + -1);
          do {
            pbVar4 = pbVar4 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar4 = *pbVar6 ^ *pbVar4;
          } while (pbVar4 != (byte *)((int)param_6 + 0xf));
          param_3 = param_3 - 0x10;
          param_5 = param_5 + 4;
          param_6 = param_6 + 4;
          *param_4 = uVar1;
          param_4[1] = uVar3;
          param_4[2] = uVar5;
          param_4[3] = uVar7;
        } while (param_3 != 0);
      }
    }
    else if (param_3 != 0) {
      pbVar6 = (byte *)((int)param_5 + -1);
      do {
        pbVar8 = (byte *)((int)param_6 + -1);
        pbVar2 = pbVar6 + 0x10;
        pbVar4 = (byte *)((int)param_4 + -1);
        do {
          pbVar6 = pbVar6 + 1;
          pbVar4 = pbVar4 + 1;
          pbVar8 = pbVar8 + 1;
          *pbVar8 = *pbVar6 ^ *pbVar4;
        } while (pbVar6 != pbVar2);
        joylink_enc2_crypt_ecb_isra_0(*param_1,param_1[1],param_2,param_6,param_6);
        param_3 = param_3 - 0x10;
        uVar1 = param_6[1];
        uVar3 = param_6[2];
        uVar5 = param_6[3];
        *param_4 = *param_6;
        param_4[1] = uVar1;
        param_4[2] = uVar3;
        param_4[3] = uVar5;
        param_6 = param_6 + 4;
      } while (param_3 != 0);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffff93;
  }
  return uVar1;
}

// 0x000caf14  joylinkEnc2Crypt
uint joylinkEnc2Crypt(undefined4 param_1,int param_2,undefined4 param_3,int param_4,uint *param_5,
                     uint param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int local_258;
  uint *local_254;
  uint local_250 [7];
  uint auStack_234 [61];
  int local_140;
  int local_13c;

  memset(&local_258,0,0x118);
  if (param_8 != 0) {
    uVar1 = *param_5;
    if (param_7 == 0) {
      uVar7 = uVar1 + 0xf & 0xfffffff0;
      if (param_6 < uVar7) {
        return 0xffffff93;
      }
    }
    else {
      if ((uVar1 & 0xf) == 0) {
        uVar7 = uVar1 + 0x10;
        if (param_6 < uVar7) {
          return 0xffffff93;
        }
        uVar10 = 0x10;
      }
      else {
        uVar10 = 0x10 - (uVar1 & 0xf) & 0xff;
        uVar7 = uVar10 + uVar1;
        if (param_6 < uVar7) {
          return 0xffffff93;
        }
      }
      puVar6 = (undefined1 *)(param_4 + uVar1);
      do {
        puVar5 = puVar6 + 1;
        *puVar6 = (char)uVar10;
        puVar6 = puVar5;
      } while (puVar5 != (undefined1 *)(param_4 + uVar10 + uVar1));
    }
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    joylink_enc2_setkey_enc(&local_258,param_1,param_2);
    uVar1 = joylink_enc2_crypt_cbc(&local_258,param_8,uVar7,param_3,param_4,param_4);
    goto LAB_000cb054;
  }
  if (param_2 == 0xc0) {
    local_258 = 0xc;
LAB_000cb0a8:
    local_254 = local_250;
    iVar2 = joylink_enc2_setkey_enc(&local_140,param_1,param_2);
    if (iVar2 == 0) {
      local_250[0] = *(uint *)(local_13c + local_140 * 0x10);
      iVar2 = local_258 + -1;
      local_13c = local_13c + local_140 * 0x10;
      puVar9 = (uint *)(local_13c + -0x10);
      local_250[1] = *(undefined4 *)(local_13c + 4);
      local_250[2] = *(undefined4 *)(local_13c + 8);
      local_250[3] = *(undefined4 *)(local_13c + 0xc);
      if (iVar2 < 1) {
        puVar11 = local_250 + 4;
      }
      else {
        iVar8 = DAT_000cb240 + 0xcb128;
        iVar3 = 0;
        do {
          puVar12 = (uint *)((int)puVar9 + iVar3 + -4);
          puVar11 = (uint *)((int)&local_258 + (0x14 - iVar3));
          do {
            puVar12 = puVar12 + 1;
            uVar1 = *puVar12;
            puVar11 = puVar11 + 1;
            *puVar11 = *(uint *)(iVar8 + (uint)*(byte *)(iVar8 + ((uVar1 & 0xffffff) >> 0x10) + 0x28
                                                        ) * 4 + 0xa28) ^
                       *(uint *)(iVar8 + (uint)*(byte *)(iVar8 + ((uVar1 & 0xffff) >> 8) + 0x28) * 4
                                + 0x628) ^
                       *(uint *)(iVar8 + (uint)*(byte *)(iVar8 + (uVar1 >> 0x18) + 0x28) * 4 + 0xe28
                                ) ^
                       *(uint *)(iVar8 + (uint)*(byte *)(iVar8 + (uVar1 & 0xff) + 0x28) * 4 + 0x228)
            ;
          } while (puVar11 != (uint *)((int)&local_258 + (0x24 - iVar3)));
          iVar2 = iVar2 + -1;
          iVar3 = iVar3 + -0x10;
        } while (iVar2 != 0);
        puVar9 = puVar9 + local_258 * -4 + 4;
        puVar11 = local_250 + local_258 * 4;
      }
      *puVar11 = *puVar9;
      puVar11[1] = puVar9[1];
      puVar11[2] = puVar9[2];
      puVar11[3] = puVar9[3];
      memset(&local_140,0,0x118);
    }
  }
  else {
    if (param_2 == 0x100) {
      local_258 = 0xe;
      goto LAB_000cb0a8;
    }
    if (param_2 == 0x80) {
      local_258 = 10;
      goto LAB_000cb0a8;
    }
  }
  uVar1 = joylink_enc2_crypt_cbc(&local_258,0,*param_5,param_3,param_4,param_4);
  uVar7 = *param_5;
  if ((uVar7 & 0xf) != 0) {
    return 0xffffff93;
  }
  if (param_7 != 0) {
    pbVar4 = (byte *)(param_4 + (uVar7 - 1));
    uVar10 = (uint)*(byte *)(param_4 + (uVar7 - 1));
    if (uVar10 != 0) {
      uVar7 = uVar7 - uVar10;
      while (pbVar4 != (byte *)(param_4 + uVar7)) {
        pbVar4 = pbVar4 + -1;
        if (*pbVar4 != uVar10) {
          return 0xfffffc15;
        }
      }
    }
  }
  if ((int)uVar7 < 0) {
    return uVar7;
  }
LAB_000cb054:
  *param_5 = uVar7;
  return uVar1;
}

// 0x000cb244  device_aes_encrypt
size_t device_aes_encrypt(undefined4 param_1,undefined4 param_2,undefined4 *param_3,void *param_4,
                         size_t param_5,void *param_6,int param_7)

{
  void *__dest;
  int iVar1;
  size_t sVar2;
  size_t local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;

  memset(&local_a0,0,0x80);
  local_a0 = *param_3;
  uStack_9c = param_3[1];
  uStack_98 = param_3[2];
  uStack_94 = param_3[3];
  __dest = malloc(param_5 + 0x10);
  local_a4 = param_5;
  if (__dest == (void *)0x0) {
    sVar2 = 0;
  }
  else {
    memcpy(__dest,param_4,param_5);
    iVar1 = joylinkEnc2Crypt(param_1,0x80,&local_a0,__dest,&local_a4,param_5 + 0x10,1,1);
    sVar2 = local_a4;
    if (iVar1 == 0) {
      if (param_7 < (int)local_a4) {
        sVar2 = 0;
      }
      else {
        memcpy(param_6,__dest,local_a4);
      }
    }
    free(__dest);
  }
  return sVar2;
}

// 0x000cb320  device_aes_decrypt
size_t device_aes_decrypt(undefined4 param_1,undefined4 param_2,undefined4 *param_3,void *param_4,
                         size_t param_5,void *param_6,int param_7)

{
  void *__s;
  int iVar1;
  size_t sVar2;
  size_t local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;

  memset(&local_a0,0,0x80);
  local_a0 = *param_3;
  uStack_9c = param_3[1];
  sVar2 = param_5 + 0x10;
  uStack_98 = param_3[2];
  uStack_94 = param_3[3];
  __s = malloc(sVar2);
  local_a4 = param_5;
  if (__s == (void *)0x0) {
    sVar2 = 0;
  }
  else {
    memset(__s,0,sVar2);
    memcpy(__s,param_4,param_5);
    iVar1 = joylinkEnc2Crypt(param_1,0x80,&local_a0,__s,&local_a4,sVar2,1,0);
    sVar2 = local_a4;
    if (iVar1 == 0) {
      if (param_7 < (int)local_a4) {
        sVar2 = 0;
      }
      else {
        memcpy(param_6,__s,local_a4);
      }
    }
    free(__s);
  }
  return sVar2;
}

// 0x000cb410  device_aes_encrypt_entire_iv
size_t device_aes_encrypt_entire_iv
                 (undefined4 param_1,undefined4 param_2,undefined4 *param_3,void *param_4,
                 size_t param_5,void *param_6,int param_7)

{
  void *__dest;
  int iVar1;
  size_t sVar2;
  size_t local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;

  memset(&local_a0,0,0x80);
  local_a0 = *param_3;
  uStack_9c = param_3[1];
  uStack_98 = param_3[2];
  uStack_94 = param_3[3];
  __dest = malloc(param_5 + 0x10);
  local_a4 = param_5;
  if (__dest == (void *)0x0) {
    sVar2 = 0;
  }
  else {
    memcpy(__dest,param_4,param_5);
    iVar1 = joylinkEnc2Crypt(param_1,0x80,&local_a0,__dest,&local_a4,param_5 + 0x10,1,1);
    sVar2 = local_a4;
    if (iVar1 == 0) {
      if (param_7 < (int)local_a4) {
        sVar2 = 0;
      }
      else {
        memcpy(param_6,__dest,local_a4);
      }
    }
    free(__dest);
  }
  return sVar2;
}

// 0x000cb4ec  device_aes_decrypt_entire_iv
size_t device_aes_decrypt_entire_iv
                 (undefined4 param_1,undefined4 param_2,undefined4 *param_3,void *param_4,
                 size_t param_5,void *param_6,int param_7)

{
  void *__s;
  int iVar1;
  size_t sVar2;
  size_t local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;

  memset(&local_a0,0,0x80);
  local_a0 = *param_3;
  uStack_9c = param_3[1];
  sVar2 = param_5 + 0x10;
  uStack_98 = param_3[2];
  uStack_94 = param_3[3];
  __s = malloc(sVar2);
  local_a4 = param_5;
  if (__s == (void *)0x0) {
    sVar2 = 0;
  }
  else {
    memset(__s,0,sVar2);
    memcpy(__s,param_4,param_5);
    iVar1 = joylinkEnc2Crypt(param_1,0x80,&local_a0,__s,&local_a4,sVar2,1,0);
    sVar2 = local_a4;
    if (iVar1 == 0) {
      if (param_7 < (int)local_a4) {
        sVar2 = 0;
      }
      else {
        memcpy(param_6,__s,local_a4);
      }
    }
    free(__s);
  }
  return sVar2;
}

// 0x000cb5dc  CRC16
uint CRC16(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;

  if (param_1 == (byte *)0x0 || param_2 == 0) {
    return 0xffff;
  }
  uVar2 = 0xffff;
  pbVar1 = param_1;
  while( true ) {
    uVar2 = uVar2 ^ *pbVar1 ^ ((uVar2 ^ *pbVar1) & 0xff) >> 4;
    uVar2 = uVar2 ^ uVar2 << 0xc;
    uVar2 = uVar2 & 0xffff ^ (uVar2 & 0xff) << 5;
    if (pbVar1 + 1 == param_1 + param_2) break;
    uVar2 = (uVar2 & 0xff) << 8 | uVar2 >> 8;
    pbVar1 = pbVar1 + 1;
  }
  return uVar2;
}

// 0x000cb638  crc8
uint crc8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;

  if (param_2 == 0) {
    return 0;
  }
  pbVar4 = (byte *)(param_1 + -1);
  uVar1 = 0;
  do {
    pbVar4 = pbVar4 + 1;
    iVar2 = 8;
    bVar3 = 1;
    do {
      if ((uVar1 & 1) == 0) {
        uVar1 = uVar1 >> 1;
      }
      else {
        uVar1 = uVar1 >> 1 ^ 0x8c;
      }
      if ((bVar3 & *pbVar4) != 0) {
        uVar1 = uVar1 ^ 0x8c;
      }
      iVar2 = iVar2 + -1;
      bVar3 = bVar3 << 1;
    } while (iVar2 != 0);
  } while (pbVar4 != (byte *)(param_1 + (param_2 - 1U & 0xff)));
  return uVar1;
}

// 0x000cb6a0  make_crc32_table
void make_crc32_table(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;

  uVar1 = 0;
  puVar4 = (uint *)(*(int *)(DAT_000cb6f4 + 0xcb6b4 + DAT_000cb6f8) + -4);
  do {
    iVar2 = 8;
    uVar3 = uVar1;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 >> 1;
      }
      else {
        uVar3 = uVar3 >> 1 ^ 0xedb88320;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar3;
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x100);
  return;
}

// 0x000cb6fc  make_crc
void make_crc(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  param_3 = param_2 + param_3;
  do {
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return;
}

// 0x000cb740  JDMD5Encode
void JDMD5Encode(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  if (param_3 == 0) {
    return;
  }
  uVar4 = 0;
  puVar1 = (undefined4 *)(param_2 + -4);
  iVar3 = param_1;
  do {
    puVar2 = puVar1 + 1;
    *(char *)(param_1 + uVar4) = (char)*puVar2;
    uVar4 = uVar4 + 4;
    *(char *)(iVar3 + 1) = (char)((uint)*puVar2 >> 8);
    *(char *)(iVar3 + 2) = (char)*(undefined2 *)((int)puVar1 + 6);
    *(undefined1 *)(iVar3 + 3) = *(undefined1 *)((int)puVar1 + 7);
    puVar1 = puVar2;
    iVar3 = iVar3 + 4;
  } while (uVar4 < param_3);
  return;
}

// 0x000cb790  JDMD5Transform
void JDMD5Transform(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  uint local_128 [4];
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;

  iVar1 = *param_1;
  uVar4 = param_1[3];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  pbVar10 = (byte *)(param_2 + 1);
  puVar12 = local_128;
  do {
    pbVar11 = pbVar10 + 4;
    *puVar12 = (uint)pbVar10[1] << 0x10 | (uint)*pbVar10 << 8 | (uint)pbVar10[-1] |
               (uint)pbVar10[2] << 0x18;
    pbVar10 = pbVar11;
    puVar12 = puVar12 + 1;
  } while (pbVar11 != (byte *)(param_2 + 0x41));
  uVar8 = local_128[0] + 0xd76aa478 + iVar1 + (uVar4 & ~uVar2 | uVar3 & uVar2);
  uVar9 = uVar2 + (uVar8 >> 0x19 | uVar8 * 0x80);
  uVar8 = local_128[1] + -0x173848aa + uVar4 + (uVar3 & ~uVar9 | uVar9 & uVar2);
  uVar7 = uVar9 + (uVar8 >> 0x14 | uVar8 * 0x1000);
  uVar8 = local_128[2] + 0x242070db + uVar3 + (uVar2 & ~uVar7 | uVar7 & uVar9);
  uVar6 = uVar7 + (uVar8 >> 0xf | uVar8 * 0x20000);
  uVar8 = local_128[3] + -0x3e423112 + uVar2 + (uVar9 & ~uVar6 | uVar6 & uVar7);
  uVar5 = uVar6 + (uVar8 >> 10 | uVar8 * 0x400000);
  uVar8 = local_118 + -0xa83f051 + uVar9 + (uVar7 & ~uVar5 | uVar5 & uVar6);
  uVar9 = uVar5 + (uVar8 >> 0x19 | uVar8 * 0x80);
  uVar8 = local_114 + 0x4787c62a + uVar7 + (uVar6 & ~uVar9 | uVar9 & uVar5);
  uVar7 = uVar9 + (uVar8 >> 0x14 | uVar8 * 0x1000);
  uVar8 = local_110 + -0x57cfb9ed + uVar6 + (uVar5 & ~uVar7 | uVar7 & uVar9);
  uVar6 = uVar7 + (uVar8 >> 0xf | uVar8 * 0x20000);
  uVar8 = local_10c + -0x2b96aff + uVar5 + (uVar9 & ~uVar6 | uVar6 & uVar7);
  uVar5 = uVar6 + (uVar8 >> 10 | uVar8 * 0x400000);
  uVar8 = local_108 + 0x698098d8 + uVar9 + (uVar7 & ~uVar5 | uVar5 & uVar6);
  uVar8 = uVar5 + (uVar8 >> 0x19 | uVar8 * 0x80);
  uVar7 = local_104 + -0x74bb0851 + uVar7 + (uVar6 & ~uVar8 | uVar8 & uVar5);
  uVar7 = uVar8 + (uVar7 >> 0x14 | uVar7 * 0x1000);
  uVar9 = local_100 + -0xa44f + uVar6 + (uVar5 & ~uVar7 | uVar7 & uVar8);
  uVar6 = uVar7 + (uVar9 >> 0xf | uVar9 * 0x20000);
  uVar9 = local_fc + -0x76a32842 + uVar5 + (uVar8 & ~uVar6 | uVar6 & uVar7);
  uVar5 = uVar6 + (uVar9 >> 10 | uVar9 * 0x400000);
  uVar8 = local_f8 + 0x6b901122 + uVar8 + (uVar7 & ~uVar5 | uVar5 & uVar6);
  uVar8 = uVar5 + (uVar8 >> 0x19 | uVar8 * 0x80);
  uVar7 = local_f4 + -0x2678e6d + uVar7 + (uVar6 & ~uVar8 | uVar8 & uVar5);
  uVar7 = uVar8 + (uVar7 >> 0x14 | uVar7 * 0x1000);
  uVar9 = local_f0 + -0x5986bc72 + uVar6 + (~uVar7 & uVar5 | uVar7 & uVar8);
  uVar9 = uVar7 + (uVar9 >> 0xf | uVar9 * 0x20000);
  uVar5 = local_ec + 0x49b40821 + uVar5 + (~uVar9 & uVar8 | uVar9 & uVar7);
  uVar5 = uVar9 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar8 = local_128[1] + -0x9e1da9e + uVar8 + (uVar5 & uVar7 | ~uVar7 & uVar9);
  uVar6 = uVar5 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar8 = local_110 + -0x3fbf4cc0 + uVar7 + (uVar6 & uVar9 | ~uVar9 & uVar5);
  uVar8 = uVar6 + (uVar8 >> 0x17 | uVar8 * 0x200);
  uVar7 = local_fc + 0x265e5a51 + uVar9 + (uVar8 & uVar5 | uVar6 & ~uVar5);
  uVar7 = uVar8 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar9 = local_128[0] + 0xe9b6c7aa + uVar5 + (uVar7 & uVar6 | uVar8 & ~uVar6);
  uVar5 = uVar7 + (uVar9 >> 0xc | uVar9 * 0x100000);
  uVar9 = local_114 + -0x29d0efa3 + uVar6 + (uVar5 & uVar8 | uVar7 & ~uVar8);
  uVar9 = uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar8 = local_100 + 0x2441453 + uVar8 + (uVar9 & uVar7 | uVar5 & ~uVar7);
  uVar13 = uVar9 + (uVar8 >> 0x17 | uVar8 * 0x200);
  uVar8 = local_ec + -0x275e197f + uVar7 + (uVar13 & uVar5 | uVar9 & ~uVar5);
  uVar6 = uVar13 + (uVar8 >> 0x12 | uVar8 * 0x4000);
  uVar8 = local_118 + -0x182c0438 + uVar5 + (uVar6 & uVar9 | uVar13 & ~uVar9);
  uVar8 = uVar6 + (uVar8 >> 0xc | uVar8 * 0x100000);
  uVar7 = local_104 + 0x21e1cde6 + uVar9 + (uVar8 & uVar13 | uVar6 & ~uVar13);
  uVar7 = uVar8 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = local_f0 + -0x3cc8f82a + uVar13 + (uVar7 & uVar6 | uVar8 & ~uVar6);
  uVar9 = uVar7 + (uVar9 >> 0x17 | uVar9 * 0x200);
  uVar5 = local_128[3] + -0xb2af279 + uVar6 + (uVar9 & uVar8 | uVar7 & ~uVar8);
  uVar5 = uVar9 + (uVar5 >> 0x12 | uVar5 * 0x4000);
  uVar8 = local_108 + 0x455a14ed + uVar8 + (uVar5 & uVar7 | uVar9 & ~uVar7);
  uVar8 = uVar5 + (uVar8 >> 0xc | uVar8 * 0x100000);
  uVar7 = local_f4 + -0x561c16fb + uVar7 + (uVar8 & uVar9 | uVar5 & ~uVar9);
  uVar7 = uVar8 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = local_128[2] + -0x3105c08 + uVar9 + (uVar7 & uVar5 | uVar8 & ~uVar5);
  uVar9 = uVar7 + (uVar9 >> 0x17 | uVar9 * 0x200);
  uVar5 = local_10c + 0x676f02d9 + uVar5 + (uVar9 & uVar8 | uVar7 & ~uVar8);
  uVar5 = uVar9 + (uVar5 >> 0x12 | uVar5 * 0x4000);
  uVar8 = local_f8 + -0x72d5b376 + uVar8 + (uVar5 & uVar7 | uVar9 & ~uVar7);
  uVar6 = uVar5 + (uVar8 >> 0xc | uVar8 * 0x100000);
  uVar8 = local_114 + -0x5c6be + uVar7 + (uVar5 ^ uVar9 ^ uVar6);
  uVar8 = uVar6 + (uVar8 >> 0x1c | uVar8 * 0x10);
  uVar7 = local_108 + -0x788e097f + uVar9 + (uVar6 ^ uVar5 ^ uVar8);
  uVar13 = uVar8 + (uVar7 >> 0x15 | uVar7 * 0x800);
  uVar7 = local_fc + 0x6d9d6122 + uVar5 + (uVar8 ^ uVar6 ^ uVar13);
  uVar9 = uVar13 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar7 = local_f0 + -0x21ac7f4 + uVar6 + (uVar13 ^ uVar8 ^ uVar9);
  uVar5 = uVar9 + (uVar7 >> 9 | uVar7 * 0x800000);
  uVar8 = local_128[1] + -0x5b4115bc + uVar8 + (uVar9 ^ uVar13 ^ uVar5);
  uVar7 = uVar5 + (uVar8 >> 0x1c | uVar8 * 0x10);
  uVar8 = local_118 + 0x4bdecfa9 + uVar13 + (uVar5 ^ uVar9 ^ uVar7);
  uVar6 = uVar7 + (uVar8 >> 0x15 | uVar8 * 0x800);
  uVar8 = local_10c + -0x944b4a0 + uVar9 + (uVar7 ^ uVar5 ^ uVar6);
  uVar8 = uVar6 + (uVar8 >> 0x10 | uVar8 * 0x10000);
  uVar9 = local_100 + -0x41404390 + uVar5 + (uVar6 ^ uVar7 ^ uVar8);
  uVar9 = uVar8 + (uVar9 >> 9 | uVar9 * 0x800000);
  uVar7 = local_f4 + 0x289b7ec6 + uVar7 + (uVar8 ^ uVar6 ^ uVar9);
  uVar7 = uVar9 + (uVar7 >> 0x1c | uVar7 * 0x10);
  uVar5 = local_128[0] + 0xeaa127fa + uVar6 + (uVar9 ^ uVar8 ^ uVar7);
  uVar5 = uVar7 + (uVar5 >> 0x15 | uVar5 * 0x800);
  uVar8 = local_128[3] + -0x2b10cf7b + uVar8 + (uVar7 ^ uVar9 ^ uVar5);
  uVar6 = uVar5 + (uVar8 >> 0x10 | uVar8 * 0x10000);
  uVar8 = local_110 + 0x4881d05 + uVar9 + (uVar5 ^ uVar7 ^ uVar6);
  uVar9 = uVar6 + (uVar8 >> 9 | uVar8 * 0x800000);
  uVar8 = local_104 + -0x262b2fc7 + uVar7 + (uVar6 ^ uVar5 ^ uVar9);
  uVar7 = uVar9 + (uVar8 >> 0x1c | uVar8 * 0x10);
  uVar8 = local_f8 + -0x1924661b + uVar5 + (uVar9 ^ uVar6 ^ uVar7);
  uVar5 = uVar7 + (uVar8 >> 0x15 | uVar8 * 0x800);
  uVar8 = local_ec + 0x1fa27cf8 + uVar6 + (uVar7 ^ uVar9 ^ uVar5);
  uVar6 = uVar5 + (uVar8 >> 0x10 | uVar8 * 0x10000);
  uVar8 = local_128[2] + -0x3b53a99b + uVar9 + (uVar5 ^ uVar7 ^ uVar6);
  uVar8 = uVar6 + (uVar8 >> 9 | uVar8 * 0x800000);
  uVar7 = local_128[0] + 0xf4292244 + uVar7 + ((uVar8 | ~uVar5) ^ uVar6);
  uVar7 = uVar8 + (uVar7 >> 0x1a | uVar7 * 0x40);
  uVar9 = local_10c + 0x432aff97 + uVar5 + ((uVar7 | ~uVar6) ^ uVar8);
  uVar9 = uVar7 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar5 = local_f0 + -0x546bdc59 + uVar6 + ((uVar9 | ~uVar8) ^ uVar7);
  uVar5 = uVar9 + (uVar5 >> 0x11 | uVar5 * 0x8000);
  uVar8 = local_114 + -0x36c5fc7 + uVar8 + ((uVar5 | ~uVar7) ^ uVar9);
  uVar8 = uVar5 + (uVar8 >> 0xb | uVar8 * 0x200000);
  uVar7 = local_f8 + 0x655b59c3 + uVar7 + ((uVar8 | ~uVar9) ^ uVar5);
  uVar7 = uVar8 + (uVar7 >> 0x1a | uVar7 * 0x40);
  uVar9 = local_128[3] + -0x70f3336e + uVar9 + ((uVar7 | ~uVar5) ^ uVar8);
  uVar9 = uVar7 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar5 = local_100 + -0x100b83 + uVar5 + ((uVar9 | ~uVar8) ^ uVar7);
  uVar5 = uVar9 + (uVar5 >> 0x11 | uVar5 * 0x8000);
  uVar8 = local_128[1] + -0x7a7ba22f + uVar8 + ((uVar5 | ~uVar7) ^ uVar9);
  uVar8 = uVar5 + (uVar8 >> 0xb | uVar8 * 0x200000);
  uVar7 = local_108 + 0x6fa87e4f + uVar7 + ((uVar8 | ~uVar9) ^ uVar5);
  uVar7 = uVar8 + (uVar7 >> 0x1a | uVar7 * 0x40);
  uVar9 = local_ec + -0x1d31920 + uVar9 + ((uVar7 | ~uVar5) ^ uVar8);
  uVar9 = uVar7 + (uVar9 >> 0x16 | uVar9 * 0x400);
  uVar5 = local_110 + -0x5cfebcec + uVar5 + ((uVar9 | ~uVar8) ^ uVar7);
  uVar6 = uVar9 + (uVar5 >> 0x11 | uVar5 * 0x8000);
  uVar8 = local_f4 + 0x4e0811a1 + uVar8 + ((uVar6 | ~uVar7) ^ uVar9);
  uVar5 = uVar6 + (uVar8 >> 0xb | uVar8 * 0x200000);
  uVar8 = local_118 + -0x8ac817e + uVar7 + ((uVar5 | ~uVar9) ^ uVar6);
  uVar8 = uVar5 + (uVar8 >> 0x1a | uVar8 * 0x40);
  uVar7 = local_fc + -0x42c50dcb + uVar9 + ((uVar8 | ~uVar6) ^ uVar5);
  uVar7 = uVar8 + (uVar7 >> 0x16 | uVar7 * 0x400);
  uVar9 = local_128[2] + 0x2ad7d2bb + uVar6 + ((uVar7 | ~uVar5) ^ uVar8);
  uVar6 = uVar7 + (uVar9 >> 0x11 | uVar9 * 0x8000);
  uVar9 = local_104 + -0x14792c6f + uVar5 + ((uVar6 | ~uVar8) ^ uVar7);
  *param_1 = uVar8 + iVar1;
  param_1[3] = uVar7 + uVar4;
  param_1[1] = uVar6 + uVar2 + (uVar9 >> 0xb | uVar9 * 0x200000);
  param_1[2] = uVar6 + uVar3;
  return;
}

// 0x000cc258  JDMD5Init
void JDMD5Init(undefined4 *param_1)

{
  param_1[5] = 0x10325476;
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

// 0x000cc298  JDMD5Update
void JDMD5Update(uint *param_1,void *param_2,uint param_3)

{
  uint *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;

  uVar1 = param_3 * 8 + *param_1;
  uVar3 = (*param_1 & 0x1ff) >> 3;
  *param_1 = uVar1;
  __n = 0x40 - uVar3;
  uVar2 = param_1[1];
  if (uVar1 < param_3 * 8) {
    uVar2 = uVar2 + 1;
  }
  param_1[1] = uVar2 + (param_3 >> 0x1d);
  if (param_3 < __n) {
    __n = 0;
    __dest = (uint *)((int)param_1 + uVar3 + 0x18);
  }
  else {
    __dest = param_1 + 6;
    memcpy((void *)((int)param_1 + uVar3 + 0x18),param_2,__n);
    uVar3 = 0x80 - uVar3;
    JDMD5Transform(param_1 + 2,__dest);
    if (uVar3 <= param_3) {
      uVar1 = uVar3;
      while( true ) {
        JDMD5Transform(param_1 + 2,(int)param_2 + (__n - uVar3) + uVar1);
        if (param_3 < uVar1 + 0x40) break;
        uVar1 = uVar1 + 0x40;
      }
      memcpy(__dest,(void *)((int)param_2 + uVar1),param_3 - uVar1);
      return;
    }
  }
  memcpy(__dest,(void *)((int)param_2 + __n),param_3 - __n);
  return;
}

// 0x000cc374  JDMD5Final
void JDMD5Final(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [12];

  uVar1 = (*param_1 & 0x1ff) >> 3;
  if (uVar1 < 0x38) {
    iVar2 = 0x38 - uVar1;
  }
  else {
    iVar2 = 0x78 - uVar1;
  }
  JDMD5Encode(auStack_20,param_1,8);
  JDMD5Update(param_1,DAT_000cc3e4 + 0xcc3bc,iVar2);
  JDMD5Update(param_1,auStack_20,8);
  JDMD5Encode(param_2,param_1 + 2,0x10);
  return;
}

// 0x000cc3e8  vli_numBits
int vli_numBits(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;

  param_2 = param_2 + -1;
  if ((-1 < param_2) && (*(int *)(param_1 + param_2 * 4) == 0)) {
    piVar2 = (int *)(param_1 + param_2 * 4);
    do {
      bVar4 = param_2 == 0;
      param_2 = param_2 + -1;
      if (bVar4) {
        return 0;
      }
      piVar2 = piVar2 + -1;
    } while (*piVar2 == 0);
  }
  if (param_2 == -1) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + param_2 * 4);
  if (uVar3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      uVar3 = uVar3 >> 1;
      iVar1 = iVar1 + 1;
    } while (uVar3 != 0);
  }
  return iVar1 + param_2 * 0x20;
}

// 0x000cc464  vli_mult
void vli_mult(int param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;

  uVar12 = 0;
  puVar5 = (uint *)(param_1 + -4);
  iVar13 = 0;
  uVar10 = 0;
  puVar9 = param_3;
  do {
    lVar2 = CONCAT44(iVar13,uVar12);
    iVar13 = 0;
    uVar14 = 0;
    puVar7 = puVar9;
    puVar8 = param_2 + -1;
    do {
      puVar8 = puVar8 + 1;
      uVar14 = uVar14 + 1;
      lVar1 = (ulonglong)*puVar8 * (ulonglong)*puVar7;
      uVar4 = (uint)lVar1;
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      lVar2 = lVar1 + lVar2;
      uVar3 = (uint)lVar2;
      uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
      bVar16 = uVar12 <= uVar6;
      if (uVar6 == uVar12) {
        bVar16 = uVar3 <= uVar4;
      }
      if (bVar16 && (uVar6 != uVar12 || uVar4 != uVar3)) {
        uVar4 = 1;
      }
      if (!bVar16 || lVar2 == lVar1) {
        uVar4 = 0;
      }
      iVar13 = iVar13 + uVar4;
      puVar7 = puVar7 + -1;
    } while (uVar14 <= uVar10);
    puVar5 = puVar5 + 1;
    *puVar5 = uVar3;
    uVar10 = uVar10 + 1;
    puVar9 = puVar9 + 1;
  } while (uVar10 != 5);
  iVar11 = 1;
  puVar9 = (uint *)(param_1 + 0x10);
  do {
    lVar2 = CONCAT44(iVar13,uVar12);
    iVar13 = 0;
    puVar5 = param_2;
    puVar7 = param_3 + 5;
    iVar15 = iVar11;
    do {
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + -1;
      iVar15 = iVar15 + 1;
      lVar1 = (ulonglong)*puVar5 * (ulonglong)*puVar7;
      uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
      lVar2 = lVar1 + lVar2;
      uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
      bVar16 = uVar12 <= uVar10;
      if (uVar10 == uVar12) {
        bVar16 = (uint)lVar2 <= (uint)lVar1;
      }
      if (bVar16 && lVar2 != lVar1) {
        uVar10 = 1;
      }
      if (!bVar16 || lVar1 == lVar2) {
        uVar10 = 0;
      }
      iVar13 = iVar13 + uVar10;
    } while (iVar15 != 5);
    param_2 = param_2 + 1;
    puVar9 = puVar9 + 1;
    *puVar9 = (uint)lVar2;
    iVar11 = iVar11 + 1;
  } while (puVar9 != (uint *)(param_1 + 0x20));
  *(uint *)(param_1 + 0x24) = uVar12;
  return;
}

// 0x000cc5c4  vli_square
void vli_square(int param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined4 *local_34;

  uVar5 = 0;
  local_34 = (undefined4 *)(param_1 + -4);
  iVar11 = 0;
  uVar12 = 0;
  do {
    lVar2 = CONCAT44(iVar11,uVar5);
    if (uVar12 < 5) {
      uVar13 = 0;
      uVar14 = uVar12;
LAB_000cc5f8:
      puVar10 = (uint *)(param_2 + uVar13 * 4);
      iVar11 = 0;
      puVar9 = (uint *)(param_2 + uVar14 * 4);
      do {
        if (uVar13 < uVar14) {
          lVar1 = (ulonglong)*puVar10 * (ulonglong)*puVar9;
          uVar8 = (uint)lVar1;
          iVar6 = (int)((ulonglong)lVar1 >> 0x20);
          uVar4 = iVar6 * 2 + (uint)CARRY4(uVar8,uVar8);
          lVar1 = CONCAT44(uVar4,uVar8 * 2);
          lVar3 = lVar2 + lVar1;
          uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
          lVar2 = lVar2 + lVar1;
          bVar15 = uVar7 <= uVar4;
          if (uVar4 == uVar7) {
            bVar15 = (uint)lVar3 <= uVar8 * 2;
          }
          iVar11 = (iVar11 - (iVar6 >> 0x1f)) + (uint)(bVar15 && lVar3 != lVar1);
        }
        else {
          lVar1 = (ulonglong)*puVar10 * (ulonglong)*puVar9;
          uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
          lVar2 = lVar1 + lVar2;
          uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
          bVar15 = uVar8 <= uVar4;
          if (uVar4 == uVar8) {
            bVar15 = (uint)lVar2 <= (uint)lVar1;
          }
          if (bVar15 && (uVar4 != uVar8 || (uint)lVar1 != (uint)lVar2)) {
            uVar4 = 1;
          }
          if (!bVar15 || lVar1 == lVar2) {
            uVar4 = 0;
          }
          iVar11 = iVar11 + uVar4;
        }
        uVar13 = uVar13 + 1;
        uVar14 = uVar14 - 1;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + -1;
      } while ((uVar13 <= uVar12) && (uVar13 <= uVar14));
    }
    else {
      uVar13 = uVar12 - 4;
      uVar14 = 4;
      if (uVar13 < 5) goto LAB_000cc5f8;
      iVar11 = 0;
    }
    uVar5 = (undefined4)((ulonglong)lVar2 >> 0x20);
    uVar12 = uVar12 + 1;
    local_34 = local_34 + 1;
    *local_34 = (int)lVar2;
    if (uVar12 == 9) {
      *(undefined4 *)(param_1 + 0x24) = uVar5;
      return;
    }
  } while( true );
}

// 0x000cc6fc  omega_mult
void omega_mult(uint *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;

  puVar5 = (uint *)(param_2 + -1);
  puVar1 = puVar5;
  puVar2 = param_1;
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar2 != param_1 + 5);
  puVar1 = param_1 + 6;
  if (param_1 + 1 < puVar1) {
    uVar3 = 0;
    do {
      puVar1 = puVar1 + -1;
      uVar6 = *puVar1;
      bVar7 = param_1 + 1 < puVar2;
      *puVar1 = uVar3 | uVar6 >> 1;
      uVar3 = uVar6 << 0x1f;
      puVar2 = puVar2 + -1;
    } while (bVar7);
  }
  uVar3 = 0;
  puVar2 = param_1 + 4;
  puVar1 = param_1 + -1;
  *param_1 = *param_2 << 0x1f;
  do {
    puVar1 = puVar1 + 1;
    uVar6 = *puVar1;
    puVar5 = puVar5 + 1;
    uVar4 = uVar6 + *puVar5 + uVar3;
    if (uVar6 != uVar4) {
      if (uVar4 < uVar6) {
        uVar3 = 1;
      }
      if (uVar6 < uVar4) {
        uVar3 = 0;
      }
    }
    *puVar1 = uVar4;
  } while (puVar1 != puVar2);
  if (uVar3 == 0) {
    return;
  }
  do {
    puVar2 = puVar2 + 1;
    bVar7 = CARRY4(uVar3,*puVar2);
    *puVar2 = uVar3 + *puVar2;
    uVar3 = 1;
  } while (bVar7);
  return;
}

// 0x000cc7cc  vli_mmod_fast
void vli_mmod_fast(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int local_48 [11];

  local_48[0] = 0;
  local_48[1] = 0;
  puVar6 = (uint *)(param_2 + -4);
  local_48[2] = 0;
  puVar5 = param_1 + -1;
  local_48[3] = 0;
  iVar8 = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  omega_mult(local_48,param_2 + 0x14);
  puVar2 = puVar6;
  piVar7 = local_48;
  puVar10 = puVar5;
  do {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    uVar4 = iVar8 + uVar1 + *piVar7;
    if (uVar1 != uVar4) {
      if (uVar4 < uVar1) {
        iVar8 = 1;
      }
      if (uVar1 < uVar4) {
        iVar8 = 0;
      }
    }
    puVar10 = puVar10 + 1;
    *puVar10 = uVar4;
    piVar7 = piVar7 + 1;
  } while (puVar2 != (uint *)(param_2 + 0x10));
  puVar2 = puVar6;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while ((uint *)(param_2 + 0x10) != puVar2);
  omega_mult(param_2,local_48 + 5);
  puVar10 = param_1 + 4;
  iVar3 = 0;
  puVar2 = puVar5;
  do {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    puVar6 = puVar6 + 1;
    uVar4 = uVar1 + *puVar6 + iVar3;
    if (uVar1 != uVar4) {
      if (uVar4 < uVar1) {
        iVar3 = 1;
      }
      if (uVar1 < uVar4) {
        iVar3 = 0;
      }
    }
    *puVar2 = uVar4;
  } while (puVar2 != puVar10);
  iVar3 = iVar3 + iVar8;
  if (iVar3 != 0) {
    piVar7 = (int *)(DAT_000cc97c + 0xcc8c8);
    while( true ) {
      iVar8 = 0;
      puVar2 = puVar5;
      piVar9 = piVar7;
      do {
        puVar2 = puVar2 + 1;
        uVar1 = *puVar2;
        uVar4 = (uVar1 - *piVar9) - iVar8;
        if (uVar1 != uVar4) {
          if (uVar1 < uVar4) {
            iVar8 = 1;
          }
          else {
            iVar8 = 0;
          }
        }
        *puVar2 = uVar4;
        piVar9 = piVar9 + 1;
      } while (puVar10 != puVar2);
      if (iVar3 == 1) break;
      iVar3 = 1;
    }
  }
  puVar2 = param_1 + 5;
  puVar6 = (uint *)(DAT_000cc980 + 0xcc92c);
  do {
    puVar2 = puVar2 + -1;
    puVar6 = puVar6 + -1;
    if (*puVar6 < *puVar2) {
      iVar8 = 0;
      piVar7 = (int *)(DAT_000cc984 + 0xcc94c);
      do {
        puVar5 = puVar5 + 1;
        uVar1 = *puVar5;
        uVar4 = (uVar1 - *piVar7) - iVar8;
        if (uVar1 != uVar4) {
          if (uVar1 < uVar4) {
            iVar8 = 1;
          }
          else {
            iVar8 = 0;
          }
        }
        *puVar5 = uVar4;
        piVar7 = piVar7 + 1;
      } while (puVar10 != puVar5);
      return;
    }
  } while ((*puVar6 <= *puVar2) && (puVar2 != param_1));
  return;
}

// 0x000cc988  EccPoint_isZero
undefined4 EccPoint_isZero(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 + -4);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      return 0;
    }
  } while (piVar1 != (int *)(param_1 + 0x10));
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      return 0;
    }
  } while (piVar1 != (int *)(param_1 + 0x24));
  return 1;
}

// 0x000cc9cc  apply_z
void apply_z(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_54 [20];
  undefined1 auStack_40 [40];

  vli_square(auStack_40,param_3);
  vli_mmod_fast(auStack_54,auStack_40);
  vli_mult(auStack_40,param_1,auStack_54);
  vli_mmod_fast(param_1,auStack_40);
  vli_mult(auStack_40,auStack_54,param_3);
  vli_mmod_fast(auStack_54,auStack_40);
  vli_mult(auStack_40,param_2,auStack_54);
  vli_mmod_fast(param_2,auStack_40);
  return;
}

// 0x000cca5c  vli_nativeToBytes
void vli_nativeToBytes(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)((int)param_2 + 3);
    *(char *)(param_1 + 0x11) = (char)*(undefined2 *)((int)param_2 + 2);
    *(char *)(param_1 + 0x12) = (char)((uint)*param_2 >> 8);
    *(char *)(param_1 + 0x13) = (char)*param_2;
    param_1 = param_1 + -4;
    param_2 = param_2 + 1;
  } while (iVar1 != 5);
  return;
}

// 0x000cca98  vli_bytesToNative
void vli_bytesToNative(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = (uint *)(param_1 + -4);
  iVar2 = param_2;
  do {
    iVar3 = iVar2 + -4;
    puVar1 = puVar1 + 1;
    *puVar1 = (uint)*(byte *)(iVar2 + 0x11) << 0x10 | (uint)*(byte *)(iVar2 + 0x10) << 0x18 |
              (uint)*(byte *)(iVar2 + 0x13) | (uint)*(byte *)(iVar2 + 0x12) << 8;
    iVar2 = iVar3;
  } while (iVar3 != param_2 + -0x14);
  return;
}

// 0x000ccad8  vli_rshift1_n
void vli_rshift1_n(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar3 = 0;
  puVar2 = (uint *)(param_1 + 0x14);
  uVar1 = param_1 + 0x10;
  do {
    puVar2 = puVar2 + -1;
    uVar4 = *puVar2;
    bVar5 = param_1 < uVar1;
    *puVar2 = uVar3 | uVar4 >> 1;
    uVar3 = uVar4 << 0x1f;
    uVar1 = uVar1 - 4;
  } while (bVar5);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | *(uint *)(param_1 + 0x14) << 0x1f;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) >> 1;
  return;
}

// 0x000ccb24  vli_add_n
int vli_add_n(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;

  puVar5 = (uint *)(param_2 + -4);
  puVar3 = (uint *)(param_1 + -4);
  piVar4 = (int *)(param_3 + -4);
  iVar1 = 0;
  do {
    puVar5 = puVar5 + 1;
    uVar6 = *puVar5;
    piVar4 = piVar4 + 1;
    uVar2 = uVar6 + *piVar4 + iVar1;
    if (uVar6 != uVar2) {
      if (uVar2 < uVar6) {
        iVar1 = 1;
      }
      if (uVar6 < uVar2) {
        iVar1 = 0;
      }
    }
    puVar3 = puVar3 + 1;
    *puVar3 = uVar2;
  } while (puVar5 != (uint *)(param_2 + 0x10));
  uVar2 = *(uint *)(param_2 + 0x14);
  uVar6 = uVar2 + *(int *)(param_3 + 0x14) + iVar1;
  if (uVar2 != uVar6) {
    if (uVar6 < uVar2) {
      iVar1 = 1;
    }
    if (uVar2 < uVar6) {
      iVar1 = 0;
    }
  }
  *(uint *)(param_1 + 0x14) = uVar6;
  return iVar1;
}

// 0x000ccb94  vli_sub_n
int vli_sub_n(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;

  puVar5 = (uint *)(param_2 + -4);
  puVar3 = (uint *)(param_1 + -4);
  piVar4 = (int *)(param_3 + -4);
  iVar1 = 0;
  do {
    puVar5 = puVar5 + 1;
    uVar6 = *puVar5;
    piVar4 = piVar4 + 1;
    uVar2 = (uVar6 - *piVar4) - iVar1;
    if (uVar6 != uVar2) {
      if (uVar6 < uVar2) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
    }
    puVar3 = puVar3 + 1;
    *puVar3 = uVar2;
  } while (puVar5 != (uint *)(param_2 + 0x10));
  uVar2 = *(uint *)(param_2 + 0x14);
  uVar6 = (uVar2 - *(int *)(param_3 + 0x14)) - iVar1;
  if (uVar2 != uVar6) {
    if (uVar2 < uVar6) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  *(uint *)(param_1 + 0x14) = uVar6;
  return iVar1;
}

// 0x000ccc04  vli_modMult_n
void vli_modMult_n(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint **ppuVar3;
  uint *puVar4;
  uint **ppuVar5;
  uint ***pppuVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint ***pppuVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint *local_c0;
  uint ***local_bc;
  uint **local_b8 [11];
  uint local_8c [10];
  char *local_64;
  uint local_60 [15];

  iVar10 = 0;
  pppuVar13 = local_b8;
  uVar14 = 0;
  pppuVar6 = (uint ***)&local_bc;
  local_bc = pppuVar13;
  uVar12 = 0;
  puVar4 = local_60 + 2;
  local_c0 = puVar4;
  do {
    lVar2 = CONCAT44(iVar10,uVar14);
    if (uVar12 < 6) {
      uVar15 = 0;
      uVar11 = uVar12;
      if (4 < uVar12) {
        uVar11 = 5;
      }
    }
    else {
      uVar15 = uVar12 - 5;
      uVar11 = 5;
    }
    iVar10 = 0;
    puVar7 = (uint *)(param_2 + uVar15 * 4);
    puVar9 = (uint *)(param_3 + (uVar12 - uVar15) * 4);
    do {
      uVar15 = uVar15 + 1;
      lVar1 = (ulonglong)*puVar7 * (ulonglong)*puVar9;
      ppuVar5 = (uint **)lVar1;
      uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
      lVar2 = lVar1 + lVar2;
      ppuVar3 = (uint **)lVar2;
      uVar14 = (uint)((ulonglong)lVar2 >> 0x20);
      bVar16 = uVar14 <= uVar8;
      if (uVar8 == uVar14) {
        bVar16 = ppuVar3 <= ppuVar5;
      }
      if (bVar16 && (uVar8 != uVar14 || ppuVar5 != ppuVar3)) {
        ppuVar5 = (uint **)0x1;
      }
      if (!bVar16 || lVar2 == lVar1) {
        ppuVar5 = (uint **)0x0;
      }
      iVar10 = iVar10 + (int)ppuVar5;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + -1;
    } while (uVar15 <= uVar11);
    pppuVar6 = pppuVar6 + 1;
    *pppuVar6 = ppuVar3;
    uVar12 = uVar12 + 1;
  } while (uVar12 != 0xb);
  local_8c[0] = uVar14;
  local_8c[1] = 0;
  local_8c[2] = 0;
  local_8c[3] = 0;
  local_8c[4] = 0;
  local_8c[5] = 0;
  local_8c[6] = 0;
  local_60[0] = 0;
  uVar12 = 0;
  local_8c[8] = 0xca752257;
  uVar14 = 0;
  local_8c[9] = 0xf927aed3;
  local_64 = "JsonDocument6objectEv";
  local_60[1] = 0;
  puVar7 = local_8c + 0xc;
  while( true ) {
    puVar9 = puVar7 + -1;
    *puVar7 = uVar14 | uVar12 >> 1;
    uVar14 = uVar12 << 0x1f;
    if (puVar9 == local_8c + 7) break;
    uVar12 = *puVar9;
    puVar7 = puVar9;
  }
  iVar10 = 0xe0;
  uVar14 = 1;
  local_60[1] = local_60[1] | 0x80000000;
  local_8c[7] = -0x80000000;
  while( true ) {
    pppuVar6 = pppuVar13 + -1;
    puVar4 = puVar4 + -1;
    uVar12 = 0;
    puVar7 = local_8c;
    do {
      pppuVar6 = pppuVar6 + 1;
      ppuVar3 = *pppuVar6;
      puVar7 = puVar7 + 1;
      ppuVar5 = (uint **)((int)ppuVar3 + (-uVar12 - *puVar7));
      if (ppuVar3 != ppuVar5) {
        if (ppuVar3 < ppuVar5) {
          uVar12 = 1;
        }
        else {
          uVar12 = 0;
        }
      }
      puVar4 = puVar4 + 1;
      *puVar4 = (uint)ppuVar5;
    } while (pppuVar6 != pppuVar13 + 0xb);
    vli_rshift1_n(local_8c + 1);
    uVar14 = (uint)(uVar14 == uVar12);
    local_8c[6] = local_8c[6] | local_8c[7] << 0x1f;
    vli_rshift1_n(local_8c + 7);
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) break;
    puVar4 = (&local_c0)[1 - uVar14];
    pppuVar13 = (uint ***)(&local_c0)[uVar14];
  }
  puVar4 = (&local_c0)[uVar14];
  puVar7 = (uint *)(param_1 + -4);
  puVar9 = puVar4 + -1;
  do {
    puVar9 = puVar9 + 1;
    puVar7 = puVar7 + 1;
    *puVar7 = *puVar9;
  } while (puVar9 != puVar4 + 4);
  *(uint *)(param_1 + 0x14) = puVar4[5];
  return;
}

// 0x000cce48  HMAC_init
void HMAC_init(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;

  iVar4 = param_1[5] + param_1[4] * 2;
  uVar3 = 0;
  if (param_1[4] != 0) {
    pbVar1 = (byte *)(param_2 + -1);
    pbVar5 = (byte *)(iVar4 + -1);
    uVar3 = 0;
    do {
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 + 1;
      pbVar5 = pbVar5 + 1;
      *pbVar5 = *pbVar1 ^ 0x36;
    } while (uVar3 < (uint)param_1[4]);
  }
  if (uVar3 < (uint)param_1[3]) {
    puVar2 = (undefined1 *)(iVar4 + uVar3);
    do {
      *puVar2 = 0x36;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < (uint)param_1[3]);
  }
  (*(code *)*param_1)(param_1);
                    /* WARNING: Could not recover jumptable at 0x000cced4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[1])(param_1,iVar4,param_1[3]);
  return;
}

// 0x000cced8  HMAC_finish
void HMAC_finish(undefined4 *param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;

  iVar4 = param_1[5] + param_1[4] * 2;
  uVar3 = 0;
  if (param_1[4] != 0) {
    pbVar1 = (byte *)(param_2 + -1);
    pbVar5 = (byte *)(iVar4 + -1);
    uVar3 = 0;
    do {
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 + 1;
      pbVar5 = pbVar5 + 1;
      *pbVar5 = *pbVar1 ^ 0x5c;
    } while (uVar3 < (uint)param_1[4]);
  }
  if (uVar3 < (uint)param_1[3]) {
    puVar2 = (undefined1 *)(iVar4 + uVar3);
    do {
      *puVar2 = 0x5c;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < (uint)param_1[3]);
  }
  (*(code *)param_1[2])(param_1,param_3);
  (*(code *)*param_1)(param_1);
  (*(code *)param_1[1])(param_1,iVar4,param_1[3]);
  (*(code *)param_1[1])(param_1,param_3,param_1[4]);
                    /* WARNING: Could not recover jumptable at 0x000ccf9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(param_1,param_3);
  return;
}

// 0x000ccfa0  update_V
void update_V(int param_1,undefined4 param_2,undefined4 param_3)

{
  HMAC_init();
  (**(code **)(param_1 + 4))(param_1,param_3,*(undefined4 *)(param_1 + 0x10));
  HMAC_finish(param_1,param_2,param_3);
  return;
}

// 0x000ccfdc  default_RNG
undefined4 default_RNG(void *param_1,size_t param_2)

{
  int __fd;
  ssize_t sVar1;

  __fd = open((char *)(DAT_000cd078 + 0xccff8),0x80000);
  if ((__fd == -1) && (__fd = open((char *)(DAT_000cd07c + 0xcd064),0x80000), __fd == -1)) {
    return 0;
  }
  while( true ) {
    if (param_2 == 0) {
      close(__fd);
      return 1;
    }
    sVar1 = read(__fd,param_1,param_2);
    param_1 = (void *)((int)param_1 + sVar1);
    if (sVar1 < 1) break;
    param_2 = param_2 - sVar1;
  }
  close(__fd);
  return 0;
}

// 0x000cd080  vli_cmp_n.part.4
undefined4 vli_cmp_n_part_4(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)(param_2 + 0x14);
  puVar2 = param_1 + 5;
  while( true ) {
    puVar2 = puVar2 + -1;
    puVar1 = puVar1 + -1;
    if (*puVar1 < *puVar2) {
      return 1;
    }
    if (*puVar2 < *puVar1) break;
    if (puVar2 == param_1) {
      return 0;
    }
  }
  return 0xffffffff;
}

// 0x000cd0bc  vli_modInv_n.constprop.5
void vli_modInv_n_constprop_5(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint local_88 [5];
  uint local_74;
  uint local_70 [2];
  char *local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58 [13];

  iVar2 = DAT_000cd438;
  iVar1 = DAT_000cd434;
  uVar4 = *(uint *)(param_2 + 0x14);
  puVar5 = (uint *)(param_2 + -4);
  if (uVar4 == 0) {
    puVar7 = puVar5;
    while (puVar7 = puVar7 + 1, *puVar7 == 0) {
      if (puVar7 == (uint *)(param_2 + 0x10)) {
        puVar6 = (undefined4 *)(param_1 + -4);
        do {
          puVar6 = puVar6 + 1;
          *puVar6 = 0;
        } while (puVar6 != (undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x14) = 0;
        return;
      }
    }
  }
  puVar7 = local_88;
  do {
    puVar5 = puVar5 + 1;
    *puVar7 = *puVar5;
    puVar7 = puVar7 + 1;
  } while (puVar5 != (uint *)(param_2 + 0x10));
  local_70[0] = 0xca752257;
  local_68 = "JsonDocument6objectEv";
  bVar10 = uVar4 != 0;
  iVar9 = DAT_000cd42c + 0xcd170;
  local_70[1] = 0xf927aed3;
  iVar8 = DAT_000cd430 + 0xcd180;
  puVar5 = local_70 + 6;
  local_64 = 0;
  local_60 = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_5c = 1;
  local_58[0] = 1;
  local_74 = uVar4;
  if (1 < uVar4) goto LAB_000cd288;
LAB_000cd1dc:
  if (bVar10) {
    iVar3 = vli_cmp_n_part_4(local_88,local_70);
    if (iVar3 == 0) {
      puVar7 = (uint *)(param_1 + -4);
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
      } while (puVar7 != (uint *)(param_1 + 0x10));
      *(uint *)(param_1 + 0x14) = local_58[5];
      return;
    }
  }
  else {
    iVar3 = -1;
  }
  if ((local_88[0] & 1) == 0) goto LAB_000cd298;
  do {
    if ((local_70[0] & 1) == 0) {
      vli_rshift1_n(local_70);
      if ((local_58[6] & 1) != 0) {
        iVar3 = DAT_000cd440 + 0xcd400;
        goto LAB_000cd3ec;
      }
LAB_000cd2e4:
      vli_rshift1_n(local_70 + 0xc);
    }
    else {
      if (0 < iVar3) {
        vli_sub_n(local_88,local_88,local_70);
        vli_rshift1_n(local_88);
        if ((local_58[5] <= local_58[0xb]) &&
           ((local_58[5] < local_58[0xb] ||
            (iVar3 = vli_cmp_n_part_4(puVar5,local_70 + 0xc), iVar3 < 0)))) {
          vli_add_n(puVar5,puVar5,iVar2 + 0xcd1f0);
        }
        vli_sub_n(puVar5,puVar5,local_70 + 0xc);
        if ((local_58[0] & 1) == 0) goto LAB_000cd270;
        iVar3 = iVar8;
        goto LAB_000cd354;
      }
      puVar7 = local_70 + 0xc;
      vli_sub_n(local_70,local_70,local_88);
      vli_rshift1_n(local_70);
      if ((local_58[0xb] <= local_58[5]) &&
         ((local_58[0xb] < local_58[5] || (iVar3 = vli_cmp_n_part_4(puVar7,puVar5), iVar3 < 0)))) {
        vli_add_n(puVar7,puVar7,iVar1 + 0xcd190);
      }
      vli_sub_n(puVar7,puVar7,puVar5);
      if ((local_58[6] & 1) == 0) goto LAB_000cd2e4;
      iVar3 = iVar9;
LAB_000cd3ec:
      iVar3 = vli_add_n(local_70 + 0xc,local_70 + 0xc,iVar3);
      vli_rshift1_n(local_70 + 0xc);
      if (iVar3 != 0) {
        local_58[0xb] = local_58[0xb] | 0x80000000;
      }
    }
    while( true ) {
      bVar10 = local_5c <= local_74;
      if (!bVar10 || local_74 == local_5c) goto LAB_000cd1dc;
LAB_000cd288:
      iVar3 = 1;
      if ((local_88[0] & 1) != 0) break;
LAB_000cd298:
      vli_rshift1_n(local_88);
      if ((local_58[0] & 1) == 0) {
LAB_000cd270:
        vli_rshift1_n(puVar5);
      }
      else {
        iVar3 = DAT_000cd43c + 0xcd2d4;
LAB_000cd354:
        iVar3 = vli_add_n(puVar5,puVar5,iVar3);
        vli_rshift1_n(puVar5);
        if (iVar3 != 0) {
          local_58[5] = local_58[5] | 0x80000000;
        }
      }
    }
  } while( true );
}

// 0x000cd444  vli_modInv.constprop.7
void vli_modInv_constprop_7(uint *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  bool bVar11;
  bool bVar12;
  uint local_7c;
  uint local_78 [21];

  puVar10 = (uint *)(param_2 + -4);
  puVar2 = puVar10;
  while (puVar2 = puVar2 + 1, *puVar2 == 0) {
    if (puVar2 == (uint *)(param_2 + 0x10)) {
      puVar2 = param_1 + -1;
      do {
        puVar2 = puVar2 + 1;
        *puVar2 = 0;
      } while (puVar2 != param_1 + 4);
      return;
    }
  }
  puVar2 = local_78;
  do {
    puVar10 = puVar10 + 1;
    *puVar2 = *puVar10;
    puVar2 = puVar2 + 1;
  } while (puVar10 != (uint *)(param_2 + 0x10));
  local_78[0xb] = 0;
  local_78[0xc] = 0;
  local_78[0xd] = 0;
  local_78[0xe] = 0;
  local_78[0xf] = 0;
  local_78[0x10] = 0;
  local_78[0x11] = 0;
  local_78[0x12] = 0;
  local_78[0x13] = 0;
  local_78[5] = 0x7fffffff;
  uVar3 = 1;
  local_78[6] = 0xffffffff;
  local_78[7] = 0xffffffff;
  local_78[8] = 0xffffffff;
  local_78[9] = 0xffffffff;
  local_78[10] = 1;
LAB_000cd530:
  do {
    iVar7 = 4;
    while( true ) {
      uVar4 = local_78[iVar7];
      if (local_78[iVar7 + 5] < uVar4) break;
      if (uVar4 < local_78[iVar7 + 5]) {
        iVar7 = -1;
        goto LAB_000cd580;
      }
      bVar11 = iVar7 == 0;
      iVar7 = iVar7 + -1;
      if (bVar11) {
        *param_1 = uVar3;
        param_1[1] = local_78[0xb];
        param_1[2] = local_78[0xc];
        param_1[3] = local_78[0xd];
        param_1[4] = local_78[0xe];
        return;
      }
    }
    iVar7 = 1;
LAB_000cd580:
    if ((local_78[0] & 1) != 0) {
      if ((local_78[5] & 1) == 0) {
        uVar4 = 0;
        puVar2 = local_78 + 9;
        do {
          uVar5 = *puVar2;
          puVar10 = puVar2 + -1;
          *puVar2 = uVar4 | uVar5 >> 1;
          uVar4 = uVar5 << 0x1f;
          puVar2 = puVar10;
        } while (puVar10 != local_78 + 4);
        iVar7 = 0;
        if ((local_78[0xf] & 1) != 0) {
          iVar7 = 0;
          iVar6 = 0;
          uVar4 = local_78[0xf];
          piVar9 = (int *)(DAT_000cda64 + 0xcd524);
          while( true ) {
            uVar5 = uVar4 + iVar7 + *piVar9;
            if (uVar5 != uVar4) {
              if (uVar5 < uVar4) {
                iVar7 = 1;
              }
              else {
                iVar7 = 0;
              }
            }
            local_78[iVar6 + 0xf] = uVar5;
            if (iVar6 + 1 == 5) break;
            uVar4 = local_78[iVar6 + 0x10];
            iVar6 = iVar6 + 1;
            piVar9 = piVar9 + 1;
          }
        }
        uVar4 = 0;
        puVar2 = local_78 + 0x13;
        do {
          uVar5 = *puVar2;
          puVar10 = puVar2 + -1;
          *puVar2 = uVar4 | uVar5 >> 1;
          uVar4 = uVar5 << 0x1f;
          puVar2 = puVar10;
        } while (puVar10 != local_78 + 0xe);
        if (iVar7 != 0) {
          local_78[0x13] = local_78[0x13] | 0x80000000;
        }
      }
      else {
        iVar6 = 0;
        if (iVar7 == 1) {
          uVar4 = local_78[0] - local_78[5];
          iVar7 = 0;
          bVar11 = local_78[0] <= uVar4;
          if (uVar4 == local_78[0]) goto LAB_000cd7a0;
LAB_000cd798:
          if (bVar11) {
            iVar6 = 1;
          }
          else {
            iVar6 = 0;
          }
LAB_000cd7a0:
          local_78[iVar7] = uVar4;
          iVar1 = iVar7;
joined_r0x000cd7ac:
          iVar7 = iVar1 + 1;
          if (iVar7 != 5) {
            uVar5 = local_78[iVar7];
            uVar4 = (uVar5 - local_78[iVar1 + 6]) - iVar6;
            bVar11 = uVar5 <= uVar4;
            if (uVar4 == uVar5) break;
            goto LAB_000cd798;
          }
          uVar4 = 0;
          puVar2 = local_78 + 4;
          do {
            uVar5 = *puVar2;
            puVar10 = puVar2 + -1;
            *puVar2 = uVar4 | uVar5 >> 1;
            uVar4 = uVar5 << 0x1f;
            puVar2 = puVar10;
          } while (puVar10 != &local_7c);
          iVar7 = 4;
          while( true ) {
            if (local_78[iVar7 + 0xf] < local_78[iVar7 + 10]) goto LAB_000cd828;
            if (local_78[iVar7 + 10] < local_78[iVar7 + 0xf]) break;
            bVar11 = iVar7 == 0;
            iVar7 = iVar7 + -1;
            if (bVar11) goto LAB_000cd828;
          }
          iVar6 = 0;
          iVar7 = 0;
          piVar9 = (int *)(DAT_000cda60 + 0xcd4e8);
          while( true ) {
            uVar4 = uVar3 + iVar6 + *piVar9;
            if (uVar4 != uVar3) {
              if (uVar4 < uVar3) {
                iVar6 = 1;
              }
              else {
                iVar6 = 0;
              }
            }
            local_78[iVar7 + 10] = uVar4;
            if (iVar7 + 1 == 5) break;
            uVar3 = local_78[iVar7 + 0xb];
            iVar7 = iVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          uVar3 = local_78[10];
LAB_000cd828:
          iVar6 = 0;
          iVar7 = 0;
          while( true ) {
            uVar4 = (uVar3 - local_78[iVar7 + 0xf]) - iVar6;
            if (uVar4 != uVar3) {
              if (uVar3 < uVar4) {
                iVar6 = 1;
              }
              if (uVar4 < uVar3) {
                iVar6 = 0;
              }
            }
            local_78[iVar7 + 10] = uVar4;
            if (iVar7 + 1 == 5) break;
            uVar3 = local_78[iVar7 + 0xb];
            iVar7 = iVar7 + 1;
          }
          iVar7 = 0;
          if ((local_78[10] & 1) != 0) {
            iVar7 = 0;
            iVar6 = 0;
            uVar3 = local_78[10];
            piVar9 = (int *)(DAT_000cda5c + 0xcd520);
            while( true ) {
              uVar4 = uVar3 + iVar7 + *piVar9;
              if (uVar4 != uVar3) {
                if (uVar4 < uVar3) {
                  iVar7 = 1;
                }
                else {
                  iVar7 = 0;
                }
              }
              local_78[iVar6 + 10] = uVar4;
              if (iVar6 + 1 == 5) break;
              uVar3 = local_78[iVar6 + 0xb];
              iVar6 = iVar6 + 1;
              piVar9 = piVar9 + 1;
            }
          }
          uVar4 = 0;
          puVar2 = local_78 + 0xe;
          do {
            uVar3 = *puVar2;
            puVar10 = puVar2 + -1;
            *puVar2 = uVar4 | uVar3 >> 1;
            uVar4 = uVar3 << 0x1f;
            puVar2 = puVar10;
            uVar3 = local_78[10];
          } while (puVar10 != local_78 + 9);
          goto joined_r0x000cd620;
        }
        iVar7 = 0;
        uVar4 = local_78[5] - local_78[0];
        bVar12 = local_78[5] <= uVar4;
        bVar11 = false;
        if (uVar4 == local_78[5]) goto LAB_000cd87c;
LAB_000cd874:
        if (bVar12 && !bVar11) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
LAB_000cd87c:
        local_78[iVar7 + 5] = uVar4;
        iVar1 = iVar7;
        while (iVar7 = iVar1 + 1, iVar7 != 5) {
          uVar5 = local_78[iVar1 + 6];
          uVar4 = (uVar5 - local_78[iVar7]) - iVar6;
          bVar12 = uVar5 <= uVar4;
          bVar11 = uVar4 == uVar5;
          if (!bVar11) goto LAB_000cd874;
          local_78[iVar1 + 6] = uVar4;
          iVar1 = iVar7;
        }
        uVar4 = 0;
        puVar2 = local_78 + 9;
        do {
          uVar5 = *puVar2;
          puVar10 = puVar2 + -1;
          *puVar2 = uVar4 | uVar5 >> 1;
          uVar4 = uVar5 << 0x1f;
          puVar2 = puVar10;
        } while (puVar10 != local_78 + 4);
        puVar2 = local_78 + 0xf;
        iVar7 = 4;
        while( true ) {
          if (local_78[iVar7 + 10] < puVar2[iVar7]) goto LAB_000cd904;
          if (puVar2[iVar7] < local_78[iVar7 + 10]) break;
          bVar11 = iVar7 == 0;
          iVar7 = iVar7 + -1;
          if (bVar11) goto LAB_000cd904;
        }
        iVar7 = 0;
        puVar10 = puVar2;
        piVar9 = (int *)(DAT_000cda68 + 0xcd4f8);
        do {
          uVar5 = *puVar10;
          uVar4 = uVar5 + *piVar9 + iVar7;
          if (uVar5 != uVar4) {
            if (uVar4 < uVar5) {
              iVar7 = 1;
            }
            if (uVar5 < uVar4) {
              iVar7 = 0;
            }
          }
          puVar8 = puVar10 + 1;
          *puVar10 = uVar4;
          puVar10 = puVar8;
          piVar9 = piVar9 + 1;
        } while (puVar8 != local_78 + 0x14);
LAB_000cd904:
        iVar6 = 0;
        uVar4 = uVar3;
        iVar7 = 0;
        while( true ) {
          uVar5 = puVar2[iVar7];
          uVar4 = (uVar5 - uVar4) - iVar6;
          if (uVar5 != uVar4) {
            if (uVar5 < uVar4) {
              iVar6 = 1;
            }
            else {
              iVar6 = 0;
            }
          }
          puVar2[iVar7] = uVar4;
          if (iVar7 + 1 == 5) break;
          uVar4 = local_78[iVar7 + 0xb];
          iVar7 = iVar7 + 1;
        }
        iVar7 = 0;
        if ((local_78[0xf] & 1) != 0) {
          iVar7 = 0;
          iVar6 = 0;
          uVar4 = local_78[0xf];
          piVar9 = (int *)(DAT_000cda70 + 0xcd52c);
          while( true ) {
            uVar5 = uVar4 + iVar7 + *piVar9;
            if (uVar5 != uVar4) {
              if (uVar5 < uVar4) {
                iVar7 = 1;
              }
              else {
                iVar7 = 0;
              }
            }
            puVar2[iVar6] = uVar5;
            iVar6 = iVar6 + 1;
            if (iVar6 == 5) break;
            uVar4 = puVar2[iVar6];
            piVar9 = piVar9 + 1;
          }
        }
        uVar4 = 0;
        puVar2 = local_78 + 0x13;
        do {
          uVar5 = *puVar2;
          puVar10 = puVar2 + -1;
          *puVar2 = uVar4 | uVar5 >> 1;
          uVar4 = uVar5 << 0x1f;
          puVar2 = puVar10;
        } while (puVar10 != local_78 + 0xe);
        if (iVar7 != 0) {
          local_78[0x13] = local_78[0x13] | 0x80000000;
        }
      }
      goto LAB_000cd530;
    }
    uVar4 = 0;
    puVar2 = local_78 + 4;
    do {
      uVar5 = *puVar2;
      puVar10 = puVar2 + -1;
      *puVar2 = uVar4 | uVar5 >> 1;
      uVar4 = uVar5 << 0x1f;
      puVar2 = puVar10;
    } while (puVar10 != &local_7c);
    iVar7 = 0;
    if ((uVar3 & 1) != 0) {
      iVar7 = 0;
      iVar6 = 0;
      piVar9 = (int *)(DAT_000cda6c + 0xcd528);
      while( true ) {
        uVar4 = uVar3 + iVar7 + *piVar9;
        if (uVar4 != uVar3) {
          if (uVar4 < uVar3) {
            iVar7 = 1;
          }
          else {
            iVar7 = 0;
          }
        }
        local_78[iVar6 + 10] = uVar4;
        if (iVar6 + 1 == 5) break;
        uVar3 = local_78[iVar6 + 0xb];
        iVar6 = iVar6 + 1;
        piVar9 = piVar9 + 1;
      }
    }
    uVar4 = 0;
    puVar2 = local_78 + 0xe;
    do {
      uVar3 = *puVar2;
      puVar10 = puVar2 + -1;
      *puVar2 = uVar4 | uVar3 >> 1;
      uVar4 = uVar3 << 0x1f;
      puVar2 = puVar10;
      uVar3 = local_78[10];
    } while (puVar10 != local_78 + 9);
joined_r0x000cd620:
    local_78[10] = uVar3;
    if (iVar7 != 0) {
      local_78[0xe] = local_78[0xe] | 0x80000000;
    }
  } while( true );
  local_78[iVar7] = uVar4;
  iVar1 = iVar7;
  goto joined_r0x000cd7ac;
}

// 0x000cda74  vli_modSub.constprop.9
void vli_modSub_constprop_9(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;

  puVar3 = (uint *)(param_1 + -4);
  puVar6 = (uint *)(param_2 + -4);
  piVar1 = (int *)(param_3 + -4);
  iVar5 = 0;
  puVar4 = puVar3;
  do {
    puVar6 = puVar6 + 1;
    uVar7 = *puVar6;
    piVar1 = piVar1 + 1;
    uVar2 = (uVar7 - *piVar1) - iVar5;
    if (uVar7 != uVar2) {
      if (uVar7 < uVar2) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
    }
    puVar4 = puVar4 + 1;
    *puVar4 = uVar2;
  } while (puVar6 != (uint *)(param_2 + 0x10));
  if (iVar5 == 0) {
    return;
  }
  iVar5 = 0;
  piVar1 = (int *)(DAT_000cdb04 + 0xcdad8);
  do {
    puVar3 = puVar3 + 1;
    uVar2 = *puVar3;
    uVar7 = iVar5 + uVar2 + *piVar1;
    if (uVar2 != uVar7) {
      if (uVar7 < uVar2) {
        iVar5 = 1;
      }
      if (uVar2 < uVar7) {
        iVar5 = 0;
      }
    }
    *puVar3 = uVar7;
    piVar1 = piVar1 + 1;
  } while (puVar3 != (uint *)(param_1 + 0x10));
  return;
}

// 0x000cdb08  XYcZ_add
void XYcZ_add(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 auStack_5c [5];
  undefined1 auStack_48 [44];

  vli_modSub_constprop_9(auStack_5c,param_3,param_1);
  vli_square(auStack_48,auStack_5c);
  vli_mmod_fast(auStack_5c,auStack_48);
  vli_mult(auStack_48,param_1,auStack_5c);
  vli_mmod_fast(param_1,auStack_48);
  vli_mult(auStack_48,param_3,auStack_5c);
  vli_mmod_fast(param_3,auStack_48);
  vli_modSub_constprop_9(param_4,param_4,param_2);
  vli_square(auStack_48,param_4);
  vli_mmod_fast(auStack_5c,auStack_48);
  vli_modSub_constprop_9(auStack_5c,auStack_5c,param_1);
  vli_modSub_constprop_9(auStack_5c,auStack_5c,param_3);
  vli_modSub_constprop_9(param_3,param_3,param_1);
  vli_mult(auStack_48,param_2,param_3);
  vli_mmod_fast(param_2,auStack_48);
  vli_modSub_constprop_9(param_3,param_1,auStack_5c);
  vli_mult(auStack_48,param_4,param_3);
  vli_mmod_fast(param_4,auStack_48);
  vli_modSub_constprop_9(param_4,param_4,param_2);
  puVar1 = (undefined4 *)(param_3 + -4);
  puVar2 = auStack_5c;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
    puVar2 = puVar2 + 1;
  } while (puVar1 != (undefined4 *)(param_3 + 0x10));
  return;
}

// 0x000cdc58  vli_modAdd.constprop.11
void vli_modAdd_constprop_11(uint *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;

  puVar6 = param_1 + -1;
  piVar1 = (int *)(param_3 + -4);
  puVar7 = (uint *)(param_2 + -4);
  iVar5 = 0;
  puVar2 = puVar6;
  do {
    puVar7 = puVar7 + 1;
    uVar4 = *puVar7;
    piVar1 = piVar1 + 1;
    uVar3 = uVar4 + *piVar1 + iVar5;
    if (uVar4 != uVar3) {
      if (uVar3 < uVar4) {
        iVar5 = 1;
      }
      if (uVar4 < uVar3) {
        iVar5 = 0;
      }
    }
    puVar2 = puVar2 + 1;
    *puVar2 = uVar3;
  } while (puVar7 != (uint *)(param_2 + 0x10));
  if (iVar5 == 0) {
    puVar2 = param_1 + 5;
    puVar7 = (uint *)(DAT_000cdd14 + 0xcdccc);
    do {
      puVar2 = puVar2 + -1;
      puVar7 = puVar7 + -1;
      if (*puVar7 < *puVar2) break;
      if (*puVar2 < *puVar7) {
        return;
      }
    } while (puVar2 != param_1);
  }
  iVar5 = 0;
  piVar1 = (int *)(DAT_000cdd18 + 0xcdce8);
  do {
    puVar6 = puVar6 + 1;
    uVar3 = *puVar6;
    uVar4 = (uVar3 - *piVar1) - iVar5;
    if (uVar3 != uVar4) {
      if (uVar3 < uVar4) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
    }
    *puVar6 = uVar4;
    piVar1 = piVar1 + 1;
  } while (puVar6 != param_1 + 4);
  return;
}

// 0x000cdd1c  curve_x_side
void curve_x_side(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [40];

  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_4c = 3;
  vli_square(auStack_38);
  vli_mmod_fast(param_1,auStack_38);
  vli_modSub_constprop_9(param_1,param_1,&local_4c);
  vli_mult(auStack_38,param_1,param_2);
  vli_mmod_fast(param_1,auStack_38);
  vli_modAdd_constprop_11(param_1,param_1,DAT_000cddac + 0xcddcc);
  return;
}

// 0x000cddb0  XYcZ_addC
void XYcZ_addC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_84 [20];
  undefined1 auStack_70 [20];
  undefined4 auStack_5c [5];
  undefined1 auStack_48 [40];

  vli_modSub_constprop_9(auStack_84,param_3,param_1);
  vli_square(auStack_48,auStack_84);
  vli_mmod_fast(auStack_84,auStack_48);
  vli_mult(auStack_48,param_1,auStack_84);
  vli_mmod_fast(param_1,auStack_48);
  vli_mult(auStack_48,param_3,auStack_84);
  vli_mmod_fast(param_3,auStack_48);
  vli_modAdd_constprop_11(auStack_84,param_4,param_2);
  vli_modSub_constprop_9(param_4,param_4,param_2);
  vli_modSub_constprop_9(auStack_70,param_3,param_1);
  vli_mult(auStack_48,param_2,auStack_70);
  vli_mmod_fast(param_2,auStack_48);
  vli_modAdd_constprop_11(auStack_70,param_1,param_3);
  vli_square(auStack_48,param_4);
  vli_mmod_fast(param_3,auStack_48);
  vli_modSub_constprop_9(param_3,param_3,auStack_70);
  vli_modSub_constprop_9(auStack_5c,param_1,param_3);
  vli_mult(auStack_48,param_4,auStack_5c);
  vli_mmod_fast(param_4,auStack_48);
  vli_modSub_constprop_9(param_4,param_4,param_2);
  vli_square(auStack_48,auStack_84);
  vli_mmod_fast(auStack_5c,auStack_48);
  vli_modSub_constprop_9(auStack_5c,auStack_5c,auStack_70);
  vli_modSub_constprop_9(auStack_70,auStack_5c,param_1);
  vli_mult(auStack_48,auStack_70,auStack_84);
  vli_mmod_fast(auStack_70,auStack_48);
  vli_modSub_constprop_9(param_2,auStack_70,param_2);
  puVar2 = (undefined4 *)(param_1 + -4);
  puVar1 = auStack_5c;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
  } while (puVar2 != (undefined4 *)(param_1 + 0x10));
  return;
}

// 0x000cdf80  EccPoint_double_jacobian.part.2
void EccPoint_double_jacobian_part_2(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  bool bVar8;
  uint auStack_78 [5];
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [44];

  vli_square(auStack_50);
  vli_mmod_fast(auStack_78,auStack_50);
  vli_mult(auStack_50,param_1,auStack_78);
  vli_mmod_fast(auStack_64,auStack_50);
  vli_square(auStack_50,auStack_78);
  vli_mmod_fast(auStack_78,auStack_50);
  vli_mult(auStack_50,param_2,param_3);
  vli_mmod_fast(param_2,auStack_50);
  vli_square(auStack_50,param_3);
  vli_mmod_fast(param_3,auStack_50);
  vli_modAdd_constprop_11(param_1,param_1,param_3);
  vli_modAdd_constprop_11(param_3,param_3,param_3);
  vli_modSub_constprop_9(param_3,param_1,param_3);
  vli_mult(auStack_50,param_1,param_3);
  vli_mmod_fast(param_1,auStack_50);
  vli_modAdd_constprop_11(param_3,param_1,param_1);
  vli_modAdd_constprop_11(param_1,param_1,param_3);
  if ((*param_1 & 1) == 0) {
    puVar4 = param_1 + 5;
    uVar1 = 0;
    puVar2 = param_1 + 4;
    do {
      puVar4 = puVar4 + -1;
      uVar5 = *puVar4;
      bVar8 = param_1 < puVar2;
      *puVar4 = uVar1 | uVar5 >> 1;
      uVar1 = uVar5 << 0x1f;
      puVar2 = puVar2 + -1;
    } while (bVar8);
  }
  else {
    puVar2 = param_1 + -1;
    iVar3 = 0;
    piVar7 = (int *)(DAT_000ce208 + 0xce0ac);
    do {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
      uVar5 = iVar3 + uVar1 + *piVar7;
      if (uVar1 != uVar5) {
        if (uVar5 < uVar1) {
          iVar3 = 1;
        }
        if (uVar1 < uVar5) {
          iVar3 = 0;
        }
      }
      *puVar2 = uVar5;
      piVar7 = piVar7 + 1;
    } while (puVar2 != param_1 + 4);
    puVar4 = param_1 + 5;
    uVar1 = 0;
    do {
      puVar4 = puVar4 + -1;
      uVar5 = *puVar4;
      bVar8 = param_1 < puVar2;
      *puVar4 = uVar1 | uVar5 >> 1;
      uVar1 = uVar5 << 0x1f;
      puVar2 = puVar2 + -1;
    } while (bVar8);
    param_1[4] = param_1[4] | iVar3 << 0x1f;
  }
  puVar6 = param_1 + -1;
  vli_square(auStack_50,param_1);
  vli_mmod_fast(param_3,auStack_50);
  vli_modSub_constprop_9(param_3,param_3,auStack_64);
  vli_modSub_constprop_9(param_3,param_3,auStack_64);
  vli_modSub_constprop_9(auStack_64,auStack_64,param_3);
  vli_mult(auStack_50,param_1,auStack_64);
  vli_mmod_fast(param_1,auStack_50);
  vli_modSub_constprop_9(auStack_78,param_1,auStack_78);
  puVar4 = (uint *)(param_3 + -4);
  puVar2 = puVar4;
  do {
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar2;
  } while (puVar2 != (uint *)(param_3 + 0x10));
  puVar6 = (uint *)(param_2 + -4);
  puVar2 = puVar6;
  do {
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar2;
  } while (puVar2 != (uint *)(param_2 + 0x10));
  puVar2 = auStack_78;
  do {
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
  } while ((uint *)(param_2 + 0x10) != puVar6);
  return;
}

// 0x000ce20c  EccPoint_double_jacobian
void EccPoint_double_jacobian(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;

  piVar1 = (int *)(param_3 + -4);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      EccPoint_double_jacobian_part_2();
      return;
    }
  } while (piVar1 != (int *)(param_3 + 0x10));
  return;
}

// 0x000ce238  EccPoint_mult
void EccPoint_mult(int param_1,int param_2,uint *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 *local_c4;
  undefined1 auStack_b4 [20];
  undefined4 local_a0 [4];
  undefined4 local_90;
  undefined4 local_8c [4];
  undefined4 local_7c;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 local_64 [4];
  undefined4 local_54;
  undefined4 local_50 [4];
  undefined4 local_40;

  puVar1 = (undefined4 *)(param_2 + -4);
  puVar3 = &local_90;
  do {
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
  } while (puVar1 != (undefined4 *)(param_2 + 0x10));
  puVar3 = &local_68;
  do {
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
  } while (puVar1 != (undefined4 *)(param_2 + 0x24));
  if (param_4 == 0) {
    local_50[0] = 1;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    local_40 = 0;
  }
  else {
    puVar1 = (undefined4 *)(param_4 + -4);
    puVar3 = local_50;
    do {
      puVar1 = puVar1 + 1;
      *puVar3 = *puVar1;
      puVar3 = puVar3 + 1;
    } while (puVar1 != (undefined4 *)(param_4 + 0x10));
  }
  local_c4 = local_50;
  local_a0[2] = local_8c[2];
  local_a0[3] = local_8c[3];
  local_78[0] = local_64[0];
  uVar4 = param_5 - 2;
  local_90 = local_7c;
  local_78[1] = local_64[1];
  local_78[2] = local_64[2];
  local_a0[0] = local_8c[0];
  local_a0[1] = local_8c[1];
  local_78[3] = local_64[3];
  local_68 = local_54;
  apply_z(local_8c,local_64,local_c4);
  EccPoint_double_jacobian(local_8c,local_64,local_c4);
  apply_z(local_a0,local_78,local_c4);
  if (0 < (int)uVar4) {
    puVar3 = local_8c;
    do {
      bVar9 = (param_3[(int)uVar4 >> 5] & 1 << (uVar4 & 0x1f)) == 0;
      puVar1 = (undefined4 *)0x14;
      if (bVar9) {
        puVar1 = (undefined4 *)0x0;
      }
      iVar5 = (int)local_a0 + (int)puVar1;
      if (bVar9) {
        puVar3 = (undefined4 *)0x14;
      }
      iVar2 = (int)local_78 + (int)puVar1;
      if (!bVar9) {
        puVar3 = (undefined4 *)0x0;
      }
      iVar7 = (int)local_a0 + (int)puVar3;
      puVar3 = (undefined4 *)((int)local_78 + (int)puVar3);
      XYcZ_addC(iVar5,iVar2,iVar7,puVar3);
      XYcZ_add(iVar7,puVar3,iVar5,iVar2);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  uVar4 = *param_3 & 1 ^ 1;
  puVar6 = local_a0 + (1 - uVar4) * 5;
  puVar8 = local_a0 + uVar4 * 5;
  puVar3 = local_78 + (1 - uVar4) * 5;
  puVar1 = local_78 + uVar4 * 5;
  XYcZ_addC(puVar6,puVar3,puVar8,puVar1);
  vli_modSub_constprop_9(auStack_b4,local_8c,local_a0);
  vli_mult(local_c4,auStack_b4,puVar3);
  vli_mmod_fast(auStack_b4,local_c4);
  vli_mult(local_c4,auStack_b4,param_2);
  vli_mmod_fast(auStack_b4,local_c4);
  vli_modInv_constprop_7(auStack_b4,auStack_b4);
  vli_mult(local_c4,auStack_b4,param_2 + 0x14);
  vli_mmod_fast(auStack_b4,local_c4);
  vli_mult(local_c4,auStack_b4,puVar6);
  vli_mmod_fast(auStack_b4,local_c4);
  XYcZ_add(puVar8,puVar1,puVar6,puVar3);
  apply_z(local_a0,local_78,auStack_b4);
  puVar1 = (undefined4 *)(param_1 + -4);
  puVar3 = local_a0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar3 = puVar3 + 1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x10));
  puVar3 = local_78;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar3 = puVar3 + 1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x24));
  return;
}

// 0x000ce530  EccPoint_compute_public_key
bool EccPoint_compute_public_key(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_2 + -4);
  do {
    piVar3 = piVar3 + 1;
    if (*piVar3 != 0) {
      uVar1 = vli_numBits(param_2,5);
      EccPoint_mult(param_1,DAT_000ce5ac + 0xce5cc,param_2,0,uVar1);
      iVar2 = EccPoint_isZero(param_1);
      return iVar2 == 0;
    }
  } while (piVar3 != (int *)(param_2 + 0x10));
  return false;
}

// 0x000ce5b0  uECC_sign_with_k
undefined4 uECC_sign_with_k(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint *puVar3;
  uint *puVar2;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  int *piVar8;
  uint *local_88 [2];
  uint local_80 [5];
  uint local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  int local_50 [5];
  int aiStack_3c [6];

  piVar8 = (int *)(param_3 + -4);
  while (piVar8 = piVar8 + 1, *piVar8 == 0) {
    if (piVar8 == (int *)(param_3 + 0x10)) {
      return 0;
    }
  }
  local_88[0] = local_80;
  local_88[1] = (uint *)&local_68;
  if (*(uint *)(param_3 + 0x14) != 0) {
    if (1 < *(uint *)(param_3 + 0x14)) {
      return 0;
    }
    iVar5 = vli_cmp_n_part_4(DAT_000ce854 + 0xce6bc,param_3);
    if (iVar5 != 1) {
      return 0;
    }
  }
  iVar5 = DAT_000ce850;
  iVar4 = DAT_000ce850 + 0xce638;
  vli_add_n(local_80,param_3,iVar4);
  vli_add_n(&local_68,local_80,iVar4);
  EccPoint_mult(local_50,iVar5 + 0xce664,local_88[(local_6c & 2) == 0],0,0xa2);
  piVar8 = local_50;
  while (piVar1 = piVar8 + 1, *piVar8 == 0) {
    piVar8 = piVar1;
    if (piVar1 == aiStack_3c) {
      return 0;
    }
  }
  iVar5 = 0x40;
  bVar7 = false;
  puVar6 = (undefined4 *)(DAT_000ce858 + 0xce6d0);
  do {
    iVar4 = (*(code *)*puVar6)(local_80,0x18);
    if (iVar4 != 0) {
      puVar2 = local_80;
      do {
        puVar3 = puVar2 + 1;
        if (*puVar2 != 0) goto LAB_000ce728;
        puVar2 = puVar3;
      } while (puVar3 != &local_6c);
      bVar7 = true;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (!bVar7) {
    local_80[0] = 1;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
  }
LAB_000ce728:
  vli_modMult_n(param_3,param_3,local_80);
  vli_modInv_n_constprop_5(param_3,param_3);
  vli_modMult_n(param_3,param_3,local_80);
  vli_nativeToBytes(param_4,local_50);
  local_6c = 0;
  vli_bytesToNative(local_80,param_1);
  local_5c = local_50[3];
  local_58 = local_50[4];
  local_54 = 0;
  local_68 = local_50[0];
  local_64 = local_50[1];
  local_60 = local_50[2];
  vli_modMult_n(&local_68,local_80,&local_68);
  vli_bytesToNative(local_80,param_2);
  iVar5 = vli_add_n(&local_68,local_80,&local_68);
  if (((iVar5 != 0) || (1 < local_54)) ||
     ((local_54 != 0 && (iVar5 = vli_cmp_n_part_4(&local_68,DAT_000ce85c + 0xce80c), -1 < iVar5))))
  {
    vli_sub_n(&local_68,&local_68,DAT_000ce860 + 0xce82c);
  }
  vli_modMult_n(&local_68,&local_68,param_3);
  if (local_54 == 0) {
    vli_nativeToBytes(param_4 + 0x14,&local_68);
    return 1;
  }
  return 0;
}

// 0x000ce864  uECC_set_rng
void uECC_set_rng(undefined4 param_1)

{
  *(undefined4 *)(DAT_000ce874 + 0xce870) = param_1;
  return;
}

// 0x000ce878  uECC_make_key
undefined4 uECC_make_key(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_5c [20];
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [24];

  iVar2 = 0x40;
  puVar3 = (undefined4 *)(DAT_000ce910 + 0xce898);
  while ((iVar1 = (*(code *)*puVar3)(auStack_5c,0x14), iVar1 == 0 ||
         (iVar1 = EccPoint_compute_public_key(auStack_48,auStack_5c), iVar1 == 0))) {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 0;
    }
  }
  vli_nativeToBytes(param_2,auStack_5c);
  vli_nativeToBytes(param_1,auStack_48);
  vli_nativeToBytes(param_1 + 0x14,auStack_34);
  return 1;
}

// 0x000ce914  uECC_shared_secret
bool uECC_shared_secret(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar7;
  int *piVar6;
  undefined1 auStack_98 [20];
  int aiStack_84 [5];
  int aiStack_70 [5];
  undefined1 auStack_5c [20];
  undefined1 auStack_48 [40];

  puVar5 = (undefined4 *)(DAT_000ce9ec + 0xce934);
  iVar3 = 0x40;
  piVar4 = aiStack_84;
  do {
    iVar1 = (*(code *)*puVar5)(piVar4,0x14);
    if (iVar1 != 0) {
      piVar6 = piVar4;
      do {
        piVar7 = piVar6 + 1;
        if (*piVar6 != 0) goto LAB_000ce978;
        piVar6 = piVar7;
      } while (piVar7 != aiStack_70);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar4 = (int *)0x0;
LAB_000ce978:
  vli_bytesToNative(auStack_98,param_2);
  vli_bytesToNative(aiStack_70,param_1);
  vli_bytesToNative(auStack_5c,param_1 + 0x14);
  uVar2 = vli_numBits(auStack_98,5);
  EccPoint_mult(auStack_48,aiStack_70,auStack_98,piVar4,uVar2);
  vli_nativeToBytes(param_3,auStack_48);
  iVar3 = EccPoint_isZero(auStack_48);
  return iVar3 == 0;
}

// 0x000ce9f0  uECC_compress
void uECC_compress(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_1 + -1);
  pcVar1 = param_2;
  do {
    pcVar2 = pcVar2 + 1;
    pcVar1 = pcVar1 + 1;
    *pcVar1 = *pcVar2;
  } while (pcVar2 != (char *)(param_1 + 0x13));
  *param_2 = (*(byte *)(param_1 + 0x27) & 1) + 2;
  return;
}

// 0x000cea24  uECC_decompress
void uECC_decompress(byte *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint local_a0 [10];
  undefined1 auStack_78 [16];
  uint uStack_68;
  uint local_64 [5];
  undefined1 auStack_50 [44];

  puVar5 = (uint *)(DAT_000cec0c + 0xcea44);
  vli_bytesToNative(auStack_78,param_1 + 1);
  curve_x_side(local_64,auStack_78);
  local_a0[1] = 0;
  iVar7 = 0;
  local_a0[2] = 0;
  iVar2 = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  uVar4 = 1;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_a0[8] = 0;
  local_a0[9] = 0;
  local_a0[0] = 1;
  local_a0[5] = 1;
  puVar6 = puVar5;
  while( true ) {
    uVar3 = *puVar6;
    uVar4 = uVar3 + iVar7 + uVar4;
    if (uVar3 != uVar4) {
      if (uVar4 < uVar3) {
        iVar7 = 1;
      }
      if (uVar3 < uVar4) {
        iVar7 = 0;
      }
    }
    local_a0[iVar2] = uVar4;
    iVar2 = iVar2 + 1;
    if (iVar2 == 5) break;
    uVar4 = local_a0[iVar2];
    puVar6 = puVar6 + 1;
  }
  iVar2 = vli_numBits();
  uVar4 = iVar2 - 1;
  if ((int)uVar4 < 2) {
    local_64[4] = 0;
    uVar4 = 1;
    local_64[3] = 0;
    local_64[2] = 0;
    local_64[1] = 0;
  }
  else {
    puVar6 = local_a0 + 5;
    do {
      while( true ) {
        vli_square(auStack_50,puVar6);
        vli_mmod_fast(puVar6,auStack_50);
        iVar2 = (int)uVar4 >> 5;
        uVar3 = uVar4 & 0x1f;
        uVar4 = uVar4 - 1;
        if ((local_a0[iVar2] & 1 << uVar3) == 0) break;
        vli_mult(auStack_50,puVar6,local_64);
        vli_mmod_fast(puVar6,auStack_50);
        if (uVar4 == 1) goto LAB_000ceb58;
      }
    } while (uVar4 != 1);
LAB_000ceb58:
    local_64[3] = local_a0[8];
    local_64[4] = local_a0[9];
    uVar4 = local_a0[5];
    local_64[2] = local_a0[7];
    local_64[1] = local_a0[6];
  }
  local_64[0] = uVar4;
  if (((*param_1 ^ uVar4) & 1) != 0) {
    iVar7 = 0;
    iVar2 = 0;
    puVar1 = &uStack_68;
    puVar6 = local_64;
    while( true ) {
      uVar3 = *puVar5;
      iVar2 = iVar2 + 1;
      uVar4 = (uVar3 - uVar4) - iVar7;
      if (uVar3 != uVar4) {
        if (uVar3 < uVar4) {
          iVar7 = 1;
        }
        else {
          iVar7 = 0;
        }
      }
      puVar1 = puVar1 + 1;
      *puVar1 = uVar4;
      if (iVar2 == 5) break;
      puVar6 = puVar6 + 1;
      uVar4 = *puVar6;
      puVar5 = puVar5 + 1;
    }
  }
  vli_nativeToBytes(param_2,auStack_78);
  vli_nativeToBytes(param_2 + 0x14,local_64);
  return;
}

// 0x000cec10  uECC_valid_public_key
undefined4 uECC_valid_public_key(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  uint auStack_7c [5];
  undefined1 auStack_68 [16];
  uint local_58 [5];
  uint local_44 [11];

  puVar4 = local_58 + 1;
  vli_bytesToNative(auStack_68,param_1);
  vli_bytesToNative(puVar4,param_1 + 0x14);
  iVar1 = EccPoint_isZero(auStack_68);
  if (iVar1 != 0) {
    return 0;
  }
  puVar5 = (uint *)(DAT_000ced10 + 0xcec74);
  puVar3 = puVar5;
  puVar6 = puVar4;
  while( true ) {
    puVar3 = puVar3 + -1;
    puVar6 = puVar6 + -1;
    if (*puVar6 < *puVar3) {
      puVar6 = local_44 + 1;
      puVar3 = puVar6;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (*puVar3 < *puVar5) {
          vli_square(puVar6,puVar4);
          vli_mmod_fast(auStack_7c,puVar6);
          curve_x_side(puVar6,auStack_68);
          iVar1 = 4;
          while( true ) {
            uVar2 = auStack_7c[iVar1];
            if (puVar6[iVar1] < uVar2) {
              return 0;
            }
            if (uVar2 < puVar6[iVar1]) break;
            bVar7 = iVar1 == 0;
            iVar1 = iVar1 + -1;
            if (bVar7) {
              return 1;
            }
          }
          return 0;
        }
        if (*puVar5 < *puVar3) break;
        if (puVar5 == (uint *)(DAT_000ced10 + 0xcec60)) {
          return 0;
        }
      }
      return 0;
    }
    if (*puVar3 < *puVar6) break;
    if (puVar3 == (uint *)(DAT_000ced10 + 0xcec60)) {
      return 0;
    }
  }
  return 0;
}

// 0x000ced14  uECC_compute_public_key
bool uECC_compute_public_key(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_4c [20];
  undefined1 auStack_38 [20];
  undefined1 auStack_24 [20];

  vli_bytesToNative(auStack_4c,param_1);
  iVar1 = EccPoint_compute_public_key(auStack_38,auStack_4c);
  if (iVar1 != 0) {
    vli_nativeToBytes(param_2,auStack_38);
    vli_nativeToBytes(param_2 + 0x14,auStack_24);
  }
  return iVar1 != 0;
}

// 0x000ced70  uECC_bytes
undefined4 uECC_bytes(void)

{
  return 0x14;
}

// 0x000ced78  uECC_curve
undefined4 uECC_curve(void)

{
  return 1;
}

// 0x000ced80  uECC_sign
undefined4 uECC_sign(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_38 [20];
  uint local_24;

  puVar3 = (undefined4 *)(DAT_000cee08 + 0xceda0);
  iVar2 = 0x40;
  do {
    iVar1 = (*(code *)*puVar3)(auStack_38,0x18);
    if (iVar1 != 0) {
      local_24 = local_24 & 1;
      iVar1 = uECC_sign_with_k(param_1,param_2,auStack_38,param_3);
      if (iVar1 != 0) {
        return 1;
      }
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 0;
}

// 0x000cee0c  uECC_sign_deterministic
undefined4
uECC_sign_deterministic(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_44;
  undefined1 local_40 [20];
  uint local_2c;

  iVar6 = *(int *)(param_3 + 0x14);
  iVar5 = iVar6 + *(int *)(param_3 + 0x10);
  if (*(int *)(param_3 + 0x10) != 0) {
    uVar4 = 0;
    puVar2 = (undefined1 *)(iVar5 + -1);
    puVar3 = (undefined1 *)(iVar6 + -1);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 1;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
    } while (uVar4 < *(uint *)(param_3 + 0x10));
  }
  local_44 = param_4;
  HMAC_init(param_3,iVar6);
  *(undefined1 *)(iVar5 + *(int *)(param_3 + 0x10)) = 0;
  iVar7 = 0x40;
  (**(code **)(param_3 + 4))(param_3,iVar5,*(int *)(param_3 + 0x10) + 1);
  (**(code **)(param_3 + 4))(param_3,param_1,0x14);
  (**(code **)(param_3 + 4))(param_3,param_2,0x14);
  HMAC_finish(param_3,iVar6,iVar6);
  update_V(param_3,iVar6,iVar5);
  HMAC_init(param_3,iVar6);
  *(undefined1 *)(iVar5 + *(int *)(param_3 + 0x10)) = 1;
  (**(code **)(param_3 + 4))(param_3,iVar5,*(int *)(param_3 + 0x10) + 1);
  (**(code **)(param_3 + 4))(param_3,param_1,0x14);
  (**(code **)(param_3 + 4))(param_3,param_2,0x14);
  HMAC_finish(param_3,iVar6,iVar6);
  update_V(param_3,iVar6,iVar5);
  do {
    iVar8 = 0;
    do {
      update_V(param_3,iVar6,iVar5);
      if (*(int *)(param_3 + 0x10) != 0) {
        if (iVar8 == 0x18) break;
        iVar1 = iVar8 + *(int *)(param_3 + 0x10);
        puVar3 = local_40 + iVar8 + -1;
        puVar2 = (undefined1 *)(iVar5 + -1);
        while( true ) {
          puVar2 = puVar2 + 1;
          iVar8 = iVar8 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar2;
          if (iVar8 == iVar1) break;
          if (iVar8 == 0x18) goto LAB_000cefbc;
        }
      }
    } while (iVar8 != 0x18);
LAB_000cefbc:
    local_2c = local_2c & 1;
    iVar8 = uECC_sign_with_k(param_1,param_2,local_40,local_44);
    if (iVar8 != 0) {
      return 1;
    }
    HMAC_init(param_3,iVar6);
    *(undefined1 *)(iVar5 + *(int *)(param_3 + 0x10)) = 0;
    (**(code **)(param_3 + 4))(param_3,iVar5,*(int *)(param_3 + 0x10) + 1);
    HMAC_finish(param_3,iVar6,iVar6);
    update_V(param_3,iVar6,iVar5);
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      return 0;
    }
  } while( true );
}

// 0x000cf054  uECC_verify
bool uECC_verify(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  int local_18c [2];
  undefined4 *local_184;
  undefined4 *local_180;
  uint auStack_17c [5];
  uint auStack_168 [5];
  undefined4 local_154 [10];
  undefined1 auStack_12c [20];
  uint auStack_118 [5];
  undefined4 local_104;
  uint auStack_100 [6];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  uint auStack_d0 [5];
  uint local_bc;
  int iStack_b8;
  int aiStack_b4 [4];
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [44];

  local_bc = 0;
  local_a4 = 0;
  vli_bytesToNative(&local_a0,param_1);
  vli_bytesToNative(&local_8c,param_1 + 0x14);
  vli_bytesToNative(auStack_d0,param_3);
  vli_bytesToNative(&iStack_b8,param_3 + 0x14);
  puVar5 = auStack_d0;
  while (puVar8 = puVar5 + 1, *puVar5 == 0) {
    puVar5 = puVar8;
    if (puVar8 == &local_bc) {
      return false;
    }
  }
  piVar1 = aiStack_b4;
  while( true ) {
    if (iStack_b8 != 0) {
      vli_modInv_n_constprop_5(&local_e8,&iStack_b8);
      local_104 = 0;
      vli_bytesToNative(auStack_118,param_2);
      vli_modMult_n(auStack_118,auStack_118,&local_e8);
      vli_modMult_n(auStack_100,auStack_d0,&local_e8);
      local_78 = local_a0;
      local_74 = local_9c;
      local_154[1] = 0x68c38bb9;
      local_70 = local_98;
      local_6c = local_94;
      local_154[0] = 0x13cbfc82;
      local_68 = local_90;
      local_154[2] = 0x46646989;
      local_154[3] = 0x8ef57328;
      local_154[4] = 0x4a96b568;
      local_154[5] = 0x7ac5fb32;
      local_154[9] = 0x23a62855;
      local_154[6] = 0x4235137;
      local_154[7] = 0x59dcc912;
      local_154[8] = 0x3168947d;
      local_5c = local_84;
      local_64 = local_8c;
      puVar9 = local_154 + 5;
      local_60 = local_88;
      local_58 = local_80;
      local_54 = local_7c;
      vli_modSub_constprop_9(&local_e8,&local_78,local_154);
      XYcZ_add(local_154,puVar9,&local_78,&local_64);
      vli_modInv_constprop_7(&local_e8,&local_e8);
      apply_z(&local_78,&local_64,&local_e8);
      local_18c[0] = 0;
      local_18c[1] = DAT_000cf4a8 + 0xcf2cc;
      local_184 = &local_a0;
      local_180 = &local_78;
      iVar2 = vli_numBits(auStack_118,6);
      iVar3 = vli_numBits(auStack_100,6);
      if (iVar3 < iVar2) {
        iVar3 = iVar2;
      }
      iVar2 = (int)(iVar3 - 1U) >> 5;
      uVar10 = 1 << (iVar3 - 1U & 0x1f);
      if ((uVar10 & auStack_100[iVar2]) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      iVar2 = local_18c[uVar4 | (uVar10 & auStack_118[iVar2]) != 0];
      puVar8 = (uint *)(iVar2 + -4);
      puVar5 = auStack_17c;
      do {
        puVar8 = puVar8 + 1;
        *puVar5 = *puVar8;
        puVar5 = puVar5 + 1;
      } while (puVar8 != (uint *)(iVar2 + 0x10));
      puVar5 = auStack_168;
      do {
        puVar8 = puVar8 + 1;
        *puVar5 = *puVar8;
        puVar5 = puVar5 + 1;
      } while (puVar8 != (uint *)(iVar2 + 0x24));
      uVar10 = iVar3 - 2;
      local_e4 = 0;
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_e8 = 1;
      if (-1 < (int)uVar10) {
        do {
          EccPoint_double_jacobian(auStack_17c,auStack_168,&local_e8);
          uVar4 = 1 << (uVar10 & 0x1f);
          if ((uVar4 & auStack_100[(int)uVar10 >> 5]) == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = 2;
          }
          iVar3 = local_18c[uVar6 | (uVar4 & auStack_118[(int)uVar10 >> 5]) != 0];
          if (iVar3 != 0) {
            puVar11 = (undefined4 *)(iVar3 + -4);
            puVar7 = local_154;
            do {
              puVar11 = puVar11 + 1;
              *puVar7 = *puVar11;
              puVar7 = puVar7 + 1;
            } while (puVar11 != (undefined4 *)(iVar3 + 0x10));
            puVar7 = puVar9;
            do {
              puVar11 = puVar11 + 1;
              *puVar7 = *puVar11;
              puVar7 = puVar7 + 1;
            } while (puVar11 != (undefined4 *)(iVar3 + 0x24));
            apply_z(local_154,puVar9,&local_e8);
            vli_modSub_constprop_9(auStack_12c,auStack_17c,local_154);
            XYcZ_add(local_154,puVar9,auStack_17c,auStack_168);
            vli_mult(auStack_50,&local_e8,auStack_12c);
            vli_mmod_fast(&local_e8,auStack_50);
          }
          bVar12 = uVar10 != 0;
          uVar10 = uVar10 - 1;
        } while (bVar12);
      }
      vli_modInv_constprop_7(&local_e8,&local_e8);
      apply_z(auStack_17c,auStack_168,&local_e8);
      uVar10 = 0;
      iVar3 = 4;
      do {
        bVar12 = iVar3 != 0;
        uVar10 = uVar10 | auStack_17c[iVar3] ^ auStack_d0[iVar3];
        iVar3 = iVar3 + -1;
      } while (bVar12);
      return uVar10 == 0;
    }
    if (piVar1 == &local_a4) break;
    iStack_b8 = *piVar1;
    piVar1 = piVar1 + 1;
  }
  return false;
}

// 0x000cf4ac  joylink_ecc_contex_init
undefined4 joylink_ecc_contex_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar6 = DAT_000cf570 + 0xcf4c4;
  puts((char *)(DAT_000cf56c + 0xcf4c0));
  piVar5 = *(int **)(iVar6 + DAT_000cf574);
  if (*piVar5 == 0) {
    *piVar5 = 1;
    iVar1 = uECC_make_key(piVar5 + 6,piVar5 + 1);
    if (iVar1 == 0) {
      puts((char *)(DAT_000cf57c + 0xcf564));
      return 1;
    }
    uECC_compress(piVar5 + 6,piVar5 + 0x10);
  }
  iVar2 = piVar5[0x11];
  iVar3 = piVar5[0x12];
  iVar4 = piVar5[0x13];
  iVar7 = **(int **)(iVar6 + DAT_000cf578);
  iVar6 = piVar5[0x15];
  *(int *)(iVar7 + 0x169) = piVar5[0x10];
  iVar1 = piVar5[0x14];
  *(int *)(iVar7 + 0x171) = iVar3;
  *(int *)(iVar7 + 0x16d) = iVar2;
  *(int *)(iVar7 + 0x175) = iVar4;
  *(int *)(iVar7 + 0x179) = iVar1;
  *(char *)(iVar7 + 0x17d) = (char)iVar6;
  joylink_util_byte2hexstr(piVar5 + 0x10,0x15,iVar7 + 0x17e,0x2b,in_r3);
  return 0;
}

// 0x000cf580  joylink_get_random
undefined4 joylink_get_random(void)

{
  return 0;
}

// 0x000cf588  joylink_change_hannel
void joylink_change_hannel(void)

{
  return;
}

// 0x000cf58c  joylink_80211_send
undefined4 joylink_80211_send(void)

{
  return 0;
}

// 0x000cf594  joylink_80211_recv
void joylink_80211_recv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  joyThunderSlaveProbeH();
  joylink_smnt_datahandler(param_1,param_2,extraout_r2,param_4);
  return;
}

// 0x000cf5b4  joylink_delete_mark
undefined4 joylink_delete_mark(char *param_1)

{
  byte bVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  byte local_58 [68];

  memset(local_58,0,0x40);
  if (param_1 == (char *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar5 = 0;
    sVar2 = strlen(param_1);
    uVar4 = 0;
    while (uVar4 < sVar2) {
      bVar1 = param_1[uVar4];
      uVar4 = uVar4 + 1;
      if ((bVar1 - 0x30 < 10) || ((bVar1 & 0xffffffdf) - 0x41 < 6)) {
        local_58[iVar5] = bVar1;
        sVar2 = strlen(param_1);
        iVar5 = iVar5 + 1;
      }
    }
    memset(param_1,0,0x40);
    sVar2 = strlen((char *)local_58);
    memcpy(param_1,local_58,sVar2);
    uVar3 = 0;
  }
  return uVar3;
}

// 0x000cf674  joylink_thunder_slave_init
undefined4 joylink_thunder_slave_init(void)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 local_a4;
  undefined2 local_a0;
  undefined1 auStack_9e [32];
  undefined1 auStack_7e [64];
  char acStack_3e [6];
  void *local_38;
  byte local_34;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = DAT_000cf7b8 + 0xcf6a8;
  printf((char *)(DAT_000cf7ac + 0xcf6a4),DAT_000cf7b0 + 0xcf69c,DAT_000cf7b4 + 0xcf6a0,0x5f);
  fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000cf7bc));
  printf((char *)(DAT_000cf7c0 + 0xcf6c4));
  memset(&local_a4,0,0x8c);
  iVar3 = *(int *)(iVar2 + DAT_000cf7c4);
  local_a4 = *(undefined4 *)(iVar3 + 0xa0);
  local_a0 = (undefined2)*(undefined4 *)(iVar3 + 0xa4);
  joylink_delete_mark(iVar3 + 0x20);
  joylink_util_hexStr2bytes(iVar3 + 0x20,acStack_3e,6);
  joylink_util_hexStr2bytes(iVar3 + 0x11f,auStack_9e,0x20);
  joylink_util_hexStr2bytes(*(int *)(iVar2 + DAT_000cf7c8) + 4,auStack_7e,0x40);
  sVar1 = strlen(acStack_3e);
  local_34 = (byte)sVar1;
  local_38 = (void *)joylink_util_malloc(sVar1 & 0xff);
  memcpy(local_38,acStack_3e,(uint)local_34);
  local_28 = *(undefined4 *)(iVar2 + DAT_000cf7cc);
  local_24 = *(undefined4 *)(iVar2 + DAT_000cf7d0);
  local_20 = *(undefined4 *)(iVar2 + DAT_000cf7d4);
  local_1c = *(undefined4 *)(iVar2 + DAT_000cf7d8);
  joyThunderSlaveInit(&local_a4);
  joyThunderSlaveStart();
  joylink_util_free(local_38);
  return 0;
}

// 0x000cf7dc  joylink_smart_config_init
void joylink_smart_config_init(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *__format;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar2 = DAT_000cf890;
  iVar1 = DAT_000cf88c;
  iVar9 = DAT_000cf880 + 0xcf7f8;
  puVar8 = *(undefined4 **)(iVar9 + DAT_000cf888);
  uVar3 = *(undefined4 *)(DAT_000cf884 + 0xcf800);
  uVar4 = *(undefined4 *)(DAT_000cf884 + 0xcf804);
  uVar6 = *(undefined4 *)(DAT_000cf884 + 0xcf808);
  uVar7 = *(undefined4 *)(DAT_000cf884 + 0xcf80c);
  puVar8[3] = 0;
  puVar8[4] = 0;
  puVar8[5] = 0;
  *puVar8 = uVar3;
  puVar8[1] = uVar4;
  puVar8[2] = uVar6;
  puVar8[3] = uVar7;
  iVar5 = DAT_000cf898 + 0xcf840;
  __format = (char *)(DAT_000cf894 + 0xcf844);
  puVar8[5] = *(undefined4 *)(iVar9 + iVar1);
  printf(__format,iVar5,iVar2 + 850000,0xbe);
  fflush((FILE *)**(undefined4 **)(iVar9 + DAT_000cf89c));
  printf((char *)(DAT_000cf8a0 + 0xcf864));
  joylink_smnt_init(*puVar8,puVar8[1],puVar8[2],puVar8[3],puVar8[4],puVar8[5]);
  return;
}

// 0x000cf8a4  joylink_config_change_channel
void joylink_config_change_channel(void)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  undefined4 *puVar8;

  iVar3 = DAT_000cf9b0;
  iVar5 = DAT_000cf9a4 + 0xcf8bc;
  puVar6 = *(uint **)(iVar5 + DAT_000cf9a8);
  if ((*puVar6 < 2) && (puVar8 = *(undefined4 **)(iVar5 + DAT_000cf9ac), *(uint *)*puVar8 < 3)) {
    pcVar7 = (char *)(DAT_000cf9b0 + 0xcf8f4);
    if ((char)(*pcVar7 + '\x01') == '\x05') {
      pbVar1 = (byte *)(DAT_000cf9b0 + 0xcf8f5);
      *pcVar7 = '\0';
      joylink_change_hannel(*pbVar1 + 1);
      printf((char *)(DAT_000cf9b8 + 0xcf94c),DAT_000cf9bc + 0xcf944,DAT_000cf9b4 + 0xcf978,0xf6,
             *(byte *)(iVar3 + 0xcf8f5) + 1);
      fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000cf9c0));
      printf((char *)(DAT_000cf9c4 + 0xcf968));
      cVar2 = *(char *)(iVar3 + 0xcf8f5);
      puVar8 = (undefined4 *)*puVar8;
      cVar4 = cVar2 + '\x01';
      *(char *)((int)puVar6 + 0x107) = cVar4;
      *(char *)(puVar8 + 10) = cVar2;
      *(undefined1 *)((int)puVar8 + 7) = 0;
      *(undefined1 *)((int)puVar8 + 6) = 0;
      *(undefined1 *)((int)puVar8 + 0x29) = 0;
      *puVar8 = 2;
      if (cVar4 == '\r') {
        *(undefined1 *)(iVar3 + 0xcf8f5) = 0;
      }
      else {
        *(char *)(iVar3 + 0xcf8f5) = cVar4;
      }
    }
    else {
      *pcVar7 = *pcVar7 + '\x01';
    }
  }
  return;
}

// 0x000cf9c8  joylink_config_start
undefined4 joylink_config_start(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];
  pthread_t apStack_14 [2];

  iVar2 = DAT_000cfa6c + 0xcf9e4;
  **(undefined1 **)(iVar2 + DAT_000cfa70) = 0;
  local_1c[0] = param_1;
  joylink_thunder_slave_init();
  joylink_smart_config_init();
  iVar1 = pthread_create(apStack_14,(pthread_attr_t *)0x0,
                         *(__start_routine **)(iVar2 + DAT_000cfa74),local_1c);
  if (iVar1 < 0) {
    printf((char *)(DAT_000cfa7c + 0xcfa44),DAT_000cfa80 + 0xcfa3c,DAT_000cfa78 + 0xcfa90,0x141);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000cfa84));
    printf((char *)(DAT_000cfa88 + 0xcfa60));
    return 0;
  }
  return 0;
}

// 0x000cfa8c  joylink_config_stop
undefined4 joylink_config_stop(void)

{
  **(undefined1 **)(DAT_000cfab4 + 0xcfaa4 + DAT_000cfab8) = 1;
  joyThunderSlaveStop();
  return 0;
}

// 0x000cfabc  joylink_thunder_slave_finish
undefined4 joylink_thunder_slave_finish(int param_1)

{
  size_t sVar1;
  char *pcVar2;
  void *__src;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *__s;
  int iVar5;
  char *__format;
  int iVar6;
  undefined4 local_d8c;
  undefined4 local_d88;
  undefined4 local_d84;
  undefined4 uStack_d80;
  undefined4 uStack_d7c;
  undefined4 uStack_d78;
  undefined4 uStack_d74;
  undefined4 local_d70;
  char local_d6c [36];
  undefined1 auStack_d48 [88];
  undefined1 auStack_cf0 [188];
  undefined1 auStack_c34 [33];
  undefined1 auStack_c13 [33];
  undefined1 auStack_bf2 [3022];

  iVar5 = DAT_000cfd30 + 0xcfb4c;
  iVar3 = DAT_000cfd34 + 0xcfaf4;
  iVar6 = DAT_000cfd38 + 0xcfafc;
  uStack_d80 = 0;
  uStack_d7c = 0;
  uStack_d78 = 0;
  uStack_d74 = 0;
  local_d70 = 0;
  local_d6c[0xc] = '\0';
  local_d6c[0xd] = '\0';
  local_d6c[0xe] = '\0';
  local_d6c[0xf] = '\0';
  local_d6c[0x10] = '\0';
  local_d6c[0x11] = '\0';
  local_d6c[0x12] = '\0';
  local_d6c[0x13] = '\0';
  local_d6c[0x14] = '\0';
  local_d6c[0x15] = '\0';
  local_d6c[0x16] = '\0';
  local_d6c[0x17] = '\0';
  local_d8c = 0;
  local_d6c[0x18] = '\0';
  local_d6c[0x19] = '\0';
  local_d6c[0x1a] = '\0';
  local_d6c[0x1b] = '\0';
  local_d88 = 0;
  local_d6c[0x1c] = '\0';
  local_d6c[0x1d] = '\0';
  local_d6c[0x1e] = '\0';
  local_d6c[0x1f] = '\0';
  local_d84 = 0;
  local_d6c[0x20] = 0;
  local_d6c[0] = '\0';
  local_d6c[1] = '\0';
  local_d6c[2] = '\0';
  local_d6c[3] = '\0';
  local_d6c[4] = '\0';
  local_d6c[5] = '\0';
  local_d6c[6] = '\0';
  local_d6c[7] = '\0';
  local_d6c[8] = '\0';
  local_d6c[9] = '\0';
  local_d6c[10] = '\0';
  local_d6c[0xb] = '\0';
  printf((char *)(DAT_000cfd3c + 0xcfb04),iVar3,iVar5,0x87);
  puVar4 = *(undefined4 **)(iVar6 + DAT_000cfd40);
  __format = (char *)(DAT_000cfd44 + 0xcfb84);
  fflush((FILE *)*puVar4);
  printf(__format);
  memset(auStack_cf0,0,0xcc8);
  memcpy(auStack_c34,*(void **)(param_1 + 0x14),(uint)*(byte *)(param_1 + 0x18));
  memcpy(auStack_c13,*(void **)(param_1 + 0x1c),(uint)*(byte *)(param_1 + 0x20));
  memset(auStack_d48,0,0x58);
  JDMD5Init(auStack_d48);
  pcVar2 = *(char **)(param_1 + 0x1c);
  sVar1 = strlen(pcVar2);
  JDMD5Update(auStack_d48,pcVar2,sVar1);
  JDMD5Final(auStack_d48,&local_d8c);
  joylink_util_byte2hexstr(&local_d8c,0x10,local_d6c,0x20);
  sVar1 = strlen(local_d6c);
  memcpy(auStack_bf2,local_d6c,sVar1);
  printf((char *)(DAT_000cfd48 + 0xcfc78),iVar3,iVar5,0x95,*(undefined4 *)(param_1 + 0x14),
         *(undefined4 *)(param_1 + 0x1c),local_d6c,*(undefined4 *)(param_1 + 0x24));
  fflush((FILE *)*puVar4);
  printf(__format);
  joylink_dev_set_attr_jlp(auStack_cf0);
  __s = *(undefined1 **)(iVar6 + DAT_000cfd4c);
  memset(__s,0,0x44);
  memcpy(__s + 2,*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 8));
  __src = *(void **)(param_1 + 0xc);
  *__s = *(undefined1 *)(param_1 + 8);
  memcpy(__s + 0x23,__src,(uint)*(byte *)(param_1 + 0x10));
  pcVar2 = (char *)(DAT_000cfd50 + 0xcfd04);
  __s[1] = *(undefined1 *)(param_1 + 0x10);
  printf(pcVar2,iVar3,iVar5,0xa2,__s + 2,__s + 0x23);
  fflush((FILE *)*puVar4);
  printf(__format);
  joylink_config_stop();
  return 0;
}

// 0x000cfd54  joylinke_smart_config_finish
void joylinke_smart_config_finish(int param_1)

{
  byte bVar1;
  char *__format;
  int iVar2;
  int iVar3;
  undefined1 *__s;
  char *__format_00;
  int iVar4;
  undefined4 *puVar5;

  iVar2 = DAT_000cfe40 + 0xcfe04;
  iVar4 = DAT_000cfe44 + 0xcfd80;
  iVar3 = DAT_000cfe4c + 0xcfd94;
  printf((char *)(DAT_000cfe48 + 0xcfd90),iVar4,iVar2,0xca);
  puVar5 = *(undefined4 **)(iVar3 + DAT_000cfe50);
  __format_00 = (char *)(DAT_000cfe54 + 0xcfda8);
  fflush((FILE *)*puVar5);
  printf(__format_00);
  __s = *(undefined1 **)(iVar3 + DAT_000cfe58);
  memset(__s,0,0x44);
  memcpy(__s + 0x23,(void *)(param_1 + 0x27),(uint)*(byte *)(param_1 + 5));
  bVar1 = *(byte *)(param_1 + 4);
  __s[1] = *(undefined1 *)(param_1 + 5);
  memcpy(__s + 2,(void *)(param_1 + 6),(uint)bVar1);
  __format = (char *)(DAT_000cfe5c + 0xcfe20);
  *__s = *(undefined1 *)(param_1 + 4);
  printf(__format,iVar4,iVar2,0xd4,__s + 2,__s + 0x23);
  fflush((FILE *)*puVar5);
  printf(__format_00);
  joylink_config_stop();
  return;
}

// 0x000cfe60  joylink_config_loop_handle
void joylink_config_loop_handle(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  double dVar4;
  time_t tVar5;
  clock_t cVar6;
  int iVar7;
  char *pcVar8;
  uint in_fpscr;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;

  iVar7 = DAT_000cff18 + 0xcfe7c;
  tVar5 = time((time_t *)0x0);
  dVar4 = DAT_000cff10;
  pcVar8 = *(char **)(iVar7 + DAT_000cff1c);
  dVar11 = DAT_000cff08;
  while( true ) {
    cVar6 = clock();
    dVar10 = (double)VectorSignedToFloat(cVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar10 - dVar11 < dVar4) << 0x1f;
    uVar9 = uVar1 | (uint)(NAN(dVar10 - dVar11) || NAN(dVar4)) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar9 >> 0x1c) & 1)) {
      joyThunderSlave50mCycle();
      joylink_smnt_cyclecall();
      joylink_config_change_channel();
      cVar2 = *pcVar8;
      dVar11 = dVar10;
    }
    else {
      cVar2 = *pcVar8;
    }
    if (cVar2 != '\0') break;
    dVar13 = (double)VectorSignedToFloat(tVar5,(byte)(uVar9 >> 0x16) & 3);
    dVar12 = (double)VectorSignedToFloat(*param_1,(byte)(uVar9 >> 0x16) & 3);
    dVar10 = dVar10 - dVar13;
    uVar1 = uVar9 & 0xfffffff | (uint)(dVar10 < dVar12) << 0x1f | (uint)(dVar10 == dVar12) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(dVar10) || NAN(dVar12)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      joylink_config_stop();
      return;
    }
  }
  return;
}

// 0x000cff20  ieee802_11_parse_vendor_specific
undefined4 ieee802_11_parse_vendor_specific(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = DAT_000cff94 + 0xcff40;
  if (param_2 < 4) {
    printf((char *)(DAT_000cff98 + 0xcff70),DAT_000cff9c + 0xcff68,DAT_000cffa0 + 0xcff6c,0x3f,
           param_2);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000cffa4));
    printf((char *)(DAT_000cffa8 + 0xcff8c));
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_3 + 0x7c) = param_1;
    uVar1 = 0;
    *(char *)(param_3 + 0x9c) = (char)param_2;
  }
  return uVar1;
}

// 0x000cffac  ieee802_11_parse_elems
undefined4 ieee802_11_parse_elems(byte *param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;

  iVar4 = DAT_000d00e0 + 0xcffcc;
  memset(param_3,0,0xa0);
  for (; 1 < param_2; param_2 = param_2 + (-2 - (uint)bVar2)) {
    bVar1 = *param_1;
    pbVar3 = param_1 + 2;
    bVar2 = param_1[1];
    if (bVar1 == 0x10) {
      param_3[3] = pbVar3;
      *(byte *)((int)param_3 + 0x83) = bVar2;
    }
    else if (bVar1 < 0x11) {
      if (bVar1 == 1) {
        param_3[1] = pbVar3;
        *(byte *)((int)param_3 + 0x81) = bVar2;
      }
      else if (bVar1 == 0) {
        *param_3 = pbVar3;
        *(byte *)(param_3 + 0x20) = bVar2;
      }
      else if (bVar1 == 3) {
        param_3[2] = pbVar3;
        *(byte *)((int)param_3 + 0x82) = bVar2;
      }
    }
    else if (bVar1 == 0x32) {
      param_3[5] = pbVar3;
      *(byte *)((int)param_3 + 0x85) = bVar2;
    }
    else {
      if (bVar1 == 0xdd) {
        param_3[0x1f] = pbVar3;
        *(byte *)(param_3 + 0x27) = bVar2;
        return 0;
      }
      if (bVar1 == 0x2a) {
        param_3[4] = pbVar3;
        *(byte *)(param_3 + 0x21) = bVar2;
      }
    }
    param_1 = pbVar3 + bVar2;
  }
  if (param_2 == 0) {
    return 0;
  }
  printf((char *)(DAT_000d00e8 + 0xd00bc),DAT_000d00ec + 0xd00b4,DAT_000d00e4 + 0xd00d4,0x109,
         param_4);
  fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000d00f0));
  printf((char *)(DAT_000d00f4 + 0xd00d8));
  return 0xffffffff;
}
