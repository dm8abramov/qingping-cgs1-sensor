// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000d00f8  joylink_gen_vendor_specific
int joylink_gen_vendor_specific(undefined1 *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;

  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  *param_1 = 0xdd;
  param_1[2] = 0;
  param_1[3] = 0xc;
  param_1[4] = 0xe7;
  pvVar1 = memcpy(param_1 + 5,param_2,param_3);
  param_1[1] = ((char)((int)pvVar1 + param_3) - ((char)param_1 + '\x01')) + -1;
  return ((int)pvVar1 + param_3) - (int)param_1;
}

// 0x000d0154  joylink_gen_probe_req
undefined1 * joylink_gen_probe_req(void *param_1,size_t param_2,int *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *__s;
  undefined4 *puVar6;
  undefined1 *__dest;
  undefined1 *puVar7;
  int iVar8;

  iVar3 = DAT_000d02fc;
  uVar4 = *(undefined4 *)(DAT_000d02fc + 0xd01a4);
  uVar5 = *(undefined4 *)(DAT_000d02fc + 0xd01a8);
  uVar1 = *(undefined2 *)(DAT_000d02fc + 0xd01ac);
  iVar8 = DAT_000d0300 + 0xd01ac;
  if (param_1 == (void *)0x0 || (param_3 == (int *)0x0 || param_2 == 0)) {
    printf((char *)(DAT_000d0308 + 0xd0294),DAT_000d030c + 0xd0298,DAT_000d02fc + 0xd01b0,0x141);
    fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000d0310));
    printf((char *)(DAT_000d0314 + 0xd02b4));
    __s = (undefined1 *)0x0;
  }
  else {
    __s = (undefined1 *)joylink_util_malloc(0x400);
    if (__s == (undefined1 *)0x0) {
      printf((char *)(DAT_000d0318 + 0xd02d4),DAT_000d031c + 0xd02d8,iVar3 + 0xd01b0,0x149);
      fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000d0310));
      printf((char *)(DAT_000d0320 + 0xd02f4));
    }
    else {
      memset(__s,0,0x400);
      iVar3 = DAT_000d0304;
      *(undefined4 *)(__s + 4) = uVar5;
      __s[1] = 0;
      __dest = __s + 0x20;
      *__s = 0x40;
      *(undefined2 *)(__s + 8) = uVar1;
      puVar6 = *(undefined4 **)(iVar8 + iVar3);
      *(undefined4 *)(__s + 0x10) = uVar5;
      uVar5 = *puVar6;
      uVar2 = *(undefined2 *)(puVar6 + 1);
      *(undefined2 *)(__s + 0x14) = uVar1;
      *(undefined4 *)(__s + 0x1c) = uVar4;
      __s[0x16] = 0;
      __s[0x17] = 0;
      __s[0x18] = 0;
      __s[0x19] = 0;
      *(undefined4 *)(__s + 10) = uVar5;
      *(undefined2 *)(__s + 0xe) = uVar2;
      __s[0x1a] = 1;
      __s[0x1b] = 4;
      puVar7 = __dest;
      if (0 < (int)param_2) {
        puVar7 = __dest + param_2;
        memcpy(__dest,param_1,param_2);
      }
      *param_3 = (int)puVar7 - (int)__s;
    }
  }
  return __s;
}

// 0x000d0324  joylink_gen_probe_resp
undefined1 * joylink_gen_probe_resp(void *param_1,size_t param_2,int param_3,int *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *__s;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 *__dest;
  undefined1 *puVar10;
  int iVar11;

  iVar3 = DAT_000d0510;
  uVar5 = *(undefined4 *)(DAT_000d0510 + 0xd0374);
  iVar11 = DAT_000d0514 + 0xd0354;
  if ((param_2 == 0 || param_1 == (void *)0x0) || (param_4 == (int *)0x0 || param_3 == 0)) {
    printf((char *)(DAT_000d0524 + 0xd0490),DAT_000d0528 + 0xd0488,DAT_000d0520 + 0xd04e4,0x17f);
    fflush((FILE *)**(undefined4 **)(iVar11 + DAT_000d052c));
    printf((char *)(DAT_000d0530 + 0xd04ac));
    return (undefined1 *)0x0;
  }
  __s = (undefined1 *)joylink_util_malloc(0x400);
  if (__s == (undefined1 *)0x0) {
    printf((char *)(DAT_000d0534 + 0xd04e8),DAT_000d0538 + 0xd04ec,iVar3 + 0xd0398,0x187);
    fflush((FILE *)**(undefined4 **)(iVar11 + DAT_000d052c));
    printf((char *)(DAT_000d053c + 0xd0508));
  }
  else {
    memset(__s,0,0x400);
    __s[1] = 0;
    iVar3 = DAT_000d0518;
    *__s = 0x50;
    iVar4 = DAT_000d051c;
    *(undefined4 *)(__s + 4) = *(undefined4 *)(param_3 + 10);
    *(undefined2 *)(__s + 8) = *(undefined2 *)(param_3 + 0xe);
    puVar8 = *(undefined4 **)(iVar11 + iVar4);
    __s[0x16] = 0;
    __s[0x17] = 0;
    uVar6 = *(undefined4 *)(iVar3 + 0xd03d8);
    uVar7 = *(undefined4 *)(iVar3 + 0xd03dc);
    uVar9 = *(undefined4 *)(iVar3 + 0xd03e0);
    __s[0x18] = 0;
    __s[0x21] = 0;
    __s[0x23] = 0;
    __s[0x24] = 0;
    *(undefined4 *)(__s + 0x26) = uVar6;
    uVar1 = *(undefined2 *)(puVar8 + 1);
    uVar6 = *puVar8;
    uVar2 = *(undefined2 *)(iVar3 + 0xd03e4);
    __s[0x22] = 1;
    __s[0x34] = 1;
    *(undefined2 *)(__s + 0xe) = uVar1;
    *(undefined2 *)(__s + 0x14) = uVar1;
    __dest = __s + 0x3a;
    __s[0x25] = 0xe;
    *(undefined4 *)(__s + 10) = uVar6;
    *(undefined4 *)(__s + 0x10) = uVar6;
    __s[0x20] = 100;
    *(undefined2 *)(__s + 0x32) = uVar2;
    *(undefined4 *)(__s + 0x2a) = uVar7;
    *(undefined4 *)(__s + 0x2e) = uVar9;
    __s[0x35] = 4;
    *(undefined4 *)(__s + 0x36) = uVar5;
    puVar10 = __dest;
    if (0 < (int)param_2) {
      puVar10 = __dest + param_2;
      memcpy(__dest,param_1,param_2);
    }
    *param_4 = (int)puVar10 - (int)__s;
  }
  return __s;
}

// 0x000d0540  joylink_smnt_finish
void joylink_smnt_finish(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  byte *pbVar9;
  byte *pbVar8;
  uint __n;
  uint uVar10;
  char *param1;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  uint local_290;
  undefined1 local_28c;
  byte local_28b;
  undefined1 auStack_28a [33];
  undefined1 auStack_269 [65];
  char acStack_228 [516];

  iVar6 = 0;
  local_2a0 = 0;
  iVar7 = DAT_000d06ec + 0xd0560;
  local_29c = 0;
  local_298 = 0;
  local_294 = 0;
  memset(&local_290,0,0x68);
  piVar3 = *(int **)(iVar7 + DAT_000d06f0);
  piVar4 = (int *)*piVar3;
  if ((piVar4 != (int *)0x0) && (*piVar4 == 8)) {
    uVar10 = (uint)*(byte *)(piVar4 + 0x4b);
    if (uVar10 != 0) {
      param1 = (char *)(DAT_000d06f4 + 0xd05cc);
      pbVar9 = (byte *)(piVar4 + 0x4b);
      do {
        pbVar8 = pbVar9 + 1;
        iVar2 = sprintf(acStack_228 + iVar6,param1,(uint)*pbVar9);
        iVar6 = iVar6 + iVar2;
        pbVar9 = pbVar8;
      } while (pbVar8 != (byte *)((int)(piVar4 + 0x4b) + uVar10));
    }
    printf((char *)(DAT_000d06f8 + 0xd05f8),uVar10,acStack_228);
    memset(&local_290,0,0x68);
    iVar7 = *(int *)(iVar7 + DAT_000d06fc);
    iVar6 = *piVar3 + 0x12d;
    iVar6 = device_aes_decrypt(iVar7,0x10,&local_2a0,iVar6,*(undefined1 *)(*piVar3 + 300),iVar6,0x80
                              );
    bVar1 = 0x5f < iVar6 - 1U;
    if (!bVar1) {
      iVar2 = *piVar3;
      local_28b = *(byte *)(iVar2 + 0x12d);
      __n = (uint)local_28b;
      uVar10 = (0xfff9 - __n) + iVar6;
      local_28c = (undefined1)uVar10;
      memcpy(auStack_269,(void *)(iVar2 + 0x12e),__n);
      memcpy(auStack_28a,(void *)(iVar2 + __n + 0x134),uVar10 & 0xff);
    }
    local_290 = (uint)bVar1;
    pcVar5 = *(code **)(iVar7 + 0x14);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(&local_290);
      return;
    }
    puts((char *)(DAT_000d0700 + 0xd06e0));
  }
  return;
}

// 0x000d0704  joylink_smnt_payLoadcheck
undefined4 joylink_smnt_payLoadcheck(byte *param_1)

{
  size_t __n;
  char cVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;

  uVar4 = 0;
  __n = param_1[1] + 1;
  pbVar2 = param_1;
  while (pbVar2 != param_1 + (__n & 0xff)) {
    pbVar2 = pbVar2 + 1;
    cVar1 = '\b';
    uVar4 = uVar4 ^ *pbVar2;
    do {
      cVar1 = cVar1 + -1;
      if ((uVar4 & 1) == 0) {
        uVar4 = uVar4 >> 1;
      }
      else {
        uVar4 = uVar4 >> 1 ^ 0x8c;
      }
    } while (cVar1 != '\0');
  }
  if ((param_1[1] - 7 < 0x5b) && (*param_1 == uVar4)) {
    puVar3 = (undefined4 *)**(undefined4 **)(DAT_000d07a8 + 0xd0728 + DAT_000d07ac);
    memcpy(puVar3 + 0x4b,param_1 + 1,__n);
    *puVar3 = 8;
    joylink_smnt_finish();
    return 0;
  }
  return 1;
}

// 0x000d07b0  joylink_smnt_muticastadd
void joylink_smnt_muticastadd(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint param1;
  int iVar4;
  uint param3;
  uint uVar5;
  int iVar6;
  int *piVar7;

  bVar1 = *(byte *)(param_1 + 4);
  bVar2 = *(byte *)(param_1 + 5);
  param3 = (uint)*(byte *)(param_1 + 3);
  if (((bVar2 ^ bVar1) & 1) == *(byte *)(param_1 + 3) >> 6) {
    param1 = param3 & 0x3f;
    uVar5 = param1 - 1 & 0xff;
    if (uVar5 < 0x30) {
      piVar7 = *(int **)(DAT_000d0878 + 0xd07dc + DAT_000d087c);
      iVar4 = *piVar7;
      bVar3 = *(byte *)(iVar4 + 0x29);
      if (bVar3 < 0x14) {
        *(byte *)(iVar4 + 0x29) = bVar3 + 5;
        param3 = (uint)*(byte *)(param_1 + 3);
        bVar1 = *(byte *)(param_1 + 4);
      }
      if (bVar3 < 0x14) {
        bVar2 = *(byte *)(param_1 + 5);
      }
      printf((char *)(DAT_000d0880 + 0xd0840),param1,*(byte *)(iVar4 + 0x28) + 1,param3,(uint)bVar1,
             (uint)bVar2);
      iVar4 = *piVar7;
      iVar6 = iVar4 + uVar5 * 2;
      *(undefined1 *)(iVar6 + 0x2b) = *(undefined1 *)(param_1 + 4);
      *(undefined1 *)(iVar6 + 0x2c) = *(undefined1 *)(param_1 + 5);
      iVar4 = joylink_smnt_payLoadcheck(iVar4 + 0x2b);
      if (iVar4 == 0) {
        *(undefined1 *)(*piVar7 + 299) = 3;
      }
      return;
    }
  }
  return;
}

// 0x000d0884  joylink_smnt_init
void joylink_smnt_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,int param_6)

{
  void *__s;
  int iVar1;
  undefined4 *puVar2;

  iVar1 = DAT_000d0938 + 0xd08b0;
  printf((char *)(DAT_000d093c + 0xd08a8),(char *)(DAT_000d0940 + 0xd08ac));
  __s = malloc(400);
  **(undefined4 **)(iVar1 + DAT_000d0944) = __s;
  memset(__s,0,400);
  memset((void *)((int)__s + 0x2b),0xff,0x80);
  memset((void *)((int)__s + 0xab),0xff,0x80);
  puVar2 = *(undefined4 **)(iVar1 + DAT_000d0948);
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  puVar2[3] = param_4;
  if (param_6 == 0) {
    puts((char *)(DAT_000d094c + 0xd092c));
    return;
  }
  puVar2[5] = param_6;
  return;
}

// 0x000d0950  joylink_smnt_release
void joylink_smnt_release(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *__ptr;
  int iVar3;

  iVar1 = DAT_000d09b0;
  iVar3 = DAT_000d09a8 + 0xd0964;
  puVar2 = *(undefined4 **)(iVar3 + DAT_000d09ac);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(undefined1 *)(puVar2 + 4) = 0;
  puVar2[5] = 0;
  puVar2 = *(undefined4 **)(iVar3 + iVar1);
  __ptr = (void *)*puVar2;
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  *puVar2 = 0;
  return;
}

// 0x000d09b4  joylink_smnt_reset
void joylink_smnt_reset(void)

{
  void *__s;

  __s = (void *)**(undefined4 **)(DAT_000d09dc + 0xd09c4 + DAT_000d09e0);
  if (__s == (void *)0x0) {
    return;
  }
  memset(__s,0,400);
  return;
}

// 0x000d09e4  joylink_smnt_cyclecall
undefined4 joylink_smnt_cyclecall(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar3 = DAT_000d0abc;
  piVar4 = *(int **)(DAT_000d0ab4 + 0xd09f8 + DAT_000d0ab8);
  piVar2 = (int *)*piVar4;
  if (piVar2 != (int *)0x0) {
    if (*(char *)((int)piVar2 + 0xb) == '\0') {
      if (*piVar2 == 8) {
        puts((char *)(DAT_000d0ac0 + 0xd0a78));
        *(undefined1 *)(*piVar4 + 0xb) = 200;
      }
      else {
        if (*(byte *)((int)piVar2 + 0x2a) != 0) {
          printf((char *)(DAT_000d0ac4 + 0xd0a9c),*(byte *)(piVar2 + 10) + 1,
                 (uint)*(byte *)((int)piVar2 + 0x2a));
          iVar3 = *piVar4;
          *(undefined1 *)(iVar3 + 0x2a) = 0;
          *(undefined1 *)(iVar3 + 0xb) = 100;
          return 0x32;
        }
        if (*(char *)((int)piVar2 + 0x29) != '\0') {
          bVar1 = *(char *)((int)piVar2 + 0x29) - 1;
          *(byte *)((int)piVar2 + 0x29) = bVar1;
          printf((char *)(iVar3 + 0xd0a64),*(byte *)(piVar2 + 10) + 1,(uint)bVar1);
          return 0x32;
        }
      }
    }
    else {
      *(char *)((int)piVar2 + 0xb) = *(char *)((int)piVar2 + 0xb) + -1;
    }
  }
  return 0x32;
}

// 0x000d0ac8  joylink_smnt_datahandler
void joylink_smnt_datahandler(byte *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  byte bVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *__s2;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;

  piVar12 = *(int **)(DAT_000d1570 + 0xd0ad8 + DAT_000d1574);
  piVar16 = (int *)*piVar12;
  if (piVar16 == (int *)0x0) {
    return;
  }
  if ((100 < (int)param_2) && (*piVar16 != 4)) {
    return;
  }
  if ((param_1[1] & 1) == 0) {
    pbVar17 = param_1 + 4;
    pbVar19 = param_1 + 10;
    iVar7 = memcmp(pbVar17,(void *)(DAT_000d1584 + 0xd0c30),6);
    pbVar18 = param_1 + 0x10;
    if ((iVar7 != 0) && (iVar7 = memcmp(pbVar17,(void *)(DAT_000d1588 + 0xd0c54),3), iVar7 != 0)) {
      return;
    }
    uVar3 = *(ushort *)(piVar16 + 6);
    uVar2 = 0;
    bVar22 = false;
    *(ushort *)(piVar16 + 6) = *(ushort *)(param_1 + 0x16) >> 4;
  }
  else {
    pbVar17 = param_1 + 0x10;
    pbVar19 = param_1 + 4;
    iVar7 = memcmp(pbVar17,(void *)(DAT_000d1578 + 0xd0b38),6);
    pbVar18 = param_1 + 10;
    if ((iVar7 != 0) && (iVar7 = memcmp(pbVar17,(void *)(DAT_000d1590 + 0xd0ce8),3), iVar7 != 0)) {
      return;
    }
    uVar3 = 0;
    uVar2 = *(ushort *)((int)piVar16 + 0x16);
    bVar22 = true;
    *(ushort *)((int)piVar16 + 0x16) = *(ushort *)(param_1 + 0x16) >> 4;
  }
  iVar7 = DAT_000d157c;
  uVar4 = (undefined2)param_2;
  uVar13 = (uint)*(ushort *)(piVar16 + 5);
  *(undefined2 *)(piVar16 + 5) = uVar4;
  iVar7 = memcmp(pbVar17,(void *)(iVar7 + 0xd0b8c),6);
  if (iVar7 == 0) {
    iVar7 = *piVar16;
    if (iVar7 == 2) {
      if (bVar22) {
        printf((char *)(DAT_000d15a8 + 0xd1170),(uint)*param_1,
               (uint)(*(ushort *)(param_1 + 0x16) >> 4),param_2,
               (1 - (uint)*(ushort *)(piVar16 + 1)) + param_2 & 0xff,(uint)*(ushort *)(piVar16 + 1))
        ;
        piVar16 = (int *)*piVar12;
        __s2 = (undefined4 *)((int)piVar16 + 0x1a);
        iVar20 = memcmp(pbVar18,__s2,6);
        iVar7 = *piVar16;
        bVar21 = iVar20 != 0;
        if (iVar7 == 2) {
          iVar7 = 2;
LAB_000d1128:
          if (uVar2 == *(ushort *)(param_1 + 0x16) >> 4) {
            return;
          }
          goto LAB_000d0d8c;
        }
      }
      else {
        printf((char *)(DAT_000d15a0 + 0xd0f10),(uint)*param_1,
               (uint)(*(ushort *)(param_1 + 0x16) >> 4),param_2,
               (1 - (uint)*(byte *)(piVar16 + 2)) + param_2 & 0xff,(uint)*(byte *)(piVar16 + 2));
        piVar16 = (int *)*piVar12;
        __s2 = (undefined4 *)((int)piVar16 + 0x1a);
        iVar20 = memcmp(pbVar18,__s2,6);
        iVar7 = *piVar16;
        bVar21 = iVar20 != 0;
        if (iVar7 == 2) {
LAB_000d0d7c:
          if (uVar3 == *(ushort *)(param_1 + 0x16) >> 4) {
            return;
          }
LAB_000d0d8c:
          iVar5 = DAT_000d15b8;
          iVar8 = DAT_000d15b4;
          iVar20 = DAT_000d15b0;
          if (bVar21) {
            *__s2 = *(undefined4 *)pbVar18;
            pcVar9 = (char *)(iVar20 + 0xd1234);
            *(undefined2 *)(__s2 + 1) = *(undefined2 *)(pbVar18 + 4);
            *(undefined2 *)(piVar16 + 1) = uVar4;
            *(char *)(piVar16 + 2) = (char)param_2;
            goto LAB_000d0c0c;
          }
          if (iVar7 == 1) {
            bVar11 = pbVar17[3];
            if ((bVar11 != 0 && ((pbVar17[4] ^ pbVar17[5]) & 1) == bVar11 >> 6) &&
               ((bVar11 & 0x3f) < 0x32)) {
              pbVar18 = (byte *)(DAT_000d15ac + 0xd11fc);
              if ((uint)*pbVar18 == *(byte *)(piVar16 + 10) + 1) {
                bVar11 = *(byte *)((int)piVar16 + 0x29);
                *pbVar18 = 0xff;
                if (bVar11 < 0x14) {
                  *(undefined1 *)((int)piVar16 + 0x29) = 10;
                }
                piVar16[8] = *(int *)pbVar19;
                uVar4 = *(undefined2 *)(pbVar19 + 4);
                *piVar16 = 4;
                *(undefined2 *)(piVar16 + 9) = uVar4;
              }
              else {
                *pbVar18 = (byte)(*(byte *)(piVar16 + 10) + 1);
              }
            }
            goto LAB_000d1210;
          }
          if (bVar22) {
            if (uVar13 == param_2) {
              return;
            }
            bVar11 = *(byte *)((int)piVar16 + 6);
            uVar14 = (uint)bVar11;
            uVar13 = *(ushort *)(piVar16 + 1) + 1 + (uVar14 & 3);
            if (*(char *)((int)piVar16 + 7) == '\0') {
              if (uVar13 - 4 != param_2) goto joined_r0x000d1370;
              *(byte *)((int)piVar16 + 6) = bVar11 + 1;
              *(byte *)((int)piVar16 + 7) = bVar11 + 1;
              *(char *)((int)piVar16 + 0x29) = *(char *)((int)piVar16 + 0x29) + '\x01';
            }
            else {
              uVar13 = uVar13 - 4;
joined_r0x000d1370:
              if (param_2 != uVar13) {
                if (uVar14 == 0) {
                  return;
                }
                *(undefined1 *)((int)piVar16 + 7) = 0;
                *(undefined1 *)((int)piVar16 + 6) = 0;
                pcVar9 = (char *)(iVar5 + 0xd12d8);
                *__s2 = *(undefined4 *)pbVar18;
                *(undefined2 *)(__s2 + 1) = *(undefined2 *)(pbVar18 + 4);
                *(undefined2 *)(piVar16 + 1) = uVar4;
                goto LAB_000d0c0c;
              }
              *(byte *)((int)piVar16 + 6) = bVar11 + 1;
              *(char *)((int)piVar16 + 0x29) = *(char *)((int)piVar16 + 0x29) + '\x01';
            }
            if ((uVar14 + 1 & 0xff) < 3) {
              return;
            }
            pcVar9 = (char *)(DAT_000d15c0 + 0xd13b0);
            if (*(byte *)((int)piVar16 + 7) == 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = 4;
            }
            uVar13 = ((uint)*(ushort *)(piVar16 + 1) + (uint)*(byte *)((int)piVar16 + 7)) - iVar7;
            *(short *)(piVar16 + 1) = (short)uVar13;
            piVar16[8] = *(int *)pbVar19;
            uVar4 = *(undefined2 *)(pbVar19 + 4);
            *piVar16 = 4;
            *(undefined2 *)(piVar16 + 9) = uVar4;
            printf(pcVar9,(uint)*pbVar18,(uint)pbVar18[1],(uint)pbVar18[2],(uint)pbVar18[3],
                   (uint)pbVar18[4],(uint)pbVar18[5],(uint)*pbVar19,(uint)pbVar19[1],
                   (uint)pbVar19[2],(uint)pbVar19[3],(uint)pbVar19[4],(uint)pbVar19[5],
                   *(byte *)(piVar16 + 10) + 1,uVar13 & 0xffff);
            iVar7 = *piVar12;
            pcVar9 = (char *)(DAT_000d15c4 + 0xd1454);
            *(undefined2 *)(iVar7 + 0x26) = 1;
            if (*(byte *)(iVar7 + 0x29) < 0x14) {
              *(undefined1 *)(iVar7 + 0x29) = 0x14;
            }
            goto LAB_000d0c0c;
          }
          if (uVar13 == param_2) {
            return;
          }
          bVar11 = *(byte *)((int)piVar16 + 9);
          uVar13 = *(byte *)(piVar16 + 2) + 1 + (bVar11 & 3);
          if (*(char *)((int)piVar16 + 10) == '\0') {
            if (uVar13 - 4 != param_2) goto joined_r0x000d1250;
            *(byte *)((int)piVar16 + 9) = bVar11 + 1;
            *(byte *)((int)piVar16 + 10) = bVar11 + 1;
            *(char *)((int)piVar16 + 0x29) = *(char *)((int)piVar16 + 0x29) + '\x01';
          }
          else {
            uVar13 = uVar13 - 4;
joined_r0x000d1250:
            if (param_2 != uVar13) {
              *(undefined1 *)((int)piVar16 + 10) = 0;
              *(undefined1 *)((int)piVar16 + 9) = 0;
              pcVar9 = (char *)(iVar8 + 0xd1270);
              *__s2 = *(undefined4 *)pbVar18;
              *(undefined2 *)(__s2 + 1) = *(undefined2 *)(pbVar18 + 4);
              *(char *)(piVar16 + 2) = (char)param_2;
              goto LAB_000d0c0c;
            }
            *(byte *)((int)piVar16 + 9) = bVar11 + 1;
            *(char *)((int)piVar16 + 0x29) = *(char *)((int)piVar16 + 0x29) + '\x01';
          }
          if ((bVar11 + 1 & 0xff) < 3) {
            return;
          }
          pcVar9 = (char *)(DAT_000d1598 + 0xd0e1c);
          iVar7 = 0;
          if (*(byte *)((int)piVar16 + 10) != 0) {
            iVar7 = 4;
          }
          uVar13 = ((uint)*(byte *)((int)piVar16 + 10) + (uint)*(byte *)(piVar16 + 2)) - iVar7;
          *(char *)(piVar16 + 2) = (char)uVar13;
          piVar16[8] = *(int *)pbVar19;
          uVar4 = *(undefined2 *)(pbVar19 + 4);
          *piVar16 = 4;
          *(undefined2 *)(piVar16 + 9) = uVar4;
          printf(pcVar9,(uint)*pbVar18,(uint)pbVar18[1],(uint)pbVar18[2],(uint)pbVar18[3],
                 (uint)pbVar18[4],(uint)pbVar18[5],(uint)*pbVar19,(uint)pbVar19[1],(uint)pbVar19[2],
                 (uint)pbVar19[3],(uint)pbVar19[4],(uint)pbVar19[5],*(byte *)(piVar16 + 10) + 1,
                 uVar13 & 0xff);
          iVar7 = *piVar12;
          pcVar9 = (char *)(DAT_000d159c + 0xd0ebc);
          *(undefined2 *)(iVar7 + 0x26) = 0;
          if (*(byte *)(iVar7 + 0x29) < 0x14) {
            *(undefined1 *)(iVar7 + 0x29) = 0x14;
          }
          goto LAB_000d0c0c;
        }
      }
      iVar20 = 2;
    }
    else {
      iVar20 = 2;
LAB_000d0ba8:
      __s2 = (undefined4 *)((int)piVar16 + 0x1a);
      iVar8 = memcmp(pbVar18,__s2,6);
      bVar21 = false;
      if (iVar8 != 0) {
        bVar21 = true;
      }
    }
  }
  else {
    iVar7 = memcmp(pbVar17,(void *)(DAT_000d158c + 0xd0c94),3);
    if (iVar7 == 0) {
      iVar7 = *piVar16;
      if (iVar7 != 2) {
        iVar20 = 1;
        goto LAB_000d0ba8;
      }
      printf((char *)(DAT_000d1594 + 0xd0d34),(uint)*param_1,
             (uint)(*(ushort *)(param_1 + 0x16) >> 4),(uint)pbVar17[3],(uint)pbVar17[4],
             (uint)pbVar17[5],param_2);
      piVar16 = (int *)*piVar12;
      __s2 = (undefined4 *)((int)piVar16 + 0x1a);
      iVar7 = *piVar16;
      iVar20 = memcmp(pbVar18,__s2,6);
      bVar21 = iVar20 != 0;
      if (iVar7 == 2) {
        if (bVar22) {
          iVar7 = 1;
          goto LAB_000d1128;
        }
        iVar7 = 1;
        goto LAB_000d0d7c;
      }
      iVar20 = 1;
    }
    else {
      __s2 = (undefined4 *)((int)piVar16 + 0x1a);
      iVar20 = memcmp(pbVar18,__s2,6);
      iVar7 = *piVar16;
      if (iVar7 == 2) {
        return;
      }
      bVar21 = iVar20 != 0;
      iVar20 = 0;
    }
  }
  iVar8 = DAT_000d1580;
  if (iVar7 != 4) {
    if (iVar7 == 8) {
      pcVar9 = (char *)(DAT_000d15a4 + 0xd1100);
    }
    else {
      *piVar16 = 2;
      pcVar9 = (char *)(iVar8 + 0xd0bf8);
      *__s2 = *(undefined4 *)pbVar18;
      *(undefined2 *)(__s2 + 1) = *(undefined2 *)(pbVar18 + 4);
      *(undefined2 *)(piVar16 + 1) = uVar4;
      *(undefined1 *)((int)piVar16 + 7) = 0;
      *(undefined1 *)((int)piVar16 + 6) = 0;
    }
LAB_000d0c0c:
    puts(pcVar9);
    return;
  }
  if (bVar21) {
    return;
  }
  if (iVar20 == 1) {
LAB_000d1210:
    joylink_smnt_muticastadd(pbVar17);
    return;
  }
  iVar7 = memcmp(pbVar17,piVar16 + 8,6);
  if (iVar7 != 0) {
    iVar20 = 2;
  }
  if (bVar22) {
    uVar14 = (uint)*(ushort *)(piVar16 + 1);
    if ((int)param_2 < (int)(uVar14 - 1)) {
      return;
    }
    if (uVar2 == *(ushort *)(param_1 + 0x16) >> 4) {
      return;
    }
  }
  else {
    uVar14 = (uint)*(byte *)(piVar16 + 2);
    if ((int)param_2 < (int)(uVar14 - 1)) {
      return;
    }
    if (uVar3 == *(ushort *)(param_1 + 0x16) >> 4) {
      return;
    }
  }
  if (iVar20 != 2) {
    return;
  }
  uVar14 = (param_2 - uVar14) + 1;
  if (((uVar14 & 0x100) == 0) || ((uVar14 & 0xf8) != 0)) {
    if ((int)(uVar14 * 0x800000) < 0) {
      *(char *)((int)piVar16 + 0xf) = (char)uVar14;
      *(undefined1 *)((int)piVar16 + 0xe) = 0;
    }
    else {
      bVar11 = *(char *)((int)piVar16 + 0xe) + 1;
      *(byte *)((int)piVar16 + 0xe) = bVar11;
      *(char *)((int)piVar16 + bVar11 + 0xf) = (char)uVar14;
      bVar11 = *(byte *)((int)piVar16 + 0xf);
      iVar7 = *piVar12;
      uVar14 = (uint)(bVar11 >> 3);
      uVar15 = *(byte *)(iVar7 + 0xac) - 1 & 0xff;
      bVar22 = uVar15 == 0xfd;
      if (uVar15 < 0xfe) {
        bVar22 = ((int)(*(byte *)(iVar7 + 0xac) + 2) >> 2) + 1U == uVar14;
      }
      bVar1 = *(byte *)((int)piVar16 + 0xe);
      if (bVar22) {
        if (bVar1 == 2) {
          *(undefined1 *)((int)piVar16 + 0x12) = 0;
          *(undefined1 *)((int)piVar16 + 0x13) = 0;
        }
        else if (bVar1 < 4) goto LAB_000d10a0;
      }
      else if (bVar1 < 4) {
        if ((bVar1 == 2) && (uVar14 == 0)) {
          *(byte *)((int)piVar16 + 0xe) = bVar11 >> 3;
          iVar20 = DAT_000d15bc;
          uVar14 = 0;
          pbVar17 = (byte *)(piVar16 + 4);
          do {
            pbVar18 = pbVar17 + 1;
            cVar6 = '\b';
            uVar14 = uVar14 ^ *pbVar17;
            do {
              cVar6 = cVar6 + -1;
              if ((uVar14 & 1) == 0) {
                uVar14 = uVar14 >> 1;
              }
              else {
                uVar14 = uVar14 >> 1 ^ 0x8c;
              }
            } while (cVar6 != '\0');
            pbVar17 = pbVar18;
          } while (pbVar18 != (byte *)((int)piVar16 + 0x12));
          if ((uint)bVar11 == (uVar14 & 7)) {
            bVar11 = *(byte *)(piVar16 + 4);
            *(byte *)(iVar7 + 0xc) = bVar11;
            printf((char *)(iVar20 + 0xd135c),(uint)bVar11);
          }
        }
        goto LAB_000d10a0;
      }
      uVar15 = 0;
      *(undefined1 *)((int)piVar16 + 0xe) = 0;
      iVar20 = DAT_000d15c8;
      pbVar17 = (byte *)(piVar16 + 4);
      do {
        pbVar18 = pbVar17 + 1;
        cVar6 = '\b';
        uVar15 = uVar15 ^ *pbVar17;
        do {
          cVar6 = cVar6 + -1;
          if ((uVar15 & 1) == 0) {
            uVar15 = uVar15 >> 1;
          }
          else {
            uVar15 = uVar15 >> 1 ^ 0x8c;
          }
        } while (cVar6 != '\0');
        pbVar17 = pbVar18;
      } while (pbVar18 != (byte *)(piVar16 + 5));
      uVar10 = uVar14 - 1 & 0xff;
      bVar22 = uVar10 == 0x1f;
      if (uVar10 < 0x20) {
        bVar22 = (bVar11 & 7) == (uVar15 & 7);
      }
      if (bVar22) {
        *(int *)(iVar7 + (uVar14 - 1) * 4 + 0xab) = piVar16[4];
        printf((char *)(iVar20 + 0xd1518),uVar14,(uint)*(byte *)((int)piVar16 + 0xf),
               (uint)*(byte *)(piVar16 + 4),(uint)*(byte *)((int)piVar16 + 0x11),
               (uint)*(byte *)((int)piVar16 + 0x12),(uint)*(byte *)((int)piVar16 + 0x13));
        cVar6 = joylink_smnt_payLoadcheck(*piVar12 + 0xab);
        iVar7 = *piVar12;
        if (*(byte *)(iVar7 + 0x29) < 0x1e) {
          *(byte *)(iVar7 + 0x29) = *(byte *)(iVar7 + 0x29) + 4;
        }
        if (cVar6 == '\0') {
          *(undefined1 *)(iVar7 + 299) = 2;
        }
      }
      else if (*(byte *)(iVar7 + 0x29) < 0x1e) {
        *(byte *)(iVar7 + 0x29) = *(byte *)(iVar7 + 0x29) + 2;
      }
    }
  }
LAB_000d10a0:
  if ((((int)((param_2 + 4) - uVar13) % 4 == 1) &&
      (iVar7 = *piVar12, (int)(param_2 - *(ushort *)(iVar7 + 4)) < 4)) &&
     (*(byte *)(iVar7 + 0x29) < 0x14)) {
    *(byte *)(iVar7 + 0x29) = *(byte *)(iVar7 + 0x29) + 1;
  }
  return;
}

// 0x000d15cc  joySlaveRamReset
undefined4 joySlaveRamReset(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = DAT_000d16f8 + 0xd15ec;
  puVar1 = *(undefined4 **)(iVar2 + DAT_000d16fc);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 1) = 0;
  *(undefined1 *)((int)puVar1 + 5) = 0;
  memset((void *)((int)puVar1 + 6),0,0x100);
  *(undefined1 *)((int)puVar1 + 0x106) = 0;
  *(undefined2 *)((int)puVar1 + 0x16e) = 0;
  *(undefined2 *)(puVar1 + 0x5c) = 0;
  *(undefined2 *)((int)puVar1 + 0x172) = 0;
  *(undefined1 *)((int)puVar1 + 0x107) = 1;
  memset((void *)((int)puVar1 + 0x17a),0,0x20);
  puVar1 = *(undefined4 **)(iVar2 + DAT_000d1700);
  if ((puVar1[3] != 0) && (*(char *)(puVar1 + 4) != '\0')) {
    joylink_util_free();
  }
  if ((puVar1[1] != 0) && (*(char *)(puVar1 + 2) != '\0')) {
    joylink_util_free();
  }
  if ((puVar1[5] != 0) && (*(char *)(puVar1 + 6) != '\0')) {
    joylink_util_free();
  }
  if ((puVar1[7] != 0) && (*(char *)(puVar1 + 8) != '\0')) {
    joylink_util_free();
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  return 0;
}

// 0x000d1704  joyGenDevRandomData.constprop.14
char joyGenDevRandomData_constprop_14(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  int local_2c [4];

  iVar8 = DAT_000d191c + 0xd1724;
  iVar12 = *(int *)(iVar8 + DAT_000d1924);
  uVar1 = *(undefined1 *)(DAT_000d1920 + 0xd1732);
  *(undefined2 *)(iVar12 + 7) = *(undefined2 *)(DAT_000d1920 + 0xd1730);
  *(undefined1 *)(iVar12 + 9) = uVar1;
  *(undefined1 *)(iVar12 + 0xb) = 0x45;
  *(undefined1 *)(iVar12 + 6) = 0;
  *(undefined1 *)(iVar12 + 10) = 0;
  *(undefined1 *)(iVar12 + 0xc) = 0;
  *(undefined1 *)(iVar12 + 0xd) = 0;
  local_2c[0] = param_1;
  if (param_1 == 0) {
    iVar10 = iVar12 + 0xf;
    iVar6 = joyTLVDataAdd(iVar10,4,6,iVar12 + 0x108);
    *(char *)(iVar12 + 0xe) = (char)iVar6 + *(char *)(iVar12 + 0xe);
    iVar7 = joyTLVDataAdd(iVar10 + iVar6,5,6,iVar12 + 0x174);
    uVar5 = iVar7 + iVar6 & 0xff;
    *(char *)(iVar12 + 0xe) = (char)iVar7 + *(char *)(iVar12 + 0xe);
    if ((*(char *)(iVar12 + 0x1a0) != '\0') && (*(int *)(iVar12 + 0x19c) != 0)) {
      iVar6 = joyTLVDataAdd(iVar10 + uVar5,0x11);
      uVar5 = iVar6 + uVar5 & 0xff;
      *(char *)(iVar12 + 0xe) = (char)iVar6 + *(char *)(iVar12 + 0xe);
    }
    if ((*(char *)(iVar12 + 0x1a8) != '\0') && (*(int *)(iVar12 + 0x1a4) != 0)) {
      iVar6 = joyTLVDataAdd(iVar12 + 0xf + uVar5,0x12);
      uVar5 = iVar6 + uVar5 & 0xff;
      *(char *)(iVar12 + 0xe) = (char)iVar6 + *(char *)(iVar12 + 0xe);
    }
    piVar13 = *(int **)(iVar8 + DAT_000d1928);
    pcVar11 = (code *)*piVar13;
    if (pcVar11 == (code *)0x0) {
      printf((char *)(DAT_000d192c + 0xd18f8),DAT_000d1930 + 0xd18f0,DAT_000d1934 + 0xd18f4,0x12a);
      fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000d1938));
      printf((char *)(DAT_000d193c + 0xd1914));
      return '\0';
    }
    puVar9 = (undefined1 *)(iVar12 + 0x179);
    while( true ) {
      uVar1 = (*pcVar11)();
      puVar9 = puVar9 + 1;
      *puVar9 = uVar1;
      if (puVar9 == (undefined1 *)(iVar12 + 0x199)) break;
      pcVar11 = (code *)*piVar13;
    }
    cVar2 = joyTLVDataAdd(iVar12 + 0xf + uVar5,8,0x20,iVar12 + 0x17a);
    bVar3 = cVar2 + *(char *)(iVar12 + 0xe);
    uVar5 = (uint)bVar3;
    *(byte *)(iVar12 + 0xe) = bVar3;
  }
  else {
    uVar5 = joyTLVDataAdd(iVar12 + 0xf,0,4,local_2c);
    *(char *)(iVar12 + 0xe) = (char)uVar5;
  }
  uVar4 = CRC16(iVar12 + 7,uVar5 + 8);
  cVar2 = *(char *)(iVar12 + 0xe);
  *(undefined2 *)(iVar12 + (uint)(byte)(cVar2 + 9) + 6) = uVar4;
  return cVar2 + '\v';
}

// 0x000d1940  joySlaveStateGet
undefined4 joySlaveStateGet(void)

{
  return **(undefined4 **)(DAT_000d1958 + 0xd1950 + DAT_000d195c);
}

// 0x000d1960  joylink_send_probe_request
undefined4 joylink_send_probe_request(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;

  iVar3 = DAT_000d1a5c + 0xd1990;
  local_14 = 0;
  if (param_2 < 0x101 && param_1 != 0) {
    iVar1 = joylink_gen_probe_req(param_1,param_2,&local_14);
    if (iVar1 == 0) {
      printf((char *)(DAT_000d1a7c + 0xd1a38),DAT_000d1a80 + 0xd1a30,DAT_000d1a78 + 0xd1a40,0x3ed);
      fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000d1a70));
      printf((char *)(DAT_000d1a84 + 0xd1a54));
      uVar2 = 0xffffffff;
    }
    else {
      (*(code *)**(undefined4 **)(iVar3 + DAT_000d1a60))(iVar1,local_14);
      joylink_util_free(iVar1);
      uVar2 = 0;
    }
  }
  else {
    printf((char *)(DAT_000d1a68 + 0xd19f0),DAT_000d1a6c + 0xd19e8,DAT_000d1a64 + 0xd19f8,0x3e6);
    fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000d1a70));
    printf((char *)(DAT_000d1a74 + 0xd1a0c));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// 0x000d1a88  joyThunderProbeReqSend.isra.2.constprop.16
undefined4 joyThunderProbeReqSend_isra_2_constprop_16(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_110 [260];

  iVar3 = DAT_000d1b18 + 0xd1aa8;
  uVar1 = joylink_gen_vendor_specific(auStack_110,*(int *)(iVar3 + DAT_000d1b1c) + 6,param_1);
  iVar2 = joylink_send_probe_request(auStack_110,uVar1);
  if (iVar2 < 0) {
    printf((char *)(DAT_000d1b24 + 0xd1af4),DAT_000d1b28 + 0xd1aec,(int)&DAT_000d1b18 + DAT_000d1b20
           ,0x404);
    fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000d1b2c));
    printf((char *)(DAT_000d1b30 + 0xd1b10));
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// 0x000d1b34  joyDevRandomReSend
int joyDevRandomReSend(void)

{
  int iVar1;
  int iVar2;
  char *__format;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;

  iVar6 = DAT_000d1c50 + 0xd1b54;
  puVar5 = *(undefined4 **)(iVar6 + DAT_000d1c54);
  memset((void *)((int)puVar5 + 6),0,0x100);
  iVar1 = joyGenDevRandomData_constprop_14(0);
  iVar2 = DAT_000d1c60;
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar4 = DAT_000d1c58 + 0xd1bcc;
    iVar8 = DAT_000d1c5c + 0xd1b90;
    *(char *)((int)puVar5 + 0x106) = (char)iVar1;
    iVar1 = DAT_000d1c64;
    printf((char *)(iVar2 + 0xd1b9c),iVar8,iVar4,0x263);
    puVar7 = *(undefined4 **)(iVar6 + DAT_000d1c68);
    fflush((FILE *)*puVar7);
    printf((char *)(iVar1 + 0xd1bb0));
    joylink_util_print_buffer
              (DAT_000d1c6c + 0xd1be0,1,0x10,(void *)((int)puVar5 + 6),
               *(undefined1 *)((int)puVar5 + 0x106));
    iVar2 = joyThunderProbeReqSend_isra_2_constprop_16(*(undefined1 *)((int)puVar5 + 0x106));
    iVar6 = DAT_000d1c70;
    if (iVar2 == 0) {
      *(undefined1 *)(puVar5 + 1) = 0;
      __format = (char *)(iVar6 + 0xd1c08);
      uVar3 = 0x26e;
      *puVar5 = 3;
    }
    else {
      uVar3 = 0x268;
      __format = (char *)(DAT_000d1c74 + 0xd1c48);
    }
    printf(__format,iVar8,iVar4,uVar3);
    fflush((FILE *)*puVar7);
    printf((char *)(iVar1 + 0xd1bb0));
  }
  return iVar2;
}

// 0x000d1c78  joySlaveChanelReq
int joySlaveChanelReq(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;

  iVar8 = DAT_000d1ddc;
  iVar4 = joySlaveStateGet();
  iVar8 = iVar8 + 0xd1c98;
  if (iVar4 == 1) {
    iVar7 = *(int *)(iVar8 + DAT_000d1de0);
    memset((void *)(iVar7 + 6),0,0x100);
    iVar5 = DAT_000d1de8;
    iVar4 = DAT_000d1de4;
    puVar6 = (undefined2 *)(DAT_000d1de4 + 0xd1cd0);
    *(undefined1 *)(iVar7 + 0xb) = 0x41;
    uVar1 = *(undefined1 *)(iVar4 + 0xd1cd2);
    *(undefined2 *)(iVar7 + 7) = *puVar6;
    *(undefined1 *)(iVar7 + 9) = uVar1;
    iVar4 = joyTLVDataAdd(iVar7 + 0xf,1,10,*(undefined4 *)(iVar8 + iVar5));
    *(char *)(iVar7 + 0xe) = (char)iVar4;
    uVar3 = CRC16(iVar7 + 7,iVar4 + 8);
    cVar2 = *(char *)(iVar7 + 0xe);
    *(undefined2 *)((uint)(byte)(cVar2 + 9) + iVar7 + 6) = uVar3;
    if (cVar2 == -0xb) {
      iVar5 = -1;
    }
    else {
      *(char *)(iVar7 + 0x106) = cVar2 + '\v';
      iVar5 = joyThunderProbeReqSend_isra_2_constprop_16();
      if (iVar5 != 0) {
        printf((char *)(DAT_000d1df0 + 0xd1d60),DAT_000d1df4 + 0xd1d58,DAT_000d1dec + 0xd1db0,0x432)
        ;
        fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000d1df8));
        printf((char *)(DAT_000d1dfc + 0xd1d7c));
      }
    }
  }
  else {
    iVar5 = -1;
    printf((char *)(DAT_000d1e04 + 0xd1db4),DAT_000d1e08 + 0xd1dac,(int)&DAT_000d1e04 + DAT_000d1e00
           ,0x41e,iVar4);
    fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000d1df8));
    printf((char *)(DAT_000d1e0c + 0xd1dd0));
  }
  return iVar5;
}

// 0x000d1e10  joyThunderSlaveInit
undefined4 joyThunderSlaveInit(undefined4 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  void *__src;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;

  iVar5 = DAT_000d2254;
  iVar9 = DAT_000d2240 + 0xd1e30;
  uVar7 = *(undefined4 *)(iVar9 + DAT_000d2244);
  iVar10 = DAT_000d2248 + 0xd1eb0;
  iVar14 = DAT_000d224c + 0xd1e4c;
  printf((char *)(DAT_000d2250 + 0xd1e58),iVar14,iVar10,0x52e,uVar7);
  puVar13 = *(undefined4 **)(iVar9 + DAT_000d2258);
  fflush((FILE *)*puVar13);
  printf((char *)(iVar5 + 0xd1e6c));
  joySlaveRamReset();
  iVar8 = param_1[0x1f];
  if (iVar8 == 0) {
    printf((char *)(DAT_000d22b8 + 0xd21a8),iVar14,iVar10,0x533,uVar7);
    fflush((FILE *)*puVar13);
    printf((char *)(iVar5 + 0xd1e6c));
    iVar8 = param_1[0x1f];
  }
  iVar5 = param_1[0x20];
  **(int **)(iVar9 + DAT_000d225c) = iVar8;
  if (iVar5 == 0) {
    printf((char *)(DAT_000d22c0 + 0xd21e4),DAT_000d22c4 + 0xd21dc,(int)&DAT_000d2248 + DAT_000d22bc
           ,0x539);
    fflush((FILE *)*puVar13);
    printf((char *)(DAT_000d22c8 + 0xd21f8));
    iVar5 = param_1[0x20];
  }
  iVar8 = param_1[0x21];
  **(int **)(iVar9 + DAT_000d2260) = iVar5;
  if (iVar8 == 0) {
    printf((char *)(DAT_000d22d0 + 0xd2224),DAT_000d22d4 + 0xd221c,(int)&DAT_000d2288 + DAT_000d22cc
           ,0x540);
    fflush((FILE *)*puVar13);
    printf((char *)(DAT_000d22d8 + 0xd2238));
    iVar8 = param_1[0x21];
  }
  iVar5 = param_1[0x22];
  **(int **)(iVar9 + DAT_000d2264) = iVar8;
  if (iVar5 == 0) {
    printf((char *)(DAT_000d22ac + 0xd2174),DAT_000d22b0 + 0xd216c,DAT_000d22a8 + 0xd21d8,0x545);
    fflush((FILE *)*puVar13);
    printf((char *)(DAT_000d22b4 + 0xd2188));
    iVar5 = param_1[0x22];
  }
  iVar8 = DAT_000d226c;
  **(int **)(iVar9 + DAT_000d2268) = iVar5;
  iVar8 = *(int *)(iVar9 + iVar8);
  *(undefined4 *)(iVar8 + 0x108) = *param_1;
  iVar5 = DAT_000d2270;
  *(undefined2 *)(iVar8 + 0x10c) = *(undefined2 *)(param_1 + 1);
  joylink_util_print_buffer(iVar5 + 0xd1f20,1,0x10,iVar8 + 0x108,6);
  puVar16 = (undefined4 *)(iVar8 + 0x12e);
  puVar12 = (undefined4 *)((int)param_1 + 0x26);
  do {
    puVar11 = puVar12;
    puVar12 = puVar11 + 4;
    uVar15 = puVar11[1];
    uVar7 = puVar11[2];
    uVar6 = puVar11[3];
    *puVar16 = *puVar11;
    puVar16[1] = uVar15;
    puVar16[2] = uVar7;
    puVar16[3] = uVar6;
    puVar16 = puVar16 + 4;
  } while (puVar12 != (undefined4 *)((int)param_1 + 0x66));
  joylink_util_print_buffer(DAT_000d2274 + 0xd1f74,1,0x10,iVar8 + 0x12e,0x40);
  iVar5 = DAT_000d2278 + 0xd1fa0;
  uVar6 = *(undefined4 *)((int)param_1 + 10);
  uVar7 = *(undefined4 *)((int)param_1 + 0xe);
  uVar15 = *(undefined4 *)((int)param_1 + 0x12);
  *(undefined4 *)(iVar8 + 0x10e) = *(undefined4 *)((int)param_1 + 6);
  *(undefined4 *)(iVar8 + 0x112) = uVar6;
  *(undefined4 *)(iVar8 + 0x116) = uVar7;
  *(undefined4 *)(iVar8 + 0x11a) = uVar15;
  uVar7 = *(undefined4 *)((int)param_1 + 0x1e);
  uVar15 = *(undefined4 *)((int)param_1 + 0x22);
  uVar6 = *(undefined4 *)((int)param_1 + 0x16);
  *(undefined4 *)(iVar8 + 0x122) = *(undefined4 *)((int)param_1 + 0x1a);
  *(undefined4 *)(iVar8 + 0x126) = uVar7;
  *(undefined4 *)(iVar8 + 0x12a) = uVar15;
  *(undefined4 *)(iVar8 + 0x11e) = uVar6;
  joylink_util_print_buffer(iVar5,1,0x10,iVar8 + 0x10e,0x20);
  iVar5 = DAT_000d227c;
  *(undefined4 *)(iVar8 + 0x174) = *puVar12;
  iVar10 = DAT_000d2280;
  *(undefined2 *)(iVar8 + 0x178) = *(undefined2 *)(puVar11 + 5);
  puVar16 = *(undefined4 **)(iVar9 + iVar5);
  uVar2 = *(undefined2 *)(puVar11 + 5);
  *puVar16 = *puVar12;
  *(undefined2 *)(puVar16 + 1) = uVar2;
  joylink_util_print_buffer(iVar10 + 0xd202c,1,0x10,iVar8 + 0x174,6);
  if ((param_1[0x1b] == 0) || (cVar3 = *(char *)(param_1 + 0x1c), cVar3 == '\0')) {
    printf((char *)(DAT_000d229c + 0xd2138),DAT_000d22a0 + 0xd2130,DAT_000d2298 + 0xd219c,0x565);
    fflush((FILE *)*puVar13);
    printf((char *)(DAT_000d22a4 + 0xd214c));
  }
  else {
    if (*(int *)(iVar8 + 0x19c) != 0) {
      joylink_util_free(*(int *)(iVar8 + 0x19c));
      cVar3 = *(char *)(param_1 + 0x1c);
    }
    pvVar4 = (void *)joylink_util_malloc(cVar3);
    bVar1 = *(byte *)(param_1 + 0x1c);
    __src = (void *)param_1[0x1b];
    *(void **)(iVar8 + 0x19c) = pvVar4;
    *(byte *)(iVar8 + 0x1a0) = bVar1;
    memcpy(pvVar4,__src,(uint)bVar1);
  }
  pvVar4 = (void *)param_1[0x1d];
  if (pvVar4 != (void *)0x0) {
    bVar1 = *(byte *)(param_1 + 0x1e);
    if (bVar1 != 0) {
      *(byte *)(iVar8 + 0x1a8) = bVar1;
      memcpy(*(void **)(iVar8 + 0x1a4),pvVar4,(uint)bVar1);
      printf((char *)(DAT_000d2288 + 0xd20d4),DAT_000d228c + 0xd20cc,DAT_000d2284 + 0xd2138,0x56b,
             (uint)*(byte *)(iVar8 + 0x1a8));
      fflush((FILE *)*puVar13);
      printf((char *)(DAT_000d2290 + 0xd20e8));
      joylink_util_print_buffer
                (DAT_000d2294 + 0xd2104,1,0x10,*(undefined4 *)(iVar8 + 0x1a4),
                 *(undefined1 *)(iVar8 + 0x1a8));
    }
  }
  return 0;
}

// 0x000d22dc  joyThunderSlaveStart
undefined4 joyThunderSlaveStart(void)

{
  int iVar1;
  undefined4 *puVar2;

  joySlaveRamReset();
  iVar1 = DAT_000d2314;
  joySlaveChanelReq();
  puVar2 = *(undefined4 **)(iVar1 + 0xd22fc + DAT_000d2318);
  *puVar2 = 1;
  *(undefined1 *)(puVar2 + 1) = 0;
  return 0;
}

// 0x000d231c  joyThunderSlaveFinish.part.8
undefined4 joyThunderSlaveFinish_part_8(void)

{
  int iVar1;

  iVar1 = DAT_000d2384 + 0xd234c;
  printf((char *)(DAT_000d237c + 0xd2348),DAT_000d2380 + 0xd2344,DAT_000d2378 + 0xd23bc,0x504);
  fflush((FILE *)**(undefined4 **)(iVar1 + DAT_000d2388));
  printf((char *)(DAT_000d238c + 0xd236c));
  joyThunderSlaveStart();
  return 0xffffffff;
}

// 0x000d2390  joyThunderSlaveFinish
undefined4 joyThunderSlaveFinish(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;

  iVar4 = DAT_000d243c + 0xd23a4;
  if (param_1 == 2) {
    uVar1 = joyThunderSlaveFinish_part_8();
    return uVar1;
  }
  piVar5 = *(int **)(iVar4 + DAT_000d2440);
  pcVar3 = (code *)*piVar5;
  if (pcVar3 == (code *)0x0) {
    printf((char *)(DAT_000d2450 + 0xd2410),DAT_000d2454 + 0xd2408,DAT_000d244c + 0xd2488,0x50a);
    fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000d2458));
    printf((char *)(DAT_000d245c + 0xd242c));
    pcVar3 = (code *)*piVar5;
  }
  **(int **)(iVar4 + DAT_000d2444) = param_1;
  (*pcVar3)();
  joySlaveRamReset();
  puVar2 = *(undefined4 **)(iVar4 + DAT_000d2448);
  *puVar2 = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  return 0;
}

// 0x000d2460  joyThunderSlaveStop
undefined4 joyThunderSlaveStop(void)

{
  void *__s;

  joySlaveRamReset();
  __s = *(void **)(DAT_000d24d0 + 0xd2478 + DAT_000d24d4);
  if ((*(int *)((int)__s + 0x19c) != 0) && (*(char *)((int)__s + 0x1a0) != '\0')) {
    joylink_util_free();
  }
  if ((*(int *)((int)__s + 0x1a4) != 0) && (*(char *)((int)__s + 0x1a8) != '\0')) {
    joylink_util_free();
  }
  memset(__s,0,0x1ac);
  return 0;
}

// 0x000d24d8  joyThunderSlaveProbeH
void joyThunderSlaveProbeH(ushort *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  void *pvVar9;
  undefined4 uVar10;
  size_t sVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined2 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iStack_440;
  undefined4 uStack_43c;
  void *pvStack_438;
  uint uStack_434;
  void *local_428;
  uint uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined2 auStack_408 [8];
  void *local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined1 auStack_3c8 [124];
  int local_34c;
  byte local_32c;
  ushort uStack_32a;
  undefined1 uStack_328;
  undefined1 auStack_327 [3];
  byte local_324;
  char local_323;
  short local_322;
  byte local_320;
  byte abStack_31f [247];
  undefined1 auStack_228 [255];
  char cStack_129;
  undefined2 auStack_128 [31];
  char acStack_e9 [197];

  iVar18 = DAT_000d34d4 + 0xd24f8;
  memset(&uStack_328,0,0x100);
  if ((*param_1 & 0x50) != 0x50) {
    return;
  }
  if (param_2 < 0x18) {
    return;
  }
  iVar6 = ieee802_11_parse_elems(param_1 + 0x12,param_2 - 0x18,auStack_3c8);
  if (iVar6 != 0) {
    printf((char *)(DAT_000d34f4 + 0xd25f4),DAT_000d34f8 + 0xd25ec,DAT_000d34f0 + 0xd2684,0x5b8);
    fflush((FILE *)**(undefined4 **)(iVar18 + DAT_000d34dc));
    printf((char *)(DAT_000d34fc + 0xd2610));
    return;
  }
  memset(&uStack_328,0,0x100);
  if (*(ushort *)(DAT_000d34d8 + 0xd2564) == param_1[0xb]) {
    printf((char *)(DAT_000d3634 + 0xd33b0),DAT_000d3638 + 0xd33a8,DAT_000d3630 + 0xd3440,0x5c0);
    fflush((FILE *)**(undefined4 **)(iVar18 + DAT_000d34dc));
    printf((char *)(DAT_000d363c + 0xd33cc));
    return;
  }
  *(ushort *)(DAT_000d34d8 + 0xd2564) = param_1[0xb];
  if (local_34c == 0) {
    printf((char *)(DAT_000d3664 + 0xd34b0),DAT_000d3668 + 0xd34a8,(int)&DAT_000d3540 + DAT_000d3660
           ,0x5cc);
    puVar23 = *(undefined4 **)(iVar18 + DAT_000d34dc);
    fflush((FILE *)*puVar23);
    printf((char *)(DAT_000d366c + 0xd34cc));
    uVar27 = (uint)local_32c;
LAB_000d2590:
    printf((char *)(DAT_000d34e4 + 0xd25b8),DAT_000d34e8 + 0xd25b4,DAT_000d34e0 + 0xd2644,0x5ce,
           uVar27);
    fflush((FILE *)*puVar23);
    printf((char *)(DAT_000d34ec + 0xd25cc));
    return;
  }
  uVar27 = (uint)local_32c;
  if (uVar27 < 4) {
    puVar23 = *(undefined4 **)(iVar18 + DAT_000d34dc);
    goto LAB_000d2590;
  }
  memcpy(&uStack_328,(void *)(local_34c + 3),uVar27 - 3);
  memset(auStack_228,0,0x100);
  iVar6 = memcmp(auStack_327,(void *)(DAT_000d3500 + 0xd2658),3);
  if (iVar6 != 0) {
    printf((char *)(DAT_000d3758 + 0xd3fd8),DAT_000d375c + 0xd3fd0,DAT_000d3754 + 0xd4080,0x394);
    fflush((FILE *)**(undefined4 **)(iVar18 + DAT_000d3890));
    printf((char *)(DAT_000d3760 + 0xd3ff4));
    return;
  }
  uVar2 = *(ushort *)(auStack_327 + ((uVar27 - 3 & 0xff) - 3));
  local_324 = local_324 & 0xdf;
  uVar27 = CRC16(auStack_327,local_320 + 8);
  cVar4 = local_323;
  if (uVar2 != uVar27) {
    printf((char *)(DAT_000d374c + 0xd3f94),DAT_000d3748 + 0xd3f8c,DAT_000d3744 + 0xd403c,0x39e,
           uVar27,(uint)uVar2);
    fflush((FILE *)**(undefined4 **)(iVar18 + DAT_000d3890));
    printf((char *)(DAT_000d3750 + 0xd3fb0));
    return;
  }
  if (local_322 != 0) {
    printf((char *)(DAT_000d3768 + 0xd401c),DAT_000d376c + 0xd4014,DAT_000d3764 + 0xd40c4,0x3a4);
    fflush((FILE *)**(undefined4 **)(iVar18 + DAT_000d3890));
    printf((char *)(DAT_000d3770 + 0xd4038));
    return;
  }
  uVar27 = joySlaveStateGet();
  bVar3 = local_320;
  if (cVar4 == 'B') {
    if (1 < uVar27) {
      printf((char *)(DAT_000d3648 + 0xd3434),DAT_000d3644 + 0xd342c,
             (int)&DAT_000d34f0 + DAT_000d3640,0x75,uVar27);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d34dc);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d364c + 0xd3450));
      goto LAB_000d3450;
    }
  }
  else if (cVar4 == 'D') {
    if (uVar27 != 2) {
      printf((char *)(DAT_000d3678 + 0xd38e0),DAT_000d3674 + 0xd38d8,DAT_000d3670 + 0xd399c,0x7a,
             uVar27);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d367c + 0xd38fc));
      goto LAB_000d3450;
    }
  }
  else if (cVar4 == 'F') {
    if (uVar27 != 3) {
      printf((char *)(DAT_000d3688 + 0xd3930),DAT_000d3684 + 0xd3928,DAT_000d3680 + 0xd39ec,0x7f,
             uVar27);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d368c + 0xd394c));
      goto LAB_000d3450;
    }
  }
  else {
    if (cVar4 != 'I') {
      printf((char *)(DAT_000d3884 + 0xd4810),DAT_000d3888 + 0xd4808,DAT_000d3880 + 0xd48cc,0x88);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d388c + 0xd482c));
LAB_000d3450:
      printf((char *)(DAT_000d3654 + 0xd3474),DAT_000d3658 + 0xd346c,
             (int)&DAT_000d351c + DAT_000d3650,0x3ab);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d365c + 0xd3488));
      return;
    }
    if (uVar27 != 4) {
      printf((char *)(DAT_000d3878 + 0xd47cc),DAT_000d3874 + 0xd47c4,DAT_000d3870 + 0xd4888,0x84,
             uVar27);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d387c + 0xd47e8));
      goto LAB_000d3450;
    }
  }
  if ((char)local_324 < '\0') {
    memset(auStack_128,0,0x40);
    uVar10 = uECC_secp256r1();
    iVar6 = *(int *)(iVar18 + DAT_000d37b8);
    jl3_uECC_decompress(iVar6 + 0x12e,auStack_128,uVar10);
    uVar10 = uECC_secp256r1();
    iVar6 = jl3_uECC_shared_secret(auStack_128,iVar6 + 0x10e,auStack_408,uVar10);
    if (iVar6 == 0) {
      printf((char *)(DAT_000d37ec + 0xd45a0),DAT_000d37f0 + 0xd4598,DAT_000d37e8 + 870000,0x44f);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d37f4 + 0xd45bc));
      uVar15 = (uint)local_320;
      uVar27 = 0;
LAB_000d45c0:
      printf((char *)(DAT_000d37fc + 0xd45e4),DAT_000d3800 + 0xd45e8,DAT_000d37f8 + 0xd4688,0x3b3,
             uVar15,uVar27);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d3804 + 0xd45fc));
      return;
    }
    local_428 = local_3f8;
    uStack_424 = uStack_3f4;
    uStack_420 = uStack_3f0;
    uStack_41c = uStack_3ec;
    bVar3 = device_aes_decrypt(auStack_408,0x10,&local_428,abStack_31f,bVar3,auStack_228,0x100);
    uVar27 = (uint)bVar3;
    if (uVar27 == 0) {
      uVar15 = (uint)local_320;
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      goto LAB_000d45c0;
    }
    uVar15 = (uint)local_320;
    if (uVar15 < uVar27) {
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      goto LAB_000d45c0;
    }
    memcpy(abStack_31f,auStack_228,uVar27);
    printf((char *)(DAT_000d36ac + 0xd3b9c),DAT_000d36b0 + 0xd3b90,DAT_000d36a8 + 0xd3c40,0x3b9,
           uVar27);
    fflush((FILE *)**(undefined4 **)(iVar18 + DAT_000d3890));
    printf((char *)(DAT_000d36b4 + 0xd3bb8));
    joylink_util_print_buffer(DAT_000d36b8 + 0xd3bd0,1,0x10,abStack_31f,uVar27);
    local_320 = bVar3;
  }
  iVar6 = DAT_000d35e4;
  switch(local_323) {
  case '@':
    return;
  case 'A':
    break;
  case 'B':
    uVar27 = (uint)*(byte *)((int)param_1 + 0xf);
    uVar28 = (uint)*(byte *)((int)param_1 + 0xd);
    uVar24 = (uint)(byte)param_1[7];
    uVar7 = (uint)(byte)param_1[5];
    uVar15 = (uint)(byte)param_1[6];
    uVar12 = (uint)*(byte *)((int)param_1 + 0xb);
    iVar13 = DAT_000d35d8 + 0xd3124;
    iVar16 = DAT_000d35dc + 0xd3048;
    printf((char *)(DAT_000d35e0 + 0xd3060),iVar16,iVar13,0x1be,uVar7,uVar12,uVar15,uVar28,uVar24,
           uVar27);
    puVar23 = *(undefined4 **)(iVar18 + DAT_000d34dc);
    fflush((FILE *)*puVar23);
    printf((char *)(iVar6 + 0xd3070));
    if (abStack_31f[0] == 7) {
      uVar29 = (uint)abStack_31f[2];
      if (0xe < uVar29) {
        printf((char *)(DAT_000d3774 + 0xd4060),iVar16,iVar13,0x1c8,uVar7,uVar12,uVar15,uVar28,
               uVar24,uVar27);
        fflush((FILE *)*puVar23);
        printf((char *)(iVar6 + 0xd3070));
      }
      puVar21 = *(undefined4 **)(iVar18 + DAT_000d37b8);
      uVar7 = (uint)*(byte *)((int)puVar21 + 0x107);
      iVar6 = DAT_000d3778 + 0xd4184;
      iVar13 = DAT_000d377c + 0xd40a0;
      pcVar26 = (char *)(DAT_000d3784 + 0xd40b8);
      printf((char *)(DAT_000d3780 + 0xd40b4),iVar13,iVar6,0x1cb,uVar29,uVar7,uVar15,uVar28,uVar24,
             uVar27);
      fflush((FILE *)*puVar23);
      printf(pcVar26);
      if ((*(byte *)((int)puVar21 + 0x107) != uVar29) &&
         ((code *)**(undefined4 **)(iVar18 + DAT_000d3788) != (code *)0x0)) {
        (*(code *)**(undefined4 **)(iVar18 + DAT_000d3788))(uVar29);
        iVar18 = DAT_000d378c;
        *(byte *)((int)puVar21 + 0x107) = abStack_31f[2];
        printf((char *)(iVar18 + 0xd4110),iVar13,iVar6,0x1cf,uVar29,uVar7);
        fflush((FILE *)*puVar23);
        printf(pcVar26);
      }
    }
    else {
      puVar21 = *(undefined4 **)(iVar18 + DAT_000d37b8);
    }
    *(undefined1 *)(puVar21 + 1) = 0;
    *puVar21 = 2;
    memset((void *)((int)puVar21 + 6),0,0x100);
    iVar18 = DAT_000d35e8;
    *(undefined1 *)((int)puVar21 + 0xb) = 0x43;
    uVar5 = *(undefined1 *)(iVar18 + 0xd30ca);
    *(undefined2 *)((int)puVar21 + 7) = *(undefined2 *)(iVar18 + 0xd30c8);
    *(undefined1 *)((int)puVar21 + 9) = uVar5;
    uVar27 = joyTLVDataAdd((int)puVar21 + 0xf,4,6,puVar21 + 0x42);
    *(char *)((int)puVar21 + 0xe) = (char)uVar27 + *(char *)((int)puVar21 + 0xe);
    if ((*(char *)(puVar21 + 0x68) != '\0') && (puVar21[0x67] != 0)) {
      iVar18 = joyTLVDataAdd((int)puVar21 + 0xf + uVar27,0x11);
      uVar27 = iVar18 + uVar27 & 0xff;
      *(char *)((int)puVar21 + 0xe) = (char)iVar18 + *(char *)((int)puVar21 + 0xe);
    }
    if ((*(char *)(puVar21 + 0x6a) != '\0') && (puVar21[0x69] != 0)) {
      cVar4 = joyTLVDataAdd((int)puVar21 + uVar27 + 0xf,0x12);
      *(char *)((int)puVar21 + 0xe) = cVar4 + *(char *)((int)puVar21 + 0xe);
    }
    auStack_128[0] = CRC16((int)puVar21 + 7,*(byte *)((int)puVar21 + 0xe) + 8);
    cVar4 = *(char *)((int)puVar21 + 0xe) + '\v';
    *(undefined2 *)((uint)(byte)(*(char *)((int)puVar21 + 0xe) + 9) + (int)puVar21 + 6) =
         auStack_128[0];
    iVar6 = DAT_000d35f8;
    if (cVar4 == '\0') {
      return;
    }
    iVar18 = DAT_000d35ec + 0xd32a4;
    iVar16 = DAT_000d35f0 + 0xd31c0;
    pcVar26 = (char *)(DAT_000d35f4 + 0xd31d0);
    *(char *)((int)puVar21 + 0x106) = cVar4;
    printf(pcVar26,iVar16,iVar18,0x1e7);
    pcVar26 = (char *)(iVar6 + 0xd31dc);
    fflush((FILE *)*puVar23);
    printf(pcVar26);
    joylink_util_print_buffer
              (DAT_000d35fc + 0xd3208,1,0x10,(int)puVar21 + 6,*(undefined1 *)((int)puVar21 + 0x106))
    ;
    iVar6 = joyThunderProbeReqSend_isra_2_constprop_16(*(undefined1 *)((int)puVar21 + 0x106));
    if (iVar6 == 0) {
      *(undefined1 *)(puVar21 + 1) = 0;
      iVar6 = DAT_000d3600;
      uVar10 = *(undefined4 *)(param_1 + 5);
      *puVar21 = 2;
      *(undefined4 *)((int)puVar21 + 0x16e) = uVar10;
      *(ushort *)((int)puVar21 + 0x172) = param_1[7];
      printf((char *)(iVar6 + 0xd324c),iVar16,iVar18,0x1f7,(uint)(byte)param_1[5],
             (uint)*(byte *)((int)param_1 + 0xb),(uint)(byte)param_1[6],
             (uint)*(byte *)((int)param_1 + 0xd),(uint)(byte)param_1[7],
             (uint)*(byte *)((int)param_1 + 0xf));
      fflush((FILE *)*puVar23);
      printf(pcVar26);
      return;
    }
    uVar10 = 0x1ec;
    pcVar8 = (char *)(DAT_000d3808 + 0xd4618);
    goto LAB_000d2b58;
  case 'C':
    break;
  case 'D':
    uVar27 = (uint)local_320;
    iVar6 = joySlaveStateGet();
    if (iVar6 == 2) {
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d34dc);
    }
    else {
      printf((char *)(DAT_000d3714 + 0xd3e80),DAT_000d3710 + 0xd3e78,DAT_000d370c + 0xd3f74,0x217,
             iVar6);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d3718 + 0xd3e9c));
    }
    uVar7 = (uint)(byte)param_1[7];
    uVar12 = (uint)*(byte *)((int)param_1 + 0xf);
    uVar29 = (uint)(byte)param_1[6];
    uVar28 = (uint)*(byte *)((int)param_1 + 0xd);
    uVar15 = (uint)(byte)param_1[5];
    uVar24 = (uint)*(byte *)((int)param_1 + 0xb);
    printf((char *)(DAT_000d35ac + 0xd2ef4),DAT_000d35b0 + 0xd2eec,DAT_000d35a8 + 0xd2fdc,0x221,
           uVar15,uVar24,uVar29,uVar28,uVar7,uVar12);
    fflush((FILE *)*puVar23);
    printf((char *)(DAT_000d35b4 + 0xd2f08));
    if (uVar27 != 0) {
      bVar3 = 0;
      uVar19 = 0;
      iVar6 = DAT_000d35b8 + 0xd3028;
      iVar13 = DAT_000d35c4 + 0xd2f40;
      iVar16 = DAT_000d35bc + 0xd303c;
      pcVar26 = (char *)(DAT_000d35c0 + 0xd2f48);
      do {
        uVar14 = (uint)abStack_31f[uVar19];
        uVar20 = uVar19 + 2 & 0xff;
        bVar1 = abStack_31f[uVar19 + 1 & 0xff];
        if (uVar14 == 0) {
          if (bVar1 == 1) {
            bVar3 = abStack_31f[uVar20];
          }
          else {
            printf((char *)(DAT_000d35cc + 0xd2f74),DAT_000d35c8 + 0xd2f6c,iVar16,0x22b,uVar15,
                   uVar24,uVar29,uVar28,uVar7,uVar12);
            fflush((FILE *)*puVar23);
            printf((char *)(DAT_000d35d0 + 0xd2f94));
          }
        }
        else {
          printf(pcVar26,iVar13,iVar6,0x232,uVar14,uVar24,uVar29,uVar28,uVar7,uVar12);
          fflush((FILE *)*puVar23);
          printf((char *)(DAT_000d35d4 + 0xd3004));
          uVar15 = uVar14;
        }
        uVar19 = bVar1 + uVar20 & 0xff;
      } while (uVar19 < uVar27);
      if (bVar3 != 0) {
LAB_000d39b4:
        puVar23 = *(undefined4 **)(iVar18 + DAT_000d37b8);
        *puVar23 = 6;
        *(undefined1 *)(puVar23 + 1) = 0;
        return;
      }
    }
    puVar21 = *(undefined4 **)(iVar18 + DAT_000d37b8);
    memset((void *)((int)puVar21 + 6),0,0x100);
    iVar13 = joyGenDevRandomData_constprop_14(0);
    iVar6 = DAT_000d369c;
    iVar18 = DAT_000d3698;
    if (iVar13 == 0) {
      return;
    }
    iVar16 = DAT_000d3690 + 0xd3b18;
    iVar25 = DAT_000d3694 + 0xd3a24;
    *(char *)((int)puVar21 + 0x106) = (char)iVar13;
    printf((char *)(iVar18 + 0xd3a38),iVar25,iVar16,0x244);
    fflush((FILE *)*puVar23);
    printf((char *)(iVar6 + 0xd3a3c));
    joylink_util_print_buffer
              (DAT_000d36a0 + 0xd3a6c,1,0x10,(void *)((int)puVar21 + 6),
               *(undefined1 *)((int)puVar21 + 0x106));
    iVar13 = joyThunderProbeReqSend_isra_2_constprop_16(*(undefined1 *)((int)puVar21 + 0x106));
    iVar18 = DAT_000d36a4;
    if (iVar13 == 0) {
      *(undefined1 *)(puVar21 + 1) = 0;
      pcVar26 = (char *)(iVar18 + 0xd3a94);
      uVar10 = 0x24f;
      *puVar21 = 3;
    }
    else {
      uVar10 = 0x249;
      pcVar26 = (char *)(DAT_000d37e4 + 0xd457c);
    }
    printf(pcVar26,iVar25,iVar16,uVar10);
    fflush((FILE *)*puVar23);
    printf((char *)(iVar6 + 0xd3a3c));
    return;
  case 'E':
    break;
  case 'F':
    uVar27 = (uint)local_320;
    iVar6 = joySlaveStateGet();
    if (iVar6 == 3) {
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d34dc);
    }
    else {
      printf((char *)(DAT_000d3704 + 0xd3e38),DAT_000d3700 + 0xd3e30,DAT_000d36fc + 0xd3f40,0x284,
             iVar6);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d3708 + 0xd3e54));
    }
    uVar7 = (uint)(byte)param_1[7];
    uVar12 = (uint)*(byte *)((int)param_1 + 0xf);
    uVar19 = (uint)*(byte *)((int)param_1 + 0xb);
    uVar29 = (uint)*(byte *)((int)param_1 + 0xd);
    uVar15 = (uint)(byte)param_1[5];
    uVar28 = (uint)(byte)param_1[6];
    uVar24 = 0;
    printf((char *)(DAT_000d3588 + 0xd2d7c),DAT_000d358c + 0xd2d70,DAT_000d3584 + 0xd2e74,0x28e,
           uVar15,uVar19,uVar28,uVar29,uVar7,uVar12);
    fflush((FILE *)*puVar23);
    printf((char *)(DAT_000d3590 + 0xd2d90));
    uStack_424 = 0;
    pvStack_438 = (void *)0x0;
    uStack_434 = 0;
    local_428 = (void *)0x0;
    if (uVar27 != 0) {
      iVar6 = DAT_000d3594 + 0xd2ecc;
      iVar13 = DAT_000d3598 + 0xd2ed0;
      pcVar26 = (char *)(DAT_000d359c + 0xd2dd4);
      iVar16 = DAT_000d35a0 + 0xd2dd8;
      do {
        uVar14 = (uint)abStack_31f[uVar24];
        uVar22 = uVar24 + 2 & 0xff;
        bVar3 = abStack_31f[uVar24 + 1 & 0xff];
        uVar20 = (uint)bVar3;
        if (uVar14 == 8) {
          uStack_424 = CONCAT31(uStack_424._1_3_,bVar3);
          pvVar9 = (void *)joylink_util_malloc(uVar20);
          local_428 = pvVar9;
          if (pvVar9 == (void *)0x0) {
            printf((char *)(DAT_000d3820 + 0xd4678),DAT_000d3824 + 870000,DAT_000d381c + 0xd4780,
                   0x2b8);
            fflush((FILE *)*puVar23);
            printf((char *)(DAT_000d3828 + 0xd468c));
            goto LAB_000d3368;
          }
LAB_000d2e78:
          memcpy(pvVar9,abStack_31f + uVar22,uVar20);
        }
        else {
          if (uVar14 == 9) {
            uStack_434 = CONCAT31(uStack_434._1_3_,bVar3);
            pvVar9 = (void *)joylink_util_malloc(uVar20);
            pvStack_438 = pvVar9;
            if (pvVar9 != (void *)0x0) goto LAB_000d2e78;
            printf((char *)(DAT_000d3624 + 0xd3354),DAT_000d3628 + 0xd334c,DAT_000d3620 + 0xd345c,
                   0x2ab);
            fflush((FILE *)*puVar23);
            printf((char *)(DAT_000d362c + 0xd3368));
            goto LAB_000d3368;
          }
          if (uVar14 == 0) {
            if (uVar20 == 1) {
              if (abStack_31f[uVar22] != 0) {
                puVar23 = *(undefined4 **)(iVar18 + DAT_000d37b8);
                *(byte *)(puVar23 + 1) = abStack_31f[uVar24];
                *puVar23 = 6;
                goto LAB_000d3368;
              }
            }
            else {
              printf((char *)(DAT_000d3614 + 0xd3300),DAT_000d3618 + 0xd32fc,iVar13,0x29b,uVar15,
                     uVar19,uVar28,uVar29,uVar7,uVar12);
              fflush((FILE *)*puVar23);
              printf((char *)(DAT_000d361c + 0xd3314));
            }
          }
          else {
            printf(pcVar26,iVar16,iVar6,0x2be,uVar14,uVar19,uVar28,uVar29,uVar7,uVar12);
            fflush((FILE *)*puVar23);
            printf((char *)(DAT_000d35a4 + 0xd2e1c));
            uVar15 = uVar14;
          }
        }
        uVar24 = uVar20 + uVar22 & 0xff;
      } while (uVar24 < uVar27);
    }
    uVar27 = uStack_434 & 0xff;
    if (uVar27 == 0) {
      memset(auStack_128,0,0x41);
      if (pvStack_438 == (void *)0x0) {
LAB_000d4840:
        printf((char *)(DAT_000d3898 + 0xd4864),DAT_000d389c + 0xd485c,DAT_000d3894 + 0xd4984,0x4bb)
        ;
        fflush((FILE *)*puVar23);
        printf((char *)(DAT_000d38a0 + 0xd4878));
      }
      else {
LAB_000d3c0c:
        printf((char *)(DAT_000d36c0 + 0xd3c34),DAT_000d36c4 + 0xd3c28,DAT_000d36bc + 0xd3d50,0x4bf,
               uVar27);
        fflush((FILE *)*puVar23);
        printf((char *)(DAT_000d36c8 + 0xd3c48));
      }
      puVar21 = *(undefined4 **)(iVar18 + DAT_000d37b8);
      memset((void *)((int)puVar21 + 6),0,0x100);
      iVar18 = DAT_000d36cc;
      *(undefined1 *)((int)puVar21 + 0xb) = 0x47;
      iStack_440 = 3;
      uVar5 = *(undefined1 *)(iVar18 + 0xd3c7a);
      *(undefined2 *)((int)puVar21 + 7) = *(undefined2 *)(iVar18 + 0xd3c78);
      *(undefined1 *)((int)puVar21 + 9) = uVar5;
LAB_000d3c88:
      if (iStack_440 == 0) {
        cVar4 = joyTLVDataAdd((int)puVar21 + 0xf,9,0x40,auStack_408);
        *(char *)((int)puVar21 + 0xe) = cVar4 + *(char *)((int)puVar21 + 0xe);
        goto LAB_000d3cb4;
      }
    }
    else {
      if ((char)uStack_424 == '\0') {
        iVar6 = 0xff;
      }
      else {
        iVar6 = 0;
      }
      memset(auStack_128,0,0x41);
      pvVar9 = pvStack_438;
      if (pvStack_438 == (void *)0x0) goto LAB_000d4840;
      if (uVar27 != 0x40) goto LAB_000d3c0c;
      printf((char *)(DAT_000d37ac + 0xd4258),DAT_000d37b0 + 0xd4250,DAT_000d37a8 + 0xd4378,0x4c3);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d37b4 + 0xd426c));
      puVar21 = *(undefined4 **)(iVar18 + DAT_000d37b8);
      joylink_util_print_buffer(DAT_000d37bc + 0xd428c,1,0x10,(int)puVar21 + 0x17a,0x20);
      joylink_util_print_buffer(DAT_000d37c0 + 0xd42b4,1,0x10,pvVar9,0x40);
      joylink_util_byte2hexstr((int)puVar21 + 0x17a,0x20,auStack_128,0x40);
      pcVar26 = &cStack_129;
      do {
        pcVar26 = pcVar26 + 1;
        cVar4 = *pcVar26;
        if (cVar4 == 'a') {
          *pcVar26 = 'A';
        }
        else if (cVar4 == 'b') {
          *pcVar26 = 'B';
        }
        else if (cVar4 == 'c') {
          *pcVar26 = 'C';
        }
        else if (cVar4 == 'd') {
          *pcVar26 = 'D';
        }
        else if (cVar4 == 'e') {
          *pcVar26 = 'E';
        }
        else if (cVar4 == 'f') {
          *pcVar26 = 'F';
        }
      } while (pcVar26 != acStack_e9);
      iVar16 = DAT_000d37c4 + 0xd4354;
      pcVar26 = (char *)(DAT_000d37c8 + 0xd4358);
      sVar11 = strlen((char *)auStack_128);
      iVar13 = DAT_000d37cc + 0xd44a4;
      printf(PTR_LAB_000d37d0 + 0xd4394,iVar16,iVar13,0x4d2,auStack_128,sVar11);
      fflush((FILE *)*puVar23);
      printf(pcVar26);
      memset(auStack_408,0,0x40);
      uVar10 = uECC_secp256r1();
      jl3_uECC_decompress((int)puVar21 + 0x12e,auStack_408,uVar10);
      joylink_util_print_buffer(PTR_LAB_000d37d4 + 0xd43f4,1,0x10,(int)puVar21 + 0x12e,0x40);
      joylink_util_print_buffer(PTR_LAB_000d37d8 + 0xd441c,1,0x10,auStack_408,0x40);
      sVar11 = strlen((char *)auStack_128);
      uVar10 = uECC_secp256r1();
      iVar18 = jl3_uECC_verify(auStack_408,auStack_128,sVar11,pvVar9,uVar10);
      if (iVar18 == 1) {
        uVar10 = 0x4dd;
        pcVar8 = (char *)(DAT_000d382c + 0xd46a8);
      }
      else {
        uVar10 = 0x4e0;
        pcVar8 = PTR_LAB_000d37dc + 0xd4468;
      }
      printf(pcVar8,iVar16,iVar13,uVar10);
      fflush((FILE *)*puVar23);
      printf(pcVar26);
      memset((void *)((int)puVar21 + 6),0,0x100);
      pvVar9 = local_428;
      iVar18 = DAT_000d37e0;
      puVar17 = (undefined2 *)(DAT_000d37e0 + 0xd44a0);
      *(undefined1 *)((int)puVar21 + 0xb) = 0x47;
      uVar5 = *(undefined1 *)(iVar18 + 0xd44a2);
      *(undefined2 *)((int)puVar21 + 7) = *puVar17;
      *(undefined1 *)((int)puVar21 + 9) = uVar5;
      iStack_440 = iVar6;
      if (iVar6 != 0) goto LAB_000d3c88;
      if ((local_428 == (void *)0x0) || (uVar27 = uStack_424 & 0xff, uVar27 == 0)) {
        printf((char *)(DAT_000d38a8 + 0xd48a0),DAT_000d38ac + 0xd4898,DAT_000d38a4 + 0xd49d4,0x48a)
        ;
        fflush((FILE *)*puVar23);
        printf((char *)(DAT_000d4950 + 0xd48b4));
      }
      else {
        memset(auStack_128,0,0x41);
        joylink_util_byte2hexstr(pvVar9,uVar27,auStack_128,0x40);
        pcVar26 = &cStack_129;
        do {
          pcVar26 = pcVar26 + 1;
          cVar4 = *pcVar26;
          if (cVar4 == 'a') {
            *pcVar26 = 'A';
          }
          else if (cVar4 == 'b') {
            *pcVar26 = 'B';
          }
          else if (cVar4 == 'c') {
            *pcVar26 = 'C';
          }
          else if (cVar4 == 'd') {
            *pcVar26 = 'D';
          }
          else if (cVar4 == 'e') {
            *pcVar26 = 'E';
          }
          else if (cVar4 == 'f') {
            *pcVar26 = 'F';
          }
        } while (pcVar26 != acStack_e9);
        printf((char *)(DAT_000d3794 + 0xd4160),(char *)auStack_128);
        sVar11 = strlen((char *)auStack_128);
        uVar10 = uECC_secp256r1();
        iVar18 = jl3_uECC_sign((int)puVar21 + 0x10e,auStack_128,sVar11,auStack_408,uVar10);
        if (iVar18 == 1) {
          printf((char *)(DAT_000d4958 + 0xd48dc),DAT_000d495c + 0xd48d4,DAT_000d4954 + 0xd4a10,
                 0x49f);
          fflush((FILE *)*puVar23);
          printf((char *)(DAT_000d4960 + 0xd48f0));
          joylink_util_print_buffer(DAT_000d4964 + 0xd4908,1,0x10,pvVar9,uVar27);
          joylink_util_print_buffer(DAT_000d4968 + 0xd4924,1,0x10,(int)puVar21 + 0x10e,0x20);
          joylink_util_print_buffer(DAT_000d496c + 0xd4944,1,0x10,auStack_408,0x40);
          goto LAB_000d3c88;
        }
        printf((char *)(DAT_000d379c + 0xd41bc),DAT_000d37a0 + 0xd41b4,DAT_000d3798 + 0xd42f0,0x4a5)
        ;
        fflush((FILE *)*puVar23);
        printf((char *)(DAT_000d37a4 + 0xd41d0));
      }
      iStack_440 = 0xff;
    }
    uVar5 = joyTLVDataAdd((int)puVar21 + 0xf,0,4,&iStack_440);
    *(undefined1 *)((int)puVar21 + 0xe) = uVar5;
LAB_000d3cb4:
    auStack_128[0] = CRC16((int)puVar21 + 7,*(byte *)((int)puVar21 + 0xe) + 8);
    cVar4 = *(char *)((int)puVar21 + 0xe) + '\v';
    *(undefined2 *)((uint)(byte)(*(char *)((int)puVar21 + 0xe) + 9) + (int)puVar21 + 6) =
         auStack_128[0];
    iVar18 = DAT_000d36dc;
    if (cVar4 != '\0') {
      iVar16 = DAT_000d36d0 + 0xd3e14;
      iVar25 = DAT_000d36d4 + 0xd3d0c;
      pcVar26 = (char *)(DAT_000d36d8 + 0xd3d1c);
      *(char *)((int)puVar21 + 0x106) = cVar4;
      printf(pcVar26,iVar25,iVar16,0x2d4);
      fflush((FILE *)*puVar23);
      printf((char *)(iVar18 + 0xd3d28));
      joylink_util_print_buffer
                (DAT_000d36e0 + 0xd3d54,1,0x10,(int)puVar21 + 6,
                 *(undefined1 *)((int)puVar21 + 0x106));
      iVar13 = joyThunderProbeReqSend_isra_2_constprop_16(*(undefined1 *)((int)puVar21 + 0x106));
      iVar6 = DAT_000d3790;
      if (iVar13 == 0) {
        *(undefined1 *)(puVar21 + 1) = 0;
        *(undefined1 *)((int)puVar21 + 5) = 0;
        *puVar21 = 4;
        uVar10 = 0x2e0;
        pcVar26 = (char *)(iVar6 + 0xd414c);
      }
      else {
        uVar10 = 0x2d9;
        pcVar26 = (char *)(DAT_000d36e4 + 0xd3d7c);
      }
      printf(pcVar26,iVar25,iVar16,uVar10);
      fflush((FILE *)*puVar23);
      printf((char *)(iVar18 + 0xd3d28));
    }
LAB_000d3368:
    if (pvStack_438 != (void *)0x0) {
      joylink_util_free();
    }
    if (local_428 == (void *)0x0) {
      return;
    }
    joylink_util_free();
    return;
  case 'G':
    break;
  case 'H':
    break;
  case 'I':
    uVar27 = (uint)local_320;
    iVar6 = joySlaveStateGet();
    if (iVar6 == 4) {
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d34dc);
    }
    else {
      printf((char *)(DAT_000d3724 + 0xd3ec8),DAT_000d3720 + 0xd3ec0,DAT_000d371c + 0xd4010,0x2fa,
             iVar6);
      puVar23 = *(undefined4 **)(iVar18 + DAT_000d3890);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d3728 + 0xd3ee4));
    }
    uVar7 = (uint)(byte)param_1[7];
    uVar12 = (uint)*(byte *)((int)param_1 + 0xf);
    uVar29 = (uint)*(byte *)((int)param_1 + 0xb);
    uVar28 = (uint)*(byte *)((int)param_1 + 0xd);
    uVar15 = (uint)(byte)param_1[5];
    uVar24 = (uint)(byte)param_1[6];
    printf((char *)(DAT_000d3508 + 0xd277c),DAT_000d350c + 0xd2774,DAT_000d3504 + 0xd28b8,0x304,
           uVar15,uVar29,uVar24,uVar28,uVar7,uVar12);
    fflush((FILE *)*puVar23);
    printf((char *)(DAT_000d3510 + 0xd2790));
    if (uVar27 != 0) {
      uVar19 = 0;
      iVar6 = DAT_000d3514 + 0xd2900;
      pcVar26 = (char *)(DAT_000d351c + 0xd27c4);
      iVar16 = DAT_000d3518 + 0xd2914;
      iVar13 = DAT_000d3520 + 0xd27cc;
LAB_000d27d0:
      uVar20 = uVar19 + 2 & 0xff;
      uVar14 = (uint)abStack_31f[uVar19];
      bVar3 = abStack_31f[uVar19 + 1 & 0xff];
      uVar19 = (uint)bVar3;
      switch(uVar14) {
      case 0:
        if (uVar19 == 1) {
          if (abStack_31f[uVar20] == 0) goto LAB_000d2860;
          goto LAB_000d39b4;
        }
        printf((char *)(DAT_000d3574 + 0xd2cc8),DAT_000d3578 + 0xd2cc4,iVar16,0x30e,uVar15,uVar29,
               uVar24,uVar28,uVar7,uVar12);
        fflush((FILE *)*puVar23);
        printf((char *)(DAT_000d357c + 0xd2cdc));
        goto LAB_000d2860;
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        break;
      case 9:
        break;
      case 10:
        break;
      case 0xb:
        break;
      case 0xc:
        if (uVar19 < 0x21) {
          iVar25 = *(int *)(iVar18 + DAT_000d36f8);
          *(byte *)(iVar25 + 8) = bVar3;
          pvVar9 = (void *)joylink_util_malloc(uVar19 + 1);
          *(void **)(iVar25 + 4) = pvVar9;
          if (pvVar9 != (void *)0x0) {
            memset(pvVar9,0,uVar19 + 1);
            memcpy(*(void **)(iVar25 + 4),abStack_31f + uVar20,uVar19);
            goto LAB_000d2860;
          }
          printf((char *)(DAT_000d3810 + 0xd463c),DAT_000d3814 + 0xd4634,DAT_000d380c + 0xd4784,
                 0x321);
          fflush((FILE *)*puVar23);
          printf((char *)(DAT_000d3818 + 0xd4650));
        }
        else {
          printf((char *)(DAT_000d3568 + 0xd2c88),DAT_000d356c + 0xd2c80,DAT_000d3564 + 0xd2dd0,
                 0x31a,uVar15,uVar29,uVar24,uVar28,uVar7,uVar12);
          fflush((FILE *)*puVar23);
          printf((char *)(DAT_000d3570 + 0xd2c9c));
        }
LAB_000d2c9c:
        uVar10 = 0xff;
        goto LAB_000d2874;
      case 0xd:
        if (0x40 < uVar19) {
          printf((char *)(DAT_000d36ec + 0xd3db4),DAT_000d36f0 + 0xd3dac,DAT_000d36e8 + 0xd3efc,
                 0x32b,uVar15,uVar29,uVar24,uVar28,uVar7,uVar12);
          fflush((FILE *)*puVar23);
          printf((char *)(DAT_000d36f4 + 0xd3dc8));
          goto LAB_000d2c9c;
        }
        if (uVar19 != 0) {
          iVar25 = *(int *)(iVar18 + DAT_000d36f8);
          *(byte *)(iVar25 + 0x10) = bVar3;
          pvVar9 = (void *)joylink_util_malloc(uVar19 + 1);
          *(void **)(iVar25 + 0xc) = pvVar9;
          if (pvVar9 == (void *)0x0) {
            printf((char *)(DAT_000d3834 + 0xd46cc),DAT_000d3838 + 0xd46c4,DAT_000d3830 + 0xd4814,
                   0x333);
            fflush((FILE *)*puVar23);
            printf((char *)(DAT_000d383c + 0xd46e0));
            goto LAB_000d2c9c;
          }
          memset(pvVar9,0,uVar19);
          memcpy(*(void **)(iVar25 + 0xc),abStack_31f + uVar20,uVar19);
        }
        goto LAB_000d2860;
      case 0xe:
        if (uVar19 != 0) {
          iVar25 = *(int *)(iVar18 + DAT_000d36f8);
          *(byte *)(iVar25 + 0x18) = bVar3;
          pvVar9 = (void *)joylink_util_malloc(uVar19 + 1);
          *(void **)(iVar25 + 0x14) = pvVar9;
          if (pvVar9 == (void *)0x0) {
            printf((char *)(DAT_000d3864 + 0xd478c),DAT_000d3868 + 0xd4784,DAT_000d3860 + 0xd48d4,
                   0x33f);
            fflush((FILE *)*puVar23);
            printf((char *)(DAT_000d386c + 0xd47a0));
            goto LAB_000d2c9c;
          }
          memset(pvVar9,0,uVar19);
          memcpy(*(void **)(iVar25 + 0x14),abStack_31f + uVar20,uVar19);
        }
        goto LAB_000d2860;
      case 0xf:
        if (uVar19 != 0) {
          iVar25 = *(int *)(iVar18 + DAT_000d36f8);
          *(byte *)(iVar25 + 0x20) = bVar3;
          pvVar9 = (void *)joylink_util_malloc(uVar19 + 1);
          *(void **)(iVar25 + 0x1c) = pvVar9;
          if (pvVar9 == (void *)0x0) {
            printf((char *)(DAT_000d3854 + 0xd4750),DAT_000d3858 + 0xd4748,DAT_000d3850 + 0xd4898,
                   0x34b);
            fflush((FILE *)*puVar23);
            printf((char *)(DAT_000d385c + 0xd4764));
            goto LAB_000d2c9c;
          }
          memset(pvVar9,0,uVar19);
          memcpy(*(void **)(iVar25 + 0x1c),abStack_31f + uVar20,uVar19);
        }
        goto LAB_000d2860;
      case 0x10:
        break;
      case 0x11:
        break;
      case 0x12:
        break;
      case 0x13:
        if (uVar19 != 0) {
          iVar25 = *(int *)(iVar18 + DAT_000d36f8);
          *(byte *)(iVar25 + 0x28) = bVar3;
          pvVar9 = (void *)joylink_util_malloc(uVar19 + 1);
          *(void **)(iVar25 + 0x24) = pvVar9;
          if (pvVar9 == (void *)0x0) {
            printf((char *)(DAT_000d3844 + 0xd4714),DAT_000d3848 + 0xd470c,DAT_000d3840 + 0xd485c,
                   0x357);
            fflush((FILE *)*puVar23);
            printf((char *)(DAT_000d384c + 0xd4728));
            goto LAB_000d2c9c;
          }
          memset(pvVar9,0,uVar19);
          memcpy(*(void **)(iVar25 + 0x24),abStack_31f + uVar20,uVar19);
        }
        goto LAB_000d2860;
      }
      printf(pcVar26,iVar13,iVar6,0x362,uVar14,uVar29,uVar24,uVar28,uVar7,uVar12);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d3580 + 0xd2d0c));
      uVar15 = uVar14;
LAB_000d2860:
      uVar19 = uVar19 + uVar20 & 0xff;
      if (uVar27 <= uVar19) goto LAB_000d2870;
      goto LAB_000d27d0;
    }
LAB_000d2870:
    uVar10 = 0;
LAB_000d2874:
    iVar6 = DAT_000d3528;
    puVar21 = *(undefined4 **)(iVar18 + DAT_000d37b8);
    iVar25 = DAT_000d3524 + 0xd289c;
    pcVar26 = (char *)(DAT_000d352c + 0xd28b4);
    memset((void *)((int)puVar21 + 6),0,0x100);
    uStack_43c = uVar10;
    memset(auStack_128,0,0x100);
    iVar13 = DAT_000d3530;
    *(undefined1 *)((int)puVar21 + 0xb) = 0x4a;
    iVar16 = (int)puVar21 + 0xf;
    uVar5 = *(undefined1 *)(iVar13 + 0xd28e6);
    *(undefined2 *)((int)puVar21 + 7) = *(undefined2 *)(iVar13 + 0xd28e4);
    *(undefined1 *)((int)puVar21 + 9) = uVar5;
    uVar10 = joyTLVDataAdd(iVar16,0,4,&uStack_43c);
    *(char *)((int)puVar21 + 0xe) = (char)uVar10;
    printf((char *)(DAT_000d3534 + 0xd293c),iVar25,iVar6 + 0xd2a10,0x193,uVar10);
    fflush((FILE *)*puVar23);
    printf(pcVar26);
    joylink_util_print_buffer
              (DAT_000d3538 + 0xd296c,1,0x10,iVar16,*(undefined1 *)((int)puVar21 + 0xe));
    uVar5 = *(undefined1 *)((int)puVar21 + 0xe);
    memset(auStack_408,0,0x40);
    uVar10 = uECC_secp256r1();
    jl3_uECC_decompress((int)puVar21 + 0x12e,auStack_408,uVar10);
    uVar10 = uECC_secp256r1();
    iVar18 = jl3_uECC_shared_secret
                       (*(undefined4 *)(iVar18 + DAT_000d353c),(int)puVar21 + 0x10e,&local_428,
                        uVar10);
    if (iVar18 == 0) {
      printf((char *)(DAT_000d372c + 0xd3f04),iVar25,iVar6 + 0xd2a24,0x46d);
      fflush((FILE *)*puVar23);
      printf(pcVar26);
      uVar27 = 0;
LAB_000d3f14:
      uVar15 = 0;
      printf((char *)(DAT_000d3734 + 0xd3f3c),DAT_000d3738 + 0xd3f34,DAT_000d3730 + 0xd409c,0x198);
      fflush((FILE *)*puVar23);
      printf((char *)(DAT_000d373c + 0xd3f50));
    }
    else {
      joylink_util_print_buffer(DAT_000d3540 + 0xd29dc,1,0x10,&local_428,0x20);
      uVar27 = device_aes_decrypt(&local_428,0x10,&pvStack_438,iVar16,uVar5,auStack_128,0x100);
      uVar27 = uVar27 & 0xff;
      uVar15 = uVar27;
      if (uVar27 == 0) goto LAB_000d3f14;
    }
    iVar18 = DAT_000d3548;
    iVar16 = DAT_000d3544 + 0xd2a38;
    memcpy((void *)((int)puVar21 + 0xf),auStack_128,uVar27);
    iVar13 = DAT_000d3550;
    iVar6 = DAT_000d354c;
    *(char *)((int)puVar21 + 0xe) = (char)uVar15;
    pcVar26 = (char *)(iVar13 + 0xd2a6c);
    printf((char *)(iVar6 + 0xd2a68),iVar16,iVar18 + 0xd2bac,0x19d,uVar27);
    fflush((FILE *)*puVar23);
    printf(pcVar26);
    joylink_util_print_buffer
              (DAT_000d3554 + 0xd2a9c,1,0x10,(void *)((int)puVar21 + 0xf),
               *(undefined1 *)((int)puVar21 + 0xe));
    auStack_408[0] = CRC16((int)puVar21 + 7,*(byte *)((int)puVar21 + 0xe) + 8);
    cVar4 = *(char *)((int)puVar21 + 0xe) + '\v';
    *(undefined2 *)((uint)(byte)(*(char *)((int)puVar21 + 0xe) + 9) + (int)puVar21 + 6) =
         auStack_408[0];
    iVar6 = DAT_000d3558;
    if (cVar4 == '\0') {
      return;
    }
    iVar18 = iVar18 + 0xd2b94;
    *(char *)((int)puVar21 + 0x106) = cVar4;
    printf((char *)(iVar6 + 0xd2af0),iVar16,iVar18,0x371);
    fflush((FILE *)*puVar23);
    printf(pcVar26);
    joylink_util_print_buffer
              (DAT_000d355c + 0xd2b28,1,0x10,(int)puVar21 + 6,*(undefined1 *)((int)puVar21 + 0x106))
    ;
    iVar13 = joyThunderProbeReqSend_isra_2_constprop_16(*(undefined1 *)((int)puVar21 + 0x106));
    iVar6 = DAT_000d3560;
    if (iVar13 == 0) {
      *(undefined1 *)(puVar21 + 1) = 0;
      pcVar8 = (char *)(iVar6 + 0xd2b50);
      uVar10 = 0x37c;
      *puVar21 = 5;
    }
    else {
      uVar10 = 0x376;
      pcVar8 = (char *)(DAT_000d3740 + 0xd3f6c);
    }
LAB_000d2b58:
    printf(pcVar8,iVar16,iVar18,uVar10);
    fflush((FILE *)*puVar23);
    printf(pcVar26);
    return;
  }
  printf((char *)(DAT_000d3608 + 0xd32bc),DAT_000d360c + 0xd32b4,DAT_000d3604 + 0xd3364,0x3d7);
  fflush((FILE *)**(undefined4 **)(iVar18 + DAT_000d34dc));
  printf((char *)(DAT_000d3610 + 0xd32d8));
  return;
}

// 0x000d4970  joyThunderSlave50mCycle
void joyThunderSlave50mCycle(void)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;

  iVar6 = DAT_000d4ba8;
  uVar1 = joySlaveStateGet();
  iVar6 = iVar6 + 0xd498c;
  switch(uVar1) {
  case 1:
    iVar2 = *(int *)(iVar6 + DAT_000d4bac);
    bVar3 = *(char *)(iVar2 + 4) + 1;
    uVar5 = (uint)bVar3;
    *(byte *)(iVar2 + 4) = bVar3;
    if (uVar5 == 5) {
      if (*(byte *)(iVar2 + 0x107) < 0xd) {
        cVar4 = *(byte *)(iVar2 + 0x107) + 1;
      }
      else {
        cVar4 = '\x01';
      }
      *(char *)(iVar2 + 0x107) = cVar4;
      piVar7 = *(int **)(iVar6 + DAT_000d4bc4);
      if (*piVar7 == 0) {
        return;
      }
      printf((char *)(DAT_000d4bcc + 0xd4b74),DAT_000d4bd0 + 0xd4b6c,DAT_000d4bc8 + 0xd4cfc,0x5ec,
             (uint)*(byte *)(iVar2 + 0x107));
      fflush((FILE *)**(undefined4 **)(iVar6 + DAT_000d4bbc));
      printf((char *)(DAT_000d4bd4 + 0xd4b90));
      iVar6 = (*(code *)*piVar7)(*(undefined1 *)(iVar2 + 0x107));
      *(undefined1 *)(iVar2 + 4) = 0;
    }
    else {
      iVar6 = uVar5 * -0x55555555;
      if (uVar5 % 3 != 0) {
        return;
      }
    }
    joySlaveChanelReq(iVar6);
    return;
  case 2:
    iVar2 = *(int *)(iVar6 + DAT_000d4bac);
    bVar3 = *(char *)(iVar2 + 4) + 1;
    *(byte *)(iVar2 + 4) = bVar3;
    if (((bVar3 & 3) == 0) &&
       (iVar2 = joyThunderProbeReqSend_isra_2_constprop_16(*(undefined1 *)(iVar2 + 0x106)),
       iVar2 != 0)) {
      printf((char *)(DAT_000d4bb4 + 0xd4a90),DAT_000d4bb8 + 0xd4a88,DAT_000d4bb0 + 0xd4c30,0x204);
      fflush((FILE *)**(undefined4 **)(iVar6 + DAT_000d4bbc));
      printf((char *)(DAT_000d4bc0 + 0xd4aac));
      return;
    }
    break;
  case 3:
    goto LAB_000d49ac;
  case 4:
LAB_000d49ac:
    iVar6 = *(int *)(iVar6 + DAT_000d4bac);
    bVar3 = *(char *)(iVar6 + 4) + 1;
    *(byte *)(iVar6 + 4) = bVar3;
    if (0x28 < bVar3) {
      if (*(byte *)(iVar6 + 5) < 3) {
        *(byte *)(iVar6 + 5) = *(byte *)(iVar6 + 5) + 1;
        joyDevRandomReSend();
        return;
      }
      joyThunderSlaveFinish_part_8();
      *(char *)(iVar6 + 5) = *(char *)(iVar6 + 5) + '\x01';
    }
    break;
  case 5:
    bVar3 = *(char *)(*(int *)(iVar6 + DAT_000d4bac) + 4) + 1;
    *(byte *)(*(int *)(iVar6 + DAT_000d4bac) + 4) = bVar3;
    if (100 < bVar3) {
      uVar1 = 0;
LAB_000d4ad8:
      joyThunderSlaveFinish(uVar1);
      return;
    }
    break;
  case 6:
    bVar3 = *(char *)(*(int *)(iVar6 + DAT_000d4bac) + 4) + 1;
    *(byte *)(*(int *)(iVar6 + DAT_000d4bac) + 4) = bVar3;
    if (100 < bVar3) {
      uVar1 = 1;
      goto LAB_000d4ad8;
    }
  }
  return;
}

// 0x000d4bd8  joylink_dev_get_random
int joylink_dev_get_random(void)

{
  int iVar1;

  iVar1 = rand();
  return iVar1 % 10000;
}

// 0x000d4c00  joylink_dev_is_net_ok
undefined4 joylink_dev_is_net_ok(void)

{
  return **(undefined4 **)(DAT_000d4c18 + 0xd4c10 + DAT_000d4c1c);
}

// 0x000d4c20  joylink_dev_set_connect_st
undefined4 joylink_dev_set_connect_st(int param_1)

{
  int iVar1;
  char acStack_50 [64];

  iVar1 = DAT_000d4ca8 + 0xd4c40;
  memset(acStack_50,0,0x40);
  sprintf(acStack_50,(char *)(DAT_000d4cac + 0xd4c5c),param_1);
  printf((char *)(DAT_000d4cb0 + 0xd4c80),DAT_000d4cb4 + 0xd4c74,DAT_000d4cb8 + 0xd4c78,0x70,
         acStack_50);
  fflush((FILE *)**(undefined4 **)(iVar1 + DAT_000d4cbc));
  printf((char *)(DAT_000d4cc0 + 0xd4c9c));
  return 0;
}

// 0x000d4cc4  joylink_dev_set_attr_jlp
undefined4 joylink_dev_set_attr_jlp(void *param_1)

{
  FILE *__s;
  int iVar1;
  void *__dest;

  iVar1 = DAT_000d4d38 + 0xd4cd8;
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  __dest = *(void **)(iVar1 + DAT_000d4d3c);
  memcpy(__dest,param_1,0xcc8);
  __s = fopen((char *)**(undefined4 **)(iVar1 + DAT_000d4d40),(char *)(DAT_000d4d44 + 0xd4d04));
  fwrite(__dest,0xcc8,1,__s);
  fclose(__s);
  return 0;
}

// 0x000d4d48  joylink_dev_get_idt
undefined4 joylink_dev_get_idt(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_000d4dbc;
  iVar1 = DAT_000d4db8 + 0xd4d58;
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_1 = 0;
  iVar2 = *(int *)(iVar1 + iVar2);
  strcpy((char *)((int)param_1 + 0x69),(char *)(iVar2 + 0x69));
  strcpy((char *)((int)param_1 + 0x47),(char *)(iVar2 + 0x47));
  strcpy((char *)((int)param_1 + 0xcb),(char *)(iVar2 + 0xcb));
  strcpy((char *)(param_1 + 0x43),(char *)(iVar2 + 0x10c));
  strcpy((char *)(param_1 + 1),(char *)(iVar2 + 4));
  return 0;
}

// 0x000d4dc0  joylink_dev_get_user_mac
undefined4 joylink_dev_get_user_mac(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined2 local_2c;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;

  iVar1 = socket(2,1,0);
  if (iVar1 < 0) {
    perror((char *)(DAT_000d4e88 + 0xd4e64));
    uVar2 = 0xffffffff;
  }
  else {
    local_30 = *(undefined4 *)(DAT_000d4e80 + 0xd4df4);
    local_2c = (undefined2)*(undefined4 *)(DAT_000d4e80 + 0xd4df8);
    iVar1 = ioctl(iVar1,0x8927,&local_30);
    if (iVar1 < 0) {
      perror((char *)(DAT_000d4e8c + 0xd4e78));
      uVar2 = 0xffffffff;
    }
    else {
      sprintf(param_1,(char *)(DAT_000d4e84 + 0xd4e44),(uint)local_1e,(uint)local_1d,(uint)local_1c,
              (uint)local_1b,(uint)local_1a,(uint)local_19);
      puts(param_1);
      uVar2 = 0;
    }
  }
  return uVar2;
}

// 0x000d4e90  joylink_dev_get_private_key
undefined4 joylink_dev_get_private_key(char *param_1)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  undefined4 uVar3;
  int iVar4;
  char *__format;
  int iVar5;
  char *__format_00;
  undefined4 *puVar6;

  iVar1 = DAT_000d4fa0;
  __stream = fopen((char *)(DAT_000d4f9c + 0xd4eb0),(char *)(DAT_000d4f98 + 0xd4eac));
  if (__stream == (FILE *)0x0) {
    puts((char *)(DAT_000d4fbc + 0xd4f90));
    uVar3 = 0xffffffff;
  }
  else {
    __format_00 = (char *)(DAT_000d4fa4 + 0xd4ed8);
    iVar5 = DAT_000d4fa8 + 0xd4ee0;
    fgets(param_1,0x41,__stream);
    iVar4 = DAT_000d4fb0;
    iVar2 = DAT_000d4fac;
    fclose(__stream);
    __format = (char *)(iVar2 + 0xd4ef8);
    iVar4 = iVar4 + 0xd4f1c;
    printf(__format_00,iVar5,iVar4,0x126);
    puVar6 = *(undefined4 **)(iVar1 + 0xd4ec0 + DAT_000d4fb4);
    fflush((FILE *)*puVar6);
    printf(__format);
    printf((char *)(DAT_000d4fb8 + 0xd4f40),iVar5,iVar4,0x127,param_1);
    fflush((FILE *)*puVar6);
    printf(__format);
    printf(__format_00,iVar5,iVar4,0x128);
    fflush((FILE *)*puVar6);
    printf(__format);
    uVar3 = 0;
  }
  return uVar3;
}

// 0x000d4fc0  joylink_dev_get_jlp_info
undefined4 joylink_dev_get_jlp_info(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  FILE *__stream;
  undefined2 *puVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 local_d10;
  undefined2 local_d0c;
  in_addr local_cfc;
  undefined1 auStack_cf0 [188];
  char acStack_c34 [33];
  char acStack_c13 [33];
  char acStack_bf2 [480];
  char acStack_a12 [130];
  undefined4 local_990;

  iVar5 = DAT_000d5240;
  iVar8 = DAT_000d523c + 0xd4fdc;
  if (param_1 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    pcVar9 = (char *)(DAT_000d5240 + 0xd4ff4);
    iVar4 = socket(2,2,0);
    local_d10 = *(undefined4 *)pcVar9;
    local_d0c = (undefined2)*(undefined4 *)(iVar5 + 0xd4ff8);
    iVar5 = ioctl(iVar4,0x8915,&local_d10);
    if (iVar5 < 0) {
      perror(pcVar9);
    }
    iVar5 = DAT_000d5244;
    pcVar9 = inet_ntoa(local_cfc);
    puts(pcVar9);
    pcVar9 = inet_ntoa(local_cfc);
    strcpy((char *)(param_1 + 6),pcVar9);
    iVar4 = DAT_000d524c;
    puVar7 = (undefined2 *)(DAT_000d524c + 0xd5070);
    uVar6 = *(undefined4 *)(DAT_000d5248 + 0xd5068);
    *(undefined1 *)(param_1 + 0x43c) = *(undefined1 *)(DAT_000d5248 + 0xd506c);
    uVar2 = *(undefined2 *)(iVar5 + 0xd5044);
    uVar3 = *puVar7;
    uVar1 = *(undefined1 *)(iVar4 + 0xd5072);
    *(undefined4 *)(param_1 + 0x438) = uVar6;
    *(undefined2 *)(param_1 + 0x424) = uVar3;
    *(undefined1 *)(param_1 + 0x426) = uVar1;
    *(undefined2 *)(param_1 + 0x42e) = uVar2;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 1;
    memset(auStack_cf0,0,0xcc8);
    __stream = fopen((char *)**(undefined4 **)(iVar8 + DAT_000d5250),
                     (char *)(DAT_000d5254 + 0xd50c4));
    if (__stream == (FILE *)0x0) {
      iVar5 = *(int *)(iVar8 + DAT_000d5258);
    }
    else {
      fread(auStack_cf0,0xcc8,1,__stream);
      fclose(__stream);
      iVar5 = *(int *)(iVar8 + DAT_000d5258);
      strcpy((char *)(iVar5 + 0xbc),acStack_c34);
      strcpy((char *)(iVar5 + 0xdd),acStack_c13);
      strcpy((char *)(iVar5 + 0xfe),acStack_bf2);
      strcpy((char *)(iVar5 + 0x2de),acStack_a12);
      *(undefined4 *)(iVar5 + 0x360) = local_990;
    }
    strcpy((char *)(param_1 + 0xbc),(char *)(iVar5 + 0xbc));
    strcpy((char *)(param_1 + 0xdd),(char *)(iVar5 + 0xdd));
    strcpy((char *)(param_1 + 0xfe),(char *)(iVar5 + 0xfe));
    strcpy((char *)(param_1 + 0x2de),(char *)(iVar5 + 0x2de));
    *(undefined4 *)(param_1 + 0x360) = *(undefined4 *)(iVar5 + 0x360);
    iVar8 = joylink_dev_get_user_mac((char *)(param_1 + 0x20));
    if (iVar8 < 0) {
      strcpy((char *)(param_1 + 0x20),(char *)(iVar5 + 0x20));
    }
    iVar8 = joylink_dev_get_private_key((char *)(param_1 + 0x11f));
    if (iVar8 < 0) {
      strcpy((char *)(param_1 + 0x11f),(char *)(iVar5 + 0x11f));
    }
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar5 + 4);
    strcpy((char *)(param_1 + 0xa0),(char *)(iVar5 + 0xa0));
    uVar10 = *(undefined4 *)(iVar5 + 0xb4);
    uVar6 = *(undefined4 *)(iVar5 + 0xac);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar5 + 0xb0);
    *(undefined4 *)(param_1 + 0xac) = uVar6;
    *(undefined4 *)(param_1 + 0xb4) = uVar10;
    strcpy((char *)(param_1 + 0x160),(char *)(iVar5 + 0x160));
    uVar1 = *(undefined1 *)(iVar5 + 0x168);
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x47a) = 1;
    *(undefined1 *)(param_1 + 0x168) = uVar1;
  }
  return uVar6;
}

// 0x000d525c  joylink_dev_get_modelcode
size_t joylink_dev_get_modelcode(void *param_1,uint param_2)

{
  char *__s;
  size_t __n;
  uint uVar1;
  int iVar2;

  uVar1 = param_2 >> 0x1f;
  if (param_1 == (void *)0x0) {
    uVar1 = 1;
  }
  iVar2 = DAT_000d5334 + 0xd527c;
  if ((uVar1 != 0) ||
     (__s = (char *)joylink_dev_modelcode_info(0,**(undefined4 **)(iVar2 + DAT_000d5338)),
     __s == (char *)0x0)) {
    return 0;
  }
  __n = strlen(__s);
  printf((char *)(DAT_000d5340 + 0xd52e4),DAT_000d5344 + 0xd52d8,DAT_000d533c + 0xd530c,0x19e,__s,
         __n);
  fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000d5348));
  printf((char *)(DAT_000d534c + 0xd5300));
  if ((int)__n < (int)param_2) {
    memcpy(param_1,__s,__n);
  }
  else {
    __n = 0;
  }
  free(__s);
  return __n;
}

// 0x000d5350  joylink_dev_user_data_get
undefined4 joylink_dev_user_data_get(void)

{
  return 0;
}

// 0x000d5358  joylink_dev_get_snap_shot_with_retcode
size_t joylink_dev_get_snap_shot_with_retcode(undefined4 param_1,void *param_2,uint param_3)

{
  char *__s;
  size_t __n;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = param_3 >> 0x1f;
  if (param_2 == (void *)0x0) {
    uVar1 = 1;
  }
  iVar2 = DAT_000d543c + 0xd5378;
  if (uVar1 == 0) {
    uVar3 = *(undefined4 *)(iVar2 + DAT_000d5440);
    joylink_dev_user_data_get(uVar3);
    __s = (char *)joylink_dev_package_info(param_1,uVar3);
    if (__s != (char *)0x0) {
      __n = strlen(__s);
      printf((char *)(DAT_000d5448 + 0xd53ec),DAT_000d544c + 0xd53e0,DAT_000d5444 + 0xd5430,0x1d4,
             __s,__n);
      fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000d5450));
      printf((char *)(DAT_000d5454 + 0xd5408));
      if ((int)__n < (int)param_3) {
        memcpy(param_2,__s,__n);
      }
      else {
        __n = 0;
      }
      free(__s);
      return __n;
    }
  }
  return 0;
}

// 0x000d5458  joylink_dev_get_snap_shot
void joylink_dev_get_snap_shot(undefined4 param_1,undefined4 param_2)

{
  joylink_dev_get_snap_shot_with_retcode(0,param_1,param_2);
  return;
}

// 0x000d5468  joylink_dev_get_json_snap_shot
void joylink_dev_get_json_snap_shot(char *param_1,undefined4 param_2,int param_3,char *param_4)

{
  sprintf(param_1,(char *)(DAT_000d5488 + 0xd547c),param_3,param_4);
  strlen(param_1);
  return;
}

// 0x000d548c  joylink_dev_lan_json_ctrl
undefined4 joylink_dev_lan_json_ctrl(undefined4 param_1)

{
  int iVar1;

  iVar1 = DAT_000d54fc + 0xd54c4;
  printf((char *)(DAT_000d54f8 + 0xd54c0),DAT_000d54f4 + 0xd54bc,DAT_000d54f0 + 0xd552c,0x212,
         param_1);
  fflush((FILE *)**(undefined4 **)(iVar1 + DAT_000d5500));
  printf((char *)(DAT_000d5504 + 0xd54e4));
  return 0;
}

// 0x000d5508  joylink_dev_user_data_set
undefined4 joylink_dev_user_data_set(void)

{
  return 0;
}

// 0x000d5510  joylink_dev_script_ctrl
undefined4 joylink_dev_script_ctrl(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  time_t tVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;

  iVar2 = DAT_000d5634;
  iVar1 = DAT_000d5630;
  iVar7 = DAT_000d562c + 0xd5534;
  if (param_3 == 0 || param_1 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = 0;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    tVar4 = time((time_t *)0x0);
    iVar3 = DAT_000d563c;
    printf((char *)(DAT_000d5638 + 0xd5594),iVar2 + 0xd556c,iVar1 + 0xd55f8,0x23d,
           *(undefined4 *)(param_3 + 4),param_4,tVar4);
    puVar8 = *(undefined4 **)(iVar7 + DAT_000d5640);
    fflush((FILE *)*puVar8);
    printf((char *)(iVar3 + 0xd55a4));
    iVar5 = *(int *)(param_3 + 4);
    if (iVar5 != 0x3ec) {
      if (iVar5 == 0x3ea) {
        joylink_dev_parse_ctrl(param_1 + 0xc,*(undefined4 *)(iVar7 + DAT_000d5648));
        return 0;
      }
      printf((char *)(DAT_000d5644 + 0xd55e8),iVar2 + 0xd556c,iVar1 + 0xd55f8,0x24b,iVar5,param_4,
             tVar4);
      fflush((FILE *)*puVar8);
      printf((char *)(iVar3 + 0xd55a4));
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}

// 0x000d564c  joylink_dev_ota
undefined4 joylink_dev_ota(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  pthread_t pStack_c;

  iVar3 = DAT_000d56e4 + 0xd5664;
  if (param_1 == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = pthread_create(&pStack_c,(pthread_attr_t *)0x0,
                           *(__start_routine **)(iVar3 + DAT_000d56e8),param_1);
    if (iVar1 < 0) {
      printf((char *)(DAT_000d56f0 + 0xd56b4),DAT_000d56f4 + 0xd56ac,DAT_000d56ec + 0xd5758,0x26a);
      fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000d56f8));
      printf((char *)(DAT_000d56fc + 0xd56d0));
      return 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}

// 0x000d5700  joylink_dev_ota_status_upload
void joylink_dev_ota_status_upload(void)

{
  return;
}

// 0x000d5704  joylink_dev_https_post
undefined4 joylink_dev_https_post(void)

{
  return 0xffffffff;
}

// 0x000d570c  joylink_dev_run_status
undefined4 joylink_dev_run_status(void)

{
  return 0xffffffff;
}

// 0x000d5714  joylink_dev_parse_ctrl
undefined4 joylink_dev_parse_ctrl(int param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__ptr;
  long lVar8;
  undefined4 *puVar9;
  char *__s1;
  char *__s1_00;
  char *__s1_01;
  char *__s1_02;
  char *__s2;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  char acStack_68 [68];

  iVar2 = DAT_000d6048;
  iVar1 = DAT_000d6038 + 0xd5738;
  if (param_2 != (long *)0x0 && param_1 != 0) {
    iVar10 = 0;
    iVar12 = DAT_000d603c + 0xd5768;
    iVar11 = DAT_000d6040 + 0xd576c;
    iVar3 = param_1;
    printf((char *)(DAT_000d6044 + 0xd5774),iVar12,iVar11,0x24,param_1);
    puVar9 = *(undefined4 **)(iVar1 + DAT_000d604c);
    fflush((FILE *)*puVar9);
    printf((char *)(iVar2 + 0xd5788));
    iVar1 = cJSON_Parse(param_1);
    if (iVar1 != 0) {
      iVar2 = cJSON_GetObjectItem(iVar1,DAT_000d6050 + 0xd57bc);
      if ((iVar2 != 0) && (iVar3 = cJSON_GetArraySize(), 0 < iVar3)) {
        iVar11 = DAT_000d6054 + 0xd57dc;
        iVar12 = DAT_000d6058 + 0xd57e8;
        __s1 = (char *)(DAT_000d605c + 0xd57f4);
        __s1_00 = (char *)(DAT_000d6060 + 0xd5800);
        __s1_01 = (char *)(DAT_000d6064 + 0xd580c);
        __s1_02 = (char *)(DAT_000d6068 + 0xd5818);
        do {
          iVar4 = cJSON_GetArrayItem(iVar2,iVar10);
          if (iVar4 != 0) {
            iVar5 = cJSON_GetObjectItem(iVar4,iVar11);
            if (iVar5 == 0) break;
            iVar6 = cJSON_GetObjectItem(iVar4,iVar12);
            if (iVar6 != 0) {
              __s2 = *(char **)(iVar5 + 0x10);
              iVar7 = strcmp(__s1,__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  *param_2 = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  *param_2 = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d606c + 0xd5890,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp(__s1_00,__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  dVar13 = strtod(acStack_68,(char **)0x0);
                  param_2[1] = (long)(float)dVar13;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[1] = (long)(float)*(double *)(iVar6 + 0x18);
                }
                joylink_dev_user_data_set(DAT_000d6070 + 0xd58d4,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              if ((((*__s2 == 'C') && (__s2[1] == 'O')) && (__s2[2] == '2')) && (__s2[3] == '\0')) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  dVar13 = strtod(acStack_68,(char **)0x0);
                  param_2[2] = (long)(float)dVar13;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[2] = (long)(float)*(double *)(iVar6 + 0x18);
                }
                joylink_dev_user_data_set(DAT_000d6074 + 0xd5934,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp(__s1_01,__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[3] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[3] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d6078 + 0xd5974,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp(__s1_02,__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  dVar13 = strtod(acStack_68,(char **)0x0);
                  param_2[4] = (long)(float)dVar13;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[4] = (long)(float)*(double *)(iVar6 + 0x18);
                }
                joylink_dev_user_data_set(DAT_000d607c + 0xd59b8,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp((char *)(DAT_000d6080 + 0xd59cc),__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[5] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[5] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d6084 + 0xd59fc,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp((char *)(DAT_000d6088 + 0xd5a10),__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[6] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[6] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d608c + 0xd5a40,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp((char *)(DAT_000d6090 + 0xd5a54),__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[7] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[7] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d6094 + 0xd5a84,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp((char *)(DAT_000d6098 + 0xd5a98),__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[8] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[8] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d609c + 0xd5ac8,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp((char *)(DAT_000d60a0 + 0xd5adc),__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[9] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[9] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d60a4 + 0xd5b0c,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp((char *)(DAT_000d60a8 + 0xd5b20),__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[10] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[10] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d60ac + 0xd5b50,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp((char *)(DAT_000d60b0 + 0xd5b64),__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[0xb] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[0xb] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d60b4 + 0xd5b94,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar7 = strcmp((char *)(DAT_000d60b8 + 0xd5ba8),__s2);
              if (iVar7 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[0xc] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[0xc] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d60bc + 0xd5bd8,param_2);
                __s2 = *(char **)(iVar5 + 0x10);
              }
              iVar5 = strcmp((char *)(DAT_000d60c0 + 0xd5bec),__s2);
              if (iVar5 == 0) {
                if (*(int *)(iVar6 + 0xc) == 4) {
                  memset(acStack_68,0,0x40);
                  strcpy(acStack_68,*(char **)(iVar6 + 0x10));
                  lVar8 = strtol(acStack_68,(char **)0x0,10);
                  param_2[0xd] = lVar8;
                }
                else if (*(int *)(iVar6 + 0xc) == 3) {
                  param_2[0xd] = *(long *)(iVar6 + 0x14);
                }
                joylink_dev_user_data_set(DAT_000d60c4 + 0xd5c1c,param_2);
              }
              __ptr = (void *)cJSON_Print(iVar4);
              if (__ptr != (void *)0x0) {
                printf((char *)(DAT_000d60c8 + 0xd5c50),DAT_000d60cc + 0xd5c44,
                       DAT_000d60d0 + 0xd5c48,0xde,__ptr);
                fflush((FILE *)*puVar9);
                printf((char *)(DAT_000d60d4 + 0xd5c68));
                free(__ptr);
              }
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != iVar3);
      }
      cJSON_Delete(iVar1);
      return 0xffffffff;
    }
    printf((char *)(DAT_000d60d8 + 0xd6020),iVar12,iVar11,0x29,iVar3);
    fflush((FILE *)*puVar9);
    printf((char *)(iVar2 + 0xd5788));
  }
  return 0xffffffff;
}

// 0x000d60dc  joylink_dev_package_info
undefined4 joylink_dev_package_info(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *param1;
  char *__format;
  uint in_fpscr;
  undefined8 uVar7;
  char acStack_68 [68];

  if (param_2 != (int *)0x0) {
    iVar1 = cJSON_CreateObject();
    if (iVar1 != 0) {
      iVar2 = cJSON_CreateArray();
      uVar3 = 0;
      if (iVar2 != 0) {
        iVar6 = DAT_000d6798 + 0xd6128;
        uVar7 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
        param1 = (char *)(DAT_000d679c + 0xd6130);
        uVar3 = cJSON_CreateNumber((int)uVar7);
        __format = (char *)(DAT_000d67a4 + 0xd614c);
        cJSON_AddItemToObject(iVar1,DAT_000d67a0 + 0xd6148,uVar3);
        iVar5 = DAT_000d67ac + 0xd6168;
        cJSON_AddItemToObject(iVar1,DAT_000d67a8 + 0xd6164,iVar2);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67b0 + 0xd618c);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,*param_2);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67b4 + 0xd6200);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,__format,SUB84((double)(float)param_2[1],0),
                (int)((ulonglong)(double)(float)param_2[1] >> 0x20));
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67b8 + 0xd627c);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,__format,SUB84((double)(float)param_2[2],0),
                (int)((ulonglong)(double)(float)param_2[2] >> 0x20));
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67bc + 0xd62f8);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[3]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67c0 + 0xd636c);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,__format,SUB84((double)(float)param_2[4],0),
                (int)((ulonglong)(double)(float)param_2[4] >> 0x20));
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67c4 + 0xd63e4);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[5]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67c8 + 0xd644c);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[6]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67cc + 0xd64b4);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[7]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67d0 + 0xd651c);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[8]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67d4 + 0xd6584);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[9]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67d8 + 0xd65ec);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[10]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67dc + 0xd6654);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[0xb]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67e0 + 0xd66bc);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[0xc]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_CreateObject();
        cJSON_AddItemToArray(iVar2,uVar3);
        uVar4 = cJSON_CreateString(DAT_000d67e4 + 0xd6724);
        cJSON_AddItemToObject(uVar3,iVar6,uVar4);
        memset(acStack_68,0,0x40);
        sprintf(acStack_68,param1,param_2[0xd]);
        uVar4 = cJSON_CreateString(acStack_68);
        cJSON_AddItemToObject(uVar3,iVar5,uVar4);
        uVar3 = cJSON_Print(iVar1);
      }
      cJSON_Delete(iVar1);
      return uVar3;
    }
  }
  return 0;
}

// 0x000d67e8  joylink_dev_modelcode_info
undefined4 joylink_dev_modelcode_info(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = cJSON_CreateObject();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = cJSON_CreateArray(iVar1);
    uVar2 = 0;
    if (iVar3 != 0) {
      cJSON_AddItemToObject(iVar1,DAT_000d68c8 + 0xd6828,iVar3);
      uVar2 = cJSON_CreateObject();
      cJSON_AddItemToArray(iVar3,uVar2);
      uVar4 = cJSON_CreateString(DAT_000d68cc + 0xd686c);
      cJSON_AddItemToObject(uVar2,DAT_000d68d0 + 0xd6880,uVar4);
      uVar4 = cJSON_CreateString(DAT_000d68d4 + 0xd688c);
      cJSON_AddItemToObject(uVar2,DAT_000d68d8 + 0xd68a0,uVar4);
      uVar2 = cJSON_Print(iVar1);
    }
    cJSON_Delete(iVar1);
  }
  return uVar2;
}

// 0x000d68dc  joylink_parse_jlp
undefined4 joylink_parse_jlp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_000d6a10 + 0xd68f4;
  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = cJSON_Parse(param_2);
  if (iVar1 == 0) {
    printf((char *)(DAT_000d6a2c + 0xd69e4),DAT_000d6a30 + 0xd69dc,DAT_000d6a28 + 0xd69f0,0x1b0);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000d6a34));
    printf((char *)(DAT_000d6a38 + 0xd6a00));
    return 0xffffffff;
  }
  iVar2 = cJSON_GetObjectItem(iVar1,DAT_000d6a14 + 0xd6914);
  if (iVar2 != 0) {
    strcpy((char *)(param_1 + 0xa0),*(char **)(iVar2 + 0x10));
  }
  iVar2 = cJSON_GetObjectItem(iVar1,DAT_000d6a18 + 0xd6938);
  if (iVar2 != 0) {
    strcpy((char *)(param_1 + 0xbc),*(char **)(iVar2 + 0x10));
  }
  iVar2 = cJSON_GetObjectItem(iVar1,DAT_000d6a1c + 0xd695c);
  if (iVar2 != 0) {
    strcpy((char *)(param_1 + 0xdd),*(char **)(iVar2 + 0x10));
  }
  iVar2 = cJSON_GetObjectItem(iVar1,DAT_000d6a20 + 0xd6980);
  if (iVar2 != 0) {
    strcpy((char *)(param_1 + 0xfe),*(char **)(iVar2 + 0x10));
  }
  iVar2 = cJSON_GetObjectItem(iVar1,DAT_000d6a24 + 0xd69a4);
  if (iVar2 != 0) {
    *(short *)(param_1 + 4) = (short)*(undefined4 *)(iVar2 + 0x14);
  }
  cJSON_Delete(iVar1);
  return 0;
}

// 0x000d6a3c  joylink_socket_create
int joylink_socket_create(char *param_1,int param_2)

{
  hostent *phVar1;
  int __fd;
  int iVar2;
  uint uVar3;
  sockaddr local_18;

  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    local_18.sa_data._0_2_ = (ushort)((uint)param_2 >> 8) & 0xff | (ushort)(param_2 << 8);
    local_18.sa_data._2_4_ = *(undefined4 *)*phVar1->h_addr_list;
    local_18.sa_family = 2;
    __fd = socket(2,1,0);
    if ((__fd != -1) && (iVar2 = connect(__fd,&local_18,0x10), iVar2 != -1)) {
      uVar3 = fcntl(__fd,3,0);
      fcntl(__fd,4,uVar3 | 0x800);
      return __fd;
    }
  }
  return -1;
}

// 0x000d6adc  joylink_socket_recv
ssize_t joylink_socket_recv(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  __suseconds_t *p_Var5;
  timeval local_a8;
  fd_set local_a0;

  p_Var5 = &local_a8.tv_usec;
  do {
    p_Var5 = p_Var5 + 1;
    *p_Var5 = 0;
  } while (p_Var5 != local_a0.fds_bits + 0x1f);
  iVar4 = param_1 + 0x1f;
  if (-1 < param_1) {
    iVar4 = param_1;
  }
  local_a8.tv_usec = 0;
  iVar4 = iVar4 >> 5;
  uVar1 = 1 << (param_1 % 0x20 & 0xffU);
  local_a8.tv_sec = 2;
  local_a0.fds_bits[iVar4] = uVar1 | local_a0.fds_bits[iVar4];
  iVar2 = select(param_1 + 1,&local_a0,(fd_set *)0x0,(fd_set *)0x0,&local_a8);
  if ((iVar2 < 1) || ((uVar1 & local_a0.fds_bits[iVar4]) == 0)) {
    return -1;
  }
  sVar3 = recv(param_1,param_2,param_3,0);
  return sVar3;
}

// 0x000d6bb0  joylink_socket_send
int joylink_socket_send(int param_1,int param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;

  if (param_3 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      sVar1 = send(param_1,(void *)(param_2 + iVar2),param_3 - iVar2,0);
      iVar2 = iVar2 + sVar1;
      if (sVar1 == -1) {
        return -1;
      }
    } while (iVar2 < param_3);
  }
  return iVar2;
}

// 0x000d6c04  joylink_socket_close
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int joylink_socket_close(int __fd)

{
  int iVar1;

  iVar1 = (*(code *)PTR_close_003f5260)(__fd);
  return iVar1;
}

// 0x000d6c08  joylink_parse_url
undefined4 joylink_parse_url(char *param_1,int param_2)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  undefined4 uVar6;

  if ((param_2 == 0 || param_1 == (char *)0x0) ||
     (iVar1 = strncmp(param_1,(char *)(DAT_000d6d44 + 0xd6c30),7), iVar1 != 0)) {
    uVar6 = 0xffffffff;
  }
  else {
    param_1 = param_1 + 7;
    __s = strchr(param_1,0x2f);
    if (__s == (char *)0x0) {
      sVar2 = strlen(param_1);
      memcpy((void *)(param_2 + 0x100),param_1,sVar2);
    }
    else {
      sVar2 = strlen(param_1);
      sVar3 = strlen(__s);
      memcpy((void *)(param_2 + 0x100),param_1,sVar2 - sVar3);
      if (__s[1] != '\0') {
        sVar2 = strlen(__s);
        memcpy((void *)(param_2 + 0x144),__s + 1,sVar2 - 1);
      }
    }
    pcVar4 = strchr((char *)(param_2 + 0x100),0x3a);
    if (pcVar4 == (char *)0x0) {
      *(undefined4 *)(param_2 + 0x140) = 0x50;
    }
    else {
      *pcVar4 = '\0';
      lVar5 = strtol(pcVar4 + 1,(char **)0x0,10);
      *(long *)(param_2 + 0x140) = lVar5;
    }
    sVar2 = strlen(__s);
    pcVar4 = __s + sVar2;
    while( true ) {
      sVar3 = sVar2;
      uVar6 = 0;
      if (pcVar4 == __s) break;
      pcVar4 = pcVar4 + -1;
      sVar2 = sVar3 - 1;
      if (*pcVar4 == '/') {
        strcpy((char *)(param_2 + 0x184),__s + sVar3);
        return 0;
      }
    }
  }
  return uVar6;
}

// 0x000d6d48  joylink_get_file_size
long joylink_get_file_size(undefined4 param_1,int param_2)

{
  size_t sVar1;
  char *pcVar2;
  long lVar3;
  char *__format;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char acStack_428 [512];
  char acStack_228 [516];

  iVar8 = DAT_000d6f60 + 0xd6d68;
  iVar7 = DAT_000d6f64 + 0xd6d70;
  iVar4 = DAT_000d6f68 + 0xd6d88;
  pcVar6 = (char *)(DAT_000d6f6c + 0xd6d90);
  memset(acStack_428,0,0x200);
  memset(acStack_228,0,0x200);
  sprintf(acStack_428,(char *)(DAT_000d6f70 + 0xd6dc4),(char *)(param_2 + 0x144),
          (char *)(param_2 + 0x100),*(int *)(param_2 + 0x140));
  printf((char *)(DAT_000d6f74 + 0xd6ddc),iVar8,iVar7,0xae,acStack_428);
  puVar5 = *(undefined4 **)(iVar4 + DAT_000d6f78);
  fflush((FILE *)*puVar5);
  printf(pcVar6);
  sVar1 = strlen(acStack_428);
  iVar4 = joylink_socket_send(param_1,acStack_428,sVar1);
  if (iVar4 < 0) {
    printf((char *)(DAT_000d6fa0 + 0xd6f18),iVar8,iVar7,0xb1);
    fflush((FILE *)*puVar5);
    printf(pcVar6);
  }
  else {
    iVar4 = 0;
    do {
      iVar7 = joylink_socket_recv(param_1,acStack_228 + iVar4,0x200 - iVar4);
      iVar4 = iVar4 + iVar7;
      if (iVar7 < 0) {
        printf((char *)(DAT_000d6f7c + 0xd6e64),DAT_000d6f80 + 0xd6e5c,DAT_000d6f84 + 0xd6e60,0xb9);
        fflush((FILE *)*puVar5);
        printf((char *)(DAT_000d6f88 + 0xd6e78));
        return -1;
      }
    } while (iVar4 < 0x33);
    iVar7 = DAT_000d6f8c + 0xd6ea0;
    iVar4 = DAT_000d6f90 + 0xd6ea4;
    __format = (char *)(DAT_000d6f98 + 0xd6ebc);
    pcVar6 = acStack_228;
    printf((char *)(DAT_000d6f94 + 0xd6eb8),iVar7,iVar4,0xcc,acStack_228);
    fflush((FILE *)*puVar5);
    printf(__format);
    pcVar2 = strstr(acStack_228,(char *)(DAT_000d6f9c + 0xd6edc));
    if (pcVar2 != (char *)0x0) {
      lVar3 = strtol(pcVar2 + 0x10,(char **)0x0,10);
      return lVar3;
    }
    printf((char *)(DAT_000d6fa4 + 0xd6f48),iVar7,iVar4,0xd0,pcVar6);
    fflush((FILE *)*puVar5);
    printf(__format);
  }
  return -1;
}

// 0x000d6fa8  joylink_ota_get_info
int joylink_ota_get_info(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *__format;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *__format_00;

  iVar4 = DAT_000d71a8 + 0xd6fc0;
  if (param_1 == 0) {
    printf((char *)(DAT_000d71e4 + 0xd7188),DAT_000d71e8 + 0xd7180,DAT_000d71e0 + 0xd7194,0xe6);
    fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000d71bc));
    printf((char *)(DAT_000d71ec + 0xd71a4));
  }
  else {
    iVar1 = joylink_parse_url();
    iVar2 = DAT_000d71b8;
    if (iVar1 == 0) {
      iVar1 = DAT_000d71ac + 0xd7008;
      iVar6 = DAT_000d71b0 + 0xd6ffc;
      printf((char *)(DAT_000d71b4 + 0xd7010),iVar6,iVar1,0xee,param_2 + 0x100,
             *(undefined4 *)(param_2 + 0x140));
      __format_00 = (char *)(iVar2 + 0xd7020);
      puVar5 = *(undefined4 **)(iVar4 + DAT_000d71bc);
      fflush((FILE *)*puVar5);
      printf(__format_00);
      printf((char *)(DAT_000d71c0 + 0xd7050),iVar6,iVar1,0xef,param_2 + 0x144,param_2 + 0x184);
      fflush((FILE *)*puVar5);
      printf(__format_00);
      iVar4 = joylink_socket_create(param_2 + 0x100,*(undefined4 *)(param_2 + 0x140));
      if (iVar4 < 0) {
        uVar3 = 0xf3;
        __format = (char *)(DAT_000d71d8 + 0xd7138);
      }
      else {
        iVar2 = joylink_get_file_size(iVar4,param_2);
        *(int *)(param_2 + 0x1c4) = iVar2;
        if (0 < iVar2) {
          printf((char *)(DAT_000d71c4 + 0xd70a8),iVar6,iVar1,0xfc,iVar2);
          fflush((FILE *)*puVar5);
          printf(__format_00);
          joylink_memory_init(param_2 + 0x184,0);
          iVar4 = joylink_socket_close(iVar4);
          return iVar4;
        }
        uVar3 = 0xf9;
        __format = (char *)(DAT_000d71dc + 0xd7164);
      }
      printf(__format,iVar6,iVar1,uVar3);
      fflush((FILE *)*puVar5);
      printf(__format_00);
    }
    else {
      printf((char *)(DAT_000d71cc + 0xd70f8),DAT_000d71d0 + 0xd70f0,DAT_000d71c8 + 0xd7104,0xeb);
      fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000d71bc));
      printf((char *)(DAT_000d71d4 + 0xd7114));
    }
  }
  return -1;
}

// 0x000d71f0  joylink_ota_set_download_len
long joylink_ota_set_download_len(undefined4 param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char acStack_520 [256];
  char acStack_420 [1024];

  iVar7 = *(int *)(param_2 + 0x1c4);
  iVar5 = DAT_000d747c + 0xd7218;
  memset(acStack_520,0,0x100);
  memset(acStack_420,0,0x400);
  iVar9 = iVar7 - *(int *)(param_2 + 0x1c8);
  if (iVar9 < iVar7) {
  }
  else {
    iVar9 = iVar7;
  }
  sprintf(acStack_520,(char *)(DAT_000d7480 + 0xd725c),(char *)(param_2 + 0x144),
          (char *)(param_2 + 0x100),*(int *)(param_2 + 0x140),*(int *)(param_2 + 0x1c8),iVar7);
  sVar1 = strlen(acStack_520);
  iVar7 = joylink_socket_send(param_1,acStack_520,sVar1);
  if (iVar7 < 0) {
    lVar4 = -1;
    printf((char *)(DAT_000d74b8 + 0xd7414),DAT_000d74bc + 0xd740c,DAT_000d74b4 + 0xd7438,0x11c);
    fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000d749c));
    printf((char *)(DAT_000d74c0 + 0xd7430));
  }
  else {
    pcVar8 = (char *)(DAT_000d7484 + 0xd72a8);
    iVar7 = 0;
    memset(acStack_420,0,0x400);
    do {
      iVar2 = joylink_socket_recv(param_1,acStack_420 + iVar7,1);
      iVar7 = iVar7 + iVar2;
      if (iVar2 < 0) {
        printf((char *)(DAT_000d74a8 + 0xd73cc),DAT_000d74ac + 0xd73c4,DAT_000d74a4 + 0xd73f0,0x124)
        ;
        fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000d749c));
        printf((char *)(DAT_000d74b0 + 0xd73e8));
        return -1;
      }
    } while ((iVar7 < 200) || (pcVar3 = strstr(acStack_420,pcVar8), pcVar3 == (char *)0x0));
    pcVar8 = strstr(acStack_420,(char *)(DAT_000d7488 + 0xd72f4));
    iVar7 = DAT_000d748c;
    if (pcVar8 == (char *)0x0) {
      lVar4 = -1;
      printf((char *)(DAT_000d74c8 + 0xd745c),DAT_000d74cc + 0xd7454,
             (int)&DAT_000d7480 + DAT_000d74c4,0x131);
      fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000d749c));
      printf((char *)(DAT_000d74d0 + 0xd7478));
    }
    else {
      iVar2 = DAT_000d7490 + 0xd731c;
      lVar4 = strtol(pcVar8 + 0x10,(char **)0x0,10);
      pcVar8 = (char *)(DAT_000d7498 + 0xd7344);
      printf((char *)(DAT_000d7494 + 0xd733c),iVar2,iVar7 + 0xd7344,0x139,acStack_420);
      puVar6 = *(undefined4 **)(iVar5 + DAT_000d749c);
      fflush((FILE *)*puVar6);
      printf(pcVar8);
      printf((char *)(DAT_000d74a0 + 0xd7380),iVar2,iVar7 + 0xd7344,0x13a,iVar9,lVar4);
      fflush((FILE *)*puVar6);
      printf(pcVar8);
      if (lVar4 != iVar9) {
        lVar4 = -1;
      }
    }
  }
  return lVar4;
}

// 0x000d74d4  joylink_ota_check_crc
undefined4 joylink_ota_check_crc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *__format;
  undefined1 auStack_420 [1024];

  iVar2 = DAT_000d7630 + 0xd7544;
  iVar5 = DAT_000d7634 + 0xd7504;
  iVar3 = DAT_000d763c + 0xd751c;
  printf((char *)(DAT_000d7638 + 0xd7518),iVar5,iVar2,0x1aa,param_2);
  puVar4 = *(undefined4 **)(iVar3 + DAT_000d7640);
  __format = (char *)(DAT_000d7644 + 0xd7534);
  fflush((FILE *)*puVar4);
  printf(__format);
  make_crc32_table();
  iVar3 = joylink_memory_init(param_2,1);
  if (iVar3 < 0) {
    printf((char *)(DAT_000d7658 + 0xd7618),iVar5,iVar2,0x1b0);
    fflush((FILE *)*puVar4);
    printf(__format);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = 0;
    iVar3 = iVar2;
    while( true ) {
      memset(auStack_420,0,0x400);
      iVar5 = joylink_memory_read(0,auStack_420,0x400);
      if (iVar5 < 1) break;
      iVar3 = iVar3 + iVar5;
      iVar2 = make_crc(iVar2,auStack_420,iVar5);
    }
    joylink_memory_finish();
    printf((char *)(DAT_000d764c + 0xd75dc),DAT_000d7650 + 0xd75c8,DAT_000d7648 + 0xd7614,0x1bf,
           param_1,iVar2,iVar3);
    fflush((FILE *)*puVar4);
    printf((char *)(DAT_000d7654 + 0xd75f0));
    uVar1 = 0;
    if (param_1 != iVar2) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

// 0x000d765c  joylink_ota_report_status
void joylink_ota_report_status(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char acStack_b8 [33];
  char acStack_97 [11];
  undefined4 local_8c;
  char acStack_88 [100];
  undefined4 local_24;

  iVar1 = DAT_000d770c;
  iVar2 = DAT_000d7710 + 0xd7684;
  strcpy(acStack_b8,(char *)(DAT_000d770c + 0xd7680));
  strcpy(acStack_97,(char *)(iVar1 + 0xd76a1));
  local_8c = param_1;
  printf((char *)(DAT_000d7718 + 0xd76cc),DAT_000d771c + 0xd76bc,(int)&DAT_000d7720 + DAT_000d7714,
         0x1d6,param_1,*(undefined4 *)(iVar1 + 0xd777c));
  fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000d7720));
  printf((char *)(DAT_000d7724 + 0xd76ec));
  local_24 = param_2;
  strcpy(acStack_88,param_3);
  joylink_server_ota_status_upload_req(acStack_b8);
  return;
}

// 0x000d7728  joylink_ota_get_data
undefined4 joylink_ota_get_data(int param_1)

{
  int __fd;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *__format;
  int iVar4;
  char *__format_00;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 local_42c;
  undefined1 auStack_428 [1028];

  iVar5 = DAT_000d79bc + 0xd7748;
  memset(auStack_428,0,0x400);
  local_42c = 0;
  __fd = joylink_socket_create(param_1 + 0x100,*(undefined4 *)(param_1 + 0x140));
  if (__fd < 0) {
    printf((char *)(DAT_000d7a04 + 0xd7998),DAT_000d7a08 + 0xd7990,joylink_ota_task + DAT_000d7a00,
           0x15c);
    fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000d79c8));
    printf((char *)(DAT_000d7a0c + 0xd79b4));
    uVar3 = 0xffffffff;
  }
  else {
    joylink_util_timer_reset(&local_42c);
    joylink_ota_report_status(0,0,DAT_000d79c0 + 0xd778c);
    if (*(int *)(param_1 + 0x1c8) < *(int *)(param_1 + 0x1c4)) {
      puVar6 = *(undefined4 **)(iVar5 + DAT_000d79c8);
      iVar5 = DAT_000d79c4 + 0xd7830;
      iVar4 = DAT_000d79cc + 0xd77c4;
      iVar7 = DAT_000d79d0 + 0xd77d4;
      __format = (char *)(DAT_000d79d4 + 0xd77d8);
      __format_00 = (char *)(DAT_000d79d8 + 0xd77dc);
      do {
        iVar1 = joylink_ota_set_download_len(__fd,param_1);
        iVar8 = iVar1;
        if (iVar1 < 0) {
          printf((char *)(DAT_000d79f0 + 0xd7944),DAT_000d79f4 + 0xd793c,
                 (int)&DAT_000d79bc + DAT_000d79ec,0x166);
          fflush((FILE *)*puVar6);
          printf((char *)(DAT_000d79f8 + 0xd7958));
          break;
        }
        for (; iVar8 != 0; iVar8 = iVar8 - iVar2) {
          memset(auStack_428,0,0x400);
          iVar2 = joylink_socket_recv(__fd,auStack_428,0x400);
          if (iVar2 < 1) {
            printf((char *)(DAT_000d79e0 + 0xd7864),DAT_000d79e4 + 0xd785c,DAT_000d79dc + 0xd78dc,
                   0x176);
            fflush((FILE *)*puVar6);
            printf((char *)(DAT_000d79e8 + 0xd7878));
            goto LAB_000d7878;
          }
          joylink_memory_write(0,auStack_428,iVar2);
        }
        iVar1 = iVar1 + *(int *)(param_1 + 0x1c8);
        iVar8 = (iVar1 * 100) / *(int *)(param_1 + 0x1c4);
        *(int *)(param_1 + 0x1cc) = iVar8;
        *(int *)(param_1 + 0x1c8) = iVar1;
        printf(__format,iVar4,iVar5,0x18b,iVar8);
        fflush((FILE *)*puVar6);
        printf(__format_00);
        iVar8 = joylink_util_is_time_out(local_42c,300000);
        if (iVar8 != 0) {
          joylink_ota_report_status(0,*(undefined4 *)(param_1 + 0x1cc),DAT_000d79fc + 0xd7970);
          break;
        }
        joylink_ota_report_status(0,*(undefined4 *)(param_1 + 0x1cc),iVar7);
      } while (*(int *)(param_1 + 0x1c8) < *(int *)(param_1 + 0x1c4));
    }
LAB_000d7878:
    joylink_memory_finish();
    joylink_socket_close(__fd);
    uVar3 = 0;
    if (*(int *)(param_1 + 0x1c4) != *(int *)(param_1 + 0x1c8)) {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

// 0x000d7a10  joylink_ota_task
int joylink_ota_task(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *__s;
  char *__format;
  int iVar8;
  undefined1 auStack_1f8 [388];
  undefined1 auStack_74 [72];
  undefined4 local_2c;

  iVar2 = DAT_000d7ca0;
  iVar3 = DAT_000d7c98;
  __s = (undefined4 *)(DAT_000d7c98 + 0xd7a30);
  iVar8 = DAT_000d7c9c + 0xd7a38;
  memset(__s,0,0x100);
  iVar6 = DAT_000d7ca8;
  iVar1 = DAT_000d7ca4;
  memcpy(__s,param_1,0x100);
  iVar6 = iVar6 + 0xd7afc;
  __format = (char *)(iVar1 + 0xd7a70);
  printf((char *)(DAT_000d7cac + 0xd7a78),iVar8,iVar6,0x1e9);
  puVar4 = *(undefined4 **)(iVar2 + 0xd7a58 + DAT_000d7cb0);
  fflush((FILE *)*puVar4);
  printf(__format);
  pcVar7 = (char *)(iVar3 + 0xd7a34);
  printf((char *)(DAT_000d7cb4 + 0xd7af0),iVar8,iVar6,0x1ed,*__s,pcVar7,iVar3 + 0xd7a55,
         *(undefined4 *)(iVar3 + 0xd7a60),iVar3 + 0xd7a64,*(undefined4 *)(iVar3 + 0xd7ac8),
         iVar3 + 0xd7acc);
  fflush((FILE *)*puVar4);
  printf(__format);
  memset(auStack_1f8,0,0x1d0);
  *(undefined4 *)(iVar3 + 0xd7b30) = *(undefined4 *)(iVar3 + 0xd7a60);
  iVar1 = joylink_ota_get_info(iVar3 + 0xd7acc,auStack_1f8);
  if (iVar1 < 0) {
    joylink_ota_report_status(3,0,DAT_000d7cd0 + 0xd7c08);
    uVar5 = 0x1f6;
    pcVar7 = (char *)(DAT_000d7cd4 + 0xd7c20);
  }
  else {
    iVar1 = joylink_ota_get_data(auStack_1f8);
    if (iVar1 < 0) {
      joylink_ota_report_status(3,0,DAT_000d7cd8 + 0xd7c54);
      uVar5 = 0x1fd;
      pcVar7 = (char *)(DAT_000d7cdc + 0xd7c6c);
    }
    else {
      iVar1 = joylink_ota_check_crc(*(undefined4 *)(iVar3 + 0xd7ac8),auStack_74);
      if (-1 < iVar1) {
        iVar1 = **(int **)(iVar2 + 0xd7a58 + DAT_000d7cb8);
        iVar2 = strcmp((char *)(iVar1 + 0xbc),pcVar7);
        if (iVar2 == 0) {
          *(short *)(iVar1 + 4) = (short)*(undefined4 *)(iVar3 + 0xd7b30);
        }
        else {
          joylink_dev_sub_version_update(pcVar7,*(undefined4 *)(iVar3 + 0xd7b30));
        }
        joylink_ota_report_status(2,local_2c,DAT_000d7cbc + 0xd7b90);
        memset(auStack_1f8,0,0x1d0);
        printf((char *)(DAT_000d7cc4 + 0xd7bc4),DAT_000d7cc8 + 0xd7bbc,DAT_000d7cc0 + 0xd7c54,0x213)
        ;
        fflush((FILE *)*puVar4);
        iVar3 = printf((char *)(DAT_000d7ccc + 0xd7bdc));
        return iVar3;
      }
      joylink_ota_report_status(3,0,DAT_000d7ce0 + 0xd7c80);
      uVar5 = 0x204;
      pcVar7 = (char *)((int)&DAT_000d7c98 + DAT_000d7ce4);
    }
  }
  printf(pcVar7,iVar8,iVar6,uVar5);
  fflush((FILE *)*puVar4);
  printf(__format);
  return 0;
}

// 0x000d7ce8  joylink_dev_sub_data_save
void joylink_dev_sub_data_save(void)

{
  FILE *__s;
  int iVar1;
  char *__ptr;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;

  iVar1 = DAT_000d7d9c + 0xd7cfc;
  piVar3 = *(int **)(iVar1 + DAT_000d7da0);
  if (*piVar3 < 1) {
    system((char *)(DAT_000d7db0 + 0xd7d90));
    *piVar3 = 0;
    return;
  }
  __s = fopen((char *)**(undefined4 **)(iVar1 + DAT_000d7da4),(char *)(DAT_000d7da8 + 0xd7d1c));
  pcVar4 = *(char **)(iVar1 + DAT_000d7dac) + 0x1f4a;
  __ptr = *(char **)(iVar1 + DAT_000d7dac);
  do {
    while (*__ptr != '\0') {
      pcVar2 = __ptr + 0x10b;
      fwrite(__ptr,0x10b,1,__s);
      __ptr = pcVar2;
      if (pcVar2 == pcVar4) goto LAB_000d7d78;
    }
    __ptr = __ptr + 0x10b;
  } while (__ptr != pcVar4);
LAB_000d7d78:
  fclose(__s);
  return;
}

// 0x000d7db4  joylink_dev_sub_data_read
void joylink_dev_sub_data_read(void)

{
  FILE *__stream;
  int iVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  void *__s;

  iVar4 = DAT_000d7e48 + 0xd7dc8;
  __stream = fopen((char *)**(undefined4 **)(iVar4 + DAT_000d7e4c),(char *)(DAT_000d7e50 + 0xd7dd4))
  ;
  iVar1 = DAT_000d7e58;
  if (__stream == (FILE *)0x0) {
    return;
  }
  piVar3 = *(int **)(iVar4 + DAT_000d7e54);
  *piVar3 = 0;
  __s = *(void **)(iVar4 + iVar1);
  memset(__s,0,0x1f4a);
  iVar1 = 0;
  while (sVar2 = fread((void *)(iVar1 * 0x10b + (int)__s),0x10b,1,__stream), 0 < (int)sVar2) {
    iVar1 = *piVar3 + 1;
    *piVar3 = iVar1;
  }
  fclose(__stream);
  return;
}

// 0x000d7e5c  joylink_dev_sub_save_auth_value
undefined4
joylink_dev_sub_save_auth_value(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__s2;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  iVar3 = 0;
  pcVar4 = *(char **)(DAT_000d7f1c + 0xd7e7c + DAT_000d7f20);
  __s2 = pcVar4;
  while( true ) {
    iVar1 = strcmp(param_1,__s2);
    if ((iVar1 == 0) && (iVar1 = strcmp(param_2,__s2 + 8), iVar1 == 0)) break;
    iVar3 = iVar3 + 1;
    __s2 = __s2 + 0x10b;
    if (iVar3 == 0x1e) {
      uVar2 = 0xffffffff;
LAB_000d7ec4:
      joylink_dev_sub_data_save();
      return uVar2;
    }
  }
  pcVar4 = pcVar4 + iVar3 * 0x10b + 0xc5;
  memset(pcVar4,0,0x21);
  joylink_util_byte2hexstr(param_3,0x10,pcVar4,0x21,param_4);
  printf((char *)(DAT_000d7f24 + 0xd7f18),param_2,pcVar4);
  uVar2 = 0;
  goto LAB_000d7ec4;
}

// 0x000d7f28  joylink_dev_sub_add
undefined4 joylink_dev_sub_add(char *param_1)

{
  int iVar1;
  char *__s2;
  int *piVar2;
  int iVar3;
  char *__s2_00;
  char *pcVar4;
  int iVar5;

  iVar5 = DAT_000d7fe0 + 0xd7f44;
  pcVar4 = *(char **)(iVar5 + DAT_000d7fe4);
  __s2_00 = pcVar4;
  while( true ) {
    iVar1 = strcmp(param_1,__s2_00);
    __s2 = __s2_00 + 8;
    __s2_00 = __s2_00 + 0x10b;
    if ((iVar1 == 0) && (iVar1 = strcmp(param_1 + 8,__s2), iVar1 == 0)) break;
    if (__s2_00 == pcVar4 + 0x1f4a) {
      iVar1 = 0;
      do {
        iVar3 = iVar1 * 0x10b;
        iVar1 = iVar1 + 1;
        if (pcVar4[iVar3] == '\0') {
          memcpy(pcVar4 + iVar3,param_1,0x10b);
          piVar2 = *(int **)(iVar5 + DAT_000d7fe8);
          *piVar2 = *piVar2 + 1;
          return 0;
        }
      } while (iVar1 != 0x1e);
      return 0;
    }
  }
  return 0;
}

// 0x000d7fec  joylink_sub_dev_del
undefined4 joylink_sub_dev_del(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *__s2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  iVar4 = DAT_000d8064 + 0xd8008;
  iVar5 = *(int *)(iVar4 + DAT_000d8068);
  __s2 = (char *)(iVar5 + 0x21);
  do {
    iVar1 = strcmp(param_1,__s2);
    __s2 = __s2 + 0x10b;
    if (iVar1 == 0) {
      memset((void *)(iVar3 * 0x10b + iVar5),0,0x10b);
      piVar2 = *(int **)(iVar4 + DAT_000d806c);
      *piVar2 = *piVar2 + -1;
      return 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x1e);
  return 0;
}

// 0x000d8070  joylink_dev_sub_get_by_feedid
undefined4 joylink_dev_sub_get_by_feedid(char *param_1,void *param_2)

{
  int iVar1;
  char *__s2;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = *(int *)(DAT_000d80e0 + 0xd8090 + DAT_000d80e4);
  __s2 = (char *)(iVar3 + 0x21);
  do {
    iVar1 = strcmp(param_1,__s2);
    __s2 = __s2 + 0x10b;
    if (iVar1 == 0) {
      memcpy(param_2,(void *)(iVar2 * 0x10b + iVar3),0x10b);
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x1e);
  return 0xffffffff;
}

// 0x000d80e8  joylink_sub_dev_get_by_uuid_mac
undefined4 joylink_sub_dev_get_by_uuid_mac(char *param_1,char *param_2,void *param_3)

{
  int iVar1;
  char *__s2;
  int iVar2;
  char *pcVar3;

  iVar2 = 0;
  pcVar3 = *(char **)(DAT_000d816c + 0xd8108 + DAT_000d8170);
  __s2 = pcVar3;
  while( true ) {
    iVar1 = strcmp(param_1,__s2);
    if ((iVar1 == 0) && (iVar1 = strcmp(param_2,__s2 + 8), iVar1 == 0)) break;
    iVar2 = iVar2 + 1;
    __s2 = __s2 + 0x10b;
    if (iVar2 == 0x1e) {
      return 0;
    }
  }
  memcpy(param_3,pcVar3 + iVar2 * 0x10b,0x10b);
  return 0;
}

// 0x000d8174  joylink_dev_sub_update_keys_by_uuid_mac
undefined4 joylink_dev_sub_update_keys_by_uuid_mac(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  iVar8 = 0;
  pcVar9 = *(char **)(DAT_000d8304 + 0xd8194 + DAT_000d8308);
  pcVar6 = pcVar9;
  while( true ) {
    iVar2 = strcmp(param_1,pcVar6);
    if ((iVar2 == 0) && (iVar2 = strcmp(param_2,pcVar6 + 8), iVar2 == 0)) break;
    iVar8 = iVar8 + 1;
    pcVar6 = pcVar6 + 0x10b;
    if (iVar8 == 0x1e) {
      uVar7 = 0xffffffff;
LAB_000d81e0:
      joylink_dev_sub_data_save();
      return uVar7;
    }
  }
  pcVar6 = pcVar9 + iVar8 * 0x10b + 0x42;
  pcVar5 = (char *)(param_3 + 0x42);
  do {
    pcVar4 = pcVar5 + 0x10;
    uVar11 = *(undefined4 *)(pcVar5 + 4);
    pcVar3 = pcVar6 + 0x10;
    uVar10 = *(undefined4 *)(pcVar5 + 8);
    uVar7 = *(undefined4 *)(pcVar5 + 0xc);
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    *(undefined4 *)(pcVar6 + 4) = uVar11;
    *(undefined4 *)(pcVar6 + 8) = uVar10;
    *(undefined4 *)(pcVar6 + 0xc) = uVar7;
    pcVar6 = pcVar3;
    pcVar5 = pcVar4;
  } while (pcVar4 != (char *)(param_3 + 0x62));
  *pcVar3 = *pcVar4;
  pcVar6 = (char *)(param_3 + 99);
  pcVar5 = pcVar9 + iVar8 * 0x10b + 99;
  do {
    pcVar3 = pcVar6 + 0x10;
    uVar11 = *(undefined4 *)(pcVar6 + 4);
    pcVar4 = pcVar5 + 0x10;
    uVar10 = *(undefined4 *)(pcVar6 + 8);
    uVar7 = *(undefined4 *)(pcVar6 + 0xc);
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    *(undefined4 *)(pcVar5 + 4) = uVar11;
    *(undefined4 *)(pcVar5 + 8) = uVar10;
    *(undefined4 *)(pcVar5 + 0xc) = uVar7;
    pcVar6 = pcVar3;
    pcVar5 = pcVar4;
  } while (pcVar3 != (char *)(param_3 + 0x83));
  *pcVar4 = *pcVar3;
  pcVar6 = pcVar9 + iVar8 * 0x10b + 0x21;
  pcVar5 = (char *)(param_3 + 0x21);
  do {
    pcVar4 = pcVar5 + 0x10;
    uVar11 = *(undefined4 *)(pcVar5 + 4);
    pcVar3 = pcVar6 + 0x10;
    uVar10 = *(undefined4 *)(pcVar5 + 8);
    uVar7 = *(undefined4 *)(pcVar5 + 0xc);
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    *(undefined4 *)(pcVar6 + 4) = uVar11;
    *(undefined4 *)(pcVar6 + 8) = uVar10;
    *(undefined4 *)(pcVar6 + 0xc) = uVar7;
    pcVar6 = pcVar3;
    pcVar5 = pcVar4;
  } while (pcVar4 != (char *)(param_3 + 0x41));
  *pcVar3 = *pcVar4;
  uVar7 = 0;
  cVar1 = *(char *)(param_3 + 0x1f);
  pcVar9[iVar8 * 0x10b + 0x1e] = *(char *)(param_3 + 0x1e);
  pcVar9[iVar8 * 0x10b + 0x1f] = cVar1;
  pcVar9[iVar8 * 0x10b + 0x19] = '\0';
  pcVar9[iVar8 * 0x10b + 0x1a] = '\0';
  pcVar9[iVar8 * 0x10b + 0x1b] = '\0';
  pcVar9[iVar8 * 0x10b + 0x1c] = '\0';
  goto LAB_000d81e0;
}

// 0x000d830c  joylink_dev_sub_version_update
undefined4 joylink_dev_sub_version_update(char *param_1,undefined1 param_2)

{
  int iVar1;
  char *__s2;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(DAT_000d8374 + 0xd831c + DAT_000d8378);
  iVar2 = 0;
  __s2 = (char *)(iVar3 + 0x21);
  do {
    iVar1 = strcmp(param_1,__s2);
    __s2 = __s2 + 0x10b;
    if (iVar1 == 0) {
      *(undefined1 *)(iVar2 * 0x10b + iVar3 + 0x18) = param_2;
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x1e);
  return 0xffffffff;
}

// 0x000d837c  joylink_dev_sub_devs_get
void * joylink_dev_sub_devs_get(int *param_1)

{
  char *pcVar1;
  int iVar2;
  void *__s;
  void *__src;
  int iVar3;
  size_t __size;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = DAT_000d8440 + 0xd839c;
  if (*(char *)(DAT_000d843c + 0xd8390) == '\0') {
    *(char *)(DAT_000d843c + 0xd8390) = '\x01';
    joylink_dev_sub_data_read();
  }
  iVar3 = 0;
  iVar4 = 0;
  iVar5 = **(int **)(iVar6 + DAT_000d8444);
  __size = iVar5 * 0x10b;
  __s = malloc(__size);
  memset(__s,0,__size);
  iVar6 = *(int *)(iVar6 + DAT_000d8448);
  do {
    pcVar1 = (char *)(iVar6 + iVar3);
    __src = (void *)(iVar6 + iVar3);
    iVar3 = iVar3 + 0x10b;
    iVar2 = iVar4 * 0x10b;
    if (*pcVar1 != '\0') {
      iVar4 = iVar4 + 1;
      memcpy((void *)(iVar2 + (int)__s),__src,0x10b);
    }
  } while (iVar3 != 0x1f4a);
  *param_1 = iVar5;
  return __s;
}

// 0x000d844c  joylink_dev_sub_ctrl
undefined4 joylink_dev_sub_ctrl(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = DAT_000d84e4 + 0xd8484;
  printf((char *)(DAT_000d84dc + 0xd8480),DAT_000d84d8 + 0xd8478,DAT_000d84e0 + 0xd847c,0x169,
         param_1,param_3);
  fflush((FILE *)**(undefined4 **)(iVar1 + DAT_000d84e8));
  printf((char *)(DAT_000d84ec + 0xd84a4));
  if (*(int *)(DAT_000d84f0 + 0xd84b4) == 0) {
    *(undefined4 *)(DAT_000d84f0 + 0xd84b4) = 1;
  }
  else if (*(int *)(DAT_000d84f0 + 0xd84b4) == 1) {
    *(undefined4 *)(DAT_000d84f0 + 0xd84b4) = 0;
  }
  return 0;
}

// 0x000d84f4  joylink_dev_sub_get_snap_shot
void * joylink_dev_sub_get_snap_shot(undefined4 param_1,size_t *param_2)

{
  void *__s;
  size_t __n;
  char *__s_00;
  char acStack_b0 [76];
  char acStack_64 [80];

  memcpy(acStack_b0,(void *)(DAT_000d859c + 0xd8514),0x4a);
  memcpy(acStack_64,(void *)(DAT_000d85a0 + 0xd852c),0x4a);
  __s = malloc(100);
  __s_00 = acStack_64;
  if ((*(int *)(DAT_000d85a4 + 0xd8548) != 0) &&
     (__s_00 = acStack_b0, *(int *)(DAT_000d85a4 + 0xd8548) != 1)) {
    __s_00 = (char *)0x0;
  }
  if (__s != (void *)0x0) {
    memset(__s,0,100);
    __n = strlen(__s_00);
    memcpy(__s,__s_00,__n);
    *param_2 = __n;
  }
  return __s;
}

// 0x000d85a8  joylink_dev_sub_unbind
undefined4 joylink_dev_sub_unbind(char *param_1)

{
  int iVar1;
  char *__s2;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = 0;
  iVar3 = DAT_000d867c + 0xd85e8;
  printf((char *)(DAT_000d8674 + 0xd85e4),DAT_000d8678 + 0xd85e0,DAT_000d8670 + 0xd85ec,0x1a9,
         param_1);
  fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000d8680));
  printf((char *)(DAT_000d8684 + 0xd8604));
  iVar4 = *(int *)(iVar3 + DAT_000d8688);
  __s2 = (char *)(iVar4 + 0x21);
  do {
    iVar1 = strcmp(param_1,__s2);
    __s2 = __s2 + 0x10b;
    if (iVar1 == 0) {
      memset((void *)(iVar2 * 0x10b + iVar4),0,0x10b);
      **(int **)(iVar3 + DAT_000d868c) = **(int **)(iVar3 + DAT_000d868c) + -1;
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x1e);
  joylink_dev_sub_data_save();
  return 0;
}

// 0x000d8690  joylink_memory_init
undefined4 joylink_memory_init(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(DAT_000d8700 + 0xd86a0 + DAT_000d8704);
  if (0 < *piVar2) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    iVar1 = 0x241;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    iVar1 = 0x40;
  }
  iVar1 = open(param_1,iVar1,0x1ff);
  *piVar2 = iVar1;
  if (iVar1 < 0) {
    puts((char *)(DAT_000d8708 + 0xd86f0));
    return 0xffffffff;
  }
  return 0;
}

// 0x000d870c  joylink_memory_write
ssize_t joylink_memory_write(undefined4 param_1,void *param_2,size_t param_3)

{
  int __fd;
  ssize_t sVar1;

  __fd = **(int **)(DAT_000d873c + 0xd8720 + DAT_000d8740);
  if (param_2 == (void *)0x0 || __fd < 0) {
    return -1;
  }
  sVar1 = write(__fd,param_2,param_3);
  return sVar1;
}

// 0x000d8744  joylink_memory_read
ssize_t joylink_memory_read(undefined4 param_1,void *param_2,size_t param_3)

{
  int __fd;
  ssize_t sVar1;

  __fd = **(int **)(DAT_000d8774 + 0xd8758 + DAT_000d8778);
  if (param_2 == (void *)0x0 || __fd < 0) {
    return -1;
  }
  sVar1 = read(__fd,param_2,param_3);
  return sVar1;
}

// 0x000d877c  joylink_memory_finish
undefined4 joylink_memory_finish(void)

{
  int __fd;
  int *piVar1;

  piVar1 = *(int **)(DAT_000d87b8 + 0xd878c + DAT_000d87bc);
  __fd = *piVar1;
  if (__fd < 0) {
    return 0xffffffff;
  }
  close(__fd);
  *piVar1 = -1;
  return 0;
}

// 0x000d87c0  joylink_cloud_log_postbody_gen
char * joylink_cloud_log_postbody_gen(char *param_1)

{
  byte bVar1;
  char *__s;
  char *pcVar2;
  char *param3;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  byte *pbVar8;
  byte *pbVar7;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *param3_00;
  undefined4 *local_18c;
  byte local_188 [100];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 local_104;
  undefined1 auStack_100 [88];
  char local_a8 [132];

  iVar9 = DAT_000d8e74 + 0xd87d8;
  local_188[0x40] = 0;
  local_188[0x41] = 0;
  local_188[0x42] = 0;
  local_188[0x43] = 0;
  local_188[0x44] = 0;
  local_188[0x45] = 0;
  local_188[0x46] = 0;
  local_188[0x47] = 0;
  local_188[0x48] = 0;
  local_188[0x49] = 0;
  local_188[0x4a] = 0;
  local_188[0x4b] = 0;
  local_188[0x4c] = 0;
  local_188[0x4d] = 0;
  local_188[0x4e] = 0;
  local_188[0x4f] = 0;
  local_188[0x50] = 0;
  local_188[0x51] = 0;
  local_188[0x52] = 0;
  local_188[0x53] = 0;
  local_188[0x54] = 0;
  local_188[0x55] = 0;
  local_188[0x56] = 0;
  local_188[0x57] = 0;
  local_188[0x58] = 0;
  local_188[0x59] = 0;
  local_188[0x5a] = 0;
  local_188[0x5b] = 0;
  local_188[0x5c] = 0;
  local_188[0x5d] = 0;
  local_188[0x5e] = 0;
  local_188[0x5f] = 0;
  local_188[0x60] = 0;
  if (param_1 == (char *)0x0) {
    printf((char *)(DAT_000d8f34 + 0xd8e4c),DAT_000d8f38 + 0xd8e44,DAT_000d8f3c + 0xd8e48,0xc4);
    fflush((FILE *)**(undefined4 **)(iVar9 + DAT_000d8e84));
    printf((char *)(DAT_000d8f40 + 0xd8e6c));
    __s = (char *)0x0;
  }
  else {
    __s = malloc(0x400);
    if (__s == (char *)0x0) {
      printf((char *)(DAT_000d8f24 + 0xd8e04),DAT_000d8f28 + 0xd8dfc,DAT_000d8f2c + 0xd8e00,0xca);
      fflush((FILE *)**(undefined4 **)(iVar9 + DAT_000d8e84));
      printf((char *)(DAT_000d8f30 + 0xd8e24));
    }
    else {
      param3_00 = local_188 + 0x40;
      pbVar10 = local_188 + 0x10;
      joylink_util_randstr_gen(param3_00);
      local_124 = 0;
      local_120 = 0;
      local_11c = 0;
      pbVar7 = local_188 + 0x20;
      local_118 = 0;
      local_114 = 0;
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      local_104 = 0;
      local_188[0] = 0;
      local_188[1] = 0;
      local_188[2] = 0;
      local_188[3] = 0;
      local_188[4] = 0;
      local_188[5] = 0;
      local_188[6] = 0;
      local_188[7] = 0;
      local_188[8] = 0;
      local_188[9] = 0;
      local_188[10] = 0;
      local_188[0xb] = 0;
      local_188[0xc] = 0;
      local_188[0xd] = 0;
      local_188[0xe] = 0;
      local_188[0xf] = 0;
      pcVar2 = malloc(0x400);
      param3 = malloc(0x21);
      local_188[0x10] = 0;
      local_188[0x11] = 0;
      local_188[0x12] = 0;
      local_188[0x13] = 0;
      local_188[0x14] = 0;
      local_188[0x15] = 0;
      local_188[0x16] = 0;
      local_188[0x17] = 0;
      local_188[0x18] = 0;
      local_188[0x19] = 0;
      local_188[0x1a] = 0;
      local_188[0x1b] = 0;
      local_188[0x1c] = 0;
      local_188[0x1d] = 0;
      local_188[0x1e] = 0;
      local_188[0x1f] = 0;
      uVar3 = time((time_t *)0x0);
      srand(uVar3);
      pbVar8 = pbVar10;
      do {
        iVar4 = rand();
        pbVar12 = pbVar8 + 1;
        *pbVar8 = (byte)iVar4;
        pbVar8 = pbVar12;
      } while (pbVar12 != pbVar7);
      local_124 = 0;
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      local_114 = 0;
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      local_104 = 0;
      joylink_util_byte2hexstr(pbVar10,0x10,&local_124,0x21);
      memset(pcVar2,0,0x400);
      local_188[0x20] = 0;
      local_188[0x21] = 0;
      local_188[0x22] = 0;
      local_188[0x23] = 0;
      local_188[0x24] = 0;
      local_188[0x25] = 0;
      local_188[0x26] = 0;
      local_188[0x27] = 0;
      param3[0] = '\0';
      param3[1] = '\0';
      param3[2] = '\0';
      param3[3] = '\0';
      param3[4] = '\0';
      param3[5] = '\0';
      param3[6] = '\0';
      param3[7] = '\0';
      param3[8] = '\0';
      param3[9] = '\0';
      param3[10] = '\0';
      param3[0xb] = '\0';
      param3[0xc] = '\0';
      param3[0xd] = '\0';
      param3[0xe] = '\0';
      param3[0xf] = '\0';
      param3[0x10] = '\0';
      param3[0x11] = '\0';
      param3[0x12] = '\0';
      param3[0x13] = '\0';
      param3[0x14] = '\0';
      param3[0x15] = '\0';
      param3[0x16] = '\0';
      param3[0x17] = '\0';
      param3[0x18] = '\0';
      param3[0x19] = '\0';
      param3[0x1a] = '\0';
      param3[0x1b] = '\0';
      param3[0x1c] = '\0';
      param3[0x1d] = '\0';
      param3[0x1e] = '\0';
      param3[0x1f] = '\0';
      param3[0x20] = '\0';
      local_188[0x28] = 0;
      local_188[0x29] = 0;
      local_188[0x2a] = 0;
      local_188[0x2b] = 0;
      local_188[0x2c] = 0;
      local_188[0x2d] = 0;
      local_188[0x2e] = 0;
      local_188[0x2f] = 0;
      local_188[0x30] = 0;
      local_188[0x31] = 0;
      local_188[0x32] = 0;
      local_188[0x33] = 0;
      local_188[0x34] = 0;
      local_188[0x35] = 0;
      local_188[0x36] = 0;
      local_188[0x37] = 0;
      local_188[0x38] = 0;
      local_188[0x39] = 0;
      local_188[0x3a] = 0;
      local_188[0x3b] = 0;
      local_188[0x3c] = 0;
      local_188[0x3d] = 0;
      local_188[0x3e] = 0;
      local_188[0x3f] = 0;
      iVar4 = joylink_dev_get_user_mac(pbVar7);
      if (iVar4 < 0) {
        printf((char *)(DAT_000d8f08 + 0xd8d80),DAT_000d8f0c + 0xd8d78,DAT_000d8f04 + 0xd8d94,0x85);
        local_18c = *(undefined4 **)(iVar9 + DAT_000d8e84);
        fflush((FILE *)*local_18c);
        printf((char *)(DAT_000d8f10 + 0xd8da4));
      }
      else {
        printf((char *)(DAT_000d8e7c + 0xd897c),DAT_000d8e80 + 0xd8970,DAT_000d8e78 + 0xd898c,0x88,
               pbVar7);
        local_18c = *(undefined4 **)(iVar9 + DAT_000d8e84);
        fflush((FILE *)*local_18c);
        printf((char *)(DAT_000d8e88 + 0xd89a0));
      }
      pcVar11 = (char *)(DAT_000d8e8c + 0xd89b8);
      memset(local_a8,0,0x80);
      joylink_dev_get_private_key(local_a8);
      sVar5 = strlen(pcVar2);
      pcVar6 = stpcpy(pcVar2 + sVar5,local_a8);
      sprintf(pcVar6,pcVar11,(char *)(DAT_000d8e90 + 0xd89ec),param_1);
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000d8e94 + 0xd8a0c),(char *)pbVar7);
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000d8e98 + 0xd8a2c),
              (char *)(DAT_000d8e9c + 0xd8a30));
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000d8ea0 + 0xd8a50),
              (char *)(DAT_000d8ea4 + 0xd8a54));
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000d8ea8 + 0xd8a78),(char *)param3_00);
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000d8eac + 0xd8a94),
              (char *)(DAT_000d8eb0 + 0xd8a98));
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000d8eb4 + 0xd8ab8),
              (char *)(DAT_000d8eb8 + 0xd8abc));
      sVar5 = strlen(pcVar2);
      strcpy(pcVar2 + sVar5,local_a8);
      printf((char *)(DAT_000d8ebc + 0xd8ae4),pcVar2);
      memset(auStack_100,0,0x58);
      JDMD5Init(auStack_100);
      sVar5 = strlen(pcVar2);
      JDMD5Update(auStack_100,pcVar2,sVar5);
      JDMD5Final(auStack_100,local_188);
      pcVar11 = param3 + 1;
      pbVar8 = local_188;
      pcVar6 = param3;
      do {
        pbVar7 = pbVar8 + 1;
        uVar3 = *pbVar8 & 0xf;
        pcVar11[-1] = *pbVar8 >> 4;
        pcVar6[1] = (char)uVar3;
        bVar1 = pcVar11[-1];
        if (bVar1 < 10) {
          pcVar11[-1] = bVar1 + 0x30;
          uVar3 = (uint)(byte)pcVar6[1];
        }
        else if (bVar1 - 10 < 6) {
          pcVar11[-1] = bVar1 + 0x37;
          uVar3 = (uint)(byte)pcVar6[1];
        }
        if (uVar3 < 10) {
          pcVar6[1] = (char)uVar3 + '0';
        }
        else if (uVar3 - 10 < 6) {
          pcVar6[1] = (char)uVar3 + '7';
        }
        pcVar6 = pcVar6 + 2;
        pcVar11 = pcVar11 + 2;
        pbVar8 = pbVar7;
      } while (pbVar7 != pbVar10);
      free(pcVar2);
      memset(__s,0,0x400);
      local_a8[0] = '\0';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      local_a8[4] = '\0';
      local_a8[5] = '\0';
      local_a8[6] = '\0';
      local_a8[7] = '\0';
      local_a8[8] = '\0';
      local_a8[9] = '\0';
      local_a8[10] = '\0';
      local_a8[0xb] = '\0';
      local_a8[0xc] = '\0';
      local_a8[0xd] = '\0';
      local_a8[0xe] = '\0';
      local_a8[0xf] = '\0';
      local_a8[0x10] = '\0';
      local_a8[0x11] = '\0';
      local_a8[0x12] = '\0';
      local_a8[0x13] = '\0';
      local_a8[0x14] = '\0';
      local_a8[0x15] = '\0';
      local_a8[0x16] = '\0';
      local_a8[0x17] = '\0';
      local_a8[0x18] = '\0';
      local_a8[0x19] = '\0';
      local_a8[0x1a] = '\0';
      local_a8[0x1b] = '\0';
      local_a8[0x1c] = '\0';
      local_a8[0x1d] = '\0';
      local_a8[0x1e] = '\0';
      local_a8[0x1f] = '\0';
      iVar9 = joylink_dev_get_user_mac(local_a8);
      if (iVar9 < 0) {
        printf((char *)(DAT_000d8f14 + 0xd8dc8),DAT_000d8f18 + 0xd8dc0,DAT_000d8f1c + 0xd8dc4,0xdc);
        fflush((FILE *)*local_18c);
        printf((char *)(DAT_000d8f20 + 0xd8de0));
      }
      else {
        printf((char *)(DAT_000d8ec0 + 0xd8c18),DAT_000d8ec4 + 0xd8c0c,DAT_000d8ec8 + 0xd8c10,0xde,
               local_a8);
        fflush((FILE *)*local_18c);
        printf((char *)(DAT_000d8ecc + 0xd8c30));
      }
      iVar9 = DAT_000d8ed0;
      sVar5 = strlen(__s);
      pcVar2 = (char *)(iVar9 + 0xd8c48);
      sprintf(__s + sVar5,pcVar2,(char *)(DAT_000d8ed4 + 0xd8c54),param_1);
      sVar5 = strlen(__s);
      sprintf(__s + sVar5,pcVar2,(char *)(DAT_000d8ed8 + 0xd8c78),local_a8);
      sVar5 = strlen(__s);
      sprintf(__s + sVar5,pcVar2,(char *)(DAT_000d8edc + 0xd8c94),(char *)(DAT_000d8ee0 + 0xd8c98));
      sVar5 = strlen(__s);
      sprintf(__s + sVar5,pcVar2,(char *)(DAT_000d8ee4 + 0xd8cb8),(char *)(DAT_000d8ee8 + 0xd8cbc));
      sVar5 = strlen(__s);
      sprintf(__s + sVar5,pcVar2,(char *)(DAT_000d8eec + 0xd8ce0),(char *)param3_00);
      sVar5 = strlen(__s);
      sprintf(__s + sVar5,pcVar2,(char *)(DAT_000d8ef0 + 0xd8cfc),(char *)(DAT_000d8ef4 + 0xd8d00));
      sVar5 = strlen(__s);
      sprintf(__s + sVar5,pcVar2,(char *)(DAT_000d8ef8 + 0xd8d20),(char *)(DAT_000d8efc + 0xd8d24));
      sVar5 = strlen(__s);
      sprintf(__s + sVar5,pcVar2,(char *)(DAT_000d8f00 + 0xd8d48),param3);
      free(param3);
    }
  }
  return __s;
}

// 0x000d8f44  joylink_cloud_log_post
int joylink_cloud_log_post(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  char *pcVar3;
  size_t sVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  bool bVar11;
  bool bVar12;
  void *pvVar13;
  char *pcVar14;
  undefined4 local_d70;
  undefined4 local_d6c;
  undefined4 local_d68;
  undefined4 local_d64;
  undefined1 local_d60;
  undefined4 local_d5c;
  undefined4 local_d58;
  undefined4 local_d54;
  undefined4 uStack_d50;
  undefined4 uStack_d4c;
  undefined4 uStack_d48;
  undefined4 uStack_d44;
  undefined4 local_d40;
  undefined4 local_d3c;
  undefined4 local_d38;
  undefined4 local_d34;
  undefined4 uStack_d30;
  undefined4 uStack_d2c;
  undefined4 uStack_d28;
  undefined4 uStack_d24;
  undefined4 uStack_d20;
  undefined1 local_d1c;
  char acStack_d18 [512];
  char acStack_b18 [1400];
  undefined1 auStack_5a0 [1404];

  iVar8 = DAT_000d96e0 + 0xd8f84;
  memset(acStack_b18,0,0x578);
  memset(acStack_d18,0,0x200);
  memset(auStack_5a0,0,0x578);
  iVar7 = DAT_000d96ec;
  iVar2 = DAT_000d96e4;
  local_d70 = 0;
  local_d6c = 0;
  bVar11 = param_2 == 0;
  bVar12 = param_1 == 0;
  uStack_d30 = 0;
  uVar5 = extraout_r1;
  if (bVar11 || bVar12) {
    uVar5 = 1;
  }
  uStack_d2c = 0;
  if (!bVar11 && !bVar12) {
    uVar5 = 0;
  }
  uStack_d28 = 0;
  local_d68 = 0;
  uStack_d24 = 0;
  local_d64 = 0;
  uStack_d20 = 0;
  local_d3c = 0;
  local_d1c = 0;
  local_d38 = 0;
  local_d34 = 0;
  local_d60 = 0;
  if (bVar11 || bVar12) {
    printf((char *)(DAT_000d97ac + 0xd9638),DAT_000d97b0 + 0xd9630,DAT_000d97a8 + 0xd966c,0x103);
    fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000d96f8));
    printf((char *)(DAT_000d97b4 + 0xd9654));
  }
  else {
    local_d60 = (undefined1)uVar5;
    local_d70 = uVar5;
    local_d6c = uVar5;
    local_d68 = uVar5;
    local_d64 = uVar5;
    local_d3c = uVar5;
    local_d38 = uVar5;
    local_d34 = uVar5;
    uStack_d30 = uVar5;
    uStack_d2c = uVar5;
    uStack_d28 = uVar5;
    uStack_d24 = uVar5;
    uStack_d20 = uVar5;
    local_d1c = local_d60;
    if (*(char *)(DAT_000d96e4 + 0xd9030) != '\0') {
      iVar6 = DAT_000d96e8 + 0xd908c;
      strcpy((char *)&local_d3c,(char *)(DAT_000d96e4 + 0xd9030));
      iVar1 = DAT_000d96f4;
      iVar7 = iVar7 + 0xd90d8;
      pcVar3 = (char *)&local_d3c;
      printf((char *)(DAT_000d96f0 + 0xd90b4),iVar6,iVar7,0x10e,&local_d3c);
      pcVar10 = (char *)(iVar1 + 0xd90c4);
      puVar9 = *(undefined4 **)(iVar8 + DAT_000d96f8);
      fflush((FILE *)*puVar9);
      printf(pcVar10);
      if (*(char *)(iVar2 + 0xd9054) == '\0') {
        printf((char *)(DAT_000d9768 + 0xd94ac),iVar6,iVar7,0x112,pcVar3);
        fflush((FILE *)*puVar9);
        printf(pcVar10);
      }
      else {
        strcpy((char *)&local_d70,(char *)(iVar2 + 0xd9054));
        printf((char *)(DAT_000d96fc + 0xd910c),iVar6,iVar7,0x115,&local_d70);
        fflush((FILE *)*puVar9);
        printf(pcVar10);
      }
      iVar2 = cJSON_CreateObject();
      if (iVar2 != 0) {
        iVar7 = cJSON_CreateArray();
        if (iVar7 == 0) {
          printf((char *)(DAT_000d9784 + 0xd9540),DAT_000d9788 + 0xd9538,DAT_000d9780 + 0xd958c,0x2e
                );
          fflush((FILE *)*puVar9);
          printf((char *)(DAT_000d978c + 0xd9554));
        }
        else {
          cJSON_AddItemToObject(iVar2,DAT_000d9700 + 0xd9148,iVar7);
          uVar5 = cJSON_CreateString(DAT_000d9704 + 0xd9154);
          cJSON_AddItemToObject(iVar2,DAT_000d9708 + 0xd9168,uVar5);
          iVar8 = cJSON_CreateObject();
          if (iVar8 != 0) {
            cJSON_AddItemToArray(iVar7,iVar8);
            uVar5 = cJSON_CreateString(param_1);
            cJSON_AddItemToObject(iVar8,DAT_000d970c + 0xd919c,uVar5);
            uVar5 = cJSON_CreateString(param_2);
            cJSON_AddItemToObject(iVar8,DAT_000d9710 + 0xd91b8,uVar5);
            if (param_3 != 0) {
              uVar5 = cJSON_CreateString(param_3);
              cJSON_AddItemToObject(iVar8,DAT_000d9714 + 0xd91e0,uVar5);
            }
            if (*(char *)(DAT_000d9718 + 0xd9210) != '\0') {
              uVar5 = cJSON_CreateString(DAT_000d9718 + 0xd9210);
              cJSON_AddItemToObject(iVar8,DAT_000d976c + 0xd94dc,uVar5);
            }
            if (param_4 != 0) {
              uVar5 = cJSON_CreateString(param_4);
              cJSON_AddItemToObject(iVar8,DAT_000d971c + 0xd921c,uVar5);
            }
            if (param_5 != 0) {
              uVar5 = cJSON_CreateString(param_5);
              cJSON_AddItemToObject(iVar8,DAT_000d9720 + 0xd9244,uVar5);
            }
            if (param_6 != 0) {
              uVar5 = cJSON_CreateString(param_6);
              cJSON_AddItemToObject(iVar8,DAT_000d9724 + 0xd926c,uVar5);
            }
            uVar5 = cJSON_CreateString(DAT_000d9728 + 0xd927c);
            cJSON_AddItemToObject(iVar8,DAT_000d972c + 0xd9290,uVar5);
            local_d5c = 0;
            local_d58 = 0;
            local_d54 = 0;
            uStack_d50 = 0;
            uStack_d4c = 0;
            uStack_d48 = 0;
            uStack_d44 = 0;
            local_d40 = 0;
            iVar7 = joylink_dev_get_user_mac(&local_d5c);
            if (iVar7 < 0) {
              printf((char *)(DAT_000d9774 + 0xd9504),DAT_000d9778 + 0xd94fc,DAT_000d9770 + 0xd9550,
                     0x5a);
              fflush((FILE *)*puVar9);
              printf((char *)(DAT_000d977c + 0xd9518));
            }
            else {
              printf((char *)(DAT_000d9734 + 0xd92f0),DAT_000d9738 + 0xd92e4,DAT_000d9730 + 0xd9338,
                     0x5d,&local_d5c);
              fflush((FILE *)*puVar9);
              printf((char *)(DAT_000d973c + 0xd9304));
              uVar5 = cJSON_CreateString(&local_d5c);
              cJSON_AddItemToObject(iVar8,DAT_000d9740 + 0xd9320,uVar5);
            }
            __ptr = (void *)cJSON_Print(iVar2);
            cJSON_Delete(iVar2);
            if (__ptr != (void *)0x0) {
              iVar2 = DAT_000d9744 + 0xd9390;
              iVar7 = DAT_000d9748 + 0xd935c;
              pcVar10 = (char *)(DAT_000d9750 + 0xd9374);
              pvVar13 = __ptr;
              printf((char *)(DAT_000d974c + 0xd9370),iVar7,iVar2,0x122,__ptr);
              fflush((FILE *)*puVar9);
              printf(pcVar10);
              pcVar3 = (char *)joylink_cloud_log_postbody_gen(__ptr);
              if (pcVar3 == (char *)0x0) {
                printf((char *)(DAT_000d97a0 + 0xd95bc),iVar7,iVar2,0x126,pvVar13);
                fflush((FILE *)*puVar9);
                printf(pcVar10);
                free(__ptr);
                return -1;
              }
              sVar4 = strlen(pcVar3);
              printf((char *)(DAT_000d9754 + 0xd93b8),iVar7,iVar2,0x12a,sVar4,pcVar3);
              fflush((FILE *)*puVar9);
              printf(pcVar10);
              memset(acStack_b18,0,0x578);
              memset(acStack_d18,0,0x200);
              sprintf(acStack_d18,(char *)(DAT_000d9758 + 0xd93fc),(char *)&local_d3c);
              sVar4 = strlen(pcVar3);
              sprintf(acStack_b18,(char *)(DAT_000d9760 + 0xd942c),acStack_d18,sVar4,
                      (char *)(DAT_000d975c + 0xd941c),pcVar3);
              pcVar14 = acStack_b18;
              printf((char *)(DAT_000d9764 + 0xd9444),iVar7,iVar2,0x132,acStack_b18);
              fflush((FILE *)*puVar9);
              printf(pcVar10);
              iVar8 = joylink_dev_https_post(&local_d3c,acStack_b18,auStack_5a0,0x578);
              if (iVar8 < 0) {
                iVar8 = -1;
                printf((char *)(DAT_000d97a4 + 0xd95fc),iVar7,iVar2,0x137,pcVar14);
                fflush((FILE *)*puVar9);
                printf(pcVar10);
              }
              free(__ptr);
              free(pcVar3);
              return iVar8;
            }
            goto LAB_000d955c;
          }
          printf((char *)(DAT_000d97cc + 0xd96c8),DAT_000d97d0 + 0xd96c0,
                 (int)&DAT_000d9714 + DAT_000d97c8,0x38);
          fflush((FILE *)*puVar9);
          printf((char *)(DAT_000d97d4 + 0xd96dc));
        }
        cJSON_Delete(iVar2);
      }
LAB_000d955c:
      printf((char *)(DAT_000d9794 + 0xd9580),DAT_000d9798 + 0xd9578,DAT_000d9790 + 0xd95b4,0x11d);
      fflush((FILE *)*puVar9);
      printf((char *)(DAT_000d979c + 0xd9594));
      return -1;
    }
    printf((char *)(DAT_000d97bc + 0xd9680),DAT_000d97c0 + 0xd9678,DAT_000d97b8 + 0xd96b4,0x10a);
    fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000d96f8));
    printf((char *)(DAT_000d97c4 + 0xd969c));
  }
  return -1;
}

// 0x000d97d8  joylink_cloud_log_param_set
undefined4 joylink_cloud_log_param_set(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *__dest;
  int iVar4;
  int iVar3;
  char *__dest_00;

  iVar1 = DAT_000d9900;
  iVar3 = DAT_000d98fc + 0xd97fc;
  iVar4 = DAT_000d98fc + 0xd97fc;
  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    printf((char *)(DAT_000d991c + 0xd98d8),DAT_000d9920 + 0xd98d0,DAT_000d9918 + 0xd9944,0x14a);
    fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000d9910));
    printf((char *)(DAT_000d9924 + 0xd98f4));
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    __dest = (char *)(DAT_000d9900 + 0xd9810);
    __dest_00 = (char *)(DAT_000d9900 + 0xd9834);
    *(undefined4 *)(DAT_000d9900 + 0xd9834) = 0;
    __dest[0] = '\0';
    __dest[1] = '\0';
    __dest[2] = '\0';
    __dest[3] = '\0';
    *(undefined4 *)(iVar1 + 0xd9814) = 0;
    *(undefined4 *)(iVar1 + 0xd9838) = 0;
    *(undefined4 *)(iVar1 + 0xd9818) = 0;
    *(undefined4 *)(iVar1 + 0xd983c) = 0;
    *(undefined4 *)(iVar1 + 0xd981c) = 0;
    *(undefined4 *)(iVar1 + 0xd9840) = 0;
    *(undefined4 *)(iVar1 + 0xd9820) = 0;
    *(undefined1 *)(iVar1 + 0xd9844) = 0;
    *(undefined4 *)(iVar1 + 0xd9824) = 0;
    *(undefined4 *)(iVar1 + 0xd9828) = 0;
    *(undefined4 *)(iVar1 + 0xd982c) = 0;
    *(undefined1 *)(iVar1 + 0xd9830) = 0;
    strcpy(__dest,param_1);
    strcpy(__dest_00,param_2);
    printf((char *)(DAT_000d9908 + 0xd988c),DAT_000d990c + 0xd9880,DAT_000d9904 + 0xd98f4,0x152,
           __dest,__dest_00);
    fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000d9910));
    printf((char *)(DAT_000d9914 + 0xd98a8));
  }
  return uVar2;
}

// 0x000d9928  joylink_dev_bind_info_parse_write
undefined4 joylink_dev_bind_info_parse_write(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  char acStack_6e4 [34];
  char acStack_6c2 [80];
  char acStack_672 [454];
  char acStack_4ac [1160];

  iVar5 = DAT_000d9cf8;
  iVar4 = DAT_000d9cf0;
  iVar8 = DAT_000d9ce8 + 0xd9944;
  if (param_1 == 0) {
    printf((char *)(DAT_000d9d78 + 0xd9cc4),DAT_000d9d7c + 0xd9cbc,DAT_000d9d80 + 0xd9cc0,0x99);
    fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000d9cfc));
    printf((char *)(DAT_000d9d84 + 0xd9ce0));
    return 0xffffffff;
  }
  iVar10 = DAT_000d9cec + 0xd9964;
  printf((char *)(DAT_000d9cf4 + 0xd997c),iVar10,DAT_000d9cf0 + 0xd996c,0x9c,param_1);
  puVar9 = *(undefined4 **)(iVar8 + DAT_000d9cfc);
  fflush((FILE *)*puVar9);
  printf((char *)(iVar5 + 0xd998c));
  memset(acStack_6e4,0,0x6bc);
  iVar8 = cJSON_Parse(param_1);
  if (iVar8 == 0) {
    puts((char *)(DAT_000d9d68 + 0xd9c68));
    goto LAB_000d9a50;
  }
  iVar1 = cJSON_GetObjectItem(iVar8,DAT_000d9d00 + 0xd99c8);
  if (iVar1 == 0) {
    puts((char *)(DAT_000d9d54 + 0xd9c1c));
  }
  else {
    iVar2 = cJSON_GetObjectItem(iVar1,DAT_000d9d04 + 0xd99e0);
    if (iVar2 == 0) {
      puts((char *)(DAT_000d9d6c + 0xd9c78));
    }
    else {
      iVar6 = DAT_000d9d08 + 0xd9a00;
      iVar1 = cJSON_GetObjectItem(iVar1,iVar6);
      if (iVar1 == 0) {
        puts((char *)(DAT_000d9d70 + 0xd9c88));
      }
      else {
        if (*(int *)(iVar1 + 0x14) == 0) {
          iVar1 = cJSON_GetObjectItem(iVar2,iVar6);
          if (iVar1 != 0) {
            pcVar3 = *(char **)(iVar1 + 0x10);
            if ((((*pcVar3 == '2') && (pcVar3[1] == '0')) && (pcVar3[2] == '0')) &&
               (pcVar3[3] == '\0')) {
              uVar7 = cJSON_GetObjectItem(iVar2,DAT_000d9d34 + 0xd9b24);
              iVar4 = cJSON_GetObjectItem(uVar7,DAT_000d9d38 + 0xd9b30);
              if (iVar4 != 0) {
                iVar5 = cJSON_GetObjectItem(iVar4,DAT_000d9d3c + 0xd9b44);
                if (iVar5 != 0) {
                  strcpy(acStack_6e4,*(char **)(iVar5 + 0x10));
                }
                iVar5 = cJSON_GetObjectItem(iVar4,DAT_000d9d40 + 0xd9b68);
                if (iVar5 != 0) {
                  strcpy(acStack_6c2,*(char **)(iVar5 + 0x10));
                }
                iVar5 = cJSON_GetObjectItem(iVar4,DAT_000d9d44 + 0xd9b8c);
                if ((iVar5 != 0) &&
                   (iVar5 = cJSON_GetObjectItem(iVar5,DAT_000d9d48 + 0xd9ba0), iVar5 != 0)) {
                  strcpy(acStack_4ac,*(char **)(iVar5 + 0x10));
                }
                iVar4 = cJSON_GetObjectItem(iVar4,DAT_000d9d4c + 0xd9bc4);
                if (((iVar4 != 0) &&
                    (iVar4 = cJSON_GetObjectItem(iVar4,DAT_000d9d50 + 0xd9bd8), iVar4 != 0)) &&
                   ((iVar5 = cJSON_GetArraySize(), 0 < iVar5 &&
                    (iVar4 = cJSON_GetArrayItem(iVar4,0), iVar4 != 0)))) {
                  strcpy(acStack_672,*(char **)(iVar4 + 0x10));
                }
              }
            }
            else {
              printf((char *)(DAT_000d9d5c + 0xd9c44),DAT_000d9d60 + 0xd9c3c,DAT_000d9d58 + 0xd9c5c,
                     0x5a);
              fflush((FILE *)*puVar9);
              printf((char *)(DAT_000d9d64 + 0xd9c58));
            }
            goto LAB_000d9a48;
          }
          uVar7 = 0x56;
          pcVar3 = (char *)(DAT_000d9d74 + 0xd9ca4);
        }
        else {
          uVar7 = 0x50;
          pcVar3 = (char *)(DAT_000d9d0c + 0xd9a38);
        }
        printf(pcVar3,iVar10,iVar4 + 0xd9990,uVar7);
        fflush((FILE *)*puVar9);
        printf((char *)(iVar5 + 0xd998c));
      }
    }
  }
LAB_000d9a48:
  cJSON_Delete(iVar8);
LAB_000d9a50:
  printf((char *)(DAT_000d9d10 + 0xd9a70),DAT_000d9d14 + 0xd9a68,DAT_000d9d18 + 0xd9a6c,0xa5);
  fflush((FILE *)*puVar9);
  printf((char *)(DAT_000d9d1c + 0xd9a84));
  joylink_cloud_log_post
            (DAT_000d9d24 + 0xd9aac,DAT_000d9d28 + 0xd9aa8,DAT_000d9d2c + 0xd9ab0,
             DAT_000d9d30 + 0xd9ab4,DAT_000d9d20 + 0xd9a94,acStack_6e4);
  uVar7 = joylink_active_write_key(acStack_6e4,param_2);
  return uVar7;
}

// 0x000d9d88  joylink_dev_active_postbody_gen
char * joylink_dev_active_postbody_gen(char *param_1)

{
  byte bVar1;
  char *pcVar2;
  char *param3;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  byte *pbVar8;
  byte *pbVar7;
  char *param3_00;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  byte local_164 [64];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 local_104;
  undefined1 auStack_100 [88];
  char local_a8 [132];

  iVar12 = DAT_000da43c + 0xd9da0;
  if (param_1 == (char *)0x0) {
    printf((char *)(DAT_000da504 + 0xda3d0),DAT_000da508 + 0xda3c8,DAT_000da500 + 0xda404,0x158);
    fflush((FILE *)**(undefined4 **)(iVar12 + DAT_000da44c));
    printf((char *)(DAT_000da50c + 0xda3ec));
    pcVar2 = (char *)0x0;
  }
  else {
    local_124 = 0;
    pbVar9 = local_164 + 0x10;
    local_120 = 0;
    local_11c = 0;
    pbVar7 = local_164 + 0x20;
    local_118 = 0;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    local_104 = 0;
    local_164[0] = 0;
    local_164[1] = 0;
    local_164[2] = 0;
    local_164[3] = 0;
    local_164[4] = 0;
    local_164[5] = 0;
    local_164[6] = 0;
    local_164[7] = 0;
    local_164[8] = 0;
    local_164[9] = 0;
    local_164[10] = 0;
    local_164[0xb] = 0;
    local_164[0xc] = 0;
    local_164[0xd] = 0;
    local_164[0xe] = 0;
    local_164[0xf] = 0;
    pcVar2 = malloc(0x400);
    param3 = malloc(0x21);
    local_164[0x10] = 0;
    local_164[0x11] = 0;
    local_164[0x12] = 0;
    local_164[0x13] = 0;
    local_164[0x14] = 0;
    local_164[0x15] = 0;
    local_164[0x16] = 0;
    local_164[0x17] = 0;
    local_164[0x18] = 0;
    local_164[0x19] = 0;
    local_164[0x1a] = 0;
    local_164[0x1b] = 0;
    local_164[0x1c] = 0;
    local_164[0x1d] = 0;
    local_164[0x1e] = 0;
    local_164[0x1f] = 0;
    uVar3 = time((time_t *)0x0);
    srand(uVar3);
    pbVar8 = pbVar9;
    do {
      iVar4 = rand();
      pbVar10 = pbVar8 + 1;
      *pbVar8 = (byte)iVar4;
      pbVar8 = pbVar10;
    } while (pbVar10 != pbVar7);
    local_124 = 0;
    local_120 = 0;
    local_11c = 0;
    local_118 = 0;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    local_104 = 0;
    joylink_util_byte2hexstr(pbVar9,0x10,&local_124,0x21);
    memset(pcVar2,0,0x400);
    local_164[0x20] = 0;
    local_164[0x21] = 0;
    local_164[0x22] = 0;
    local_164[0x23] = 0;
    local_164[0x24] = 0;
    local_164[0x25] = 0;
    local_164[0x26] = 0;
    local_164[0x27] = 0;
    param3[0] = '\0';
    param3[1] = '\0';
    param3[2] = '\0';
    param3[3] = '\0';
    param3[4] = '\0';
    param3[5] = '\0';
    param3[6] = '\0';
    param3[7] = '\0';
    param3[8] = '\0';
    param3[9] = '\0';
    param3[10] = '\0';
    param3[0xb] = '\0';
    param3[0xc] = '\0';
    param3[0xd] = '\0';
    param3[0xe] = '\0';
    param3[0xf] = '\0';
    param3[0x10] = '\0';
    param3[0x11] = '\0';
    param3[0x12] = '\0';
    param3[0x13] = '\0';
    param3[0x14] = '\0';
    param3[0x15] = '\0';
    param3[0x16] = '\0';
    param3[0x17] = '\0';
    param3[0x18] = '\0';
    param3[0x19] = '\0';
    param3[0x1a] = '\0';
    param3[0x1b] = '\0';
    param3[0x1c] = '\0';
    param3[0x1d] = '\0';
    param3[0x1e] = '\0';
    param3[0x1f] = '\0';
    param3[0x20] = '\0';
    local_164[0x28] = 0;
    local_164[0x29] = 0;
    local_164[0x2a] = 0;
    local_164[0x2b] = 0;
    local_164[0x2c] = 0;
    local_164[0x2d] = 0;
    local_164[0x2e] = 0;
    local_164[0x2f] = 0;
    local_164[0x30] = 0;
    local_164[0x31] = 0;
    local_164[0x32] = 0;
    local_164[0x33] = 0;
    local_164[0x34] = 0;
    local_164[0x35] = 0;
    local_164[0x36] = 0;
    local_164[0x37] = 0;
    local_164[0x38] = 0;
    local_164[0x39] = 0;
    local_164[0x3a] = 0;
    local_164[0x3b] = 0;
    local_164[0x3c] = 0;
    local_164[0x3d] = 0;
    local_164[0x3e] = 0;
    local_164[0x3f] = 0;
    iVar4 = joylink_dev_get_user_mac(pbVar7);
    if (iVar4 < 0) {
      printf((char *)(DAT_000da4d4 + 0xda314),DAT_000da4d8 + 0xda30c,DAT_000da4d0 + 0xda368,0x117);
      puVar13 = *(undefined4 **)(iVar12 + DAT_000da44c);
      fflush((FILE *)*puVar13);
      printf((char *)(DAT_000da4dc + 0xda330));
    }
    else {
      printf((char *)(DAT_000da444 + 0xd9efc),DAT_000da448 + 0xd9ef0,DAT_000da440 + 0xd9f4c,0x119,
             pbVar7);
      puVar13 = *(undefined4 **)(iVar12 + DAT_000da44c);
      fflush((FILE *)*puVar13);
      printf((char *)(DAT_000da450 + 0xd9f18));
    }
    memset(local_a8,0,0x80);
    iVar4 = joylink_dev_get_private_key(local_a8);
    if (iVar4 < 0) {
      printf((char *)(DAT_000da4f4 + 0xda394),DAT_000da4f8 + 0xda38c,DAT_000da4f0 + 0xda3e8,0x11f);
      fflush((FILE *)*puVar13);
      printf((char *)(DAT_000da4fc + 0xda3a8));
    }
    iVar4 = DAT_000da454;
    sVar5 = strlen(pcVar2);
    pcVar11 = (char *)(iVar4 + 0xd9f58);
    pcVar6 = stpcpy(pcVar2 + sVar5,local_a8);
    sprintf(pcVar6,pcVar11,(char *)(DAT_000da458 + 0xd9f6c),param_1);
    sVar5 = strlen(pcVar2);
    sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000da45c + 0xd9f8c),(char *)pbVar7);
    sVar5 = strlen(pcVar2);
    sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000da460 + 0xd9fa8),(char *)(DAT_000da464 + 0xd9fac)
           );
    sVar5 = strlen(pcVar2);
    sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000da468 + 0xd9fcc),(char *)(DAT_000da46c + 0xd9fd0)
           );
    sVar5 = strlen(pcVar2);
    param3_00 = *(char **)(iVar12 + DAT_000da470);
    sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000da474 + 0xd9ff4),param3_00);
    sVar5 = strlen(pcVar2);
    sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000da478 + 0xda018),(char *)(DAT_000da47c + 0xda01c)
           );
    sVar5 = strlen(pcVar2);
    sprintf(pcVar2 + sVar5,pcVar11,(char *)(DAT_000da480 + 0xda040),(char *)(DAT_000da484 + 0xda044)
           );
    sVar5 = strlen(pcVar2);
    strcpy(pcVar2 + sVar5,local_a8);
    printf((char *)(DAT_000da488 + 0xda06c),pcVar2);
    memset(auStack_100,0,0x58);
    JDMD5Init(auStack_100);
    sVar5 = strlen(pcVar2);
    JDMD5Update(auStack_100,pcVar2,sVar5);
    JDMD5Final(auStack_100,local_164);
    pcVar11 = param3 + 1;
    pbVar8 = local_164;
    pcVar6 = param3;
    do {
      pbVar7 = pbVar8 + 1;
      uVar3 = *pbVar8 & 0xf;
      pcVar11[-1] = *pbVar8 >> 4;
      pcVar6[1] = (char)uVar3;
      bVar1 = pcVar11[-1];
      if (bVar1 < 10) {
        pcVar11[-1] = bVar1 + 0x30;
        uVar3 = (uint)(byte)pcVar6[1];
      }
      else if (bVar1 - 10 < 6) {
        pcVar11[-1] = bVar1 + 0x37;
        uVar3 = (uint)(byte)pcVar6[1];
      }
      if (uVar3 < 10) {
        pcVar6[1] = (char)uVar3 + '0';
      }
      else if (uVar3 - 10 < 6) {
        pcVar6[1] = (char)uVar3 + '7';
      }
      pcVar6 = pcVar6 + 2;
      pcVar11 = pcVar11 + 2;
      pbVar8 = pbVar7;
    } while (pbVar7 != pbVar9);
    free(pcVar2);
    pcVar2 = malloc(0x400);
    if (pcVar2 == (char *)0x0) {
      printf((char *)(DAT_000da514 + 0xda418),DAT_000da518 + 0xda410,
             (int)&DAT_000da44c + DAT_000da510,0x163);
      fflush((FILE *)*puVar13);
      printf((char *)(DAT_000da51c + 0xda42c));
      free(param3);
    }
    else {
      memset(pcVar2,0,0x400);
      local_a8[0] = '\0';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      local_a8[4] = '\0';
      local_a8[5] = '\0';
      local_a8[6] = '\0';
      local_a8[7] = '\0';
      local_a8[8] = '\0';
      local_a8[9] = '\0';
      local_a8[10] = '\0';
      local_a8[0xb] = '\0';
      local_a8[0xc] = '\0';
      local_a8[0xd] = '\0';
      local_a8[0xe] = '\0';
      local_a8[0xf] = '\0';
      local_a8[0x10] = '\0';
      local_a8[0x11] = '\0';
      local_a8[0x12] = '\0';
      local_a8[0x13] = '\0';
      local_a8[0x14] = '\0';
      local_a8[0x15] = '\0';
      local_a8[0x16] = '\0';
      local_a8[0x17] = '\0';
      local_a8[0x18] = '\0';
      local_a8[0x19] = '\0';
      local_a8[0x1a] = '\0';
      local_a8[0x1b] = '\0';
      local_a8[0x1c] = '\0';
      local_a8[0x1d] = '\0';
      local_a8[0x1e] = '\0';
      local_a8[0x1f] = '\0';
      iVar12 = joylink_dev_get_user_mac(local_a8);
      if (iVar12 < 0) {
        printf((char *)(DAT_000da4e4 + 0xda358),DAT_000da4e8 + 0xda350,DAT_000da4e0 + 0xda38c,0x16d)
        ;
        fflush((FILE *)*puVar13);
        printf((char *)(DAT_000da4ec + 0xda36c));
      }
      else {
        printf((char *)(DAT_000da490 + 0xda1b0),DAT_000da494 + 0xda1a4,DAT_000da48c + 0xda1e0,0x16f,
               local_a8);
        fflush((FILE *)*puVar13);
        printf((char *)(DAT_000da498 + 0xda1c4));
      }
      iVar12 = DAT_000da49c;
      sVar5 = strlen(pcVar2);
      pcVar6 = (char *)(iVar12 + 0xda1dc);
      sprintf(pcVar2 + sVar5,pcVar6,(char *)(DAT_000da4a0 + 0xda1e8),param_1);
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar6,(char *)(DAT_000da4a4 + 0xda20c),local_a8);
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar6,(char *)(DAT_000da4a8 + 0xda228),
              (char *)(DAT_000da4ac + 0xda22c));
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar6,(char *)(DAT_000da4b0 + 0xda24c),
              (char *)(DAT_000da4b4 + 0xda250));
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar6,(char *)(DAT_000da4b8 + 0xda274),param3_00);
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar6,(char *)(DAT_000da4bc + 0xda290),
              (char *)(DAT_000da4c0 + 0xda294));
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar6,(char *)(DAT_000da4c4 + 0xda2b4),
              (char *)(DAT_000da4c8 + 0xda2b8));
      sVar5 = strlen(pcVar2);
      sprintf(pcVar2 + sVar5,pcVar6,(char *)(DAT_000da4cc + 0xda2dc),param3);
      free(param3);
    }
  }
  return pcVar2;
}

// 0x000da520  joylink_dev_active_post.constprop.1
undefined4 joylink_dev_active_post_constprop_1(void)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *param2;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  char *pcVar14;
  undefined4 local_e24;
  undefined4 local_e20;
  undefined4 local_e1c;
  undefined4 local_e18;
  undefined4 local_e14;
  undefined4 uStack_e10;
  undefined4 uStack_e0c;
  undefined4 local_e08;
  undefined1 auStack_de0 [68];
  undefined1 auStack_d9c [132];
  char acStack_d18 [512];
  char acStack_b18 [1400];
  undefined1 auStack_5a0 [1404];

  iVar4 = DAT_000dad78;
  iVar8 = DAT_000dad7c + 0xda550;
  iVar11 = DAT_000dad80 + 0xda568;
  pcVar10 = (char *)(DAT_000dad84 + 0xda570);
  memset(acStack_b18,0,0x578);
  memset(acStack_d18,0,0x200);
  memset(auStack_5a0,0,0x578);
  iVar12 = iVar4 + 0xda5c4;
  memset(auStack_d9c,0,0x81);
  uVar5 = *(undefined4 *)(iVar8 + DAT_000dad88);
  joylink_util_randstr_gen(uVar5,0x20);
  joylink_util_randstr_gen(*(undefined4 *)(iVar8 + DAT_000dad8c),0x20);
  printf((char *)(DAT_000dad90 + 0xda5f4),iVar11,iVar12,0x195,uVar5);
  puVar6 = *(undefined4 **)(iVar8 + DAT_000dad94);
  fflush((FILE *)*puVar6);
  printf(pcVar10);
  pcVar7 = *(char **)(iVar8 + DAT_000dad98);
  if ((*pcVar7 != '\0') && (param2 = *(char **)(iVar8 + DAT_000dad9c), *param2 != '\0')) {
    memset(&local_e24,0,0x41);
    memset(auStack_de0,0,0x41);
    piVar9 = *(int **)(iVar8 + DAT_000dada0);
    printf((char *)(DAT_000dada4 + 0xda6a8),iVar11,iVar12,0x19c,*piVar9 + 0x11f);
    fflush((FILE *)*puVar6);
    printf(pcVar10);
    sVar1 = strlen(pcVar7);
    printf((char *)(DAT_000dada8 + 0xda6f8),iVar11,iVar12,0x19d,pcVar7,sVar1);
    fflush((FILE *)*puVar6);
    printf(pcVar10);
    joylink_util_hexStr2bytes(*piVar9 + 0x11f,&local_e24,0x20);
    sVar1 = strlen(pcVar7);
    uVar2 = uECC_secp256r1();
    iVar8 = jl3_uECC_sign(&local_e24,pcVar7,sVar1,auStack_de0,uVar2);
    if (iVar8 != 1) {
      printf((char *)(DAT_000dae70 + 0xdae8c),iVar11,iVar12,0x1a5);
      fflush((FILE *)*puVar6);
      printf(pcVar10);
      return 0xffffffff;
    }
    printf((char *)(DAT_000dadac + 0xda770),iVar11,iVar12,0x1a3);
    fflush((FILE *)*puVar6);
    printf(pcVar10);
    joylink_util_byte2hexstr(auStack_de0,0x40,auStack_d9c,0x80);
    local_e24 = 0;
    local_e20 = 0;
    local_e1c = 0;
    uStack_e10 = 0;
    local_e18 = 0;
    uStack_e0c = 0;
    local_e14 = 0;
    local_e08 = 0;
    memset(auStack_de0,0,0x40);
    iVar8 = cJSON_CreateObject();
    if ((iVar8 != 0) && (iVar12 = cJSON_CreateObject(), iVar12 != 0)) {
      local_e24 = 0;
      local_e20 = 0;
      local_e1c = 0;
      local_e18 = 0;
      local_e14 = 0;
      uStack_e10 = 0;
      uStack_e0c = 0;
      local_e08 = 0;
      iVar3 = joylink_dev_get_user_mac();
      if (iVar3 < 0) {
        printf((char *)(DAT_000dae54 + 0xdacb8),iVar11,iVar4 + 0xda5dc,0xcf);
      }
      else {
        printf((char *)(DAT_000dadb0 + 0xda854),iVar11,iVar4 + 0xda5dc,0xd1,&local_e24);
      }
      fflush((FILE *)*puVar6);
      printf(pcVar10);
      uVar2 = cJSON_CreateString(&local_e24);
      cJSON_AddItemToObject(iVar12,DAT_000dadb4 + 0xda88c,uVar2);
      uVar2 = cJSON_CreateString(DAT_000dadb8 + 0xda898);
      cJSON_AddItemToObject(iVar12,DAT_000dadbc + 0xda8ac,uVar2);
      uVar2 = cJSON_CreateNumber(0);
      cJSON_AddItemToObject(iVar12,DAT_000dadc0 + 0xda8c8,uVar2);
      uVar2 = cJSON_CreateString(DAT_000dadc4 + 0xda8d4);
      cJSON_AddItemToObject(iVar12,DAT_000dadc8 + 0xda8e8,uVar2);
      uVar2 = cJSON_CreateString(DAT_000dadcc + 0xda8f4);
      cJSON_AddItemToObject(iVar12,DAT_000dadd0 + 0xda908,uVar2);
      uVar2 = cJSON_CreateString(pcVar7);
      cJSON_AddItemToObject(iVar12,DAT_000dadd4 + 0xda924,uVar2);
      iVar4 = joylink_sdk_feedid_get(auStack_de0,0x40);
      if (iVar4 < 0) {
        uVar2 = cJSON_CreateNumber((int)DAT_000dad70);
        cJSON_AddItemToObject(iVar12,DAT_000dae50 + 0xdac98,uVar2);
      }
      else {
        uVar2 = cJSON_CreateString(auStack_de0);
        cJSON_AddItemToObject(iVar12,DAT_000dadd8 + 0xda954,uVar2);
      }
      cJSON_AddItemToObject(iVar8,DAT_000daddc + 0xda96c,iVar12);
      iVar4 = cJSON_CreateObject();
      if (iVar4 != 0) {
        uVar2 = cJSON_CreateNumber((int)DAT_000dad70);
        cJSON_AddItemToObject(iVar4,DAT_000dade0 + 0xda994,uVar2);
        uVar2 = cJSON_CreateString(uVar5);
        cJSON_AddItemToObject(iVar4,DAT_000dade4 + 0xda9b0,uVar2);
        uVar2 = cJSON_CreateString(auStack_d9c);
        cJSON_AddItemToObject(iVar4,DAT_000dade8 + 0xda9cc,uVar2);
        uVar2 = cJSON_CreateString(DAT_000dadec + 0xda9d8);
        cJSON_AddItemToObject(iVar4,DAT_000dadf0 + 0xda9ec,uVar2);
        uVar2 = cJSON_CreateString(DAT_000dadf4 + 0xda9f8);
        cJSON_AddItemToObject(iVar4,DAT_000dadf8 + 0xdaa0c,uVar2);
        cJSON_AddItemToObject(iVar12,DAT_000dadfc + 0xdaa20,iVar4);
        __ptr = (void *)cJSON_Print(iVar8);
        cJSON_Delete(iVar8);
        iVar4 = DAT_000dae0c;
        if (__ptr != (void *)0x0) {
          iVar8 = DAT_000dae00 + 0xdaad4;
          iVar11 = DAT_000dae04 + 0xdaa5c;
          pvVar13 = __ptr;
          printf((char *)(DAT_000dae08 + 0xdaa6c),iVar11,iVar8,0x1b6,__ptr);
          pcVar10 = (char *)(iVar4 + 0xdaa7c);
          fflush((FILE *)*puVar6);
          printf(pcVar10);
          pcVar7 = (char *)joylink_dev_active_postbody_gen(__ptr,uVar5);
          if (pcVar7 == (char *)0x0) {
            printf((char *)(DAT_000dae6c + 0xdad48),iVar11,iVar8,0x1ba,pvVar13);
            fflush((FILE *)*puVar6);
            printf(pcVar10);
            free(__ptr);
            return 0xffffffff;
          }
          sVar1 = strlen(pcVar7);
          printf((char *)(DAT_000dae10 + 0xdaac0),iVar11,iVar8,0x1be,sVar1,pcVar7);
          fflush((FILE *)*puVar6);
          printf(pcVar10);
          memset(acStack_b18,0,0x578);
          memset(acStack_d18,0,0x200);
          sprintf(acStack_d18,(char *)(DAT_000dae14 + 0xdab08),param2);
          sVar1 = strlen(pcVar7);
          sprintf(acStack_b18,(char *)(DAT_000dae1c + 0xdab38),acStack_d18,sVar1,
                  (char *)(DAT_000dae18 + 0xdab28),pcVar7);
          pcVar14 = acStack_b18;
          printf((char *)(DAT_000dae20 + 0xdab50),iVar11,iVar8,0x1c6,acStack_b18);
          fflush((FILE *)*puVar6);
          printf(pcVar10);
          iVar4 = joylink_dev_https_post(param2,acStack_b18,auStack_5a0,0x578);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
            printf((char *)(DAT_000dae58 + 0xdacd4),iVar11,iVar8,0x1cb,pcVar14);
            fflush((FILE *)*puVar6);
            printf(pcVar10);
          }
          else {
            iVar4 = joylink_dev_bind_info_parse_write(auStack_5a0,uVar5);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
              printf((char *)(DAT_000dae38 + 0xdac28),iVar11,iVar8,0x1d2);
              fflush((FILE *)*puVar6);
              printf(pcVar10);
              joylink_cloud_log_post
                        (DAT_000dae40 + 0xdac78,DAT_000dae44 + 0xdac6c,DAT_000dae48 + 0xdac70,
                         DAT_000dae4c + 0xdac74,DAT_000dae3c + 0xdac54,0);
            }
            else {
              memset(auStack_de0,0,0x40);
              iVar4 = joylink_sdk_feedid_get(auStack_de0,0x40);
              if (-1 < iVar4) {
                joylink_cloud_log_post
                          (DAT_000dae28 + 0xdabe8,DAT_000dae2c + 0xdabec,DAT_000dae30 + 0xdabf0,
                           DAT_000dae34 + 0xdabf4,DAT_000dae24 + 0xdabd0,auStack_de0);
              }
              uVar5 = 0;
            }
          }
          free(__ptr);
          free(pcVar7);
          return uVar5;
        }
      }
    }
    printf((char *)(DAT_000dae60 + 0xdad14),DAT_000dae64 + 0xdad0c,(int)&DAT_000dad8c + DAT_000dae5c
           ,0x1b1);
    fflush((FILE *)*puVar6);
    printf((char *)(DAT_000dae68 + 0xdad2c));
  }
  return 0xffffffff;
}

// 0x000daea8  joylink_dev_active_param_set
undefined4 joylink_dev_active_param_set(char *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar3;
  int iVar2;
  char *__dest;
  char *__dest_00;

  iVar2 = DAT_000dafb8 + 0xdaecc;
  iVar3 = DAT_000dafb8 + 0xdaecc;
  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    printf((char *)(DAT_000dafdc + 0xdaf94),DAT_000dafe0 + 0xdaf8c,DAT_000dafd8 + 0xdb048,0x1eb);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000dafd0));
    printf((char *)(DAT_000dafe4 + 0xdafb0));
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    __dest_00 = *(char **)(iVar3 + DAT_000dafbc);
    memset(__dest_00,0,0x21);
    __dest = *(char **)(iVar3 + DAT_000dafc0);
    memset(__dest,0,0x11);
    strcpy(__dest_00,param_1);
    strcpy(__dest,param_2);
    printf((char *)(DAT_000dafc8 + 0xdaf48),DAT_000dafcc + 0xdaf38,DAT_000dafc4 + 0xdaff4,499,
           __dest_00,__dest);
    fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000dafd0));
    printf((char *)(DAT_000dafd4 + 0xdaf64));
  }
  return uVar1;
}

// 0x000dafe8  joylink_dev_active_req
undefined4 joylink_dev_active_req(void)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  char *pcVar15;
  undefined4 uStack_e24;
  undefined4 uStack_e20;
  undefined4 uStack_e1c;
  undefined4 uStack_e18;
  undefined4 uStack_e14;
  undefined4 uStack_e10;
  undefined4 uStack_e0c;
  undefined4 uStack_e08;
  undefined1 auStack_de0 [68];
  undefined1 auStack_d9c [132];
  char acStack_d18 [512];
  char acStack_b18 [1400];
  undefined1 auStack_5a0 [1404];

  iVar4 = DAT_000dad78;
  iVar9 = DAT_000dad7c + 0xda550;
  iVar12 = DAT_000dad80 + 0xda568;
  pcVar11 = (char *)(DAT_000dad84 + 0xda570);
  memset(acStack_b18,0,0x578);
  memset(acStack_d18,0,0x200);
  memset(auStack_5a0,0,0x578);
  iVar13 = iVar4 + 0xda5c4;
  memset(auStack_d9c,0,0x81);
  uVar5 = *(undefined4 *)(iVar9 + DAT_000dad88);
  joylink_util_randstr_gen(uVar5,0x20);
  joylink_util_randstr_gen(*(undefined4 *)(iVar9 + DAT_000dad8c),0x20);
  printf((char *)(DAT_000dad90 + 0xda5f4),iVar12,iVar13,0x195,uVar5);
  puVar6 = *(undefined4 **)(iVar9 + DAT_000dad94);
  fflush((FILE *)*puVar6);
  printf(pcVar11);
  pcVar7 = *(char **)(iVar9 + DAT_000dad98);
  if ((*pcVar7 != '\0') && (pcVar8 = *(char **)(iVar9 + DAT_000dad9c), *pcVar8 != '\0')) {
    memset(&uStack_e24,0,0x41);
    memset(auStack_de0,0,0x41);
    piVar10 = *(int **)(iVar9 + DAT_000dada0);
    printf((char *)(DAT_000dada4 + 0xda6a8),iVar12,iVar13,0x19c,*piVar10 + 0x11f);
    fflush((FILE *)*puVar6);
    printf(pcVar11);
    sVar1 = strlen(pcVar7);
    printf((char *)(DAT_000dada8 + 0xda6f8),iVar12,iVar13,0x19d,pcVar7,sVar1);
    fflush((FILE *)*puVar6);
    printf(pcVar11);
    joylink_util_hexStr2bytes(*piVar10 + 0x11f,&uStack_e24,0x20);
    sVar1 = strlen(pcVar7);
    uVar2 = uECC_secp256r1();
    iVar9 = jl3_uECC_sign(&uStack_e24,pcVar7,sVar1,auStack_de0,uVar2);
    if (iVar9 != 1) {
      printf((char *)(DAT_000dae70 + 0xdae8c),iVar12,iVar13,0x1a5);
      fflush((FILE *)*puVar6);
      printf(pcVar11);
      return 0xffffffff;
    }
    printf((char *)(DAT_000dadac + 0xda770),iVar12,iVar13,0x1a3);
    fflush((FILE *)*puVar6);
    printf(pcVar11);
    joylink_util_byte2hexstr(auStack_de0,0x40,auStack_d9c,0x80);
    uStack_e24 = 0;
    uStack_e20 = 0;
    uStack_e1c = 0;
    uStack_e10 = 0;
    uStack_e18 = 0;
    uStack_e0c = 0;
    uStack_e14 = 0;
    uStack_e08 = 0;
    memset(auStack_de0,0,0x40);
    iVar9 = cJSON_CreateObject();
    if ((iVar9 != 0) && (iVar13 = cJSON_CreateObject(), iVar13 != 0)) {
      uStack_e24 = 0;
      uStack_e20 = 0;
      uStack_e1c = 0;
      uStack_e18 = 0;
      uStack_e14 = 0;
      uStack_e10 = 0;
      uStack_e0c = 0;
      uStack_e08 = 0;
      iVar3 = joylink_dev_get_user_mac();
      if (iVar3 < 0) {
        printf((char *)(DAT_000dae54 + 0xdacb8),iVar12,iVar4 + 0xda5dc,0xcf);
      }
      else {
        printf((char *)(DAT_000dadb0 + 0xda854),iVar12,iVar4 + 0xda5dc,0xd1,&uStack_e24);
      }
      fflush((FILE *)*puVar6);
      printf(pcVar11);
      uVar2 = cJSON_CreateString(&uStack_e24);
      cJSON_AddItemToObject(iVar13,DAT_000dadb4 + 0xda88c,uVar2);
      uVar2 = cJSON_CreateString(DAT_000dadb8 + 0xda898);
      cJSON_AddItemToObject(iVar13,DAT_000dadbc + 0xda8ac,uVar2);
      uVar2 = cJSON_CreateNumber(0);
      cJSON_AddItemToObject(iVar13,DAT_000dadc0 + 0xda8c8,uVar2);
      uVar2 = cJSON_CreateString(DAT_000dadc4 + 0xda8d4);
      cJSON_AddItemToObject(iVar13,DAT_000dadc8 + 0xda8e8,uVar2);
      uVar2 = cJSON_CreateString(DAT_000dadcc + 0xda8f4);
      cJSON_AddItemToObject(iVar13,DAT_000dadd0 + 0xda908,uVar2);
      uVar2 = cJSON_CreateString(pcVar7);
      cJSON_AddItemToObject(iVar13,DAT_000dadd4 + 0xda924,uVar2);
      iVar4 = joylink_sdk_feedid_get(auStack_de0,0x40);
      if (iVar4 < 0) {
        uVar2 = cJSON_CreateNumber((int)DAT_000dad70);
        cJSON_AddItemToObject(iVar13,DAT_000dae50 + 0xdac98,uVar2);
      }
      else {
        uVar2 = cJSON_CreateString(auStack_de0);
        cJSON_AddItemToObject(iVar13,DAT_000dadd8 + 0xda954,uVar2);
      }
      cJSON_AddItemToObject(iVar9,DAT_000daddc + 0xda96c,iVar13);
      iVar4 = cJSON_CreateObject();
      if (iVar4 != 0) {
        uVar2 = cJSON_CreateNumber((int)DAT_000dad70);
        cJSON_AddItemToObject(iVar4,DAT_000dade0 + 0xda994,uVar2);
        uVar2 = cJSON_CreateString(uVar5);
        cJSON_AddItemToObject(iVar4,DAT_000dade4 + 0xda9b0,uVar2);
        uVar2 = cJSON_CreateString(auStack_d9c);
        cJSON_AddItemToObject(iVar4,DAT_000dade8 + 0xda9cc,uVar2);
        uVar2 = cJSON_CreateString(DAT_000dadec + 0xda9d8);
        cJSON_AddItemToObject(iVar4,DAT_000dadf0 + 0xda9ec,uVar2);
        uVar2 = cJSON_CreateString(DAT_000dadf4 + 0xda9f8);
        cJSON_AddItemToObject(iVar4,DAT_000dadf8 + 0xdaa0c,uVar2);
        cJSON_AddItemToObject(iVar13,DAT_000dadfc + 0xdaa20,iVar4);
        __ptr = (void *)cJSON_Print(iVar9);
        cJSON_Delete(iVar9);
        iVar4 = DAT_000dae0c;
        if (__ptr != (void *)0x0) {
          iVar9 = DAT_000dae00 + 0xdaad4;
          iVar12 = DAT_000dae04 + 0xdaa5c;
          pvVar14 = __ptr;
          printf((char *)(DAT_000dae08 + 0xdaa6c),iVar12,iVar9,0x1b6,__ptr);
          pcVar11 = (char *)(iVar4 + 0xdaa7c);
          fflush((FILE *)*puVar6);
          printf(pcVar11);
          pcVar7 = (char *)joylink_dev_active_postbody_gen(__ptr,uVar5);
          if (pcVar7 == (char *)0x0) {
            printf((char *)(DAT_000dae6c + 0xdad48),iVar12,iVar9,0x1ba,pvVar14);
            fflush((FILE *)*puVar6);
            printf(pcVar11);
            free(__ptr);
            return 0xffffffff;
          }
          sVar1 = strlen(pcVar7);
          printf((char *)(DAT_000dae10 + 0xdaac0),iVar12,iVar9,0x1be,sVar1,pcVar7);
          fflush((FILE *)*puVar6);
          printf(pcVar11);
          memset(acStack_b18,0,0x578);
          memset(acStack_d18,0,0x200);
          sprintf(acStack_d18,(char *)(DAT_000dae14 + 0xdab08),pcVar8);
          sVar1 = strlen(pcVar7);
          sprintf(acStack_b18,(char *)(DAT_000dae1c + 0xdab38),acStack_d18,sVar1,
                  DAT_000dae18 + 0xdab28,pcVar7);
          pcVar15 = acStack_b18;
          printf((char *)(DAT_000dae20 + 0xdab50),iVar12,iVar9,0x1c6,acStack_b18);
          fflush((FILE *)*puVar6);
          printf(pcVar11);
          iVar4 = joylink_dev_https_post(pcVar8,acStack_b18,auStack_5a0,0x578);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
            printf((char *)(DAT_000dae58 + 0xdacd4),iVar12,iVar9,0x1cb,pcVar15);
            fflush((FILE *)*puVar6);
            printf(pcVar11);
          }
          else {
            iVar4 = joylink_dev_bind_info_parse_write(auStack_5a0,uVar5);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
              printf((char *)(DAT_000dae38 + 0xdac28),iVar12,iVar9,0x1d2);
              fflush((FILE *)*puVar6);
              printf(pcVar11);
              joylink_cloud_log_post
                        (DAT_000dae40 + 0xdac78,DAT_000dae44 + 0xdac6c,DAT_000dae48 + 0xdac70,
                         DAT_000dae4c + 0xdac74,DAT_000dae3c + 0xdac54,0);
            }
            else {
              memset(auStack_de0,0,0x40);
              iVar4 = joylink_sdk_feedid_get(auStack_de0,0x40);
              if (-1 < iVar4) {
                joylink_cloud_log_post
                          (DAT_000dae28 + 0xdabe8,DAT_000dae2c + 0xdabec,DAT_000dae30 + 0xdabf0,
                           DAT_000dae34 + 0xdabf4,DAT_000dae24 + 0xdabd0,auStack_de0);
              }
              uVar5 = 0;
            }
          }
          free(__ptr);
          free(pcVar7);
          return uVar5;
        }
      }
    }
    printf((char *)(DAT_000dae60 + 0xdad14),DAT_000dae64 + 0xdad0c,(int)&DAT_000dad8c + DAT_000dae5c
           ,0x1b1);
    fflush((FILE *)*puVar6);
    printf((char *)(DAT_000dae68 + 0xdad2c));
  }
  return 0xffffffff;
}

// 0x000daff0  joylink_proc_lan_json_ctrl
void joylink_proc_lan_json_ctrl(undefined4 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  int iVar2;
  time_t tVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  size_t __n;
  char *__format;
  undefined4 *puVar6;
  int *piVar7;
  char *__format_00;
  int iVar8;
  int iVar9;
  undefined4 local_5c4;
  undefined4 local_5c0;
  undefined4 local_5bc;
  undefined4 local_5b8;
  undefined4 local_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined1 local_5a4;
  time_t local_5a0;
  undefined1 auStack_59c [1400];

  iVar9 = DAT_000db210 + 0xdb028;
  iVar8 = DAT_000db214 + 0xdb030;
  memset(&local_5a0,0,0x578);
  iVar1 = DAT_000db218;
  local_5c4 = 0;
  local_5c0 = 0;
  uStack_5b0 = 0;
  uStack_5ac = 0;
  uStack_5a8 = 0;
  local_5a4 = 0;
  local_5bc = 0;
  local_5b8 = 0;
  local_5b4 = 0;
  tVar3 = time((time_t *)0x0);
  iVar2 = DAT_000db21c;
  joylink_parse_json_ctrl(&local_5c4,param_1);
  __format_00 = (char *)(iVar2 + 0xdb098);
  uVar4 = joylink_dev_lan_json_ctrl(param_1);
  local_5a0 = tVar3;
  sVar5 = joylink_dev_get_json_snap_shot(auStack_59c,0x574,uVar4,&local_5c4);
  printf((char *)(DAT_000db220 + 0xdb0d4),iVar9,iVar8,0x1cf,auStack_59c,sVar5);
  puVar6 = *(undefined4 **)(iVar1 + 0xdb084 + DAT_000db224);
  fflush((FILE *)*puVar6);
  printf(__format_00);
  piVar7 = *(int **)(iVar1 + 0xdb084 + DAT_000db228);
  __n = joylink_encrypt_lan_basic(*piVar7 + 0x1252,0x578,3,4,*piVar7 + 0xfe,&local_5a0,sVar5 + 4);
  if (__n - 1 < 0x577) {
    sVar5 = sendto(*(int *)(*piVar7 + 0xccc),(void *)(*piVar7 + 0x1252),__n,0,param_2,param_3);
    if (-1 < sVar5) {
      printf((char *)(DAT_000db22c + 0xdb198),iVar9,iVar8,0x1dc,*piVar7 + 6,sVar5);
      fflush((FILE *)*puVar6);
      printf(__format_00);
      joylink_server_upload_req();
      return;
    }
    uVar4 = 0x1da;
    __format = (char *)((int)&DAT_000db210 + DAT_000db234);
  }
  else {
    __format = (char *)(DAT_000db230 + 0xdb1d0);
    uVar4 = 0x1df;
  }
  printf(__format,iVar9,iVar8,uVar4,sVar5);
  fflush((FILE *)*puVar6);
  printf(__format_00);
  joylink_server_upload_req();
  return;
}

// 0x000db238  joylink_cloud_timestamp_sync_check_reset_timecache
void joylink_cloud_timestamp_sync_check_reset_timecache(void)

{
  return;
}

// 0x000db23c  joylink_is_usr_timestamp_ok
undefined4 joylink_is_usr_timestamp_ok(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *__format;
  undefined4 *puVar7;
  int iVar8;
  byte *__s;
  uint uVar9;
  undefined1 auStack_64 [4];
  byte local_60;
  byte local_5f [63];

  __s = &local_60;
  iVar6 = DAT_000db460 + 0xdb25c;
  memset(__s,0,0x40);
  joylink_util_cut_ip_port(param_1,__s,auStack_64);
  uVar4 = (uint)local_60;
  if (uVar4 == 0) {
    uVar9 = 0;
  }
  else {
    iVar3 = 0xf8c9;
    uVar9 = 0;
    do {
      uVar9 = iVar3 * uVar9 + uVar4;
      __s = __s + 1;
      uVar4 = (uint)*__s;
      iVar3 = iVar3 * 0x5c6b7;
    } while (uVar4 != 0);
    uVar9 = uVar9 & 0x7fffffff;
  }
  uVar4 = param_2;
  printf((char *)(DAT_000db468 + 0xdb2d8),DAT_000db46c + 0xdb2cc,DAT_000db464 + 0xdb2e4,0x74,param_1
         ,param_2);
  puVar7 = *(undefined4 **)(iVar6 + DAT_000db470);
  fflush((FILE *)*puVar7);
  printf((char *)(DAT_000db474 + 0xdb2f4));
  iVar5 = 0;
  iVar3 = *(int *)(iVar6 + DAT_000db478);
  do {
    iVar2 = iVar5 * 8;
    iVar8 = iVar3 + iVar5 * 8;
    iVar5 = iVar5 + 1;
    if (((*(uint *)(iVar3 + iVar2) ^ uVar9) & 0x7fffffff) == 0) {
      if (*(uint *)(iVar8 + 4) < param_2) {
        *(uint *)(iVar8 + 4) = param_2;
        return 1;
      }
      iVar3 = DAT_000db480 + 0xdb3e4;
      iVar6 = DAT_000db484 + 0xdb3dc;
      __format = (char *)(DAT_000db48c + 0xdb3ec);
      printf((char *)(DAT_000db488 + 0xdb3e8),iVar6,iVar3,0x7e,param_1,uVar4);
      fflush((FILE *)*puVar7);
      printf(__format);
      printf((char *)(DAT_000db490 + 0xdb420),iVar6,iVar3,0x7f,param_2,*(undefined4 *)(iVar8 + 4));
      fflush((FILE *)*puVar7);
      printf(__format);
      return 0;
    }
  } while (iVar5 != 4);
  iVar5 = 0;
  do {
    if (-1 < *(int *)(iVar3 + iVar5 * 8)) {
      *(uint *)(iVar3 + iVar5 * 8 + 4) = param_2;
      *(uint *)(iVar3 + iVar5 * 8) = uVar9 | 0x80000000;
      return 1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  iVar2 = 0;
  iVar5 = iVar3;
  do {
    puVar1 = (uint *)(iVar5 + 4);
    iVar5 = iVar5 + 8;
    if (*puVar1 < *(int *)(**(int **)(iVar6 + DAT_000db47c) + 0x1968) - 0xe10U) {
      *(uint *)(iVar3 + iVar2 * 8) = uVar9 | 0x80000000;
      *(uint *)(iVar3 + iVar2 * 8 + 4) = param_2;
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return 0;
}

// 0x000db494  joylink_send_big_pkg
void joylink_send_big_pkg(sockaddr *param_1,socklen_t param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char *__format;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  size_t local_54;
  undefined1 local_40;
  undefined1 local_3c;

  iVar8 = DAT_000db778 + 0xdb4ac;
  piVar10 = *(int **)(iVar8 + DAT_000db77c);
  iVar14 = *(int *)(*piVar10 + 0x17cc);
  iVar2 = rand();
  uVar12 = *(ushort *)(iVar14 + 6) / 1000;
  if ((uint)*(ushort *)(iVar14 + 6) % 1000 != 0) {
    uVar12 = uVar12 + 1;
  }
  if (uVar12 != 0) {
    iVar13 = 0;
    uVar11 = 1;
    iVar3 = DAT_000db784 + 0xdb558;
    iVar7 = DAT_000db780 + 0xdb55c;
    puVar5 = *(undefined4 **)(iVar8 + DAT_000db788);
    __format = (char *)(DAT_000db790 + 0xdb54c);
    iVar8 = DAT_000db78c + 0xdb580;
    do {
      local_54 = 1000;
      if (uVar11 == uVar12) {
        local_54 = (uint)*(ushort *)(iVar14 + 6) % 1000;
        printf(__format,DAT_000db7ac + 0xdb734,iVar3,0xba,(uint)*(ushort *)(iVar14 + 6),local_54);
        fflush((FILE *)*puVar5);
        printf((char *)(DAT_000db7b0 + 0xdb774));
      }
      memset((void *)(*piVar10 + 0x1252),0,0x578);
      iVar9 = *piVar10;
      memcpy((void *)(iVar9 + 0x1252),*(void **)(iVar9 + 0x17cc),*(ushort *)(iVar14 + 4) + 0x10);
      iVar6 = *(ushort *)(iVar14 + 4) + 0x10 + iVar13;
      iVar13 = iVar13 + 1000;
      memcpy((void *)(iVar9 + (uint)*(ushort *)(iVar14 + 4) + 0x1262),
             (void *)(*(int *)(iVar9 + 0x17cc) + iVar6),local_54);
      iVar6 = *piVar10;
      local_3c = (undefined1)uVar12;
      *(undefined1 *)(iVar6 + 0x125c) = local_3c;
      *(char *)(iVar6 + 0x125d) = (char)uVar11;
      uVar11 = uVar11 + 1;
      *(short *)(iVar6 + 0x1258) = (short)local_54;
      uVar1 = CRC16(iVar6 + 0x1262,local_54 + *(ushort *)(iVar6 + 0x1256));
      iVar9 = *piVar10;
      local_40 = (undefined1)iVar2;
      *(undefined2 *)(iVar6 + 0x1260) = uVar1;
      *(undefined1 *)(iVar6 + 0x125f) = local_40;
      sVar4 = sendto(*(int *)(iVar9 + 0xccc),(void *)(iVar9 + 0x1252),
                     *(ushort *)(iVar6 + 0x1256) + 0x10 + local_54,0,param_1,param_2);
      if (sVar4 < 0) {
        printf((char *)(DAT_000db7a0 + 0xdb6cc),DAT_000db7a4 + 0xdb6c8,iVar7,0xd6);
        fflush((FILE *)*puVar5);
        printf((char *)(DAT_000db7a8 + 0xdb6e4));
      }
      printf((char *)(DAT_000db794 + 0xdb58c),DAT_000db798 + 0xdb584,iVar8,0xd8,*piVar10 + 6,sVar4,
             uVar12);
      fflush((FILE *)*puVar5);
      printf((char *)(DAT_000db79c + 0xdb5a4));
    } while ((int)uVar11 <= (int)uVar12);
  }
  if (*(void **)(*piVar10 + 0x17cc) != (void *)0x0) {
    free(*(void **)(*piVar10 + 0x17cc));
    *(undefined4 *)(*piVar10 + 0x17cc) = 0;
  }
  return;
}

// 0x000db7b4  joylink_active_write_key
int joylink_active_write_key(char *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *__dest;
  char *__format;
  char *__s;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8;
  char local_e4 [36];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [92];

  iVar3 = DAT_000dbc0c;
  iVar5 = DAT_000dbc10 + 0xdb7ec;
  memset(auStack_c0,0,0x40);
  iVar3 = iVar3 + 0xdb834;
  __s = param_1 + 0x22;
  pcVar7 = param_1 + 0x238;
  iVar4 = DAT_000dbc18 + 0xdb82c;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  printf((char *)(DAT_000dbc14 + 0xdb81c),iVar5,iVar3,0x184,param_1,__s);
  puVar2 = *(undefined4 **)(iVar4 + DAT_000dbc1c);
  __format = (char *)(DAT_000dbc20 + 0xdb868);
  fflush((FILE *)*puVar2);
  printf(__format);
  printf((char *)(DAT_000dbc24 + 0xdb894),iVar5,iVar3,0x185,param_1 + 0x44);
  fflush((FILE *)*puVar2);
  printf(__format);
  printf((char *)(DAT_000dbc28 + 0xdb8cc),iVar5,iVar3,0x186,param_1 + 0x72);
  fflush((FILE *)*puVar2);
  printf(__format);
  printf((char *)(DAT_000dbc2c + 0xdb8fc),iVar5,iVar3,0x187,pcVar7);
  fflush((FILE *)*puVar2);
  printf(__format);
  piVar6 = *(int **)(iVar4 + DAT_000dbc30);
  iVar4 = *piVar6;
  __dest = (char *)(iVar4 + 0x187e);
  memset(__dest,0,0x21);
  strcpy(__dest,param_2);
  joylink_util_hexStr2bytes(iVar4 + 0x17d8,&local_108,0x21);
  joylink_util_hexStr2bytes(pcVar7,auStack_c0,0x40);
  iVar4 = *piVar6;
  sVar1 = strlen((char *)(iVar4 + 0x187e));
  iVar4 = jl3_uECC_verify_256r1(&local_108,(char *)(iVar4 + 0x187e),sVar1,auStack_c0);
  if (iVar4 == 1) {
    local_128 = 0;
    local_124 = 0;
    local_120 = 0;
    local_11c = 0;
    local_118 = 0;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_e4[0] = '\0';
    local_e4[1] = '\0';
    local_e4[2] = '\0';
    local_e4[3] = '\0';
    local_e4[4] = '\0';
    local_e4[5] = '\0';
    local_e4[6] = '\0';
    local_e4[7] = '\0';
    local_e4[8] = '\0';
    local_e4[9] = '\0';
    local_e4[10] = '\0';
    local_e4[0xb] = '\0';
    local_e4[0xc] = '\0';
    local_e4[0xd] = '\0';
    local_e4[0xe] = '\0';
    local_e4[0xf] = '\0';
    local_e4[0x10] = '\0';
    local_e4[0x11] = '\0';
    local_e4[0x12] = '\0';
    local_e4[0x13] = '\0';
    local_e4[0x14] = '\0';
    local_e4[0x15] = '\0';
    local_e4[0x16] = '\0';
    local_e4[0x17] = '\0';
    local_e4[0x18] = '\0';
    local_e4[0x19] = '\0';
    local_e4[0x1a] = '\0';
    local_e4[0x1b] = '\0';
    local_e4[0x1c] = '\0';
    local_e4[0x1d] = '\0';
    local_e4[0x1e] = '\0';
    local_e4[0x1f] = '\0';
    local_e4[0x20] = 0;
    memset(auStack_80,0,0x58);
    JDMD5Init(auStack_80);
    sVar1 = strlen(__s);
    JDMD5Update(auStack_80,__s,sVar1);
    JDMD5Final(auStack_80,&local_128);
    joylink_util_byte2hexstr(&local_128,0x10,local_e4,0x20);
    iVar4 = *piVar6;
    strcpy((char *)(iVar4 + 0xbc),param_1);
    strcpy((char *)(iVar4 + 0xdd),__s);
    strcpy((char *)(iVar4 + 0xfe),local_e4);
    joylink_util_cut_ip_port(param_1 + 0x72,iVar4 + 0x2de,iVar4 + 0x360);
    *(undefined1 *)(*piVar6 + 0x47a) = 1;
    iVar4 = joylink_dev_set_attr_jlp();
    if (iVar4 != 0) {
      printf((char *)(DAT_000dbc4c + 0xdbb40),iVar5,iVar3,0x1a5);
      fflush((FILE *)*puVar2);
      printf(__format);
      joylink_cloud_log_post
                (DAT_000dbc54 + 0xdbb84,DAT_000dbc58 + 0xdbb78,DAT_000dbc5c + 0xdbb7c,
                 DAT_000dbc60 + 0xdbb80,DAT_000dbc50 + 0xdbb64,param_1);
      return iVar4;
    }
    memset((void *)(*piVar6 + 0x187e),0,0x21);
    joylink_server_st_close();
    printf((char *)(DAT_000dbc34 + 0xdbad8),iVar5,iVar3,0x1ad);
    fflush((FILE *)*puVar2);
    printf(__format);
    joylink_cloud_log_post
              (DAT_000dbc3c + 0xdbb10,DAT_000dbc40 + 0xdbb14,DAT_000dbc44 + 0xdbb18,
               DAT_000dbc48 + 0xdbb1c,DAT_000dbc38 + 0xdbafc,param_1);
    iVar4 = 0;
  }
  else {
    iVar4 = -1;
    printf((char *)(DAT_000dbc64 + 0xdbbc0),iVar5,iVar3,0x1b1,pcVar7,*piVar6 + 0x17d8);
    fflush((FILE *)*puVar2);
    printf(__format);
    joylink_cloud_log_post
              (DAT_000dbc6c + 0xdbc08,DAT_000dbc70 + 0xdbbfc,DAT_000dbc74 + 0xdbc00,
               DAT_000dbc78 + 0xdbc04,DAT_000dbc68 + 0xdbbe8,param_1);
  }
  return iVar4;
}

// 0x000dbc7c  joylink_proc_lan_rsp_send
ssize_t joylink_proc_lan_rsp_send
                  (undefined4 param_1,undefined4 param_2,sockaddr *param_3,socklen_t param_4)

{
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  int *piVar3;

  iVar2 = DAT_000dbe04 + 0xdbc9c;
  piVar3 = *(int **)(iVar2 + DAT_000dbe08);
  __n = joylink_encrypt_lan_basic(*piVar3 + 0x1252,0x578,3,4,*piVar3 + 0xfe,param_1,param_2);
  if (__n - 1 < 0x577) {
    sVar1 = sendto(*(int *)(*piVar3 + 0xccc),(void *)(*piVar3 + 0x1252),__n,0,param_3,param_4);
    if (sVar1 < 0) {
      printf((char *)(DAT_000dbe24 + 0xdbd8c),DAT_000dbe28 + 0xdbd80,DAT_000dbe20 + 0xdbde8,0x249,
             sVar1);
      fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000dbe18));
      printf((char *)(DAT_000dbe2c + 0xdbda8));
      joylink_server_upload_req();
      return sVar1;
    }
    printf((char *)(DAT_000dbe10 + 0xdbd38),DAT_000dbe14 + 0xdbd2c,DAT_000dbe0c + 0xdbd94,0x24b,
           *piVar3 + 6,sVar1);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000dbe18));
    printf((char *)(DAT_000dbe1c + 0xdbd54));
  }
  else {
    sVar1 = -1;
    printf((char *)(DAT_000dbe34 + 0xdbde4),DAT_000dbe38 + 0xdbdd8,joylink_proc_lan + DAT_000dbe30,
           0x24e,0xffffffff);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000dbe18));
    printf((char *)(DAT_000dbe3c + 0xdbe00));
  }
  joylink_server_upload_req();
  return sVar1;
}

// 0x000dbe40  joylink_proc_lan
void joylink_proc_lan(void)

{
  socklen_t sVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  char *__format;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  socklen_t *__addr_len;
  socklen_t local_1278;
  int local_1274;
  uint local_1270;
  sockaddr local_126c;
  undefined4 local_125c;
  undefined4 local_1258;
  undefined4 local_1254;
  undefined4 local_1250;
  undefined4 local_124c;
  undefined4 local_1248;
  undefined4 local_1244;
  undefined4 local_1240;
  undefined1 local_123c;
  uint local_1218;
  uint local_1214;
  uint local_1210;
  uint local_120c;
  uint local_1208;
  uint local_1204;
  uint local_1200;
  uint local_11fc;
  uint local_11f8;
  uint local_11f4;
  uint local_11f0;
  uint local_11ec;
  undefined1 auStack_11d4 [10];
  byte local_11ca;
  byte bStack_c5d;
  undefined4 local_c5c;
  int local_c58;
  undefined4 local_c54;
  undefined1 auStack_c50 [19];
  byte abStack_c3d [1369];
  char acStack_6e4 [12];
  undefined1 auStack_6d8 [4];
  undefined1 auStack_6d4 [18];
  char acStack_6c2 [34];
  char acStack_6a0 [46];
  undefined1 auStack_672 [32];
  char local_652 [102];
  char acStack_5ec [64];
  char acStack_5ac [64];
  char acStack_56c [192];
  undefined1 auStack_4ac [1160];

  iVar12 = DAT_000dce34 + 0xdbe68;
  memset(auStack_11d4,0,0x578);
  memset(&local_c5c,0,0x578);
  local_126c.sa_family = 0;
  local_126c.sa_data[0] = '\0';
  local_126c.sa_data[1] = '\0';
  local_1274 = 0;
  local_126c.sa_data[2] = '\0';
  local_126c.sa_data[3] = '\0';
  local_126c.sa_data[4] = '\0';
  local_126c.sa_data[5] = '\0';
  __addr_len = &local_1278;
  local_1278 = 0x10;
  local_126c.sa_data[6] = '\0';
  local_126c.sa_data[7] = '\0';
  local_126c.sa_data[8] = '\0';
  local_126c.sa_data[9] = '\0';
  local_126c.sa_data[10] = '\0';
  local_126c.sa_data[0xb] = '\0';
  local_126c.sa_data[0xc] = '\0';
  local_126c.sa_data[0xd] = '\0';
  local_1270 = 0;
  piVar8 = *(int **)(iVar12 + DAT_000dce38);
  sVar2 = recvfrom(*(int *)(*piVar8 + 0xccc),auStack_11d4,0x578,0,&local_126c,__addr_len);
  if (sVar2 != -1) {
    joylink_util_get_ipstr(&local_126c,*piVar8 + 6);
    uVar3 = joylink_dencypt_lan_req(&local_1274,auStack_11d4,sVar2,&local_c5c,0x578);
    iVar4 = DAT_000dce50;
    if (0 < (int)uVar3) {
      if (local_11ca < 2) {
        iVar6 = DAT_000dce54 + 0xdbfb0;
        iVar13 = DAT_000dce50 + 0xdc02c;
        pcVar7 = (char *)(DAT_000dce5c + 0xdbfc4);
        printf((char *)(DAT_000dce58 + 0xdbfd0),iVar6,iVar13,0x285);
        puVar9 = *(undefined4 **)(iVar12 + DAT_000dce48);
        fflush((FILE *)*puVar9);
        printf(pcVar7);
        if (local_1270 == 4) {
          printf((char *)(DAT_000dceb0 + 0xdc450),iVar6,iVar13,0x29e,local_c54);
          fflush((FILE *)*puVar9);
          printf(pcVar7);
          uVar14 = local_c58 - 0x3eaU & 0xfffffffd;
          if (uVar14 == 0) {
            if ((local_1274 == 1) &&
               (iVar12 = joylink_is_usr_timestamp_ok(*piVar8 + 6,local_c5c), iVar12 != 0)) {
              printf((char *)(DAT_000dceb4 + 0xdc4c4),iVar6,iVar13,0x2a4,auStack_c50);
              fflush((FILE *)*puVar9);
              printf(pcVar7);
              sVar1 = local_1278;
              memset(acStack_6e4,0,0x578);
              local_1218 = uVar14;
              local_1214 = uVar14;
              local_1210 = uVar14;
              local_120c = uVar14;
              local_1208 = uVar14;
              local_1204 = uVar14;
              local_1200 = uVar14;
              local_11fc = uVar14;
              local_11f8 = uVar14;
              local_11f4 = uVar14;
              local_11f0 = uVar14;
              local_11ec = uVar14;
              iVar12 = joylink_dev_script_ctrl(&local_c5c,uVar3 & 0xff,&local_1218,0);
              if (iVar12 != -1) {
                iVar4 = iVar4 + 0xdc074;
                uVar10 = joylink_packet_script_ctrl_rsp(acStack_6e4,0x578,&local_1218);
                printf((char *)(DAT_000dceb8 + 0xdc590),iVar6,iVar4,0x1fa,auStack_6d8,uVar10);
                fflush((FILE *)*puVar9);
                printf(pcVar7);
                sVar5 = joylink_encrypt_lan_basic
                                  (*piVar8 + 0x1252,0x578,3,4,*piVar8 + 0xfe,acStack_6e4,uVar10);
                if (sVar5 - 1 < 0x577) {
                  sVar2 = sendto(*(int *)(*piVar8 + 0xccc),(void *)(*piVar8 + 0x1252),sVar5,0,
                                 &local_126c,sVar1);
                  if (sVar2 < 0) {
                    printf((char *)(DAT_000dcfa0 + 0xdd014),DAT_000dcf9c + 0xdd00c,
                           DAT_000dcf98 + 0xdd0d8,0x204,sVar2);
                    fflush((FILE *)*puVar9);
                    printf((char *)(DAT_000dcfa4 + 0xdd02c));
                  }
                  else {
                    printf((char *)(DAT_000dcec0 + 0xdc650),DAT_000dcec4 + 0xdc648,
                           DAT_000dcebc + 0xdc714,0x206,*piVar8 + 6,sVar2);
                    fflush((FILE *)*puVar9);
                    printf((char *)(DAT_000dcec8 + 0xdc668));
                  }
                }
                else {
                  printf((char *)(DAT_000dcf70 + 0xdcdb0),iVar6,iVar4,0x209,uVar10);
                  fflush((FILE *)*puVar9);
                  printf(pcVar7);
                }
                joylink_server_upload_req();
              }
            }
          }
          else {
            printf((char *)(DAT_000dcf0c + 0xdcb04),iVar6,iVar13,0x2aa,local_c58);
            fflush((FILE *)*puVar9);
            printf(pcVar7);
          }
        }
        else {
          if (local_1270 < 5) {
            if (local_1270 == 2) {
              if (local_1274 != 1) {
                return;
              }
              iVar12 = joylink_is_usr_timestamp_ok(*piVar8 + 6,local_c5c);
              if (iVar12 == 0) {
                return;
              }
              printf((char *)(DAT_000dcecc + 0xdc6b8),iVar6,iVar13,0x291);
              fflush((FILE *)*puVar9);
              printf(pcVar7);
              printf((char *)(DAT_000dced0 + 0xdc6ec),iVar6,iVar13,0x292,&local_c58);
              fflush((FILE *)*puVar9);
              printf(pcVar7);
              sVar1 = local_1278;
              memset(acStack_6e4,0,0x6bc);
              memset(&local_1218,0,0x40);
              local_125c = 0;
              local_1258 = 0;
              local_1254 = 0;
              local_1250 = 0;
              local_124c = 0;
              local_1248 = 0;
              local_1244 = 0;
              local_1240 = 0;
              local_123c = 0;
              joylink_parse_lan_write_key(acStack_6e4,&local_c58);
              joylink_util_hexStr2bytes(*piVar8 + 0x17d8,&local_125c,0x21);
              joylink_util_hexStr2bytes(auStack_4ac,&local_1218,0x40);
              iVar12 = *piVar8;
              sVar5 = strlen((char *)(iVar12 + 0x187e));
              iVar12 = jl3_uECC_verify_256r1
                                 (&local_125c,(char *)(iVar12 + 0x187e),sVar5,&local_1218);
              if (iVar12 == 1) {
                iVar12 = *piVar8;
                if ((*(char *)(iVar12 + 0x47a) == '\0') ||
                   ((((iVar4 = strcmp((char *)(iVar12 + 0xbc),acStack_6e4), iVar4 == 0 &&
                      (iVar4 = strcmp((char *)(iVar12 + 0xdd),acStack_6c2), iVar4 == 0)) &&
                     (iVar4 = strcmp((char *)(iVar12 + 0xfe),acStack_6a0), iVar4 == 0)) &&
                    (((iVar4 = strcmp((char *)(iVar12 + 0x364),acStack_5ec), iVar4 == 0 &&
                      (iVar4 = strcmp((char *)(iVar12 + 0x3a4),acStack_5ac), iVar4 == 0)) &&
                     (iVar4 = strcmp((char *)(iVar12 + 0x3e4),acStack_56c), iVar4 == 0)))))) {
                  strcpy((char *)(iVar12 + 0xbc),acStack_6e4);
                  strcpy((char *)(iVar12 + 0xdd),acStack_6c2);
                  strcpy((char *)(iVar12 + 0xfe),acStack_6a0);
                  strcpy((char *)(iVar12 + 0x364),acStack_5ec);
                  strcpy((char *)(iVar12 + 0x3a4),acStack_5ac);
                  strcpy((char *)(iVar12 + 0x3e4),acStack_56c);
                  joylink_util_cut_ip_port(auStack_672,iVar12 + 0x2de,iVar12 + 0x360);
                  *(undefined1 *)(*piVar8 + 0x47a) = 1;
                  joylink_dev_set_attr_jlp();
                  sVar5 = joylink_packet_lan_write_key_rsp(0,DAT_000dced4 + 0xdc8f8);
                  joylink_server_st_close();
                  printf((char *)(DAT_000dcedc + 0xdc924),DAT_000dcee0 + 0xdc91c,
                         DAT_000dced8 + 0xdc9cc,0x15d);
                  fflush((FILE *)*puVar9);
                  printf((char *)(DAT_000dcee4 + 0xdc93c));
                }
                else {
                  sVar5 = joylink_packet_lan_write_key_rsp(0xfffff82f,DAT_000dcf5c + 0xdcd50);
                  printf((char *)(DAT_000dcf68 + 0xdcd78),DAT_000dcf64 + 0xdcd70,
                         DAT_000dcf60 + 0xdce20,0x14a);
                  fflush((FILE *)*puVar9);
                  printf((char *)(DAT_000dcf6c + 0xdcd90));
                }
              }
              else {
                sVar5 = joylink_packet_lan_write_key_rsp(0xffffffff,DAT_000dcf44 + 0xdcca8);
                __addr_len = (socklen_t *)(*piVar8 + 0x17d8);
                printf((char *)(DAT_000dcf48 + 0xdccdc),iVar6,iVar4 + 0xdc058,0x161,auStack_4ac,
                       __addr_len);
                fflush((FILE *)*puVar9);
                printf(pcVar7);
              }
              if (0x576 < sVar5 - 1) {
                printf((char *)(DAT_000dcf50 + 0xdcd24),DAT_000dcf54 + 0xdcd1c,
                       DAT_000dcf4c + 0xdcdc4,0x172,0xffffffff,__addr_len);
                fflush((FILE *)*puVar9);
                printf((char *)(DAT_000dcf58 + 0xdcd3c));
                return;
              }
              sVar2 = sendto(*(int *)(*piVar8 + 0xccc),(void *)(*piVar8 + 0x1252),sVar5,0,
                             &local_126c,sVar1);
              if (sVar2 < 0) {
                printf((char *)(DAT_000dcf90 + 0xdcfd0),DAT_000dcf8c + 0xdcfc8,
                       (int)&DAT_000dd078 + DAT_000dcf88,0x167,sVar2);
                fflush((FILE *)*puVar9);
                printf((char *)(DAT_000dcf94 + 0xdcfe8));
              }
              sVar2 = sendto(*(int *)(*piVar8 + 0xccc),(void *)(*piVar8 + 0x1252),sVar5,0,
                             &local_126c,sVar1);
              if (sVar2 < 0) {
                printf((char *)(DAT_000dcf80 + 0xdce18),DAT_000dcf7c + 0xdce10,
                       (int)&DAT_000dcec0 + DAT_000dcf78,0x16b,sVar2);
                fflush((FILE *)*puVar9);
                printf((char *)(DAT_000dcf84 + 0xdce30));
              }
              sVar2 = sendto(*(int *)(*piVar8 + 0xccc),(void *)(*piVar8 + 0x1252),sVar5,0,
                             &local_126c,sVar1);
              if (sVar2 < 0) {
                printf((char *)(DAT_000dcef0 + 0xdca10),DAT_000dceec + 0xdca08,
                       DAT_000dcee8 + 0xdcab8,0x16f,sVar2);
                fflush((FILE *)*puVar9);
                printf((char *)(DAT_000dcef4 + 0xdca28));
                return;
              }
              return;
            }
            if (local_1270 < 3) {
              if (local_1270 != 1) {
                return;
              }
              if (local_1274 != 1) {
                return;
              }
              printf((char *)(DAT_000dce7c + 0xdc170),iVar6,iVar13,0x28a,*piVar8 + 6,1,1);
              fflush((FILE *)*puVar9);
              printf(pcVar7);
              sVar1 = local_1278;
              memset(acStack_6e4,0,0xd4);
              iVar12 = joylink_parse_scan(acStack_6e4,&local_c5c);
              if (iVar12 == 0) {
                if (local_652[0] != '\0') {
                  iVar6 = DAT_000dce80 + 0xdc1d0;
                  pcVar7 = (char *)(DAT_000dce84 + 0xdc1d8);
                  memset(&local_125c,0,0x41);
                  iVar12 = DAT_000dce88;
                  memset(&local_1218,0,0x41);
                  iVar12 = iVar12 + 0xdc290;
                  printf((char *)(DAT_000dce8c + 0xdc20c),iVar6,iVar12,0xfd,local_652);
                  fflush((FILE *)*puVar9);
                  printf(pcVar7);
                  joylink_util_hexStr2bytes(*piVar8 + 0x11f,&local_125c,0x20);
                  sVar5 = strlen(local_652);
                  uVar10 = uECC_secp256r1();
                  iVar4 = jl3_uECC_sign(&local_125c,local_652,sVar5,&local_1218,uVar10);
                  if (iVar4 != 1) {
                    printf((char *)(DAT_000dce90 + 0xdc2a0),iVar6,iVar12,0x104);
                    fflush((FILE *)*puVar9);
                    printf(pcVar7);
                    return;
                  }
                  printf((char *)(DAT_000dcf20 + 0xdcb7c),iVar6,iVar12,0x102);
                  fflush((FILE *)*puVar9);
                  printf(pcVar7);
                  joylink_util_byte2hexstr(&local_1218,0x40,auStack_6d4,0x80);
                }
                sVar5 = joylink_packet_lan_scan_rsp(acStack_6e4);
                if (0 < (int)sVar5) {
                  if (999 < (int)sVar5) {
                    joylink_send_big_pkg(&local_126c,sVar1);
                    printf((char *)(DAT_000dcf38 + 0xdcc78),DAT_000dcf3c + 0xdcc7c,
                           DAT_000dcf34 + 0xdcd00,0x11a,*piVar8 + 6);
                    fflush((FILE *)*puVar9);
                    printf((char *)(DAT_000dcf40 + 0xdcc94));
                    return;
                  }
                  sVar2 = sendto(*(int *)(*piVar8 + 0xccc),(void *)(*piVar8 + 0x1252),sVar5,0,
                                 &local_126c,sVar1);
                  if (sVar2 < 0) {
                    perror((char *)(DAT_000dcf74 + 0xdcdd4));
                  }
                  printf((char *)(DAT_000dcf28 + 0xdcc20),DAT_000dcf2c + 0xdcc1c,
                         DAT_000dcf24 + 0xdcca0,0x117,*piVar8 + 6,sVar2);
                  fflush((FILE *)*puVar9);
                  printf((char *)(DAT_000dcf30 + 0xdcc38));
                  return;
                }
              }
              printf((char *)(DAT_000dcf14 + 0xdcb48),DAT_000dcf18 + 0xdcb40,DAT_000dcf10 + 0xdcbd0,
                     0x11d,0xffffffff);
              fflush((FILE *)*puVar9);
              printf((char *)(DAT_000dcf1c + 0xdcb60));
              return;
            }
            if (local_1274 != 1) {
              return;
            }
            iVar12 = joylink_is_usr_timestamp_ok(*piVar8 + 6,local_c5c);
            if (iVar12 == 0) {
              return;
            }
            uVar10 = 0x299;
            __format = (char *)(DAT_000dce94 + 0xdc2fc);
          }
          else {
            if (local_1270 != 0x67) {
              if (local_1270 < 0x68) {
                if (local_1270 != 0x66) {
                  return;
                }
                if (local_1274 != 1) {
                  return;
                }
                iVar4 = joylink_is_usr_timestamp_ok(*piVar8 + 6,local_c5c);
                iVar12 = DAT_000dcf04;
                if (iVar4 == 0) {
                  return;
                }
                iVar4 = DAT_000dcef8 + 0xdcaf8;
                iVar6 = DAT_000dcefc + 0xdca7c;
                printf((char *)(DAT_000dcf00 + 0xdca84),iVar6,iVar4,0x2b1);
                fflush((FILE *)*puVar9);
                printf((char *)(iVar12 + 0xdca98));
                printf((char *)(DAT_000dcf08 + 0xdcac4),iVar6,iVar4,0x2b2,&local_c58);
                fflush((FILE *)*puVar9);
                printf((char *)(iVar12 + 0xdca98));
                joylink_proc_lan_sub_auth(&local_c58,&local_126c,local_1278);
                return;
              }
              if (local_1270 == 0x68) {
                if (local_1274 != 1) {
                  return;
                }
                iVar4 = joylink_is_usr_timestamp_ok(*piVar8 + 6,local_c5c);
                iVar12 = DAT_000dcea4;
                if (iVar4 == 0) {
                  return;
                }
                iVar4 = DAT_000dce98 + 0xdc3ec;
                iVar6 = DAT_000dce9c + 0xdc370;
                printf((char *)(DAT_000dcea0 + 0xdc378),iVar6,iVar4,0x2c0);
                fflush((FILE *)*puVar9);
                printf((char *)(iVar12 + 0xdc38c));
                printf((char *)(DAT_000dcea8 + 0xdc3b8),iVar6,iVar4,0x2c1,*piVar8 + 0xfe);
                fflush((FILE *)*puVar9);
                printf((char *)(iVar12 + 0xdc38c));
                joylink_proc_lan_sub_script_ctrl(&local_c5c,uVar3,&local_126c,local_1278);
                return;
              }
              if (local_1270 != 0x69) {
                return;
              }
              if (local_1274 != 1) {
                return;
              }
              iVar4 = joylink_is_usr_timestamp_ok(*piVar8 + 6,local_c5c);
              iVar12 = DAT_000dce6c;
              if (iVar4 == 0) {
                return;
              }
              iVar6 = DAT_000dce60 + 0xdc0e0;
              iVar13 = DAT_000dce64 + 0xdc064;
              printf((char *)(DAT_000dce68 + 0xdc06c),iVar13,iVar6,0x2ca);
              pbVar11 = &bStack_c5d;
              fflush((FILE *)*puVar9);
              iVar4 = DAT_000dce70;
              printf((char *)(iVar12 + 0xdc08c));
              printf((char *)(DAT_000dce74 + 0xdc0c0),iVar13,iVar6,0x2cb,&local_c58);
              fflush((FILE *)*puVar9);
              printf((char *)(iVar12 + 0xdc08c));
              puts((char *)(DAT_000dce78 + 0xdc0e8));
              do {
                pbVar11 = pbVar11 + 1;
                printf((char *)(iVar4 + 0xdc0c8),(uint)*pbVar11);
              } while (pbVar11 != abStack_c3d);
              putchar(10);
              joylink_proc_lan_sub_add(&local_c58,&local_126c,local_1278);
              return;
            }
            if (local_1274 != 1) {
              return;
            }
            iVar12 = joylink_is_usr_timestamp_ok(*piVar8 + 6,local_c5c);
            if (iVar12 == 0) {
              return;
            }
            uVar10 = 0x2b9;
            __format = (char *)(DAT_000dceac + 0xdc430);
          }
          printf(__format,iVar6,iVar13,uVar10,&local_c58);
          fflush((FILE *)*puVar9);
          printf(pcVar7);
          joylink_proc_lan_json_ctrl(&local_c58,&local_126c,local_1278);
        }
      }
      else {
        printf((char *)(DAT_000dce40 + 0xdbf68),DAT_000dce44 + 0xdbf6c,DAT_000dce3c + 0xdbfdc,0x27c,
               *piVar8 + 6);
        fflush((FILE *)**(undefined4 **)(iVar12 + DAT_000dce48));
        printf((char *)(DAT_000dce4c + 0xdbf88));
      }
    }
  }
  return;
}

// 0x000dd030  default_random
undefined4 default_random(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;

  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = joylink_dev_get_random();
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  }
  return 1;
}

// 0x000dd058  joylink_dev_set_ver
void joylink_dev_set_ver(undefined2 param_1)

{
  int iVar1;

  iVar1 = **(int **)(DAT_000dd078 + 0xdd068 + DAT_000dd07c);
  *(undefined2 *)(iVar1 + 4) = param_1;
  joylink_dev_set_attr_jlp(iVar1);
  return;
}

// 0x000dd080  joylink_dev_get_ver
int joylink_dev_get_ver(void)

{
  return (int)*(short *)(**(int **)(DAT_000dd09c + 0xdd090 + DAT_000dd0a0) + 4);
}

// 0x000dd0a4  joylink_main_loop
void joylink_main_loop(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  char *param0;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *local_dc;
  undefined4 local_c4;
  timeval local_c0;
  sockaddr local_b8;
  fd_set local_a8;

  iVar14 = DAT_000dd5f4;
  iVar2 = DAT_000dd5ec;
  iVar12 = DAT_000dd5ec + 0xdd0c0;
  puts((char *)(DAT_000dd5f0 + 0xdd0c4));
  local_b8.sa_family = 0;
  local_b8.sa_data[0] = '\0';
  local_b8.sa_data[1] = '\0';
  local_b8.sa_data[2] = '\0';
  local_b8.sa_data[3] = '\0';
  local_b8.sa_data[4] = '\0';
  local_b8.sa_data[5] = '\0';
  local_b8.sa_data[6] = '\0';
  local_b8.sa_data[7] = '\0';
  local_b8.sa_data[8] = '\0';
  local_b8.sa_data[9] = '\0';
  local_b8.sa_data[10] = '\0';
  local_b8.sa_data[0xb] = '\0';
  local_b8.sa_data[0xc] = '\0';
  local_b8.sa_data[0xd] = '\0';
  joylink_util_timer_reset(iVar12);
  iVar14 = iVar14 + 0xdd0e8;
  joylink_util_timer_reset(iVar2 + 0xdd0c4);
  local_b8.sa_data[2] = '\0';
  local_b8.sa_data[3] = '\0';
  local_b8.sa_data[4] = '\0';
  local_b8.sa_data[5] = '\0';
  piVar13 = *(int **)(iVar14 + DAT_000dd5f8);
  iVar10 = *piVar13;
  uVar1 = *(ushort *)(iVar10 + 0xcd8);
  uVar1 = uVar1 >> 8 | uVar1 << 8;
  local_b8.sa_data[0] = (char)uVar1;
  local_b8.sa_data[1] = (char)(uVar1 >> 8);
  local_b8.sa_family = 2;
  iVar2 = socket(2,2,0);
  iVar12 = *piVar13;
  *(int *)(iVar10 + 0xccc) = iVar2;
  if (*(int *)(iVar12 + 0xccc) < 0) {
    puts((char *)(DAT_000dd674 + 0xdd5e4));
    return;
  }
  local_c4 = 1;
  iVar2 = setsockopt(*(int *)(iVar12 + 0xccc),1,6,&local_c4,4);
  if (iVar2 < 0) {
    printf((char *)(DAT_000dd664 + 0xdd5b4),DAT_000dd668 + 0xdd5ac,DAT_000dd66c + 0xdd5b0,0x6a);
    local_dc = *(undefined4 **)(iVar14 + DAT_000dd5fc);
    fflush((FILE *)*local_dc);
    printf((char *)(DAT_000dd670 + 0xdd5d4));
  }
  else {
    local_dc = *(undefined4 **)(iVar14 + DAT_000dd5fc);
  }
  iVar2 = bind(*(int *)(*piVar13 + 0xccc),&local_b8,0x10);
  if (iVar2 < 0) {
    perror((char *)(DAT_000dd600 + 0xdd190));
  }
  iVar14 = DAT_000dd610;
  iVar2 = DAT_000dd604;
  iVar15 = 0;
  param0 = (char *)(DAT_000dd608 + 0xdd1b8);
  iVar12 = DAT_000dd604 + 0xdd1b4;
  iVar10 = DAT_000dd60c + 0xdd1d0;
  iVar8 = DAT_000dd614 + 0xdd1e4;
  puVar11 = (undefined4 *)(DAT_000dd610 + 0xdd1e8);
  do {
    joylink_cloud_fd_lock();
    iVar3 = joylink_dev_is_net_ok();
    while (iVar3 == 0) {
      puts((char *)(DAT_000dd618 + 0xdd20c));
      sleep(1);
      joylink_cloud_fd_lock();
      iVar3 = joylink_dev_is_net_ok();
    }
    iVar4 = joylink_softap_is_need_active();
    iVar9 = DAT_000dd62c;
    iVar3 = DAT_000dd628;
    if (iVar4 != 0) {
      joylink_cloud_log_post
                (iVar10,iVar8,DAT_000dd620 + 0xdd42c,DAT_000dd624 + 0xdd430,DAT_000dd61c + 0xdd418,0
                );
      iVar4 = DAT_000dd634;
      iVar3 = iVar3 + 0xdd44c;
      iVar9 = iVar9 + 0xdd450;
      printf((char *)(DAT_000dd630 + 0xdd458),iVar3,iVar9,0x7b);
      pcVar7 = (char *)(iVar4 + 0xdd46c);
      fflush((FILE *)*local_dc);
      printf(pcVar7);
      iVar4 = joylink_dev_active_req();
      if (iVar4 < 0) {
        printf((char *)(DAT_000dd660 + 0xdd574),iVar3,iVar9,0x81);
        fflush((FILE *)*local_dc);
        printf(pcVar7);
      }
      else {
        printf((char *)(DAT_000dd638 + 0xdd49c),iVar3,iVar9,0x7e);
        fflush((FILE *)*local_dc);
        printf(pcVar7);
        joylink_softap_active_clear();
      }
      iVar15 = iVar15 + 1;
      printf((char *)(DAT_000dd63c + 0xdd4d8),DAT_000dd640 + 0xdd4d0,DAT_000dd644 + 0xdd4d4,0x84,
             iVar15);
      fflush((FILE *)*local_dc);
      printf((char *)(DAT_000dd648 + 0xdd4f4));
      if (5 < iVar15) {
        joylink_softap_active_clear();
        iVar15 = 0;
        joylink_cloud_log_post
                  (DAT_000dd650 + 0xdd534,DAT_000dd654 + 0xdd528,DAT_000dd658 + 0xdd52c,
                   DAT_000dd65c + 0xdd530,DAT_000dd64c + 0xdd514,0);
      }
    }
    iVar3 = joylink_util_is_time_out(*(undefined4 *)(iVar2 + 0xdd1b4),5000);
    if (iVar3 != 0) {
      joylink_util_timer_reset(iVar12);
      joylink_dev_run_status(0);
    }
    iVar3 = joylink_util_is_time_out(*puVar11,*(undefined4 *)(iVar14 + 0xdd1f0));
    if (iVar3 != 0) {
      joylink_util_timer_reset(puVar11);
      iVar3 = joylink_dev_is_net_ok();
      if (iVar3 == 0) {
        *(undefined4 *)(iVar14 + 0xdd1f0) = 10000;
      }
      else {
        uVar5 = joylink_proc_server_st();
        *(undefined4 *)(iVar14 + 0xdd1f0) = uVar5;
      }
    }
    pcVar7 = local_b8.sa_data + 10;
    do {
      pcVar7 = pcVar7 + 4;
      pcVar7[0] = '\0';
      pcVar7[1] = '\0';
      pcVar7[2] = '\0';
      pcVar7[3] = '\0';
    } while ((__fd_mask *)pcVar7 != local_a8.fds_bits + 0x1f);
    iVar16 = *piVar13;
    iVar4 = *(int *)(iVar16 + 0xccc);
    iVar3 = *(int *)(iVar16 + 0xcc8);
    iVar9 = iVar4 + 0x1f;
    if (-1 < iVar4) {
      iVar9 = iVar4;
    }
    local_a8.fds_bits[iVar9 >> 5] = local_a8.fds_bits[iVar9 >> 5] | 1 << (iVar4 % 0x20 & 0xffU);
    if ((iVar3 != -1) && (0 < *(int *)(iVar16 + 0xcd0))) {
      iVar9 = iVar3 + 0x1f;
      if (-1 < iVar3) {
        iVar9 = iVar3;
      }
      local_a8.fds_bits[iVar9 >> 5] = local_a8.fds_bits[iVar9 >> 5] | 1 << (iVar3 % 0x20 & 0xffU);
    }
    if (iVar3 < iVar4) {
      iVar3 = iVar4;
    }
    local_c0.tv_usec = 0;
    local_c0.tv_sec = 1;
    iVar3 = select(iVar3 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_c0);
    if (iVar3 < 0) {
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      printf(param0,pcVar7);
    }
    else if (iVar3 != 0) {
      iVar9 = *(int *)(*piVar13 + 0xccc);
      iVar3 = iVar9 + 0x1f;
      if (-1 < iVar9) {
        iVar3 = iVar9;
      }
      if ((local_a8.fds_bits[iVar3 >> 5] & 1 << (iVar9 % 0x20 & 0xffU)) == 0) {
        iVar3 = *(int *)(*piVar13 + 0xcc8);
        if (iVar3 != -1) {
          iVar9 = iVar3 + 0x1f;
          if (-1 < iVar3) {
            iVar9 = iVar3;
          }
          if ((local_a8.fds_bits[iVar9 >> 5] & 1 << (iVar3 % 0x20 & 0xffU)) != 0) {
            joylink_proc_server();
          }
        }
      }
      else {
        joylink_proc_lan();
      }
    }
    joylink_cloud_fd_unlock();
  } while( true );
}

// 0x000dd678  joylink_check_cpu_mode
undefined4 joylink_check_cpu_mode(void)

{
  return 0;
}

// 0x000dd680  joylink_check_mac_capital
undefined4 joylink_check_mac_capital(char *param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;

  if ((param_1 == (char *)0x0) || (uVar1 = strlen(param_1), 0x20 < uVar1)) {
    return 0xffffffff;
  }
  pbVar3 = (byte *)(param_1 + -1);
  uVar2 = 0;
  while (bVar4 = uVar2 < uVar1, uVar2 = uVar2 + 1, bVar4) {
    pbVar3 = pbVar3 + 1;
    if (*pbVar3 - 0x61 < 6) {
      *pbVar3 = *pbVar3 - 0x20;
    }
    uVar1 = strlen(param_1);
  }
  return 0;
}

// 0x000dd6dc  joylink_main_start
undefined4 joylink_main_start(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char local_6c [84];

  iVar1 = DAT_000dd974;
  pcVar4 = local_6c + 0x10;
  jl3_uECC_set_rng(DAT_000dd970 + 0xdd6f0);
  joylink_ecc_contex_init();
  local_6c[0] = '\0';
  local_6c[1] = '\0';
  local_6c[2] = '\0';
  local_6c[3] = '\0';
  local_6c[4] = '\0';
  local_6c[5] = '\0';
  local_6c[6] = '\0';
  local_6c[7] = '\0';
  local_6c[8] = '\0';
  local_6c[9] = '\0';
  local_6c[10] = '\0';
  local_6c[0xb] = '\0';
  local_6c[0xc] = '\0';
  local_6c[0xd] = '\0';
  local_6c[0xe] = '\0';
  local_6c[0xf] = '\0';
  memset(pcVar4,0,0x44);
  puts((char *)(DAT_000dd978 + 0xdd734));
  printf((char *)(DAT_000dd97c + 0xdd744),(char *)(DAT_000dd980 + 0xdd748));
  printf((char *)(DAT_000dd984 + 0xdd758),1);
  printf((char *)(DAT_000dd988 + 0xdd768),0);
  printf((char *)(DAT_000dd98c + 0xdd778),1);
  printf((char *)(DAT_000dd990 + 0xdd788),1);
  printf((char *)(DAT_000dd994 + 0xdd798),(char *)(DAT_000dd998 + 0xdd79c));
  printf((char *)(DAT_000dd99c + 0xdd7ac),(char *)(DAT_000dd9a0 + 0xdd7b0));
  iVar3 = joylink_dev_get_user_mac(local_6c);
  if (iVar3 < 0) {
    puts((char *)(DAT_000dd9e0 + 0xdd96c));
  }
  else {
    joylink_check_mac_capital(local_6c);
    printf((char *)(DAT_000dd9a4 + 0xdd7d8),local_6c);
  }
  iVar3 = joylink_dev_get_private_key(pcVar4);
  if (iVar3 < 0) {
    puts((char *)(DAT_000dd9dc + 0xdd95c));
  }
  else {
    printf((char *)(DAT_000dd9a8 + 0xdd7f8),pcVar4);
  }
  iVar3 = joylink_check_cpu_mode();
  if (iVar3 == 0) {
    puts((char *)(DAT_000dd9d8 + 0xdd94c));
  }
  else {
    puts((char *)(DAT_000dd9ac + 0xdd810));
  }
  iVar5 = DAT_000dd9b8;
  iVar3 = DAT_000dd9b4;
  puts((char *)(DAT_000dd9b0 + 0xdd820));
  iVar2 = DAT_000dd9c0;
  piVar6 = *(int **)(iVar1 + 0xdd704 + DAT_000dd9bc);
  iVar3 = iVar3 + 0xdd844;
  iVar5 = iVar5 + 0xdd83c;
  joylink_dev_get_jlp_info(*piVar6);
  pcVar4 = (char *)(iVar2 + 0xdd850);
  joylink_dev_get_idt(*piVar6 + 0x17d4);
  printf((char *)(DAT_000dd9c4 + 0xdd87c),iVar5,iVar3,0x120,*piVar6 + 0xbc);
  puVar7 = *(undefined4 **)(iVar1 + 0xdd704 + DAT_000dd9c8);
  fflush((FILE *)*puVar7);
  printf(pcVar4);
  printf((char *)(DAT_000dd9cc + 0xdd8b8),iVar5,iVar3,0x121,*piVar6 + 0xa0);
  fflush((FILE *)*puVar7);
  printf(pcVar4);
  printf((char *)(DAT_000dd9d0 + 0xdd8ec),iVar5,iVar3,0x122,*piVar6 + 0xdd);
  fflush((FILE *)*puVar7);
  printf(pcVar4);
  printf((char *)(DAT_000dd9d4 + 0xdd920),iVar5,iVar3,0x123,*piVar6 + 0xfe);
  fflush((FILE *)*puVar7);
  printf(pcVar4);
  joylink_main_loop();
  return 0;
}

// 0x000dd9e4  joylink_sdk_feedid_get
undefined4 joylink_sdk_feedid_get(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = DAT_000dda9c + 0xdd9f8;
  piVar4 = *(int **)(iVar3 + DAT_000ddaa0);
  iVar2 = *piVar4;
  if (*(char *)(iVar2 + 0xbc) == '\0') {
    return 0xffffffff;
  }
  sVar1 = strlen((char *)(iVar2 + 0xbc));
  if (param_2 < sVar1 + 1) {
    printf((char *)(DAT_000ddaa8 + 0xdda78),DAT_000ddaac + 0xdda70,DAT_000ddaa4 + 0xdda94,0x14f,
           param_4);
    fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000ddab0));
    printf((char *)(DAT_000ddab4 + 0xdda94));
    return 0xffffffff;
  }
  memset(param_1,0,param_2);
  strcpy(param_1,(char *)(*piVar4 + 0xbc));
  return 0;
}

// 0x000ddab8  joylink_set_activite
void joylink_set_activite(void)

{
  *(undefined1 *)(**(int **)(DAT_000ddad8 + 0xddacc + DAT_000ddadc) + 0x47a) = 0;
  return;
}

// 0x000ddae0  joylink_server_subdev_upload_req
ssize_t joylink_server_subdev_upload_req(void)

{
  void *__ptr;
  void *__ptr_00;
  size_t __n;
  char *__format;
  int iVar1;
  int iVar2;
  char *__format_00;
  char *__format_01;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  ssize_t local_5a8;
  int local_5a4;
  time_t local_5a0;
  undefined4 local_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 local_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined1 auStack_57c [1368];

  local_5a8 = -1;
  iVar9 = DAT_000ddd74 + 0xddb08;
  memset(&local_5a0,0,0x578);
  __ptr = (void *)joylink_dev_sub_devs_get(&local_5a4);
  if (0 < local_5a4) {
    iVar6 = 0;
    __format = (char *)(DAT_000ddd78 + 0xddb40);
    puVar5 = (undefined4 *)((int)__ptr + 0x21);
    iVar1 = DAT_000ddd7c + 0xddb54;
    iVar2 = DAT_000ddd80 + 0xddb60;
    __format_00 = (char *)(DAT_000ddd84 + 0xddb6c);
    __format_01 = (char *)(DAT_000ddd88 + 0xddb78);
    iVar3 = DAT_000ddd8c + 0xddb84;
    do {
      __ptr_00 = (void *)joylink_dev_sub_get_snap_shot(puVar5,&local_5a8);
      if (__ptr_00 != (void *)0x0) {
        local_5a8 = joylink_encrypt_sub_dev_data
                              (auStack_57c,0x554,3,(int)puVar5 + 0x21,__ptr_00,local_5a8);
        free(__ptr_00);
      }
      if (0 < local_5a8) {
        local_5a0 = time((time_t *)0x0);
        local_59c = *puVar5;
        uStack_598 = puVar5[1];
        uStack_594 = puVar5[2];
        uStack_590 = puVar5[3];
        local_58c = puVar5[4];
        uStack_588 = puVar5[5];
        uStack_584 = puVar5[6];
        uStack_580 = puVar5[7];
        piVar8 = *(int **)(iVar9 + DAT_000ddd9c);
        iVar4 = *piVar8;
        __n = joylink_encypt_server_rsp
                        (iVar4 + 0x1252,0x578,0x70,iVar4 + 0x2bd,&local_5a0,local_5a8 + 0x24);
        if (__n - 1 < 0x577) {
          iVar4 = *piVar8;
          local_5a8 = send(*(int *)(iVar4 + 0xcc8),(void *)(iVar4 + 0x1252),__n,0);
          if (local_5a8 < 0) {
            printf((char *)(DAT_000ddda0 + 0xddd50),DAT_000ddda4 + 0xddd48,DAT_000ddda8 + 0xddd4c,
                   0x194,local_5a8);
            puVar7 = *(undefined4 **)(iVar9 + DAT_000ddd90);
            fflush((FILE *)*puVar7);
            printf((char *)(DAT_000dddac + 0xddd6c));
          }
          else {
            puVar7 = *(undefined4 **)(iVar9 + DAT_000ddd90);
          }
          printf(__format_01,iVar3,DAT_000ddd94 + 0xddbd4,0x196,__n,local_5a8);
          fflush((FILE *)*puVar7);
          printf((char *)(DAT_000ddd98 + 0xddbf0));
        }
        else {
          printf(__format,iVar1,iVar2,0x198,local_5a8);
          fflush((FILE *)**(undefined4 **)(iVar9 + DAT_000ddd90));
          printf(__format_00);
        }
      }
      iVar6 = iVar6 + 1;
      puVar5 = (undefined4 *)((int)puVar5 + 0x10b);
    } while (iVar6 < local_5a4);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return local_5a8;
}

// 0x000dddb0  joylink_cloud_fd_lock
void joylink_cloud_fd_lock(void)

{
  return;
}

// 0x000dddb4  joylink_cloud_fd_unlock
void joylink_cloud_fd_unlock(void)

{
  return;
}

// 0x000dddb8  joylink_server_st_close
void joylink_server_st_close(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(DAT_000dddf4 + 0xdddcc + DAT_000dddf8);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xcd4) = 0;
  *(undefined4 *)(iVar1 + 0xcd0) = 0;
  close(*(int *)(iVar1 + 0xcc8));
  *(undefined4 *)(*piVar2 + 0xcc8) = 0xffffffff;
  return;
}

// 0x000dddfc  joylink_proc_server_st
undefined4 joylink_proc_server_st(void)

{
  ssize_t sVar1;
  uint uVar2;
  size_t sVar3;
  hostent *phVar4;
  ssize_t sVar5;
  int iVar6;
  int iVar7;
  in_addr iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int iVar14;
  char *pcVar15;
  undefined1 local_30 [8];
  in_addr local_28;
  in_addr local_24;

  iVar6 = DAT_000de50c;
  iVar7 = DAT_000de4e4 + 0xdde14;
  piVar9 = *(int **)(iVar7 + DAT_000de4e8);
  if (*(char *)(*piVar9 + 0xbc) == '\0') {
    printf((char *)(DAT_000de4f0 + 0xdde4c),DAT_000de4f4 + 0xdde44,DAT_000de4ec + 0xdde64,0xe3);
    fflush((FILE *)**(undefined4 **)(iVar7 + DAT_000de4f8));
    printf((char *)(DAT_000de4fc + 0xdde68));
    return 5000;
  }
  sVar5 = *(ssize_t *)(*piVar9 + 0xcd0);
  iVar10 = DAT_000de500 + 0xddec8;
  iVar14 = DAT_000de504 + 0xdde98;
  printf((char *)(DAT_000de508 + 0xddea4),iVar14,iVar10,0x51,sVar5);
  puVar13 = *(undefined4 **)(iVar7 + DAT_000de4f8);
  fflush((FILE *)*puVar13);
  printf((char *)(iVar6 + 0xddeb8));
  iVar7 = *piVar9;
  iVar8.s_addr = *(in_addr_t *)(iVar7 + 0xcd0);
  if ((2 < *(int *)(iVar7 + 0xcd4)) && (iVar8.s_addr == 2)) {
    printf((char *)(DAT_000de558 + 0xde1d4),iVar14,iVar10,0x54,sVar5);
    fflush((FILE *)*puVar13);
    printf((char *)(iVar6 + 0xddeb8));
    joylink_server_st_close();
    iVar7 = *piVar9;
    iVar8.s_addr = *(in_addr_t *)(iVar7 + 0xcd0);
  }
  iVar6 = DAT_000de530;
  if (iVar8.s_addr == 1) {
    sVar3 = joylink_packet_server_auth_rsp();
    sVar5 = send(*(int *)(*piVar9 + 0xcc8),(void *)(*piVar9 + 0x1252),sVar3,0);
    if (sVar5 < 0) {
      printf((char *)(DAT_000de59c + 0xde3bc),DAT_000de5a0 + 0xde3b0,DAT_000de598 + 0xde424,0xb7,
             sVar5);
      fflush((FILE *)*puVar13);
      printf((char *)(DAT_000de5a4 + 0xde3d0));
    }
    uVar11 = 500;
    printf((char *)(DAT_000de54c + 0xde1a8),DAT_000de550 + 0xde19c,DAT_000de548 + 0xde210,0xb9,sVar5
          );
    fflush((FILE *)*puVar13);
    pcVar12 = (char *)(DAT_000de554 + 0xde1bc);
  }
  else {
    if (iVar8.s_addr != 2) {
      if (iVar8.s_addr != 0) {
        uVar11 = 5000;
        printf((char *)(DAT_000de514 + 0xddf28),DAT_000de518 + 0xddf1c,DAT_000de510 + 0xddf3c,0x100,
               iVar8.s_addr);
        fflush((FILE *)*puVar13);
        printf((char *)(DAT_000de51c + 0xddf3c));
        iVar6 = *piVar9;
        goto LAB_000ddf40;
      }
      iVar7 = *(int *)(*piVar9 + 0x360);
      pcVar12 = (char *)(*piVar9 + 0x2de);
      pcVar15 = (char *)(DAT_000de530 + 0xde000);
      local_30._2_2_ = (ushort)((uint)iVar7 >> 8) & 0xff | (ushort)(iVar7 << 8);
      local_30._0_2_ = 2;
      local_30._4_4_ = iVar8.s_addr;
      local_28.s_addr = iVar8.s_addr;
      local_24.s_addr = iVar8.s_addr;
      iVar7 = strcmp(pcVar15,pcVar12);
      if (iVar7 == 0) {
        if (*(char *)(iVar6 + 0xde080) == '\0') goto LAB_000de23c;
        local_30._4_4_ = inet_addr((char *)(iVar6 + 0xde080));
        printf((char *)(DAT_000de53c + 0xde06c),DAT_000de538 + 0xde05c,DAT_000de534 + 0xde0b8,0x80,
               pcVar15,(char *)(iVar6 + 0xde080));
        fflush((FILE *)*puVar13);
        printf((char *)(DAT_000de540 + 0xde080));
LAB_000de080:
        iVar10 = *piVar9;
        iVar6 = socket(2,1,6);
        iVar7 = *piVar9;
        *(int *)(iVar10 + 0xcc8) = iVar6;
        if (-1 < *(int *)(iVar7 + 0xcc8)) {
          iVar6 = connect(*(int *)(iVar7 + 0xcc8),(sockaddr *)local_30,0x10);
          if (iVar6 < 0) {
            printf((char *)(DAT_000de5c0 + 0xde438),DAT_000de5bc + 0xde430,DAT_000de5b8 + 0xde48c,
                   0x92,iVar6);
            fflush((FILE *)*puVar13);
            printf((char *)(DAT_000de5c4 + 0xde44c));
            close(*(int *)(*piVar9 + 0xcc8));
            iVar6 = *piVar9;
            *(undefined4 *)(iVar6 + 0xcd0) = 0;
          }
          else {
            iVar6 = *piVar9;
            *(undefined4 *)(iVar6 + 0xcd0) = 1;
          }
          iVar7 = DAT_000de544;
          *(undefined4 *)(iVar6 + 0xcd4) = 0;
          *(undefined4 *)(iVar7 + 0xde15c) = 0;
          *(undefined4 *)(iVar7 + 0xde160) = 0;
          *(undefined4 *)(iVar7 + 0xde164) = 0;
          *(undefined4 *)(iVar7 + 0xde168) = 0;
          *(undefined4 *)(iVar7 + 0xde16c) = 0;
          *(undefined4 *)(iVar7 + 0xde170) = 0;
          *(undefined4 *)(iVar7 + 0xde174) = 0;
          *(undefined4 *)(iVar7 + 0xde178) = 0;
          pcVar12 = inet_ntoa((in_addr)local_30._4_4_);
          strcpy((char *)(iVar7 + 0xde15c),pcVar12);
          iVar6 = *(int *)(*piVar9 + 0xcc8);
          uVar2 = fcntl(iVar6,3);
          if (uVar2 == 0xffffffff) {
            printf((char *)(DAT_000de5ac + 0xde3f8),DAT_000de5b0 + 0xde3f0,DAT_000de5a8 + 0xde44c,
                   0xa1);
            fflush((FILE *)*puVar13);
            printf((char *)(DAT_000de5b4 + 0xde40c));
          }
          iVar6 = fcntl(iVar6,4,uVar2 | 0x800);
          if (iVar6 == -1) {
            printf((char *)(DAT_000de57c + 0xde33c),DAT_000de580 + 0xde334,DAT_000de578 + 0xde390,
                   0xa5);
            fflush((FILE *)*puVar13);
            printf((char *)(DAT_000de584 + 0xde350));
          }
          iVar6 = *piVar9;
          uVar11 = 100;
          goto LAB_000ddf40;
        }
        perror((char *)(DAT_000de5c8 + 0xde474));
        printf((char *)(DAT_000de5d0 + 0xde498),DAT_000de5d4 + 0xde490,
               (int)&DAT_000de4ec + DAT_000de5cc,0x89);
        fflush((FILE *)*puVar13);
        printf((char *)(DAT_000de5d8 + 0xde4ac));
      }
      else {
        memset(pcVar15,0,0x80);
        sVar3 = strlen(pcVar12);
        memcpy(pcVar15,pcVar12,sVar3);
        *(undefined4 *)(iVar6 + 0xde080) = 0;
        *(undefined4 *)(iVar6 + 0xde084) = 0;
        *(undefined4 *)(iVar6 + 0xde088) = 0;
        *(undefined4 *)(iVar6 + 0xde08c) = 0;
        *(undefined4 *)(iVar6 + 0xde090) = 0;
        *(undefined4 *)(iVar6 + 0xde094) = 0;
        *(undefined4 *)(iVar6 + 0xde098) = 0;
        *(undefined4 *)(iVar6 + 0xde09c) = 0;
LAB_000de23c:
        iVar7 = DAT_000de56c;
        iVar6 = DAT_000de568;
        iVar10 = DAT_000de55c + 910000;
        iVar14 = DAT_000de560 + 0xde25c;
        printf((char *)(DAT_000de564 + 0xde26c),iVar14,iVar10,0x75);
        pcVar12 = (char *)(iVar6 + 0xde278);
        fflush((FILE *)*puVar13);
        printf(pcVar12);
        phVar4 = gethostbyname((char *)(iVar7 + 0xde280));
        if (phVar4 != (hostent *)0x0) {
          printf((char *)(DAT_000de570 + 910000),iVar14,iVar10,0x7a);
          fflush((FILE *)*puVar13);
          printf(pcVar12);
          local_30._4_4_ = *(undefined4 *)*phVar4->h_addr_list;
          pcVar15 = inet_ntoa((in_addr)local_30._4_4_);
          printf((char *)(DAT_000de574 + 0xde2f4),iVar14,iVar10,0x7d,(char *)(iVar7 + 0xde280),
                 pcVar15);
          fflush((FILE *)*puVar13);
          printf(pcVar12);
          goto LAB_000de080;
        }
        printf((char *)(DAT_000de5dc + 0xde4d0),iVar14,iVar10,0x77);
        fflush((FILE *)*puVar13);
        printf(pcVar12);
      }
      iVar6 = *piVar9;
      uVar11 = 2000;
      goto LAB_000ddf40;
    }
    if ((*(int *)(iVar7 + 0xb4) != 1) ||
       (sVar3 = joylink_packet_server_sub_hb_req(), (int)sVar3 < 1)) {
      sVar3 = joylink_packet_server_hb_req();
    }
    sVar1 = send(*(int *)(*piVar9 + 0xcc8),(void *)(*piVar9 + 0x1252),sVar3,0);
    if (sVar1 < 0) {
      printf((char *)(DAT_000de590 + 0xde37c),DAT_000de58c + 0xde374,DAT_000de588 + 0xde400,0xd1,
             sVar1);
      fflush((FILE *)*puVar13);
      printf((char *)(DAT_000de594 + 0xde390));
      sVar5 = sVar1;
    }
    uVar11 = 15000;
    printf((char *)(DAT_000de524 + 0xddfb0),DAT_000de528 + 0xddfa8,DAT_000de520 + 0xde034,0xd4,sVar5
          );
    fflush((FILE *)*puVar13);
    pcVar12 = (char *)(DAT_000de52c + 0xddfc4);
  }
  printf(pcVar12);
  iVar6 = *piVar9;
  *(int *)(iVar6 + 0xcd4) = *(int *)(iVar6 + 0xcd4) + 1;
LAB_000ddf40:
  joylink_dev_set_connect_st(*(undefined4 *)(iVar6 + 0xcd0));
  return uVar11;
}

// 0x000de5e0  is_joylink_server_st_work
bool is_joylink_server_st_work(void)

{
  return *(int *)(**(int **)(DAT_000de608 + 0xde5f0 + DAT_000de60c) + 0xcd0) == 2;
}

// 0x000de610  joylink_server_upload_modelcode_req
int joylink_server_upload_modelcode_req(void)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  time_t local_590;
  undefined1 auStack_58c [1400];

  iVar3 = DAT_000de7bc + 0xde630;
  memset(&local_590,0,0x578);
  iVar1 = joylink_dev_get_modelcode(auStack_58c,0x574);
  if (0 < iVar1) {
    local_590 = time((time_t *)0x0);
    piVar5 = *(int **)(iVar3 + DAT_000de7c0);
    iVar2 = *piVar5;
    __n = joylink_encypt_server_rsp(iVar2 + 0x1252,0x578,0x11,iVar2 + 0x2bd,&local_590,iVar1 + 4);
    if (0x576 < __n - 1) {
      printf((char *)(DAT_000de7dc + 0xde748),DAT_000de7e0 + 0xde73c,
             (int)&DAT_000de7e0 + DAT_000de7d8,0x135,iVar1);
      fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000de7c4));
      printf((char *)(DAT_000de7e4 + 0xde764));
      return iVar1;
    }
    iVar1 = *piVar5;
    iVar1 = send(*(int *)(iVar1 + 0xcc8),(void *)(iVar1 + 0x1252),__n,0);
    if (iVar1 < 0) {
      printf((char *)(DAT_000de7ec + 0xde79c),DAT_000de7f0 + 0xde790,DAT_000de7e8 + 0xde834,0x131,
             iVar1);
      puVar4 = *(undefined4 **)(iVar3 + DAT_000de7c4);
      fflush((FILE *)*puVar4);
      printf((char *)(DAT_000de7f4 + 0xde7b8));
    }
    else {
      puVar4 = *(undefined4 **)(iVar3 + DAT_000de7c4);
    }
    printf((char *)(DAT_000de7cc + 0xde6fc),DAT_000de7d0 + 0xde6ec,DAT_000de7c8 + 0xde790,0x133,__n,
           iVar1);
    fflush((FILE *)*puVar4);
    printf((char *)(DAT_000de7d4 + 0xde710));
  }
  return iVar1;
}

// 0x000de7f8  joylink_server_upload_req
int joylink_server_upload_req(void)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  time_t local_590;
  undefined1 auStack_58c [1400];

  iVar3 = DAT_000de9a4 + 0xde818;
  memset(&local_590,0,0x578);
  iVar1 = joylink_dev_get_snap_shot(auStack_58c,0x574);
  if (0 < iVar1) {
    local_590 = time((time_t *)0x0);
    piVar5 = *(int **)(iVar3 + DAT_000de9a8);
    iVar2 = *piVar5;
    __n = joylink_encypt_server_rsp(iVar2 + 0x1252,0x578,0xc,iVar2 + 0x2bd,&local_590,iVar1 + 4);
    if (0x576 < __n - 1) {
      printf((char *)(DAT_000de9c4 + 0xde930),DAT_000de9c8 + 0xde924,DAT_000de9c0 + 0xde9ec,0x15d,
             iVar1);
      fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000de9ac));
      printf((char *)(DAT_000de9cc + 0xde94c));
      return iVar1;
    }
    iVar1 = *piVar5;
    iVar1 = send(*(int *)(iVar1 + 0xcc8),(void *)(iVar1 + 0x1252),__n,0);
    if (iVar1 < 0) {
      printf((char *)(DAT_000de9d4 + 0xde984),DAT_000de9d8 + 0xde978,DAT_000de9d0 + 0xdea40,0x159,
             iVar1);
      puVar4 = *(undefined4 **)(iVar3 + DAT_000de9ac);
      fflush((FILE *)*puVar4);
      printf((char *)(DAT_000de9dc + 0xde9a0));
    }
    else {
      puVar4 = *(undefined4 **)(iVar3 + DAT_000de9ac);
    }
    printf((char *)(DAT_000de9b4 + 0xde8e4),DAT_000de9b8 + 0xde8d4,DAT_000de9b0 + 0xde99c,0x15b,__n,
           iVar1);
    fflush((FILE *)*puVar4);
    printf((char *)(DAT_000de9bc + 0xde8f8));
  }
  return iVar1;
}

// 0x000de9e0  joylink_server_ota_status_upload_req
void joylink_server_ota_status_upload_req(void)

{
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = DAT_000deb18;
  __n = joylink_package_ota_upload_req();
  iVar2 = iVar2 + 0xdea08;
  if (0x576 < __n - 1) {
    printf((char *)(DAT_000deb38 + 0xdeaac),DAT_000deb3c + 0xdeaa4,DAT_000deb34 + 0xdeb80,0x2e7,
           0xffffffff);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000deb20));
    printf((char *)(DAT_000deb40 + 0xdeac8));
    return;
  }
  sVar1 = send(*(int *)(**(int **)(iVar2 + DAT_000deb1c) + 0xcc8),
               (void *)(**(int **)(iVar2 + DAT_000deb1c) + 0x1252),__n,0);
  if (sVar1 < 0) {
    printf((char *)(DAT_000deb48 + 0xdeaf8),DAT_000deb4c + 0xdeaec,DAT_000deb44 + 0xdebd0,0x2e3,
           sVar1);
    puVar3 = *(undefined4 **)(iVar2 + DAT_000deb20);
    fflush((FILE *)*puVar3);
    printf((char *)(DAT_000deb50 + 0xdeb14));
  }
  else {
    puVar3 = *(undefined4 **)(iVar2 + DAT_000deb20);
  }
  printf((char *)(DAT_000deb28 + 0xdea64),DAT_000deb2c + 0xdea58,(int)&DAT_000deb3c + DAT_000deb24,
         0x2e5,__n,sVar1);
  fflush((FILE *)*puVar3);
  printf((char *)(DAT_000deb30 + 0xdea78));
  return;
}

// 0x000deb54  joylink_server_recv
int joylink_server_recv(int param_1,int *param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  ssize_t in_r12;
  bool bVar5;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;

  iVar4 = DAT_000decb4 + 0xdeb74;
  uVar3 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  do {
    if (uVar3 == 1) {
      in_r12 = recv(param_1,&local_2c,0xc,0);
      uVar3 = 2;
      if (in_r12 < 1) goto LAB_000dec64;
LAB_000deb9c:
      if (uVar3 == 2) {
        uVar3 = (local_2c & 0xffff) + (local_2c >> 0x10);
        if (param_3 - 0x10U <= uVar3) {
          printf((char *)(DAT_000decbc + 0xdec90),DAT_000decc0 + 0xdec88,DAT_000decb8 + 0xded94,
                 0x365);
          fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000decc4));
          printf((char *)(DAT_000decc8 + 0xdecac));
          goto LAB_000decac;
        }
        sVar2 = recv(param_1,param_2 + 4,uVar3,0);
        in_r12 = sVar2;
        if (0 < sVar2) {
          in_r12 = sVar2 + 0x10;
          uVar3 = sVar2 + 0x11;
          *param_2 = local_30;
          param_2[1] = local_2c;
          param_2[2] = local_28;
          param_2[3] = local_24;
          goto LAB_000debf4;
        }
        goto LAB_000dec64;
      }
    }
    else {
      if (uVar3 != 0) goto LAB_000deb9c;
      in_r12 = recv(param_1,&local_30,4,0);
      uVar3 = (uint)(local_30 == 0x123455cc);
    }
    bVar5 = uVar3 == 3;
    iVar1 = uVar3 - 3;
    if (!bVar5) {
      iVar1 = in_r12;
    }
    if ((bVar5 || in_r12 == 0) || iVar1 < 0 != (bVar5 && SBORROW4(uVar3,3))) {
LAB_000dec64:
      uVar3 = in_r12 + 1;
LAB_000debf4:
      if (uVar3 < 2) {
LAB_000decac:
        in_r12 = -1;
      }
      return in_r12;
    }
  } while( true );
}

// 0x000deccc  joylink_is_server_timestamp_ok
undefined4 joylink_is_server_timestamp_ok(int *param_1)

{
  int param1;
  int param1_00;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  param1 = *param_1;
  param1_00 = param_1[2];
  piVar3 = *(int **)(DAT_000ded74 + 0xdece8 + DAT_000ded78);
  printf((char *)(DAT_000ded7c + 0xded10),param1,*(int *)(*piVar3 + 0x1968));
  printf((char *)(DAT_000ded80 + 0xded38),param1_00,*(int *)(*piVar3 + 0x1964));
  iVar2 = *piVar3;
  if ((param1 < *(int *)(iVar2 + 0x1968)) || (param1_00 <= *(int *)(iVar2 + 0x1964))) {
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)(iVar2 + 0x1968) = param1;
    uVar1 = 0;
    *(int *)(iVar2 + 0x1964) = param1_00;
  }
  return uVar1;
}

// 0x000ded84  joylink_is_ota_timestamp_ok
undefined4 joylink_is_ota_timestamp_ok(int *param_1)

{
  int param1;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  param1 = *param_1;
  piVar3 = *(int **)(DAT_000dede8 + 0xded9c + DAT_000dedec);
  printf((char *)(DAT_000dedf0 + 0xdedc0),param1,*(int *)(*piVar3 + 0x1968));
  iVar2 = *piVar3;
  if (*(int *)(iVar2 + 0x1968) < param1) {
    *(int *)(iVar2 + 0x1968) = param1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// 0x000dedf4  joylink_proc_server
void joylink_proc_server(void)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  ssize_t sVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  byte *pbVar13;
  byte *pbVar12;
  undefined1 auStack_1bcc [4];
  undefined4 local_1bc8;
  int iStack_1bc4;
  int iStack_1bc0;
  int iStack_1bbc;
  undefined2 uStack_1bb8;
  undefined2 uStack_1bb6;
  undefined2 uStack_1bb4;
  undefined2 uStack_1bb2;
  int iStack_1bb0;
  int iStack_1bac;
  int iStack_1ba8;
  int iStack_1ba4;
  int iStack_1ba0;
  int iStack_1b9c;
  int iStack_1b98;
  undefined1 uStack_1b94;
  undefined4 uStack_1b90;
  char acStack_1b8c [4];
  undefined4 uStack_1b88;
  char acStack_1b84 [1388];
  undefined1 auStack_1618 [2800];
  undefined4 uStack_b28;
  undefined4 uStack_b24;
  undefined4 uStack_b20;
  undefined4 uStack_b1c;
  undefined4 uStack_b18;
  undefined4 uStack_b14;
  undefined4 uStack_b10;
  undefined4 uStack_b0c;
  undefined4 uStack_b08;
  undefined4 uStack_b04;
  undefined1 uStack_b00;

  iVar8 = DAT_000dfd00 + 0xdee14;
  memset(auStack_1618,0,0xaf0);
  memset(&uStack_b28,0,0xb00);
  piVar7 = *(int **)(iVar8 + DAT_000dfd04);
  iVar1 = joylink_server_recv(*(undefined1 *)(*piVar7 + 0xcc8),auStack_1618,0xaf0);
  if (iVar1 + 1U < 2) {
    close(*(int *)(*piVar7 + 0xcc8));
    iVar1 = DAT_000dfd2c;
    iVar6 = *piVar7;
    *(undefined4 *)(iVar6 + 0xcc8) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0xcd0) = 0;
    printf((char *)(DAT_000dfd30 + 0xdf1d0),DAT_000dfd34 + 0xdf1c8,iVar1 + 0xdf2e8,0x3ad);
    fflush((FILE *)**(undefined4 **)(iVar8 + DAT_000dfd14));
    printf((char *)(DAT_000dfd38 + 0xdf1ec));
    return;
  }
  uVar2 = joylink_dencypt_server_req(auStack_1bcc,auStack_1618,iVar1,&uStack_b28,0x578,0);
  if ((int)uVar2 < 1) {
    return;
  }
  uVar5 = local_1bc8;
  printf((char *)(DAT_000dfd0c + 0xdeec0),DAT_000dfd10 + 0xdeeb8,DAT_000dfd08 + 0xdefd8,0x3b9,
         local_1bc8);
  puVar9 = *(undefined4 **)(iVar8 + DAT_000dfd14);
  fflush((FILE *)*puVar9);
  printf((char *)(DAT_000dfd18 + 0xdeedc));
  iVar8 = DAT_000dfd68;
  iVar1 = DAT_000dfd60;
  switch(local_1bc8) {
  case 7:
    iVar1 = joylink_is_ota_timestamp_ok(&uStack_b28);
    if (iVar1 != 0) {
      return;
    }
    memset(&uStack_1b90,0,0x100);
    iVar1 = joylink_parse_server_ota_order_req(&uStack_1b90,&uStack_b24);
    if (iVar1 != 0) {
      return;
    }
    sVar3 = joylink_packet_server_ota_order_rsp(&uStack_1b90);
    if (sVar3 - 1 < 0x577) {
      sVar4 = send(*(int *)(*piVar7 + 0xcc8),(void *)(*piVar7 + 0x1252),sVar3,0);
      if (sVar4 < 0) {
        printf((char *)(DAT_000dfe54 + 0xdfca8),DAT_000dfe50 + 0xdfca0,DAT_000dfe4c + 0xdfebc,0x310,
               sVar4);
        fflush((FILE *)*puVar9);
        printf((char *)(DAT_000dfe58 + 0xdfcbc));
      }
      else {
        printf((char *)(DAT_000dfd24 + 0xdf140),DAT_000dfd20 + 0xdf134,DAT_000dfd1c + 0xdf350,0x312,
               sVar3,sVar4);
        fflush((FILE *)*puVar9);
        printf((char *)(DAT_000dfd28 + 0xdf154));
      }
    }
    else {
      printf((char *)(DAT_000dfe18 + 0xdfb88),DAT_000dfe1c + 0xdfb7c,
             (int)&DAT_000dfd98 + DAT_000dfe14,0x315,0);
      fflush((FILE *)*puVar9);
      printf((char *)(DAT_000dfe20 + 0xdfb9c));
    }
    iVar1 = joylink_dev_ota(&uStack_1b90);
    if (iVar1 != 0) {
      printf((char *)(DAT_000dfe3c + 0xdfc08),DAT_000dfe38 + 0xdfc00,
             (int)&DAT_000dfe1c + DAT_000dfe34,0x31a,iVar1);
      fflush((FILE *)*puVar9);
      printf((char *)(DAT_000dfe40 + 0xdfc1c));
      return;
    }
    iVar1 = strcmp((char *)(*piVar7 + 0xbc),acStack_1b8c);
    if (iVar1 == 0) {
      joylink_dev_ota_status_upload();
      return;
    }
    return;
  case 8:
    memset(&uStack_1b90,0,0x404);
    iVar1 = joylink_parse_server_ota_upload_req(&uStack_1b90,&uStack_b24);
    if (iVar1 == 0) {
      printf((char *)(DAT_000dfd54 + 0xdf3c0),DAT_000dfd58 + 0xdf3b8,DAT_000dfd50 + 0xdf5f4,0x338,
             uStack_1b90,acStack_1b8c);
      fflush((FILE *)*puVar9);
      printf((char *)(DAT_000dfd5c + 0xdf3d4));
      return;
    }
    return;
  case 9:
    iVar11 = DAT_000dfd64 + 0xdf400;
    memset((void *)(*piVar7 + 0x2bd),0,0x21);
    iVar6 = *piVar7;
    *(undefined4 *)(iVar6 + 0x2bd) = uStack_b20;
    *(undefined4 *)(iVar6 + 0x2c1) = uStack_b1c;
    *(undefined4 *)(iVar6 + 0x2c5) = uStack_b18;
    *(undefined4 *)(iVar6 + 0x2c9) = uStack_b14;
    *(undefined4 *)(iVar6 + 0x2cd) = uStack_b10;
    *(undefined4 *)(iVar6 + 0x2d1) = uStack_b0c;
    *(undefined4 *)(iVar6 + 0x2d5) = uStack_b08;
    *(undefined4 *)(iVar6 + 0x2d9) = uStack_b04;
    printf((char *)(DAT_000dfd6c + 0xdf474),iVar11,iVar1 + 0xdf530,0x1f1,uStack_b24,uStack_b28);
    fflush((FILE *)*puVar9);
    printf((char *)(iVar8 + 0xdf41c));
    iVar6 = *piVar7;
    pcVar10 = (char *)(DAT_000dfd70 + 0xdf4a4);
    *(undefined4 *)(iVar6 + 0x1964) = 0;
    *(undefined4 *)(iVar6 + 0x1968) = uStack_b28;
    printf(pcVar10,iVar11,iVar1 + 0xdf530,0x1f6);
    fflush((FILE *)*puVar9);
    printf((char *)(iVar8 + 0xdf41c));
    iVar1 = *piVar7;
    if (*(int *)(iVar1 + 0xb4) != 1) {
      joylink_server_upload_req();
      iVar1 = *piVar7;
    }
    *(undefined4 *)(iVar1 + 0xcd0) = 2;
    return;
  case 10:
    iVar1 = *piVar7;
    *(undefined4 *)(iVar1 + 0xcd0) = 2;
    *(undefined4 *)(iVar1 + 0xcd4) = 0;
    *(undefined4 *)(iVar1 + 0x1968) = uStack_b28;
    printf((char *)(DAT_000dfd78 + 0xdf54c),DAT_000dfd7c + 0xdf544,DAT_000dfd74 + 0xdf694,0x20f,
           uStack_b24,uStack_b28);
    fflush((FILE *)*puVar9);
    printf((char *)(DAT_000dfd80 + 0xdf560));
    if (*(int *)(*piVar7 + 0x196c) == 1) {
      joylink_server_upload_modelcode_req();
    }
    joylink_cloud_timestamp_sync_check_reset_timecache();
    if ((*(int *)(*piVar7 + 0xb4) == 1) && (iVar1 = joylink_server_subdev_upload_req(), 0 < iVar1))
    {
      return;
    }
    goto LAB_000df588;
  case 0xb:
    iStack_1bc4 = joylink_is_server_timestamp_ok(&uStack_b28);
    if (iStack_1bc4 != 0) {
      return;
    }
    iVar6 = DAT_000dfd84 + 0xdf5b8;
    pcVar10 = (char *)(DAT_000dfd88 + 0xdf5c8);
    memset(&uStack_1b90,0,0x578);
    iVar1 = DAT_000dfd8c;
    uStack_1bb8 = 0;
    uStack_1bb6 = 0;
    iStack_1bc0 = iStack_1bc4;
    iStack_1bbc = iStack_1bc4;
    uStack_1bb4 = uStack_1bb8;
    uStack_1bb2 = uStack_1bb6;
    iStack_1bb0 = iStack_1bc4;
    iStack_1bac = iStack_1bc4;
    iStack_1ba8 = iStack_1bc4;
    iStack_1ba4 = iStack_1bc4;
    iStack_1ba0 = iStack_1bc4;
    iStack_1b9c = iStack_1bc4;
    iStack_1b98 = iStack_1bc4;
    sVar3 = strlen((char *)&uStack_b1c);
    iVar1 = iVar1 + 0xdf798;
    printf((char *)(DAT_000dfd90 + 0xdf644),iVar6,iVar1,0x231,&uStack_b1c,sVar3);
    fflush((FILE *)*puVar9);
    printf(pcVar10);
    iVar8 = joylink_dev_script_ctrl(&uStack_b28,uVar2,&iStack_1bc4,2);
    if (iVar8 == -1) {
      return;
    }
    uVar5 = joylink_packet_script_ctrl_rsp(&uStack_1b90,0x578,&iStack_1bc4);
    sVar3 = strlen(acStack_1b84);
    printf((char *)(DAT_000dfd94 + 0xdf6b4),iVar6,iVar1,0x239,acStack_1b84,sVar3);
    fflush((FILE *)*puVar9);
    printf(pcVar10);
    sVar3 = joylink_encypt_server_rsp(*piVar7 + 0x1252,0x578,0xb,*piVar7 + 0x2bd,&uStack_1b90,uVar5)
    ;
    if (0x576 < sVar3 - 1) {
      printf((char *)(DAT_000dfe0c + 0xdfb18),iVar6,iVar1,0x246,uVar5);
      fflush((FILE *)*puVar9);
      printf(pcVar10);
      return;
    }
    sVar4 = send(*(int *)(*piVar7 + 0xcc8),(void *)(*piVar7 + 0x1252),sVar3,0);
    if (sVar4 < 0) {
      printf((char *)(DAT_000dfe44 + 0xdfc3c),iVar6,iVar1,0x242,sVar4);
      fflush((FILE *)*puVar9);
      printf(pcVar10);
    }
    printf((char *)(DAT_000dfd9c + 0xdf750),DAT_000dfda0 + 0xdf740,DAT_000dfd98 + 0xdf8a8,0x244,
           sVar3,sVar4);
    fflush((FILE *)*puVar9);
    printf((char *)(DAT_000dfda4 + 0xdf764));
    return;
  case 0xc:
    printf((char *)(DAT_000dfdbc + 0xdf834),DAT_000dfdc0 + 0xdf838,DAT_000dfdb8 + 0xdf9a0,0x253,
           uStack_b28,uStack_b24);
    fflush((FILE *)*puVar9);
    printf((char *)(DAT_000dfdc4 + 0xdf84c));
    return;
  case 0xd:
    joylink_proc_time_task(&uStack_b28,uVar2);
    return;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    break;
  case 0x11:
    *(undefined4 *)(*piVar7 + 0x196c) = 0;
    return;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    break;
  case 0x15:
    break;
  case 0x16:
    break;
  case 0x17:
    break;
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    break;
  case 0x1b:
    break;
  case 0x1c:
    break;
  case 0x1d:
    break;
  case 0x1e:
    break;
  case 0x1f:
    break;
  case 0x20:
    break;
  case 0x21:
    break;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  case 0x25:
    break;
  case 0x26:
    break;
  case 0x27:
    break;
  case 0x28:
    break;
  case 0x29:
    break;
  case 0x2a:
    break;
  case 0x2b:
    break;
  case 0x2c:
    break;
  case 0x2d:
    break;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    break;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x35:
    break;
  case 0x36:
    break;
  case 0x37:
    break;
  case 0x38:
    break;
  case 0x39:
    break;
  case 0x3a:
    break;
  case 0x3b:
    break;
  case 0x3c:
    break;
  case 0x3d:
    break;
  case 0x3e:
    break;
  case 0x3f:
    break;
  case 0x40:
    break;
  case 0x41:
    break;
  case 0x42:
    break;
  case 0x43:
    break;
  case 0x44:
    break;
  case 0x45:
    break;
  case 0x46:
    break;
  case 0x47:
    break;
  case 0x48:
    break;
  case 0x49:
    break;
  case 0x4a:
    break;
  case 0x4b:
    break;
  case 0x4c:
    break;
  case 0x4d:
    break;
  case 0x4e:
    break;
  case 0x4f:
    break;
  case 0x50:
    break;
  case 0x51:
    break;
  case 0x52:
    break;
  case 0x53:
    break;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    break;
  case 0x59:
    break;
  case 0x5a:
    break;
  case 0x5b:
    break;
  case 0x5c:
    break;
  case 0x5d:
    break;
  case 0x5e:
    break;
  case 0x5f:
    break;
  case 0x60:
    break;
  case 0x61:
    break;
  case 0x62:
    break;
  case 99:
    break;
  case 100:
    break;
  case 0x65:
    break;
  case 0x66:
    break;
  case 0x67:
    break;
  case 0x68:
    break;
  case 0x69:
    break;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    break;
  case 0x6e:
    printf((char *)(DAT_000dfdac + 0xdf7b8),DAT_000dfdb0 + 0xdf7bc,DAT_000dfda8 + 0xdf940,0x25f,
           uStack_b28,uStack_b24);
    fflush((FILE *)*puVar9);
    printf((char *)(DAT_000dfdb4 + 0xdf7d0));
    iVar1 = *piVar7;
    *(undefined4 *)(iVar1 + 0xcd0) = 2;
    *(undefined4 *)(iVar1 + 0xcd4) = 0;
    if (*(int *)(iVar1 + 0xb4) == 1) {
      joylink_server_subdev_upload_req();
      return;
    }
LAB_000df588:
    joylink_server_upload_req();
    return;
  case 0x6f:
    iStack_1bc4 = joylink_is_server_timestamp_ok(&uStack_b28);
    if (iStack_1bc4 != 0) {
      return;
    }
    memset(&uStack_1b90,0,0x578);
    uStack_1bb8 = 0;
    uStack_1bb6 = 0;
    uStack_1b94 = 0;
    iStack_1bc0 = iStack_1bc4;
    iStack_1bbc = iStack_1bc4;
    uStack_1bb4 = uStack_1bb8;
    uStack_1bb2 = uStack_1bb6;
    iStack_1bb0 = iStack_1bc4;
    iStack_1bac = iStack_1bc4;
    iStack_1ba8 = iStack_1bc4;
    iStack_1ba4 = iStack_1bc4;
    iStack_1ba0 = iStack_1bc4;
    iStack_1b9c = iStack_1bc4;
    iStack_1b98 = iStack_1bc4;
    iVar8 = joylink_subdev_script_ctrl(&uStack_b28,&iStack_1bc4,uVar2 & 0xffff);
    iVar1 = DAT_000dfdcc;
    if (iVar8 == -1) {
      return;
    }
    iVar8 = DAT_000dfdc8 + 0xdf8f4;
    uVar5 = joylink_packet_subdev_script_ctrl_rsp(&uStack_1b90,0x578,&iStack_1bc4);
    iVar1 = iVar1 + 0xdfb14;
    pcVar10 = (char *)(DAT_000dfdd4 + 0xdf954);
    printf((char *)(DAT_000dfdd0 + 0xdf950),iVar8,iVar1,0x28f,uStack_b20,uStack_1b88,iStack_1bbc);
    fflush((FILE *)*puVar9);
    printf(pcVar10);
    sVar3 = strlen(acStack_1b84);
    printf((char *)(DAT_000dfdd8 + 0xdf98c),iVar8,iVar1,0x293,acStack_1b84,sVar3);
    fflush((FILE *)*puVar9);
    printf(pcVar10);
    sVar3 = joylink_encypt_server_rsp
                      (*piVar7 + 0x1252,0x578,0x6f,*piVar7 + 0x2bd,&uStack_1b90,uVar5);
    if (0x576 < sVar3 - 1) {
      printf((char *)(DAT_000dfe10 + 0xdfb4c),iVar8,iVar1,0x2a0,uVar5);
      fflush((FILE *)*puVar9);
      printf(pcVar10);
      return;
    }
    sVar4 = send(*(int *)(*piVar7 + 0xcc8),(void *)(*piVar7 + 0x1252),sVar3,0);
    if (sVar4 < 0) {
      printf((char *)(DAT_000dfe48 + 0xdfc6c),iVar8,iVar1,0x29c,sVar4);
      fflush((FILE *)*puVar9);
      printf(pcVar10);
    }
    printf((char *)(DAT_000dfde0 + 0xdfa30),DAT_000dfde4 + 0xdfa20,DAT_000dfddc + 0xdfbfc,0x29e,
           sVar3,sVar4);
    fflush((FILE *)*puVar9);
    printf((char *)(DAT_000dfde8 + 0xdfa44));
    return;
  case 0x70:
    printf((char *)(DAT_000dfdf0 + 0xdfa8c),DAT_000dfdf4 + 0xdfa90,DAT_000dfdec + 0xdfc28,0x275,
           uStack_b28,&uStack_b24,CONCAT13(uStack_b00,uStack_b04._1_3_));
    fflush((FILE *)*puVar9);
    printf((char *)(DAT_000dfdf8 + 0xdfaa4));
    return;
  case 0x71:
    iVar1 = joylink_is_server_timestamp_ok(&uStack_b28);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = uVar2 & 0xffff;
    memset(&uStack_1b90,0,0x578);
    if (uVar2 != 0) {
      pcVar10 = (char *)(DAT_000dfd3c + 0xdf244);
      pbVar13 = (byte *)&uStack_b28;
      do {
        pbVar12 = pbVar13 + 1;
        printf(pcVar10,(uint)*pbVar13);
        pbVar13 = pbVar12;
      } while (pbVar12 != (byte *)((int)&uStack_b28 + uVar2));
    }
    putchar(10);
    iStack_1bc4 = 0;
    iStack_1bc0 = 0;
    iStack_1bbc = 0;
    uStack_1bb8 = 0;
    uStack_1bb6 = 0;
    uStack_1bb4 = 0;
    iVar1 = joylink_subdev_unbind(&uStack_b28,&iStack_1bc4);
    if (iVar1 == -1) {
      return;
    }
    iVar1 = joylink_packet_subdev_unbind_rsp(&uStack_1b90,0x578,&iStack_1bc4);
    if (iVar1 == -1) {
      return;
    }
    sVar3 = joylink_encypt_server_rsp
                      (*piVar7 + 0x1252,0x578,0x71,*piVar7 + 0x2bd,&uStack_1b90,uVar2);
    if (sVar3 - 1 < 0x577) {
      sVar4 = send(*(int *)(*piVar7 + 0xcc8),(void *)(*piVar7 + 0x1252),sVar3,0);
      if (sVar4 < 0) {
        printf((char *)(DAT_000dfe60 + 0xdfce8),DAT_000dfe64 + 0xdfcdc,DAT_000dfe5c + 0xdfed8,0x2c8,
               sVar4);
        fflush((FILE *)*puVar9);
        printf((char *)(DAT_000dfe68 + 0xdfcfc));
      }
      printf((char *)(DAT_000dfd44 + 0xdf33c),DAT_000dfd48 + 0xdf32c,DAT_000dfd40 + 0xdf528,0x2ca,
             sVar3,sVar4);
      fflush((FILE *)*puVar9);
      printf((char *)(DAT_000dfd4c + 0xdf350));
    }
    else {
      printf((char *)(DAT_000dfe28 + 0xdfbc8),DAT_000dfe2c + 0xdfbbc,
             (int)&DAT_000dfdb8 + DAT_000dfe24,0x2cc,iVar1);
      fflush((FILE *)*puVar9);
      printf((char *)(DAT_000dfe30 + 0xdfbdc));
    }
    if ((void *)CONCAT22(uStack_1bb4,uStack_1bb6) == (void *)0x0) {
      return;
    }
    free((void *)CONCAT22(uStack_1bb4,uStack_1bb6));
    return;
  }
  printf((char *)(DAT_000dfe00 + 0xdfacc),DAT_000dfe04 + 0xdfac4,DAT_000dfdfc + 0xdfbe4,0x3f5,uVar5)
  ;
  fflush((FILE *)*puVar9);
  printf((char *)(DAT_000dfe08 + 0xdfae0));
  return;
}

// 0x000dfe6c  joylink_packet_time_task_add_rsp
undefined4 joylink_packet_time_task_add_rsp(int param_1,undefined4 param_2)

{
  time_t tVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar2 = DAT_000dfee4;
  tVar1 = time((time_t *)0x0);
  uVar4 = *(undefined4 *)(param_1 + 8);
  piVar3 = *(int **)(iVar2 + 0xdfe8c + DAT_000dfee8);
  memset((void *)(*piVar3 + 0xcda),0,0x578);
  iVar2 = *piVar3;
  *(undefined4 *)(iVar2 + 0xce6) = param_2;
  *(time_t *)(iVar2 + 0xcda) = tVar1;
  *(undefined4 *)(iVar2 + 0xce2) = uVar4;
  *(undefined1 *)(iVar2 + 0xcde) = 0xbf;
  *(undefined1 *)(iVar2 + 0xcdf) = 0;
  *(undefined1 *)(iVar2 + 0xce0) = 0;
  *(undefined1 *)(iVar2 + 0xce1) = 0;
  return 0x10;
}

// 0x000dfeec  joylink_proc_time_task_add
ssize_t joylink_proc_time_task_add(int param_1)

{
  ssize_t sVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;

  iVar3 = DAT_000e035c;
  iVar9 = DAT_000e0354;
  iVar2 = DAT_000e034c + 0xdff04;
  if (param_1 == 0) {
    sVar1 = -1;
  }
  else {
    iVar8 = DAT_000e0350 + 0xdff2c;
    iVar7 = DAT_000e0354 + 0xdff34;
    printf((char *)(DAT_000e0358 + 0xdff44),iVar8,iVar7,199,0xe3);
    pcVar4 = (char *)(iVar3 + 0xdff54);
    puVar6 = *(undefined4 **)(iVar2 + DAT_000e0360);
    fflush((FILE *)*puVar6);
    printf(pcVar4);
    printf((char *)(DAT_000e0364 + 0xdff7c),iVar8,iVar7,200,0xdf);
    fflush((FILE *)*puVar6);
    printf(pcVar4);
    printf((char *)(DAT_000e0368 + 0xdffa8),iVar8,iVar7,0xc9,0xb2);
    fflush((FILE *)*puVar6);
    printf(pcVar4);
    printf((char *)(DAT_000e036c + 0xdffd8),iVar8,iVar7,0xca,0xdf);
    fflush((FILE *)*puVar6);
    printf(pcVar4);
    printf((char *)(DAT_000e0370 + 0xe0004),iVar8,iVar7,0xcb,0xc6);
    fflush((FILE *)*puVar6);
    printf(pcVar4);
    printf((char *)(DAT_000e0374 + 0xe0034),iVar8,iVar7,0xcc,0xbe);
    fflush((FILE *)*puVar6);
    printf(pcVar4);
    iVar3 = *(int *)(param_1 + 0xc);
    if (0 < iVar3) {
      iVar11 = 0;
      iVar8 = DAT_000e0378 + 0xe0090;
      pcVar4 = (char *)(DAT_000e0380 + 0xe0080);
      iVar7 = DAT_000e037c + 0xe0094;
      do {
        puVar5 = (undefined4 *)(iVar11 * 0xe3 + param_1 + 0x10);
        uVar12 = *puVar5;
        iVar13 = iVar11;
        printf(pcVar4,DAT_000e0384 + 0xe00a4,iVar9 + 0xdff50,0x22,iVar11,uVar12,iVar3);
        fflush((FILE *)*puVar6);
        printf((char *)(DAT_000e0388 + 0xe00c4));
        switch(*puVar5) {
        case 0:
          printf((char *)(DAT_000e03d0 + 0xe0290),DAT_000e03d4 + 0xe0288,DAT_000e03cc + 0xe02a0,0x26
                 ,iVar13,uVar12,iVar3);
          fflush((FILE *)*puVar6);
          printf((char *)(DAT_000e03d8 + 0xe02a4));
          break;
        case 1:
          printf((char *)(DAT_000e03c0 + 0xe0254),DAT_000e03c4 + 0xe024c,DAT_000e03bc + 0xe0264,0x29
                 ,iVar13,uVar12,iVar3);
          fflush((FILE *)*puVar6);
          printf((char *)(DAT_000e03c8 + 0xe0268));
          break;
        case 2:
          printf((char *)(DAT_000e03dc + 0xe02c0),DAT_000e03e0 + 0xe02c4,iVar7,0x2d,iVar13,uVar12,
                 iVar3);
          fflush((FILE *)*puVar6);
          printf((char *)(DAT_000e03e4 + 0xe02d8));
          break;
        case 3:
          printf((char *)(DAT_000e038c + 0xe00fc),DAT_000e0390 + 0xe0100,iVar8,0x30,iVar13,uVar12,
                 iVar3);
          fflush((FILE *)*puVar6);
          printf((char *)(DAT_000e0394 + 0xe0114));
        }
        iVar3 = *(int *)(param_1 + 0xc);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar3);
    }
    iVar9 = DAT_000e039c;
    iVar7 = DAT_000e0398 + 0xe013c;
    sVar1 = joylink_packet_time_task_add_rsp(param_1,0);
    iVar9 = iVar9 + 0xe0144;
    pcVar4 = (char *)(DAT_000e03a4 + 0xe0164);
    printf((char *)(DAT_000e03a0 + 0xe015c),iVar7,iVar9,0xd3);
    fflush((FILE *)*puVar6);
    printf(pcVar4);
    piVar10 = *(int **)(iVar2 + DAT_000e03a8);
    iVar3 = *piVar10;
    __n = joylink_encypt_server_rsp(iVar3 + 0x1252,0x578,0xd,iVar3 + 0x2bd,iVar3 + 0xcda,sVar1);
    if (__n - 1 < 0x577) {
      iVar3 = *piVar10;
      sVar1 = send(*(int *)(iVar3 + 0xcc8),(void *)(iVar3 + 0x1252),__n,0);
      if (sVar1 < 0) {
        printf((char *)(DAT_000e03ec + 0xe032c),iVar7,iVar9,0xdb,sVar1);
        fflush((FILE *)*puVar6);
        printf(pcVar4);
      }
      printf((char *)(DAT_000e03ac + 0xe0210),DAT_000e03b0 + 0xe0200,DAT_000e03b4 + 0xe0204,0xdd,__n
             ,sVar1);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e03b8 + 0xe0224));
      return sVar1;
    }
    printf((char *)(DAT_000e03e8 + 0xe02f4),iVar7,iVar9,0xdf,sVar1);
    fflush((FILE *)*puVar6);
    printf(pcVar4);
  }
  return sVar1;
}
