// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0015016c  sensirion_i2c_init
void sensirion_i2c_init(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  int *piVar4;

  iVar3 = DAT_001501d4 + 0x150180;
  piVar4 = *(int **)(iVar3 + DAT_001501d8);
  if (0 < *piVar4) {
    close(*piVar4);
  }
  iVar1 = open((char *)(DAT_001501dc + 0x1501a0),2);
  *piVar4 = iVar1;
  if (iVar1 < 0) {
    return;
  }
  uVar2 = sht_get_configured_sht_address();
  iVar1 = *piVar4;
  **(undefined1 **)(iVar3 + DAT_001501e0) = (char)uVar2;
  ioctl(iVar1,0x703,uVar2,in_r3);
  return;
}

// 0x001501e4  sensirion_i2c_catch
undefined4 sensirion_i2c_catch(void)

{
  char *__file;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *__file_00;
  int iVar5;

  iVar3 = 9;
  iVar5 = DAT_00150290 + 0x150204;
  piVar4 = *(int **)(iVar5 + DAT_00150294);
  __file = (char *)(DAT_00150298 + 0x150214);
  __file_00 = (char *)(DAT_0015029c + 0x15021c);
  *piVar4 = 0;
  iVar1 = open(__file,2);
  *piVar4 = iVar1;
  do {
    usleep(10000);
    if (-1 < *piVar4) {
      uVar2 = sht_get_configured_sht_address();
      iVar1 = *piVar4;
      **(undefined1 **)(iVar5 + DAT_001502a4) = (char)uVar2;
      ioctl(iVar1,0x703,uVar2);
      return 0;
    }
    iVar1 = open(__file_00,2);
    *piVar4 = iVar1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puts((char *)(DAT_001502a0 + 0x15025c));
  return 0xffffffff;
}

// 0x001502a8  sensirion_i2c_free
void sensirion_i2c_free(void)

{
  close(**(int **)(DAT_001502c0 + 0x1502b8 + DAT_001502c4));
  return;
}

// 0x001502c8  sensirion_i2c_read
int sensirion_i2c_read(uint param_1,void *param_2,size_t param_3)

{
  short sVar1;
  size_t sVar2;

  if (**(byte **)(DAT_00150314 + 0x1502dc + DAT_00150318) == param_1) {
    sVar2 = read(**(int **)(DAT_00150314 + 0x1502dc + DAT_0015031c),param_2,param_3);
    sVar1 = 0;
    if (sVar2 != param_3) {
      sVar1 = -1;
    }
  }
  else {
    sVar1 = -1;
  }
  return (int)sVar1;
}

// 0x00150320  sensirion_i2c_write
int sensirion_i2c_write(uint param_1,void *param_2,size_t param_3)

{
  short sVar1;
  size_t sVar2;

  if (**(byte **)(DAT_0015037c + 0x150330 + DAT_00150380) != param_1) {
    return -2;
  }
  sVar2 = write(**(int **)(DAT_0015037c + 0x150330 + DAT_00150384),param_2,param_3);
  if (sVar2 == param_3) {
    sVar1 = 0;
  }
  else {
    sVar1 = -2;
  }
  return (int)sVar1;
}

// 0x00150388  sensirion_sleep_usec
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sensirion_sleep_usec(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = (*(code *)PTR_usleep_003f59d8)(__useconds);
  return iVar1;
}

// 0x00150390  sht_common_read_ticks.constprop.1
int sht_common_read_ticks_constprop_1(uint *param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;

  cVar1 = sensirion_i2c_read(0x44,&local_20,6);
  if (cVar1 == '\0') {
    cVar1 = '\b';
    uVar2 = ~(uint)local_20 & 0xff;
    do {
      while ((uVar2 & 0x80) != 0) {
        cVar1 = cVar1 + -1;
        uVar2 = (uVar2 << 1 ^ 0x31) & 0xff;
        if (cVar1 == '\0') goto LAB_00150408;
      }
      uVar2 = (uVar2 & 0x7f) << 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
LAB_00150408:
    cVar1 = '\b';
    uVar2 = uVar2 ^ local_1f;
    do {
      while ((uVar2 & 0x80) != 0) {
        cVar1 = cVar1 + -1;
        uVar2 = (uVar2 << 1 ^ 0x31) & 0xff;
        if (cVar1 == '\0') goto LAB_0015044c;
      }
      uVar2 = (uVar2 & 0x7f) << 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
LAB_0015044c:
    if (local_1e == uVar2) {
      cVar1 = '\b';
      uVar2 = ~(uint)local_1d & 0xff;
      do {
        while ((uVar2 & 0x80) != 0) {
          cVar1 = cVar1 + -1;
          uVar2 = (uVar2 << 1 ^ 0x31) & 0xff;
          if (cVar1 == '\0') goto LAB_001504b0;
        }
        uVar2 = (uVar2 & 0x7f) << 1;
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
LAB_001504b0:
      cVar1 = '\b';
      uVar2 = uVar2 ^ local_1c;
      do {
        while ((uVar2 & 0x80) != 0) {
          cVar1 = cVar1 + -1;
          uVar2 = (uVar2 << 1 ^ 0x31) & 0xff;
          if (cVar1 == '\0') goto LAB_001504f4;
        }
        uVar2 = (uVar2 & 0x7f) << 1;
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
LAB_001504f4:
      if (local_1b == uVar2) {
        *param_1 = (uint)CONCAT11(local_20,local_1f);
        *param_2 = (uint)CONCAT11(local_1d,local_1c);
        return 0;
      }
    }
    cVar1 = -2;
  }
  return (int)cVar1;
}

// 0x00150518  sht_measure
int sht_measure(void)

{
  char cVar1;
  undefined4 in_r3;

  cVar1 = sensirion_i2c_write(0x44,DAT_00150538 + 0x150530,2,in_r3,in_r3);
  return (int)cVar1;
}

// 0x0015053c  sht_read
void sht_read(int *param_1,int *param_2)

{
  sht_common_read_ticks_constprop_1();
  *param_1 = (*param_1 * 0x5573 >> 0xd) + -45000;
  *param_2 = *param_2 * 0x30d4 >> 0xd;
  return;
}

// 0x00150580  sht_measure_blocking_read
int sht_measure_blocking_read
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = sht_measure();
  if (iVar1 == 0) {
    sensirion_sleep_usec(15000);
    iVar1 = sht_read(param_1,param_2,extraout_r2,param_4);
    return iVar1;
  }
  return (int)(char)iVar1;
}

// 0x001505b8  sht_probe
int sht_probe(void)

{
  char cVar1;
  uint uVar2;
  byte local_c;
  byte local_b;
  byte local_a;

  sensirion_i2c_init();
  puts((char *)(DAT_001506dc + 0x1505d0));
  cVar1 = sensirion_i2c_write(0x44,DAT_001506e0 + 0x1505e8,2);
  if (cVar1 == '\0') {
    puts((char *)(DAT_001506e4 + 0x15060c));
    cVar1 = sensirion_i2c_read(0x44,&local_c,3);
    if (cVar1 == '\0') {
      puts((char *)(DAT_001506e8 + 0x150634));
      cVar1 = '\b';
      uVar2 = ~(uint)local_c & 0xff;
      do {
        while ((uVar2 & 0x80) != 0) {
          cVar1 = cVar1 + -1;
          uVar2 = (uVar2 << 1 ^ 0x31) & 0xff;
          if (cVar1 == '\0') goto LAB_00150680;
        }
        uVar2 = (uVar2 & 0x7f) << 1;
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
LAB_00150680:
      cVar1 = '\b';
      uVar2 = local_b ^ uVar2;
      do {
        while ((uVar2 & 0x80) != 0) {
          cVar1 = cVar1 + -1;
          uVar2 = (uVar2 << 1 ^ 0x31) & 0xff;
          if (cVar1 == '\0') goto LAB_001506c4;
        }
        uVar2 = (uVar2 & 0x7f) << 1;
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
LAB_001506c4:
      if (local_a == uVar2) {
        cVar1 = '\0';
      }
      else {
        cVar1 = -2;
      }
      return (int)cVar1;
    }
  }
  return (int)cVar1;
}

// 0x001506ec  sht_get_configured_sht_address
undefined4 sht_get_configured_sht_address(void)

{
  return 0x44;
}

// 0x001506f4  sht_read_compensated_every_1_seconds
int sht_read_compensated_every_1_seconds(uint *param_1,uint *param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  bool bVar33;
  ulonglong uVar34;
  uint uVar35;
  undefined8 uVar36;
  longlong lVar37;
  longlong lVar38;
  undefined8 uVar39;
  uint uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  int iStack_11c;
  undefined8 local_118;
  byte local_10c;
  uint local_e0;
  uint local_d8;
  int local_c0 [2];
  int local_b8 [14];
  undefined8 local_80;
  uint local_78;
  int iStack_74;
  uint local_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  ulonglong local_60;
  undefined8 local_58;

  iVar8 = DAT_00150e14;
  iVar9 = DAT_00150e10;
  piVar11 = (int *)(DAT_00150e10 + 0x150714);
  iVar14 = DAT_00150e14 + 0x150728;
  local_10c = sht_common_read_ticks_constprop_1(piVar11,DAT_00150e10 + 0x150718);
  bVar4 = sensirion_i2c_write(0x44,iVar14,2);
  sensirion_sleep_usec(500);
  bVar5 = sensirion_i2c_read(0x44,iVar8 + 0x15072a,6);
  local_10c = local_10c | bVar4 | bVar5;
  iVar14 = 0;
  iVar16 = *(int *)(iVar9 + 0x15072c);
  iVar21 = *(int *)(iVar9 + 0x150730);
  *param_3 = (*piVar11 * 0x5573 >> 0xd) + -45000;
  *param_4 = *(int *)(iVar9 + 0x150718) * 0x30d4 >> 0xd;
  iVar32 = *piVar11;
  iVar23 = *(int *)(iVar9 + 0x15071c);
  iVar26 = *(int *)(iVar9 + 0x150720);
  iVar29 = *(int *)(iVar9 + 0x150724);
  uVar15 = *(uint *)(iVar9 + 0x150718);
  uVar42 = VectorShiftRight(CONCAT44(iVar32,iVar32),0x20);
  uVar43 = VectorShiftRight(CONCAT44(uVar15,uVar15),0x20);
  uVar41 = VectorShiftRight(CONCAT44(iVar23,iVar23),0x20);
  uVar39 = VectorShiftRight(CONCAT44(iVar26,iVar26),0x20);
  uVar36 = VectorShiftRight(CONCAT44(iVar29,iVar29),0x20);
  uVar10 = (uint)*(byte *)(iVar8 + 0x15072b) << 0x10 | (uint)*(byte *)(iVar8 + 0x15072a) << 0x18 |
           (uint)*(byte *)(iVar8 + 0x15072e) | (uint)*(byte *)(iVar8 + 0x15072d) << 8;
  *(undefined8 *)(iVar9 + 0x15073c) = uVar42;
  *(undefined8 *)(iVar9 + 0x15074c) = uVar41;
  *(undefined8 *)(iVar9 + 0x150754) = uVar39;
  *(undefined8 *)(iVar9 + 0x15075c) = uVar36;
  *(uint *)(iVar9 + 0x150734) = uVar10;
  *(undefined8 *)(iVar9 + 0x150744) = uVar43;
  *(undefined4 *)(iVar9 + 0x150738) = 0;
  iVar8 = DAT_001519e0;
  iStack_11c = (int)((ulonglong)uVar43 >> 0x20);
  if (iVar16 == 0 && iVar21 == 0) {
    uVar28 = *(uint *)(iVar9 + 0x15076c);
    iVar30 = *(int *)(iVar9 + 0x150770);
    lVar38 = (ulonglong)*(uint *)(iVar9 + 0x150774) * 0xffff1adb;
    iVar8 = *(int *)(iVar9 + 0x150778) * -0xe525 + -*(int *)(iVar9 + 0x150774) +
            (int)((ulonglong)lVar38 >> 0x20);
    iVar21 = iVar30 * -0xf27b + -uVar28 + (int)((ulonglong)uVar28 * 0xffff0d85 >> 0x20);
    uVar17 = (uint)((ulonglong)uVar28 * 0xffff0d85) >> 0x13 | iVar21 * 0x2000;
    uVar6 = (uint)lVar38 >> 0x13 | iVar8 * 0x2000;
    uVar24 = uVar17 + uVar6;
    lVar38 = (ulonglong)*(uint *)(iVar9 + 0x15077c) * 0xffff0d41;
    iVar22 = *(int *)(iVar9 + 0x150780) * -0xf2bf + -*(int *)(iVar9 + 0x15077c) +
             (int)((ulonglong)lVar38 >> 0x20);
    uVar7 = (uint)lVar38 >> 0x13 | iVar22 * 0x2000;
    uVar18 = uVar24 + uVar7;
    uVar36 = VectorShiftLeft(*(undefined8 *)(iVar9 + 0x15077c),7,0x40,0);
    lVar38 = (ulonglong)*(uint *)(iVar9 + 0x150784) * 0xffffde08;
    uVar39 = VectorShiftLeft(*(undefined8 *)(iVar9 + 0x15077c),0xd,0x40,0);
    iVar14 = (*(int *)(iVar9 + 0x150788) * -0x21f8 - *(int *)(iVar9 + 0x150784)) +
             (int)((ulonglong)lVar38 >> 0x20);
    iVar16 = *(int *)(iVar9 + 0x150764);
    uVar25 = (uint)lVar38 >> 0x13 | iVar14 * 0x2000;
    uVar39 = VectorAdd(uVar36,uVar39,8);
    uVar36 = VectorAdd(CONCAT44(((*(int *)(iVar9 + 0x150768) + (uint)(iVar16 != 0)) * -2 +
                                (uint)CARRY4(-iVar16,-iVar16)) * 2 +
                                (uint)CARRY4(iVar16 * -2,iVar16 * -2),iVar16 * -4),
                       *(undefined8 *)(iVar9 + 0x150764),8);
    uVar36 = VectorShiftLeft(uVar36,0x1d,0x40,0);
    uVar41 = VectorSub(uVar39,*(undefined8 *)(iVar9 + 0x15077c),8);
    uVar39 = VectorShiftRight(uVar36,0x13);
    uVar36 = VectorShiftRight(((ulonglong)
                               (uint)(iVar30 * 0x40ebd + (int)((ulonglong)uVar28 * 0x40ebd >> 0x20))
                              << 0x20) + ((ulonglong)uVar28 * 0x40ebd & 0xffffffff),0x13);
    uVar39 = VectorAdd(uVar39,uVar36,8);
    uVar41 = VectorShiftLeft(uVar41,5,0x40,0);
    lVar38 = (ulonglong)*(uint *)(iVar9 + 0x150774) * 0x3d59e;
    uVar36 = VectorAdd(((longlong)iVar23 * -0x5551 >> 0x13) +
                       ((longlong)iVar32 * 0x15e0000 >> 0x13) +
                       CONCAT44((iVar14 >> 0x13) +
                                (iVar21 >> 0x13) + (iVar8 >> 0x13) + (uint)CARRY4(uVar17,uVar6) +
                                (iVar22 >> 0x13) + (uint)CARRY4(uVar24,uVar7) +
                                (uint)CARRY4(uVar25,uVar18),uVar25 + uVar18) +
                       ((longlong)iVar26 * -0xa3f1 >> 0x13),(longlong)iVar29 * -0x4f3a >> 0x13,8);
    iVar8 = *(int *)(iVar9 + 0x150778) * 0x3d59e + (int)((ulonglong)lVar38 >> 0x20);
    uVar6 = (uint)lVar38 >> 0x13 | iVar8 * 0x2000;
    uVar42 = VectorSub(uVar41,*(undefined8 *)(iVar9 + 0x15077c),8);
    uVar41 = VectorAdd(uVar36,DAT_00150e08,8);
    uVar36 = VectorShiftRight(uVar42,0x13);
    uVar39 = VectorAdd(CONCAT44((int)((ulonglong)uVar39 >> 0x20) + (iVar8 >> 0x13) +
                                (uint)CARRY4((uint)uVar39,uVar6),(uint)uVar39 + uVar6),uVar36,8);
    uVar42 = VectorShiftLeft(CONCAT44(-(*(int *)(iVar9 + 0x150788) +
                                       (uint)(*(int *)(iVar9 + 0x150784) != 0)),
                                      -*(int *)(iVar9 + 0x150784)),5,0x40,0);
    uVar36 = *(undefined8 *)(iVar9 + 0x150784);
    lVar38 = (ulonglong)*(uint *)(iVar9 + 0x150774) * 0xffffc84b;
    uVar42 = VectorSub(uVar42,uVar36,8);
    iVar8 = *(int *)(iVar9 + 0x150778) * -0x37b5 + -*(int *)(iVar9 + 0x150774) +
            (int)((ulonglong)lVar38 >> 0x20);
    iVar14 = iVar30 * -0x3af3 + -uVar28 + (int)((ulonglong)uVar28 * 0xffffc50d >> 0x20);
    local_138._0_4_ = (uint)lVar38;
    uVar42 = VectorShiftLeft(uVar42,5,0x40,0);
    lVar38 = (ulonglong)*(uint *)(iVar9 + 0x15077c) * 0xffffc4fc;
    uVar17 = (uint)local_138 >> 0x13 | iVar8 * 0x2000;
    uVar28 = (uint)((ulonglong)uVar28 * 0xffffc50d) >> 0x13 | iVar14 * 0x2000;
    uVar24 = (uint)uVar42 - (uint)uVar36;
    uVar6 = uVar17 + uVar28;
    local_138._4_4_ = (int)((ulonglong)lVar38 >> 0x20);
    iVar16 = *(int *)(iVar9 + 0x150780) * -0x3b04 + -*(int *)(iVar9 + 0x15077c) + local_138._4_4_;
    lVar1 = (ulonglong)*(uint *)(iVar9 + 0x150784) * 0x9187;
    local_138._0_4_ = (uint)lVar38;
    iVar21 = *(int *)(iVar9 + 0x150788) * 0x9187 + (int)((ulonglong)lVar1 >> 0x20);
    uVar7 = (uint)local_138 >> 0x13 | iVar16 * 0x2000;
    uVar25 = (uint)lVar1 >> 0x13 | iVar21 * 0x2000;
    uVar18 = uVar6 + uVar7;
    uVar36 = VectorShiftRight(CONCAT44(((int)((ulonglong)uVar42 >> 0x20) -
                                       ((int)((ulonglong)uVar36 >> 0x20) +
                                       (uint)((uint)uVar42 < (uint)uVar36))) * 2 +
                                       (uint)CARRY4(uVar24,uVar24),uVar24 * 2),0x13);
    local_138 = CONCAT44((int)((ulonglong)uVar39 >> 0x20) + (iVar21 >> 0x13) +
                         (uint)CARRY4((uint)uVar39,uVar25),(uint)uVar39 + uVar25);
    *(undefined8 *)(iVar9 + 0x150794) = uVar41;
    iVar21 = 8;
    lVar38 = ((longlong)iVar23 * 0x16d7b >> 0x13) +
             ((longlong)((ulonglong)uVar10 * 0x4800) >> 0x13) + local_138 +
             ((longlong)iVar26 * 0x2be4c >> 0x13) + ((longlong)iVar29 * 0x15366 >> 0x13) + -0x5dc2;
    lVar1 = ((longlong)iVar32 * 0xb2ef1a >> 0x13) +
            CONCAT44((int)((ulonglong)uVar36 >> 0x20) +
                     (iVar8 >> 0x13) + (iVar14 >> 0x13) + (uint)CARRY4(uVar17,uVar28) +
                     (iVar16 >> 0x13) + (uint)CARRY4(uVar6,uVar7) +
                     (uint)CARRY4((uint)uVar36,uVar18),(uint)uVar36 + uVar18) +
            ((longlong)iVar23 * -0x14be >> 0x13) + ((longlong)iVar26 * -0x27db >> 0x13) +
            ((longlong)iVar29 * -0x1343 >> 0x13) + 0x9065e;
    *(undefined4 *)(iVar9 + 0x15078c) = 0x8ff;
    *(undefined4 *)(iVar9 + 0x150790) = 0;
    uVar10 = 0x199a;
    iVar8 = 0;
    *(longlong *)(iVar9 + 0x15079c) = lVar38;
    *(longlong *)(iVar9 + 0x1507a4) = lVar1;
    *(undefined4 *)(iVar9 + 0x15072c) = 1;
    *(undefined4 *)(iVar9 + 0x150730) = 0;
    iVar9 = DAT_00150e18;
    do {
      bVar33 = CARRY4(uVar10,uVar10);
      uVar6 = uVar10 * 2;
      iVar14 = (int)((ulonglong)uVar10 * (ulonglong)uVar10 >> 0x20) + uVar10 * iVar8 * 2;
      lVar37 = lVar1 * CONCAT44(iVar14 >> 0x13,
                                (uint)((ulonglong)uVar10 * (ulonglong)uVar10) >> 0x13 |
                                iVar14 * 0x2000);
      iVar14 = (int)((ulonglong)lVar37 >> 0x20);
      uVar7 = (uint)lVar37 >> 0xe | iVar14 * 0x40000;
      uVar10 = uVar6 - uVar7;
      iVar8 = (iVar8 * 2 + (uint)bVar33) - ((iVar14 >> 0xe) + (uint)(uVar6 < uVar7));
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    lVar38 = lVar38 * CONCAT44(iVar8,uVar10);
    iVar16 = 8;
    iVar14 = (int)((ulonglong)lVar38 >> 0x20);
    uVar6 = (uint)lVar38 >> 0x1b | iVar14 * 0x20;
    uVar7 = uVar6 + 0x4000;
    iVar14 = (iVar14 >> 0x1b) + (uint)(0xffffbfff < uVar6);
    *(uint *)(DAT_00150e18 + 0x150e98) = uVar10;
    *(int *)(iVar9 + 0x150e9c) = iVar8;
    iVar9 = DAT_00150e1c;
    do {
      iVar16 = iVar16 + -1;
      iVar14 = (int)((ulonglong)uVar7 * (ulonglong)uVar7 >> 0x20) + uVar7 * iVar14 * 2;
      uVar7 = (uint)((ulonglong)uVar7 * (ulonglong)uVar7) >> 0xe | iVar14 * 0x40000;
      iVar14 = iVar14 >> 0xe;
    } while (iVar16 != 0);
    iVar8 = uVar7 * iStack_11c + uVar15 * iVar14 +
            (int)((ulonglong)uVar7 * (ulonglong)uVar15 >> 0x20);
    uVar10 = (uint)((ulonglong)uVar7 * (ulonglong)uVar15) >> 0xe | iVar8 * 0x40000;
    iVar8 = iVar8 >> 0xe;
    iVar14 = DAT_00150e1c + 0x150e80;
    if ((int)-(iVar8 + (uint)(0x10000 < uVar10)) < 0 !=
        (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(0x10000 < uVar10)))) {
      *(undefined4 *)(DAT_00150e1c + 0x150f20) = 0x10000;
      *(undefined4 *)(iVar9 + 0x150f24) = 0;
      uVar15 = 100000;
      goto LAB_00151b24;
    }
  }
  else {
    piVar11 = local_c0;
    piVar12 = (int *)(iVar9 + 0x15072c);
    while( true ) {
      iVar14 = iVar14 + 8;
      piVar11[2] = iVar16;
      piVar11[3] = iVar21;
      if (iVar14 == 0x90) break;
      iVar16 = piVar12[2];
      iVar21 = piVar12[3];
      piVar11 = piVar11 + 2;
      piVar12 = piVar12 + 2;
    }
    iVar31 = (int)(local_60 >> 0x20);
    uVar35 = (uint)local_60;
    uVar6 = -local_70;
    iVar9 = iStack_6c + (uint)(local_70 != 0);
    uVar7 = -uVar35;
    iVar14 = iVar31 + (uint)(uVar35 != 0);
    uVar36 = CONCAT44(iVar14 * -2 + (uint)CARRY4(uVar7,uVar7),uVar35 * -2);
    uVar45 = VectorAdd(uVar36,uVar36,8);
    uVar17 = local_70 * -3;
    uVar43 = CONCAT44(-(iStack_64 + (uint)(local_68 != 0)),-local_68);
    iVar16 = ((iStack_6c +
               (iVar9 * -2 + (uint)CARRY4(uVar6,uVar6)) * 2 +
               (uint)CARRY4(local_70 * -2,local_70 * -2) + (uint)CARRY4(local_70,local_70 * -4)) * 2
             + (uint)CARRY4(uVar17,uVar17)) * 2 + (uint)CARRY4(local_70 * -6,local_70 * -6);
    uVar39 = VectorShiftLeft(uVar43,4,0x40,0);
    uVar36 = VectorSub(uVar45,local_60,8);
    uVar39 = VectorSub(uVar39,CONCAT44(iStack_64,local_68),8);
    iVar21 = iStack_74 * 0x7fe25 + (int)((ulonglong)local_78 * 0x7fe25 >> 0x20);
    uVar36 = VectorShiftLeft(uVar36,3,0x40,0);
    local_128 = CONCAT44(-iVar9,uVar6);
    uVar17 = (uVar17 & 0x3fffffff) >> 0x11 | iVar16 * 0x2000;
    uVar25 = (uint)((ulonglong)local_78 * 0x7fe25) >> 0x13 | iVar21 * 0x2000;
    uVar19 = uVar25 + uVar17;
    iVar30 = (int)((ulonglong)uVar39 >> 0x20);
    uVar42 = VectorShiftLeft(local_58,0x1c,0x40,0);
    uVar36 = VectorSub(uVar36,local_60,8);
    uVar41 = VectorShiftLeft(local_58,0x1f,0x40,0);
    uVar18 = (uint)uVar39 >> 0x13 | iVar30 << 0xd;
    uVar28 = uVar19 + uVar18;
    uVar39 = VectorSub(uVar41,uVar42,8);
    iVar27 = (int)((ulonglong)uVar36 >> 0x20);
    uVar41 = VectorShiftLeft(uVar43,3,0x40,0);
    uVar39 = VectorShiftRight(uVar39,0x13);
    uVar20 = (uint)uVar36 >> 0x13 | iVar27 << 0xd;
    uVar24 = uVar20 + uVar28;
    iVar22 = (int)((ulonglong)uVar39 >> 0x20);
    uVar40 = (uint)uVar39;
    uVar13 = (uint)((longlong)((ulonglong)uVar10 * 6) >> 0x13);
    uVar6 = -local_78;
    iVar9 = iStack_74 + (uint)(local_78 != 0);
    uVar3 = (((longlong)iVar29 * 0x3607c >> 0x13) +
            CONCAT44(iVar22 + (iVar27 >> 0x13) +
                              (iVar21 >> 0x13) + (iVar16 >> 0x13) + (uint)CARRY4(uVar25,uVar17) +
                              (iVar30 >> 0x13) + (uint)CARRY4(uVar19,uVar18) +
                              (uint)CARRY4(uVar20,uVar28) + (uint)CARRY4(uVar40,uVar24),
                     uVar40 + uVar24)) - 0x7dfec4;
    iVar21 = uVar13 - 8;
    iVar16 = -(uint)(uVar13 < 8);
    iVar27 = (iVar9 * -2 + (uint)CARRY4(uVar6,uVar6)) * 2 +
             (uint)CARRY4(local_78 * -2,local_78 * -2);
    local_130 = CONCAT44(-iVar9,uVar6);
    iVar30 = iStack_6c * 0x7fde4 + (int)((ulonglong)local_70 * 0x7fde4 >> 0x20);
    uVar17 = (uint)((ulonglong)local_70 * 0x7fde4) >> 0x13 | iVar30 * 0x2000;
    uVar39 = CONCAT44((iStack_74 + iVar27 + (uint)CARRY4(local_78,local_78 * -4)) * 2 +
                      (uint)CARRY4(local_78 * -3,local_78 * -3),local_78 * -6);
    uVar36 = VectorShiftLeft(CONCAT44(-iVar14,uVar7),3,0x40,0);
    uVar6 = (uint)uVar41 + local_68;
    uVar39 = VectorAdd(uVar39,uVar39,8);
    iVar9 = (int)((ulonglong)uVar39 >> 0x20);
    uVar25 = (uint)uVar39 >> 0x13 | iVar9 << 0xd;
    iVar14 = ((int)((ulonglong)uVar41 >> 0x20) + iStack_64 + (uint)CARRY4((uint)uVar41,local_68)) *
             2 + (uint)CARRY4(uVar6,uVar6);
    uVar7 = uVar17 + uVar25;
    uVar36 = VectorSub(uVar36,local_60,8);
    uVar36 = VectorAdd(uVar36,uVar36,8);
    uVar18 = (uVar6 & 0x7fffffff) >> 0x12 | iVar14 * 0x2000;
    uVar36 = VectorShiftRight(uVar36,0x13);
    uVar41 = VectorAdd(local_58,local_58,8);
    uVar6 = uVar7 + uVar18;
    uVar24 = (uint)uVar36 + uVar6;
    uVar39 = VectorShiftLeft(local_130,4,0x40,0);
    uVar41 = VectorAdd(uVar41,local_58,8);
    uVar41 = VectorShiftLeft(uVar41,0x1d,0x40,0);
    uVar39 = VectorSub(uVar39,CONCAT44(iStack_74,local_78),8);
    uVar39 = VectorShiftRight(uVar39,0x13);
    uVar44 = VectorShiftRight(uVar41,0x13);
    uVar42 = VectorShiftLeft(local_128,3,0x40,0);
    lVar1 = ((longlong)iVar23 * 0x31f24 >> 0x13) +
            CONCAT44(iVar22 + (int)((ulonglong)uVar36 >> 0x20) +
                              (iVar30 >> 0x13) + (iVar9 >> 0x13) + (uint)CARRY4(uVar17,uVar25) +
                              (iVar14 >> 0x13) + (uint)CARRY4(uVar7,uVar18) +
                              (uint)CARRY4((uint)uVar36,uVar6) + (uint)CARRY4(uVar40,uVar24),
                     uVar40 + uVar24) + ((longlong)iVar26 * -0xca66 >> 0x13) +
            ((longlong)iVar29 * -0x47a8 >> 0x13) + -0x7dfed7;
    uVar36 = VectorAdd(uVar45,local_60,8);
    uVar36 = VectorShiftLeft(uVar36,3,0x40,0);
    uVar6 = (uint)uVar42 + local_70;
    uVar41 = VectorAdd(uVar43,uVar43,8);
    iVar14 = ((int)((ulonglong)uVar42 >> 0x20) + iStack_6c + (uint)CARRY4((uint)uVar42,local_70)) *
             2 + (uint)CARRY4(uVar6,uVar6);
    uVar18 = (uint)uVar41;
    uVar36 = VectorAdd(uVar36,local_60,8);
    uVar6 = (uVar6 & 0x7fffffff) >> 0x12 | iVar14 * 0x2000;
    uVar36 = VectorAdd(uVar36,uVar36,8);
    uVar7 = (uint)uVar39 + uVar6;
    iVar9 = iStack_64 * 0x7fe0d + (int)((ulonglong)local_68 * 0x7fe0d >> 0x20);
    uVar17 = (uint)((ulonglong)local_68 * 0x7fe0d) >> 0x13 | iVar9 * 0x2000;
    uVar36 = VectorShiftRight(CONCAT44(iVar31 + (int)((ulonglong)uVar36 >> 0x20) +
                                       (uint)CARRY4(uVar35,(uint)uVar36),uVar35 + (uint)uVar36),0x13
                             );
    uVar36 = VectorAdd(CONCAT44((iVar9 >> 0x13) +
                                (int)((ulonglong)uVar39 >> 0x20) + (iVar14 >> 0x13) +
                                (uint)CARRY4((uint)uVar39,uVar6) + (uint)CARRY4(uVar17,uVar7),
                                uVar17 + uVar7),uVar36,8);
    lVar37 = VectorAdd(uVar36,uVar44,8);
    uVar36 = VectorSub(uVar42,CONCAT44(iStack_6c,local_70),8);
    uVar41 = VectorAdd(CONCAT44((int)((ulonglong)uVar41 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18),
                                uVar18 * 2),CONCAT44(iStack_64,local_68),8);
    uVar39 = VectorAdd(uVar36,uVar36,8);
    uVar36 = VectorShiftLeft(CONCAT44(iVar27 - (iStack_74 + (uint)(local_78 * -4 < local_78)),
                                      local_78 * -5),3,0x40,0);
    uVar41 = VectorShiftLeft(uVar41,3,0x40,0);
    uVar36 = VectorSub(uVar36,CONCAT44(iStack_74,local_78),8);
    uVar39 = VectorShiftRight(uVar39,0x13);
    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20) + iStack_64 +
                      (uint)CARRY4((uint)uVar41,local_68),(uint)uVar41 + local_68);
    uVar36 = VectorShiftRight(uVar36,0x13);
    lVar38 = (local_60 & 0xffffffff) * 0x7fdb0;
    uVar34 = VectorAdd(((longlong)iVar26 * 0x67eb3 >> 0x13) + lVar37 +
                       ((longlong)iVar29 * -0x6047 >> 0x13),0xffffffffff94018f,8);
    uVar39 = VectorAdd(uVar36,uVar39,8);
    uVar36 = VectorAdd(uVar41,uVar41,8);
    iVar9 = iVar31 * 0x7fdb0 + (int)((ulonglong)lVar38 >> 0x20);
    uVar36 = VectorShiftRight(CONCAT44(iStack_64 + (int)((ulonglong)uVar36 >> 0x20) +
                                       (uint)CARRY4(local_68,(uint)uVar36),local_68 + (uint)uVar36),
                              0x13);
    uVar36 = VectorAdd(uVar39,uVar36,8);
    uVar36 = VectorAdd(uVar36,CONCAT44(iVar9 >> 0x13,(uint)lVar38 >> 0x13 | iVar9 * 0x2000),8);
    uVar36 = VectorAdd(uVar44,uVar36,8);
    local_128._0_4_ = (uint)((longlong)iVar23 * -0xfc3e >> 0x13);
    local_128._4_4_ = (int)((longlong)iVar23 * -0xfc3e >> 0x33);
    local_138._4_4_ = (int)(uVar3 >> 0x20);
    iVar9 = (int)((ulonglong)(lVar1 * -0xe525) >> 0x20);
    local_d8 = (uint)(lVar1 * -0xe525);
    iVar14 = (int)(uVar3 * -0xf27b >> 0x20);
    local_e0 = (uint)(uVar3 * -0xf27b);
    iVar31 = (int)(uVar34 >> 0x20);
    lVar37 = ((longlong)iVar26 * -0x2813c >> 0x13) +
             CONCAT44(local_128._4_4_ + (int)((ulonglong)uVar36 >> 0x20) +
                      (uint)CARRY4((uint)local_128,(uint)uVar36),(uint)local_128 + (uint)uVar36) +
             ((longlong)iVar29 * -0xe306 >> 0x13) + -0x6bfc51;
    uVar28 = local_d8 >> 0x13 | iVar9 * 0x2000;
    lVar38 = (uVar34 & 0xffffffff) * 0xffff0d41;
    uVar18 = local_e0 >> 0x13 | iVar14 * 0x2000;
    uVar6 = uVar18 + uVar28;
    iVar27 = iVar31 * -0xf2bf + -(int)uVar34 + (int)((ulonglong)lVar38 >> 0x20);
    local_128._0_4_ = (uint)lVar37;
    local_128._4_4_ = (int)((ulonglong)lVar37 >> 0x20);
    uVar7 = (uint)lVar38 >> 0x13 | iVar27 * 0x2000;
    uVar24 = uVar6 + uVar7;
    iVar30 = (int)((ulonglong)(lVar37 * -0x21f8) >> 0x20);
    uVar25 = (uint)(lVar37 * -0x21f8) >> 0x13 | iVar30 * 0x2000;
    uVar36 = VectorShiftLeft(local_80,3,0x40,0);
    iVar22 = (int)((ulonglong)uVar36 >> 0x20);
    uVar17 = (uint)uVar36 >> 0x13 | iVar22 << 0xd;
    uVar41 = VectorAdd(((longlong)iVar29 * -0x4f3a >> 0x13) +
                       ((longlong)iVar32 * 0x15e0000 >> 0x13) +
                       CONCAT44((iVar14 >> 0x13) + (iVar9 >> 0x13) + (uint)CARRY4(uVar18,uVar28) +
                                (iVar27 >> 0x13) + (uint)CARRY4(uVar6,uVar7) + (iVar30 >> 0x13) +
                                (uint)CARRY4(uVar24,uVar25),uVar24 + uVar25) +
                       ((longlong)iVar23 * -0x5551 >> 0x13) + ((longlong)iVar26 * -0xa3f1 >> 0x13),
                       DAT_001519d8,8);
    uVar39 = VectorShiftLeft(uVar34,7,0x40,0);
    uVar36 = VectorShiftLeft(uVar34,0xd,0x40,0);
    uVar36 = VectorAdd(uVar39,uVar36,8);
    uVar2 = (uVar3 & 0xffffffff) * 0x40ebd;
    uVar39 = VectorSub(uVar36,uVar34,8);
    uVar36 = VectorAdd(CONCAT44(((iVar16 + (uint)(iVar21 != 0)) * -2 + (uint)CARRY4(-iVar21,-iVar21)
                                ) * 2 + (uint)CARRY4(iVar21 * -2,iVar21 * -2),iVar21 * -4),
                       CONCAT44(iVar16,iVar21),8);
    uVar36 = VectorShiftLeft(uVar36,10,0x40,0);
    iVar9 = (int)((ulonglong)(lVar1 * 0x3d59e) >> 0x20);
    uVar42 = VectorShiftRight(((ulonglong)(uint)(local_138._4_4_ * 0x40ebd + (int)(uVar2 >> 0x20))
                              << 0x20) + (uVar2 & 0xffffffff),0x13);
    uVar39 = VectorShiftLeft(uVar39,5,0x40,0);
    uVar36 = VectorAdd(uVar36,uVar42,8);
    uVar39 = VectorSub(uVar39,uVar34,8);
    uVar36 = VectorAdd(uVar36,CONCAT44(iVar9 >> 0x13,
                                       (uint)(lVar1 * 0x3d59e) >> 0x13 | iVar9 * 0x2000),8);
    uVar39 = VectorShiftRight(uVar39,0x13);
    uVar36 = VectorAdd(uVar36,uVar39,8);
    iVar9 = (int)((ulonglong)(lVar37 * 0x9187) >> 0x20);
    uVar6 = (uint)(lVar37 * 0x9187) >> 0x13 | iVar9 * 0x2000;
    lVar38 = VectorAdd(CONCAT44((int)((ulonglong)uVar36 >> 0x20) + (iVar9 >> 0x13) +
                                (uint)CARRY4((uint)uVar36,uVar6),(uint)uVar36 + uVar6),
                       (longlong)((ulonglong)uVar10 * 0x4800) >> 0x13,8);
    iVar30 = (int)(uVar3 * -0x3af3 >> 0x20);
    iVar14 = (int)((ulonglong)(lVar1 * -0x37b5) >> 0x20);
    local_118._0_4_ = (uint)(lVar1 * -0x37b5);
    uVar6 = (uint)(uVar3 * -0x3af3) >> 0x13 | iVar30 * 0x2000;
    uVar10 = (uint)local_118 >> 0x13 | iVar14 * 0x2000;
    uVar36 = VectorAdd(((longlong)iVar23 * 0x16d7b >> 0x13) + lVar38 +
                       ((longlong)iVar26 * 0x2be4c >> 0x13),(longlong)iVar29 * 0x15366 >> 0x13,8);
    lVar38 = (uVar34 & 0xffffffff) * 0xffffc4fc;
    iVar9 = iVar31 * -0x3b04 + -(int)uVar34 + (int)((ulonglong)lVar38 >> 0x20);
    local_118 = CONCAT44((iVar14 >> 0x13) + (iVar30 >> 0x13) + (uint)CARRY4(uVar10,uVar6),
                         uVar10 + uVar6);
    uVar10 = (uint)uVar36 - 0x5dc2;
    iVar14 = (int)((ulonglong)uVar36 >> 0x20) + -1 + (uint)(0x5dc1 < (uint)uVar36);
    uVar39 = VectorAdd(local_118,CONCAT44(iVar9 >> 0x13,(uint)lVar38 >> 0x13 | iVar9 * 0x2000),8);
    uVar36 = VectorShiftLeft(CONCAT44(-(local_128._4_4_ + (uint)((uint)local_128 != 0)),
                                      -(uint)local_128),5,0x40,0);
    uVar36 = VectorSub(uVar36,lVar37,8);
    iVar30 = 8;
    uVar36 = VectorShiftLeft(uVar36,5,0x40,0);
    uVar36 = VectorSub(uVar36,lVar37,8);
    uVar36 = VectorAdd(uVar36,uVar36,8);
    uVar36 = VectorShiftRight(uVar36,0x13);
    lVar38 = VectorAdd(uVar39,uVar36,8);
    *(uint *)(DAT_001519e0 + 0x1519d4) = uVar17 + 0x900;
    *(uint *)((int)&DAT_001519d8 + iVar8) = (iVar22 >> 0x13) + (uint)(0xfffff6ff < uVar17);
    *(longlong *)(iVar8 + 0x1519cc) = lVar37;
    *(longlong *)(iVar8 + 0x1519bc) = lVar1;
    *(undefined8 *)((int)&DAT_001519d8 + iVar8 + 4) = uVar41;
    *(ulonglong *)(iVar8 + 0x1519c4) = uVar34;
    *(ulonglong *)(iVar8 + 0x1519b4) = uVar3;
    *(uint *)((int)&DAT_001519e4 + iVar8) = uVar10;
    *(int *)((int)&DAT_001519e8 + iVar8) = iVar14;
    *(int *)(iVar8 + 0x1519ac) = iVar21;
    *(int *)(iVar8 + 0x1519b0) = iVar16;
    lVar38 = ((longlong)iVar29 * -0x1343 >> 0x13) +
             ((longlong)iVar32 * 0xb2ef1a >> 0x13) + lVar38 + ((longlong)iVar23 * -0x14be >> 0x13) +
             ((longlong)iVar26 * -0x27db >> 0x13) + 0x9065e;
    uVar6 = 0x199a;
    iVar16 = 0;
    *(longlong *)(iVar8 + 0x1519ec) = lVar38;
    iVar9 = DAT_001519e4;
    do {
      bVar33 = CARRY4(uVar6,uVar6);
      uVar7 = uVar6 * 2;
      iVar8 = (int)((ulonglong)uVar6 * (ulonglong)uVar6 >> 0x20) + uVar6 * iVar16 * 2;
      lVar1 = lVar38 * CONCAT44(iVar8 >> 0x13,
                                (uint)((ulonglong)uVar6 * (ulonglong)uVar6) >> 0x13 | iVar8 * 0x2000
                               );
      iVar8 = (int)((ulonglong)lVar1 >> 0x20);
      uVar17 = (uint)lVar1 >> 0xe | iVar8 * 0x40000;
      uVar6 = uVar7 - uVar17;
      iVar16 = (iVar16 * 2 + (uint)bVar33) - ((iVar8 >> 0xe) + (uint)(uVar7 < uVar17));
      iVar30 = iVar30 + -1;
    } while (iVar30 != 0);
    iVar21 = 8;
    iVar8 = uVar6 * iVar14 + uVar10 * iVar16 + (int)((ulonglong)uVar6 * (ulonglong)uVar10 >> 0x20);
    uVar10 = (uint)((ulonglong)uVar6 * (ulonglong)uVar10) >> 0x1b | iVar8 * 0x20;
    uVar7 = uVar10 + 0x4000;
    iVar8 = (iVar8 >> 0x1b) + (uint)(0xffffbfff < uVar10);
    *(uint *)(DAT_001519e4 + 0x151b30) = uVar6;
    *(int *)(iVar9 + 0x151b34) = iVar16;
    iVar9 = DAT_001519e8;
    do {
      iVar21 = iVar21 + -1;
      iVar8 = (int)((ulonglong)uVar7 * (ulonglong)uVar7 >> 0x20) + uVar7 * iVar8 * 2;
      uVar7 = (uint)((ulonglong)uVar7 * (ulonglong)uVar7) >> 0xe | iVar8 * 0x40000;
      iVar8 = iVar8 >> 0xe;
    } while (iVar21 != 0);
    iVar8 = uVar7 * iStack_11c + uVar15 * iVar8 +
            (int)((ulonglong)uVar7 * (ulonglong)uVar15 >> 0x20);
    uVar10 = (uint)((ulonglong)uVar7 * (ulonglong)uVar15) >> 0xe | iVar8 * 0x40000;
    iVar8 = iVar8 >> 0xe;
    iVar14 = DAT_001519e8 + 0x151b18;
    if ((int)-(iVar8 + (uint)(0x10000 < uVar10)) < 0 !=
        (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(0x10000 < uVar10)))) {
      uVar15 = 100000;
      *(undefined4 *)(DAT_001519e8 + 0x151bb8) = 0x10000;
      *(undefined4 *)(iVar9 + 0x151bbc) = 0;
      goto LAB_00151b24;
    }
  }
  uVar15 = (uint)((ulonglong)uVar10 * 25000) >> 0xe |
           (iVar8 * 25000 + (int)((ulonglong)uVar10 * 25000 >> 0x20)) * 0x40000;
  *(uint *)(iVar14 + 0xa0) = uVar10;
  *(int *)(iVar14 + 0xa4) = iVar8;
LAB_00151b24:
  uVar36 = VectorAdd(uVar41,uVar41,8);
  uVar39 = VectorShiftLeft(uVar41,7,0x40,0);
  uVar36 = VectorAdd(uVar36,uVar36,8);
  uVar36 = VectorSub(uVar39,uVar36,8);
  uVar36 = VectorAdd(uVar36,uVar41,8);
  *param_1 = (uint)uVar36 >> 0xb | (int)((ulonglong)uVar36 >> 0x20) << 0x15;
  *param_2 = uVar15;
  return (int)(char)local_10c;
}

// 0x00151b80  sht_measure_blocking_read_compensated_every_1_seconds
int sht_measure_blocking_read_compensated_every_1_seconds
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = sht_measure();
  if (iVar1 == 0) {
    sensirion_sleep_usec(15000);
    iVar1 = sht_read_compensated_every_1_seconds(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  return (int)(char)iVar1;
}

// 0x00155760  _ZN9QtPrivate11QSlotObjectIM9TRHRunnerFv7cpuInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM9TRHRunnerFv7cpuInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x001557d0. Too many branches */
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
      goto LAB_001557a0;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_001557a0;
    }
  }
  bVar3 = 0;
LAB_001557a0:
  *param_5 = bVar3;
  return;
}

// 0x00155924  _ZN9QtPrivate11QSlotObjectIM9TRHRunnerFv10screenInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM9TRHRunnerFv10screenInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00155990. Too many branches */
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
      goto LAB_00155964;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00155964;
    }
  }
  bVar3 = 0;
LAB_00155964:
  *param_5 = bVar3;
  return;
}

// 0x001559c0  _ZN9QtPrivate11QSlotObjectIM9TRHRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM9TRHRunnerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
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
                    /* WARNING: Could not recover jumptable at 0x00155a30. Too many branches */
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
      goto LAB_00155a00;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00155a00;
    }
  }
  bVar3 = 0;
LAB_00155a00:
  *param_5 = bVar3;
  return;
}

// 0x00155a60  _ZN9QtPrivate11QSlotObjectIM9TRHRunnerFv11batteryInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM9TRHRunnerFv11batteryInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  code *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_r12;
  bool bVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;

  if (param_1 == 1) {
    puVar3 = (undefined4 *)param_4[1];
    pcVar1 = *(code **)(param_2 + 8);
    bVar5 = (*(uint *)(param_2 + 0xc) & 1) != 0;
    local_18 = *puVar3;
    iVar4 = (int)*(uint *)(param_2 + 0xc) >> 1;
    if (bVar5) {
      in_r12 = *(int *)(param_3 + iVar4);
    }
    local_14 = puVar3[1];
    if (bVar5) {
      pcVar1 = *(code **)(pcVar1 + in_r12);
    }
    local_10 = puVar3[2];
    local_c = (int *)puVar3[3];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar1)(param_3 + iVar4,&local_18);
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
      bVar2 = 1;
      goto LAB_00155ab4;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_00155ab4;
    }
  }
  bVar2 = 0;
LAB_00155ab4:
  *param_5 = bVar2;
  return;
}

// 0x00155bc4  QSharedPointer<TRHAPI>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<TRHAPI>::deref(int *param_1)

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

// 0x00155c38  QSharedPointer<QSettings>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<QSettings>::deref(int *param_1)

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

// 0x0015ca9c  QSharedPointer<TVOCAPI>::deref(QtSharedPointer::ExternalRefCountData*)
void QSharedPointer<TVOCAPI>::deref(int *param_1)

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
