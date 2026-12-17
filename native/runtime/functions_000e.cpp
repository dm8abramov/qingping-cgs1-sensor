// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000e03f0  joylink_packet_time_task_update_rsp
undefined4 joylink_packet_time_task_update_rsp(int param_1,undefined4 param_2)

{
  time_t tVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar2 = DAT_000e0468;
  tVar1 = time((time_t *)0x0);
  uVar4 = *(undefined4 *)(param_1 + 8);
  piVar3 = *(int **)(iVar2 + 0xe0410 + DAT_000e046c);
  memset((void *)(*piVar3 + 0xcda),0,0x578);
  iVar2 = *piVar3;
  *(undefined4 *)(iVar2 + 0xce6) = param_2;
  *(time_t *)(iVar2 + 0xcda) = tVar1;
  *(undefined4 *)(iVar2 + 0xce2) = uVar4;
  *(undefined1 *)(iVar2 + 0xcde) = 0xc0;
  *(undefined1 *)(iVar2 + 0xcdf) = 0;
  *(undefined1 *)(iVar2 + 0xce0) = 0;
  *(undefined1 *)(iVar2 + 0xce1) = 0;
  return 0x10;
}

// 0x000e0470  joylink_proc_time_task_update
ssize_t joylink_proc_time_task_update(int param_1)

{
  ssize_t sVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char *__format;

  iVar8 = DAT_000e0778 + 0xe0488;
  if (param_1 == 0) {
    sVar1 = -1;
  }
  else {
    printf((char *)(DAT_000e0784 + 0xe04b0),DAT_000e0780 + 0xe04a8,DAT_000e077c + 0xe04dc,0x141);
    puVar4 = *(undefined4 **)(iVar8 + DAT_000e0788);
    fflush((FILE *)*puVar4);
    printf((char *)(DAT_000e078c + 0xe04cc));
    iVar2 = *(int *)(param_1 + 0xc);
    if (0 < iVar2) {
      iVar3 = 0;
      iVar6 = DAT_000e0790 + 0xe054c;
      __format = (char *)(DAT_000e0798 + 0xe0500);
      iVar5 = DAT_000e0794 + 0xe0550;
      iVar9 = DAT_000e079c + 0xe0508;
      do {
        switch(*(undefined4 *)(iVar3 * 0xe3 + param_1 + 0x10)) {
        case 0:
          printf((char *)(DAT_000e07cc + 0xe0694),DAT_000e07d0 + 0xe068c,DAT_000e07c8 + 0xe06e0,0xf8
                );
          fflush((FILE *)*puVar4);
          printf((char *)(DAT_000e07d4 + 0xe06a8));
          iVar2 = *(int *)(param_1 + 0xc);
          break;
        case 1:
          printf((char *)(DAT_000e07bc + 0xe0654),DAT_000e07c0 + 0xe064c,DAT_000e07b8 + 0xe06a0,0xfd
                );
          fflush((FILE *)*puVar4);
          printf((char *)(DAT_000e07c4 + 0xe0668));
          iVar2 = *(int *)(param_1 + 0xc);
          break;
        case 2:
          printf((char *)(DAT_000e07d8 + 0xe06c8),DAT_000e07dc + 0xe06cc,iVar5,0x101);
          fflush((FILE *)*puVar4);
          printf((char *)(DAT_000e07e0 + 0xe06e0));
          iVar2 = *(int *)(param_1 + 0xc);
          break;
        case 3:
          printf(__format,iVar9,iVar6,0x105);
          fflush((FILE *)*puVar4);
          printf((char *)(DAT_000e07a0 + 0xe0554));
          iVar2 = *(int *)(param_1 + 0xc);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    sVar1 = joylink_packet_time_task_update_rsp(param_1,0);
    piVar7 = *(int **)(iVar8 + DAT_000e07a4);
    iVar8 = *piVar7;
    __n = joylink_encypt_server_rsp(iVar8 + 0x1252,0x578,0xd,iVar8 + 0x2bd,iVar8 + 0xcda,sVar1);
    if (__n - 1 < 0x577) {
      iVar8 = *piVar7;
      sVar1 = send(*(int *)(iVar8 + 0xcc8),(void *)(iVar8 + 0x1252),__n,0);
      if (sVar1 < 0) {
        printf((char *)(DAT_000e07f8 + 0xe0758),DAT_000e07fc + 0xe074c,
               (int)&DAT_000e0780 + DAT_000e07f4,0x150,sVar1);
        fflush((FILE *)*puVar4);
        printf((char *)(DAT_000e0800 + 0xe076c));
      }
      printf((char *)(DAT_000e07ac + 0xe0610),DAT_000e07b0 + 0xe0600,DAT_000e07a8 + 0xe0634,0x152,
             __n,sVar1);
      fflush((FILE *)*puVar4);
      printf((char *)(DAT_000e07b4 + 0xe0624));
      return sVar1;
    }
    printf((char *)(DAT_000e07e8 + 0xe0710),DAT_000e07ec + 0xe0704,DAT_000e07e4 + 0xe0738,0x154,
           sVar1);
    fflush((FILE *)*puVar4);
    printf((char *)(DAT_000e07f0 + 0xe0724));
  }
  return sVar1;
}

// 0x000e0804  joylink_dev_time_task_get
undefined4 joylink_dev_time_task_get(int param_1,time_t *param_2)

{
  time_t tVar1;

  memset((void *)(**(int **)(DAT_000e087c + 0xe0824 + DAT_000e0880) + 0xcda),0,0x578);
  tVar1 = time((time_t *)0x0);
  *param_2 = tVar1;
  *(undefined1 *)(param_2 + 1) = 0xc2;
  *(undefined1 *)((int)param_2 + 5) = 0;
  *(undefined1 *)((int)param_2 + 6) = 0;
  *(undefined1 *)((int)param_2 + 7) = 0;
  tVar1 = *(time_t *)(param_1 + 8);
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[2] = tVar1;
  *(undefined1 *)((int)param_2 + 0xd) = 0;
  *(undefined1 *)((int)param_2 + 0xe) = 0;
  *(undefined1 *)((int)param_2 + 0xf) = 0;
  return 0xf3;
}

// 0x000e0884  joylink_proc_time_task
undefined4 joylink_proc_time_task(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  time_t tVar3;
  size_t sVar4;
  ssize_t sVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uStack_30;

  iVar15 = DAT_000e12d0 + 0xe089c;
  if (param_1 == 0) {
    uVar19 = 0xffffffff;
  }
  else {
    if (0 < (int)param_2) {
      pbVar9 = (byte *)(param_1 + -1);
      uVar8 = 0;
      pcVar16 = (char *)(DAT_000e12d4 + 0xe08c4);
      pcVar12 = (char *)(DAT_000e12d8 + 0xe08c8);
      do {
        uVar1 = uVar8 & 0xf;
        uVar8 = uVar8 + 1;
        if (uVar1 == 0) {
          puts(pcVar16);
        }
        pbVar9 = pbVar9 + 1;
        printf(pcVar12,(uint)*pbVar9);
      } while (uVar8 != param_2);
    }
    iVar2 = DAT_000e1388;
    iVar17 = DAT_000e1368;
    iVar13 = DAT_000e1348;
    iVar11 = DAT_000e1308;
    iVar18 = DAT_000e12dc;
    iVar6 = *(int *)(param_1 + 4);
    if (iVar6 == 0x444) {
      joylink_proc_time_task_update(param_1,param_2);
      return 0;
    }
    if (iVar6 < 0x445) {
      if (iVar6 == 0x442) {
        iVar11 = DAT_000e133c + 0xe0dc4;
        iVar18 = DAT_000e1340 + 0xe0d5c;
        printf((char *)(DAT_000e1344 + 0xe0d64),iVar18,iVar11,0x85);
        pcVar12 = (char *)(iVar13 + 0xe0d7c);
        puVar10 = *(undefined4 **)(iVar15 + DAT_000e12e8);
        fflush((FILE *)*puVar10);
        printf(pcVar12);
        tVar3 = time((time_t *)0x0);
        piVar14 = *(int **)(iVar15 + DAT_000e12f4);
        memset((void *)(*piVar14 + 0xcda),0,0x578);
        iVar15 = *piVar14;
        *(time_t *)(iVar15 + 0xcda) = tVar3;
        *(undefined4 *)(iVar15 + 0xcde) = 0xbe;
        *(undefined4 *)(iVar15 + 0xce6) = 0;
        *(undefined4 *)(iVar15 + 0xce2) = uStack_30;
        sVar4 = joylink_encypt_server_rsp
                          (iVar15 + 0x1252,0x578,0xd,iVar15 + 0x2bd,iVar15 + 0xcda,0x10);
        if (0x576 < sVar4 - 1) {
          uVar7 = 0x10;
          pcVar16 = (char *)(DAT_000e13a4 + 0xe119c);
          uVar19 = 0x94;
LAB_000e1164:
          printf(pcVar16,iVar18,iVar11,uVar19,uVar7);
          fflush((FILE *)*puVar10);
          printf(pcVar12);
          return 0;
        }
        sVar5 = send(*(int *)(*piVar14 + 0xcc8),(void *)(*piVar14 + 0x1252),sVar4,0);
        if (sVar5 < 0) {
          printf((char *)(DAT_000e13b8 + 0xe1250),iVar18,iVar11,0x90,sVar5);
          fflush((FILE *)*puVar10);
          printf(pcVar12);
        }
        printf((char *)(DAT_000e1350 + 0xe0e74),DAT_000e1354 + 0xe0e64,DAT_000e134c + 0xe0ed8,0x92,
               sVar4,sVar5);
        fflush((FILE *)*puVar10);
        printf((char *)(DAT_000e1358 + 0xe0e88));
        uVar19 = 0;
      }
      else {
        if (0x442 < iVar6) {
          joylink_proc_time_task_add(param_1,param_2);
          return 0;
        }
        if (4 < iVar6 - 0xc5U) {
LAB_000e0cd0:
          printf((char *)(DAT_000e1330 + 0xe0cf4),DAT_000e1334 + 0xe0cec,DAT_000e132c + 0xe0e34,
                 0x34f);
          fflush((FILE *)**(undefined4 **)(iVar15 + DAT_000e12e8));
          printf((char *)(DAT_000e1338 + 0xe0d10));
          return 0;
        }
        uVar19 = 0;
      }
    }
    else if (iVar6 == 0x446) {
      iVar17 = DAT_000e137c + 0xe10c4;
      iVar13 = DAT_000e1380 + 0xe1018;
      printf((char *)(DAT_000e1384 + 0xe1020),iVar13,iVar17,0x298);
      pcVar12 = (char *)(iVar2 + 0xe1034);
      puVar10 = *(undefined4 **)(iVar15 + DAT_000e12e8);
      fflush((FILE *)*puVar10);
      printf(pcVar12);
      piVar14 = *(int **)(iVar15 + DAT_000e12f4);
      uVar19 = joylink_dev_time_task_get(param_1,*piVar14 + 0xcda);
      iVar15 = *piVar14;
      sVar4 = joylink_encypt_server_rsp
                        (iVar15 + 0x1252,0x578,0xd,iVar15 + 0x2bd,iVar15 + 0xcda,uVar19);
      if (0x576 < sVar4 - 1) {
        pcVar16 = (char *)(DAT_000e139c + 0xe112c);
        uVar7 = 0x2a7;
        goto LAB_000e112c;
      }
      sVar5 = send(*(int *)(*piVar14 + 0xcc8),(void *)(*piVar14 + 0x1252),sVar4,0);
      if (sVar5 < 0) {
        printf((char *)(DAT_000e13b0 + 0xe11f0),iVar13,iVar17,0x2a3,sVar5);
        fflush((FILE *)*puVar10);
        printf(pcVar12);
      }
      printf((char *)(DAT_000e1390 + 0xe10f8),DAT_000e1394 + 0xe10e8,DAT_000e138c + 0xe119c,0x2a5,
             sVar4,sVar5);
      fflush((FILE *)*puVar10);
      printf((char *)(DAT_000e1398 + 0xe110c));
      uVar19 = 0;
    }
    else if (iVar6 < 0x446) {
      iVar11 = DAT_000e135c + 0xe0f44;
      iVar18 = DAT_000e1360 + 0xe0eb8;
      printf((char *)(DAT_000e1364 + 0xe0ec0),iVar18,iVar11,0x197);
      pcVar12 = (char *)(iVar17 + 0xe0ed4);
      puVar10 = *(undefined4 **)(iVar15 + DAT_000e12e8);
      fflush((FILE *)*puVar10);
      printf(pcVar12);
      tVar3 = time((time_t *)0x0);
      uVar19 = *(undefined4 *)(param_1 + 8);
      piVar14 = *(int **)(iVar15 + DAT_000e12f4);
      memset((void *)(*piVar14 + 0xcda),0,0x578);
      iVar15 = *piVar14;
      *(time_t *)(iVar15 + 0xcda) = tVar3;
      *(undefined1 *)(iVar15 + 0xcde) = 0xc1;
      *(undefined4 *)(iVar15 + 0xce2) = uVar19;
      *(undefined1 *)(iVar15 + 0xcdf) = 0;
      *(undefined1 *)(iVar15 + 0xce0) = 0;
      *(undefined1 *)(iVar15 + 0xce1) = 0;
      *(undefined1 *)(iVar15 + 0xce6) = 0;
      *(undefined1 *)(iVar15 + 0xce7) = 0;
      *(undefined1 *)(iVar15 + 0xce8) = 0;
      *(undefined1 *)(iVar15 + 0xce9) = 0;
      sVar4 = joylink_encypt_server_rsp
                        (iVar15 + 0x1252,0x578,0xd,iVar15 + 0x2bd,iVar15 + 0xcda,0x18);
      if (0x576 < sVar4 - 1) {
        uVar7 = 0x18;
        pcVar16 = (char *)(DAT_000e13a0 + 0xe1164);
        uVar19 = 0x1a9;
        goto LAB_000e1164;
      }
      sVar5 = send(*(int *)(*piVar14 + 0xcc8),(void *)(*piVar14 + 0x1252),sVar4,0);
      if (sVar5 < 0) {
        printf((char *)(DAT_000e13b4 + 0xe1220),iVar18,iVar11,0x1a5,sVar5);
        fflush((FILE *)*puVar10);
        printf(pcVar12);
      }
      printf((char *)(DAT_000e1370 + 0xe0fdc),DAT_000e1374 + 0xe0fcc,DAT_000e136c + 0xe1064,0x1a7,
             sVar4,sVar5);
      fflush((FILE *)*puVar10);
      printf((char *)(DAT_000e1378 + 0xe0ff0));
      uVar19 = 0;
    }
    else if (iVar6 == 0x447) {
      iVar17 = DAT_000e1308 + 0xe0c0c;
      iVar13 = DAT_000e130c + 0xe0b48;
      printf((char *)(DAT_000e1310 + 0xe0b50),iVar13,iVar17,0x1f8);
      puVar10 = *(undefined4 **)(iVar15 + DAT_000e12e8);
      pcVar12 = (char *)(DAT_000e1314 + 0xe0b6c);
      fflush((FILE *)*puVar10);
      printf(pcVar12);
      printf((char *)(DAT_000e1318 + 0xe0b9c),iVar13,iVar11 + 0xe0c28,0x1c6,
             *(undefined4 *)(param_1 + 0xc));
      fflush((FILE *)*puVar10);
      printf(pcVar12);
      tVar3 = time((time_t *)0x0);
      uVar19 = *(undefined4 *)(param_1 + 8);
      piVar14 = *(int **)(iVar15 + DAT_000e12f4);
      memset((void *)(*piVar14 + 0xcda),0,0x578);
      iVar15 = *piVar14;
      *(time_t *)(iVar15 + 0xcda) = tVar3;
      *(undefined1 *)(iVar15 + 0xcde) = 0xc3;
      *(undefined4 *)(iVar15 + 0xce2) = uVar19;
      *(undefined1 *)(iVar15 + 0xcdf) = 0;
      *(undefined1 *)(iVar15 + 0xce0) = 0;
      *(undefined1 *)(iVar15 + 0xce1) = 0;
      *(undefined1 *)(iVar15 + 0xce6) = 0;
      *(undefined1 *)(iVar15 + 0xce7) = 0;
      *(undefined1 *)(iVar15 + 0xce8) = 0;
      *(undefined1 *)(iVar15 + 0xce9) = 0;
      *(undefined1 *)(iVar15 + 0xcea) = 0;
      *(undefined1 *)(iVar15 + 0xceb) = 0;
      *(undefined1 *)(iVar15 + 0xcec) = 0;
      *(undefined1 *)(iVar15 + 0xced) = 0;
      sVar4 = joylink_encypt_server_rsp
                        (iVar15 + 0x1252,0x578,0xd,iVar15 + 0x2bd,iVar15 + 0xcda,0x18);
      if (0x576 < sVar4 - 1) {
        uVar19 = 0x18;
        pcVar16 = (char *)(DAT_000e13a8 + 0xe11b8);
        uVar7 = 0x20b;
LAB_000e112c:
        printf(pcVar16,iVar13,iVar17,uVar7,uVar19);
        fflush((FILE *)*puVar10);
        printf(pcVar12);
        return 0;
      }
      sVar5 = send(*(int *)(*piVar14 + 0xcc8),(void *)(*piVar14 + 0x1252),sVar4,0);
      if (sVar5 < 0) {
        printf((char *)(DAT_000e13bc + 0xe1280),iVar13,iVar17,0x207,sVar5);
        fflush((FILE *)*puVar10);
        printf(pcVar12);
      }
      printf((char *)(DAT_000e1320 + 0xe0cb4),DAT_000e1324 + 0xe0ca4,DAT_000e131c + 0xe0d74,0x209,
             sVar4,sVar5);
      fflush((FILE *)*puVar10);
      printf((char *)(DAT_000e1328 + 0xe0cc8));
      uVar19 = 0;
    }
    else {
      if (iVar6 != 0x448) goto LAB_000e0cd0;
      iVar17 = DAT_000e12dc + 0xe0a54;
      iVar13 = DAT_000e12e0 + 0xe0958;
      printf((char *)(DAT_000e12e4 + 0xe0960),iVar13,iVar17,599);
      puVar10 = *(undefined4 **)(iVar15 + DAT_000e12e8);
      pcVar12 = (char *)(DAT_000e12ec + 0xe097c);
      fflush((FILE *)*puVar10);
      printf(pcVar12);
      printf((char *)(DAT_000e12f0 + 0xe09ac),iVar13,iVar18 + 0xe0a74,0x225,
             *(undefined4 *)(param_1 + 0xc));
      fflush((FILE *)*puVar10);
      printf(pcVar12);
      tVar3 = time((time_t *)0x0);
      uVar19 = *(undefined4 *)(param_1 + 8);
      piVar14 = *(int **)(iVar15 + DAT_000e12f4);
      memset((void *)(*piVar14 + 0xcda),0,0x578);
      iVar15 = *piVar14;
      *(time_t *)(iVar15 + 0xcda) = tVar3;
      *(undefined1 *)(iVar15 + 0xcde) = 0xc4;
      *(undefined4 *)(iVar15 + 0xce2) = uVar19;
      *(undefined1 *)(iVar15 + 0xcdf) = 0;
      *(undefined1 *)(iVar15 + 0xce0) = 0;
      *(undefined1 *)(iVar15 + 0xce1) = 0;
      *(undefined1 *)(iVar15 + 0xce6) = 0;
      *(undefined1 *)(iVar15 + 0xce7) = 0;
      *(undefined1 *)(iVar15 + 0xce8) = 0;
      *(undefined1 *)(iVar15 + 0xce9) = 0;
      *(undefined1 *)(iVar15 + 0xcea) = 0;
      *(undefined1 *)(iVar15 + 0xceb) = 0;
      *(undefined1 *)(iVar15 + 0xcec) = 0;
      *(undefined1 *)(iVar15 + 0xced) = 0;
      sVar4 = joylink_encypt_server_rsp
                        (iVar15 + 0x1252,0x578,0xd,iVar15 + 0x2bd,iVar15 + 0xcda,0x18);
      if (0x576 < sVar4 - 1) {
        uVar19 = 0x18;
        pcVar16 = (char *)(DAT_000e13ac + 0xe11d4);
        uVar7 = 0x26a;
        goto LAB_000e112c;
      }
      sVar5 = send(*(int *)(*piVar14 + 0xcc8),(void *)(*piVar14 + 0x1252),sVar4,0);
      if (sVar5 < 0) {
        printf((char *)(DAT_000e13c0 + 0xe12b0),iVar13,iVar17,0x266,sVar5);
        fflush((FILE *)*puVar10);
        printf(pcVar12);
      }
      printf((char *)(DAT_000e12fc + 0xe0ac4),DAT_000e1300 + 0xe0ab4,DAT_000e12f8 + 0xe0bbc,0x268,
             sVar4,sVar5);
      fflush((FILE *)*puVar10);
      printf((char *)(DAT_000e1304 + 0xe0ad8));
      uVar19 = 0;
    }
  }
  return uVar19;
}

// 0x000e13c4  joylink_time_task_new_task_report_req
ssize_t joylink_time_task_new_task_report_req(void *param_1,int param_2)

{
  void *pvVar1;
  ssize_t sVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;

  iVar5 = DAT_000e1570 + 0xe13e4;
  piVar7 = *(int **)(iVar5 + DAT_000e1574);
  memset((void *)(*piVar7 + 0xcda),0,0x578);
  iVar4 = *piVar7;
  sVar3 = param_2 * 0xdf + 0x14;
  pvVar1 = memcpy((void *)(iVar4 + 0xcda),param_1,sVar3);
  sVar3 = joylink_encypt_server_rsp(iVar4 + 0x1252,0x578,0xd,iVar4 + 0x2bd,pvVar1,sVar3);
  if (0x576 < sVar3 - 1) {
    printf((char *)(DAT_000e1590 + 0xe1500),DAT_000e1594 + 0xe14f4,DAT_000e158c + 0xe1654,0x374,0);
    fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e1578));
    printf((char *)(DAT_000e1598 + 0xe151c));
    return 0;
  }
  sVar2 = send(*(int *)(*piVar7 + 0xcc8),(void *)(*piVar7 + 0x1252),sVar3,0);
  if (sVar2 < 0) {
    printf((char *)(DAT_000e15a0 + 0xe1550),DAT_000e15a4 + 0xe1544,DAT_000e159c + 0xe16a4,0x370,
           sVar2);
    puVar6 = *(undefined4 **)(iVar5 + DAT_000e1578);
    fflush((FILE *)*puVar6);
    printf((char *)(DAT_000e15a8 + 0xe156c));
  }
  else {
    puVar6 = *(undefined4 **)(iVar5 + DAT_000e1578);
  }
  printf((char *)(DAT_000e1580 + 0xe14b4),DAT_000e1584 + 0xe14a4,DAT_000e157c + 0xe1604,0x372,sVar3,
         sVar2);
  fflush((FILE *)*puVar6);
  printf((char *)(DAT_000e1588 + 0xe14c8));
  return sVar2;
}

// 0x000e15ac  joylink_time_task_del_task_report_req
ssize_t joylink_time_task_del_task_report_req(void *param_1)

{
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;

  iVar4 = DAT_000e175c + 0xe15cc;
  piVar5 = *(int **)(iVar4 + DAT_000e1760);
  memset((void *)(*piVar5 + 0xcda),0,0x578);
  iVar2 = *piVar5;
  memcpy((void *)(iVar2 + 0xcda),param_1,(*(int *)((int)param_1 + 0xc) + 5) * 4);
  __n = joylink_encypt_server_rsp
                  (iVar2 + 0x1252,0x578,0xd,iVar2 + 0x2bd,(void *)(iVar2 + 0xcda),
                   (*(int *)((int)param_1 + 0xc) + 5) * 4);
  if (0x576 < __n - 1) {
    printf((char *)(DAT_000e177c + 0xe16ec),DAT_000e1780 + 0xe16e0,DAT_000e1778 + 0xe1868,0x396,0);
    fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000e1764));
    printf((char *)(DAT_000e1784 + 0xe1708));
    return 0;
  }
  sVar1 = send(*(int *)(*piVar5 + 0xcc8),(void *)(*piVar5 + 0x1252),__n,0);
  if (sVar1 < 0) {
    printf((char *)(DAT_000e178c + 0xe173c),DAT_000e1790 + 0xe1730,DAT_000e1788 + 0xe18b8,0x392,
           sVar1);
    puVar3 = *(undefined4 **)(iVar4 + DAT_000e1764);
    fflush((FILE *)*puVar3);
    printf((char *)(DAT_000e1794 + 0xe1758));
  }
  else {
    puVar3 = *(undefined4 **)(iVar4 + DAT_000e1764);
  }
  printf((char *)(DAT_000e176c + 0xe16a0),DAT_000e1770 + 0xe1690,DAT_000e1768 + 0xe1818,0x394,__n,
         sVar1);
  fflush((FILE *)*puVar3);
  printf((char *)(DAT_000e1774 + 0xe16b4));
  return sVar1;
}

// 0x000e1798  joylink_time_task_update_task_report_req
ssize_t joylink_time_task_update_task_report_req(void *param_1,int param_2)

{
  void *pvVar1;
  ssize_t sVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;

  iVar5 = DAT_000e1944 + 0xe17b8;
  piVar7 = *(int **)(iVar5 + DAT_000e1948);
  memset((void *)(*piVar7 + 0xcda),0,0x578);
  iVar4 = *piVar7;
  sVar3 = param_2 * 0xdf + 0x14;
  pvVar1 = memcpy((void *)(iVar4 + 0xcda),param_1,sVar3);
  sVar3 = joylink_encypt_server_rsp(iVar4 + 0x1252,0x578,0xd,iVar4 + 0x2bd,pvVar1,sVar3);
  if (0x576 < sVar3 - 1) {
    printf((char *)(DAT_000e1964 + 0xe18d4),DAT_000e1968 + 0xe18c8,DAT_000e1960 + 0xe1a78,0x3b9,0);
    fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e194c));
    printf((char *)(DAT_000e196c + 0xe18f0));
    return 0;
  }
  sVar2 = send(*(int *)(*piVar7 + 0xcc8),(void *)(*piVar7 + 0x1252),sVar3,0);
  if (sVar2 < 0) {
    printf((char *)(DAT_000e1974 + 0xe1924),DAT_000e1978 + 0xe1918,DAT_000e1970 + 0xe1ac8,0x3b5,
           sVar2);
    puVar6 = *(undefined4 **)(iVar5 + DAT_000e194c);
    fflush((FILE *)*puVar6);
    printf((char *)(DAT_000e197c + 0xe1940));
  }
  else {
    puVar6 = *(undefined4 **)(iVar5 + DAT_000e194c);
  }
  printf((char *)(DAT_000e1954 + 0xe1888),DAT_000e1958 + 0xe1878,DAT_000e1950 + 0xe1a28,0x3b7,sVar3,
         sVar2);
  fflush((FILE *)*puVar6);
  printf((char *)(DAT_000e195c + 0xe189c));
  return sVar2;
}

// 0x000e1980  joylink_time_task_snapshot_task_report_req
ssize_t joylink_time_task_snapshot_task_report_req(void *param_1,int param_2)

{
  void *pvVar1;
  ssize_t sVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;

  iVar5 = DAT_000e1b2c + 0xe19a0;
  piVar7 = *(int **)(iVar5 + DAT_000e1b30);
  memset((void *)(*piVar7 + 0xcda),0,0x578);
  iVar4 = *piVar7;
  sVar3 = param_2 * 0xdf + 0x14;
  pvVar1 = memcpy((void *)(iVar4 + 0xcda),param_1,sVar3);
  sVar3 = joylink_encypt_server_rsp(iVar4 + 0x1252,0x578,0xd,iVar4 + 0x2bd,pvVar1,sVar3);
  if (0x576 < sVar3 - 1) {
    printf((char *)(DAT_000e1b4c + 0xe1abc),DAT_000e1b50 + 0xe1ab0,DAT_000e1b48 + 0xe1c8c,0x3dc,0);
    fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e1b34));
    printf((char *)(DAT_000e1b54 + 0xe1ad8));
    return 0;
  }
  sVar2 = send(*(int *)(*piVar7 + 0xcc8),(void *)(*piVar7 + 0x1252),sVar3,0);
  if (sVar2 < 0) {
    printf((char *)(DAT_000e1b5c + 0xe1b0c),DAT_000e1b60 + 0xe1b00,DAT_000e1b58 + 0xe1cdc,0x3d8,
           sVar2);
    puVar6 = *(undefined4 **)(iVar5 + DAT_000e1b34);
    fflush((FILE *)*puVar6);
    printf((char *)(DAT_000e1b64 + 0xe1b28));
  }
  else {
    puVar6 = *(undefined4 **)(iVar5 + DAT_000e1b34);
  }
  printf((char *)(DAT_000e1b3c + 0xe1a70),DAT_000e1b40 + 0xe1a60,DAT_000e1b38 + 0xe1c3c,0x3da,sVar3,
         sVar2);
  fflush((FILE *)*puVar6);
  printf((char *)(DAT_000e1b44 + 0xe1a84));
  return sVar2;
}

// 0x000e1b68  joylink_join_pkg_get_index_by_name_id
int joylink_join_pkg_get_index_by_name_id(char *param_1,int param_2)

{
  int iVar1;
  char *__s2;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return -3;
  }
  iVar2 = 0;
  __s2 = *(char **)(DAT_000e1be8 + 0xe1b78 + DAT_000e1bec);
  while (((*(int *)(__s2 + 0x10c) != 1 || (iVar1 = strcmp(param_1,__s2), iVar1 != 0)) ||
         (*(int *)(__s2 + 0x108) != param_2))) {
    iVar2 = iVar2 + 1;
    __s2 = __s2 + 0x128;
    if (iVar2 == 0x14) {
      return -2;
    }
  }
  return iVar2;
}

// 0x000e1bf0  joylink_join_pkg_add_data
int joylink_join_pkg_add_data
              (char *param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *__dest;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;

  iVar8 = DAT_000e1d5c + 0xe1c18;
  if (param_1 == (char *)0x0 || (param_4 == 0 || param_3 == (undefined4 *)0x0)) {
    return -3;
  }
  iVar3 = param_4;
  iVar2 = joylink_join_pkg_get_index_by_name_id();
  if (iVar2 < 0) {
    if (iVar2 != -2) {
      return iVar2;
    }
    iVar7 = *(int *)(iVar8 + DAT_000e1d60);
    iVar8 = 0;
    iVar2 = iVar7;
    while (piVar1 = (int *)(iVar2 + 0x10c), iVar2 = iVar2 + 0x128, *piVar1 == 1) {
      iVar8 = iVar8 + 1;
      if (iVar8 == 0x14) {
        return -0x3eb;
      }
    }
    iVar8 = iVar8 * 0x128;
    __dest = (char *)(iVar7 + iVar8);
    iVar2 = iVar7 + iVar8 + 0x110;
    *(int *)(__dest + 0x114) = iVar2;
    *(int *)(__dest + 0x110) = iVar2;
    iVar3 = joylink_idnode_add(*(undefined1 *)((int)param_3 + 0xb),param_4,param_5,iVar2,iVar3);
    if (iVar3 != 0) {
      return -1;
    }
    strcpy(__dest,param_1);
    *(undefined4 *)(__dest + 0x108) = param_2;
    __dest[0x10c] = '\x01';
    __dest[0x10d] = '\0';
    __dest[0x10e] = '\0';
    __dest[0x10f] = '\0';
    uVar6 = param_3[3];
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    puVar9 = (undefined4 *)(iVar7 + iVar8 + 0x118);
    *puVar9 = *param_3;
    puVar9[1] = uVar4;
    puVar9[2] = uVar5;
    puVar9[3] = uVar6;
    *(int *)(__dest + 0x104) = param_5;
  }
  else {
    iVar7 = *(int *)(iVar8 + DAT_000e1d60);
    iVar8 = joylink_idnode_add(*(undefined1 *)((int)param_3 + 0xb),param_4,param_5,
                               iVar7 + iVar2 * 0x128 + 0x110,iVar3);
    if (iVar8 != 0) {
      return -1;
    }
    __dest = (char *)(iVar2 * 0x128 + iVar7);
    *(int *)(__dest + 0x104) = *(int *)(__dest + 0x104) + param_5;
  }
  if (*(uint *)(__dest + 0x100) == (uint)(byte)__dest[0x122]) {
    iVar8 = 0x3e9;
  }
  else {
    iVar8 = 0;
  }
  return iVar8;
}

// 0x000e1d64  joylink_join_pkg_join_data
void * joylink_join_pkg_join_data(int param_1,undefined4 param_2,size_t *param_3)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  int iVar3;
  size_t __size;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = DAT_000e1e30 + 0xe1d78;
  if ((param_1 != 0) && (iVar1 = joylink_join_pkg_get_index_by_name_id(), -1 < iVar1)) {
    iVar3 = *(int *)(iVar3 + DAT_000e1e34);
    iVar6 = iVar3 + iVar1 * 0x128;
    __size = *(size_t *)(iVar6 + 0x104);
    __ptr = malloc(__size);
    *param_3 = __size;
    if (__ptr != (void *)0x0) {
      if (*(char *)(iVar6 + 0x122) != '\0') {
        iVar5 = 0;
        iVar4 = 1;
        do {
          iVar2 = joylink_idnode_get_by_id(iVar4,iVar1 * 0x128 + 0x110 + iVar3);
          iVar4 = iVar4 + 1;
          if (iVar2 == 0) {
            free(__ptr);
            return (void *)0x0;
          }
          memcpy((void *)((int)__ptr + iVar5),*(void **)(iVar2 + 0x10),*(size_t *)(iVar2 + 0xc));
          iVar5 = iVar5 + *(int *)(iVar2 + 0xc);
        } while (iVar4 <= (int)(uint)*(byte *)(iVar6 + 0x122));
      }
      return __ptr;
    }
  }
  return (void *)0x0;
}

// 0x000e1e38  joylink_join_pkg_clean_node_by_name_id
int joylink_join_pkg_clean_node_by_name_id(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_000e1e94 + 0xe1e4c;
  if (param_1 == 0) {
    return -3;
  }
  iVar1 = joylink_join_pkg_get_index_by_name_id();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar2 = *(int *)(iVar2 + DAT_000e1e98);
  joylink_idnode_list_clear(iVar2 + iVar1 * 0x128 + 0x110);
  memset((void *)(iVar2 + iVar1 * 0x128),0,0x128);
  return 0;
}

// 0x000e1e9c  joylink_packet_lan_scan_rsp
undefined4 joylink_packet_lan_scan_rsp(undefined4 param_1)

{
  char *__s;
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  undefined4 local_38;
  uint local_34;
  uint local_30 [6];

  iVar9 = DAT_000e2010 + 0xe1eb8;
  piVar7 = *(int **)(iVar9 + DAT_000e2014);
  iVar5 = *piVar7;
  if (*(char *)(iVar5 + 0x187e) == '\0') {
    local_38 = joylink_dev_get_random();
    local_34 = time((time_t *)0x0);
    iVar5 = 2;
    uVar4 = local_34;
    puVar6 = local_30;
    do {
      iVar5 = iVar5 + 1;
      uVar4 = uVar4 ^ *puVar6;
      *puVar6 = uVar4;
      puVar6 = puVar6 + 1;
    } while (iVar5 != 8);
    joylink_util_byte2hexstr(&local_38,0x20,*piVar7 + 0x187e,0x20);
    iVar5 = *piVar7;
  }
  __s = (char *)joylink_package_scan(DAT_000e2018 + 0xe1ee0,0,param_1,iVar5);
  if (__s == (char *)0x0) {
    return 0;
  }
  iVar5 = *piVar7;
  sVar1 = strlen(__s);
  *(size_t *)(iVar5 + 0x17d0) = sVar1;
  if ((int)sVar1 < 1000) {
    sVar1 = 0x578;
    pvVar8 = (void *)(iVar5 + 0x1252);
  }
  else {
    sVar1 = sVar1 + 0x14;
    pvVar8 = malloc(sVar1);
    *(void **)(iVar5 + 0x17cc) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      uVar3 = 0;
      goto LAB_000e1f7c;
    }
  }
  printf((char *)(DAT_000e201c + 0xe1f34),DAT_000e2020 + 0xe1f28,DAT_000e2024 + 0xe1f2c,0x43,__s);
  fflush((FILE *)**(undefined4 **)(iVar9 + DAT_000e2028));
  printf((char *)(DAT_000e202c + 0xe1f50));
  sVar2 = strlen(__s);
  uVar3 = joylink_encrypt_lan_basic(pvVar8,sVar1,0,1,1,__s,sVar2);
LAB_000e1f7c:
  free(__s);
  return uVar3;
}

// 0x000e2030  joylink_packet_lan_write_key_rsp
void joylink_packet_lan_write_key_rsp(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char acStack_7c [104];

  iVar2 = DAT_000e20b8 + 0xe2050;
  memset(acStack_7c,0,100);
  sprintf(acStack_7c,(char *)(DAT_000e20bc + 0xe2074),param_1,param_2);
  sVar1 = strlen(acStack_7c);
  joylink_encrypt_lan_basic(**(int **)(iVar2 + DAT_000e20c0) + 0x1252,0x578,0,2,0,acStack_7c,sVar1);
  return;
}

// 0x000e20c4  joylink_packet_server_auth_rsp
void joylink_packet_server_auth_rsp(void)

{
  int iVar1;
  int *piVar2;
  time_t local_18 [3];

  local_18[1] = 1;
  iVar1 = DAT_000e2174 + 0xe20e4;
  local_18[0] = 0;
  local_18[0] = time((time_t *)0x0);
  piVar2 = *(int **)(iVar1 + DAT_000e2178);
  printf((char *)(DAT_000e2180 + 0xe2124),DAT_000e2184 + 0xe2120,DAT_000e217c + 0xe2130,0x7a,
         *piVar2 + 0xdd);
  fflush((FILE *)**(undefined4 **)(iVar1 + DAT_000e2188));
  printf((char *)(DAT_000e218c + 0xe2140));
  iVar1 = *piVar2;
  joylink_encypt_server_rsp(iVar1 + 0x1252,0x578,9,iVar1 + 0xdd,local_18,8);
  return;
}

// 0x000e2190  joylink_packet_server_hb_req
void joylink_packet_server_hb_req(void)

{
  int iVar1;
  int *piVar2;
  time_t local_18;
  undefined2 local_14;
  undefined2 uStack_12;

  local_18 = 0;
  piVar2 = *(int **)(DAT_000e2208 + 0xe21a8 + DAT_000e220c);
  _local_14 = CONCAT22(1,*(undefined2 *)(*piVar2 + 4));
  local_18 = time((time_t *)0x0);
  iVar1 = *piVar2;
  joylink_encypt_server_rsp(iVar1 + 0x1252,0x578,10,iVar1 + 0x2bd,&local_18,8);
  return;
}

// 0x000e2210  joylink_packet_server_hb_xxx_req
void joylink_packet_server_hb_xxx_req(void)

{
  int iVar1;
  int *piVar2;
  time_t local_18;
  undefined2 local_14;
  undefined2 uStack_12;

  local_18 = 0;
  piVar2 = *(int **)(DAT_000e2288 + 0xe2228 + DAT_000e228c);
  _local_14 = CONCAT22(1,*(undefined2 *)(*piVar2 + 4));
  local_18 = time((time_t *)0x0);
  iVar1 = *piVar2;
  joylink_encypt_server_xxx_rsp(iVar1 + 0x1252,0x578,10,iVar1 + 0x2bd,&local_18,8);
  return;
}

// 0x000e2290  ddjoylink_packet_server_upload_req
void ddjoylink_packet_server_upload_req(void)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 10;
  local_c = 0;
  iVar1 = **(int **)(DAT_000e22f0 + 0xe22b0 + DAT_000e22f4);
  joylink_encypt_server_rsp(iVar1 + 0x1252,0x578,0xc,iVar1 + 0x2bd,&local_10,8);
  return;
}

// 0x000e22f8  joylink_packet_script_ctrl_rsp
int joylink_packet_script_ctrl_rsp(time_t *param_1,undefined4 param_2,int param_3)

{
  time_t tVar1;
  int iVar2;

  if (param_3 == 0 || param_1 == (time_t *)0x0) {
    return -1;
  }
  if (*(int *)(param_3 + 4) == 0x3ec) {
    *(undefined4 *)(param_3 + 4) = 0x68;
  }
  else if (*(int *)(param_3 + 4) == 0x3ea) {
    *(undefined4 *)(param_3 + 4) = 0x66;
  }
  tVar1 = time((time_t *)0x0);
  *param_1 = tVar1;
  param_1[1] = *(time_t *)(param_3 + 4);
  param_1[2] = *(time_t *)(param_3 + 8);
  iVar2 = joylink_dev_get_snap_shot(param_1 + 3,0x56c);
  if (iVar2 < 1) {
    return 0;
  }
  return iVar2 + 0xc;
}

// 0x000e2394  joylink_packet_script_ctrl_error_rsp
int joylink_packet_script_ctrl_error_rsp(time_t *param_1)

{
  time_t tVar1;
  int iVar2;

  if (param_1 == (time_t *)0x0) {
    return -1;
  }
  tVar1 = time((time_t *)0x0);
  *param_1 = tVar1;
  param_1[1] = 0x3ec;
  iVar2 = joylink_dev_get_snap_shot_with_retcode(0xffffffff,param_1 + 3,0x56c);
  if (iVar2 < 1) {
    return 0;
  }
  return iVar2 + 0xc;
}

// 0x000e2404  joylink_packet_server_ota_order_rsp
void joylink_packet_server_ota_order_rsp(int *param_1)

{
  time_t tVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  char acStack_7c [100];

  iVar3 = DAT_000e250c + 0xe2424;
  memset(acStack_7c,0,100);
  tVar1 = time((time_t *)0x0);
  piVar4 = *(int **)(iVar3 + DAT_000e2510);
  memset((void *)(*piVar4 + 0xcda),0,0x578);
  iVar3 = *piVar4;
  *(time_t *)(iVar3 + 0xcda) = tVar1;
  iVar3 = strcmp((char *)(iVar3 + 0xbc),(char *)(param_1 + 1));
  if (iVar3 == 0) {
    sprintf(acStack_7c,(char *)(DAT_000e2518 + 0xe2508),*param_1);
  }
  else {
    sprintf(acStack_7c,(char *)(DAT_000e2514 + 0xe2498),*param_1,(char *)(param_1 + 1));
  }
  iVar3 = *piVar4;
  sVar2 = strlen(acStack_7c);
  memcpy((void *)(iVar3 + 0xcde),acStack_7c,sVar2);
  sVar2 = strlen(acStack_7c);
  joylink_encypt_server_rsp(iVar3 + 0x1252,0x578,7,iVar3 + 0x2bd,iVar3 + 0xcda,sVar2 + 4);
  return;
}

// 0x000e251c  joylink_package_ota_upload_req
undefined4 joylink_package_ota_upload_req(undefined4 param_1)

{
  time_t tVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = DAT_000e2658 + 0xe253c;
  tVar1 = time((time_t *)0x0);
  __s = (char *)joylink_package_ota_upload(param_1);
  piVar5 = *(int **)(iVar6 + DAT_000e265c);
  memset((void *)(*piVar5 + 0xcda),0,0x578);
  memset((void *)(*piVar5 + 0x1252),0,0x578);
  iVar4 = *piVar5;
  *(time_t *)(iVar4 + 0xcda) = tVar1;
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    memcpy((void *)(iVar4 + 0xcde),__s,sVar2);
    printf((char *)(DAT_000e2664 + 0xe25e8),DAT_000e2668 + 0xe25dc,DAT_000e2660 + 0xe2614,0x143,
           (void *)(iVar4 + 0xcde));
    fflush((FILE *)**(undefined4 **)(iVar6 + DAT_000e266c));
    printf((char *)(DAT_000e2670 + 0xe2604));
    iVar4 = *piVar5;
  }
  sVar2 = strlen(__s);
  uVar3 = joylink_encypt_server_rsp(iVar4 + 0x1252,0x578,8,iVar4 + 0x2bd,iVar4 + 0xcda,sVar2 + 4);
  free(__s);
  return uVar3;
}

// 0x000e2674  joylink_dencrypt_sub_dev_data
undefined4
joylink_dencrypt_sub_dev_data
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;

  if (param_4 == 3) {
    uVar1 = device_aes_decrypt(param_3,0x10,param_3 + 0x10,param_1,param_2,param_5,param_6);
    return uVar1;
  }
  return 0;
}

// 0x000e26bc  joylink_encrypt_sub_dev_data
undefined4
joylink_encrypt_sub_dev_data
          (undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
          int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_lr;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  if (param_3 == 2) {
    iVar4 = *(int *)(DAT_000e27e8 + 0xe26dc + DAT_000e27ec);
    uVar1 = *(undefined4 *)(iVar4 + 0x40);
    uVar2 = *(undefined4 *)(iVar4 + 0x48);
    uVar3 = *(undefined4 *)(iVar4 + 0x4c);
    param_1[1] = *(undefined4 *)(iVar4 + 0x44);
    param_1[2] = uVar2;
    *param_1 = uVar1;
    param_1[3] = uVar3;
    param_1[4] = *(undefined4 *)(iVar4 + 0x50);
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(iVar4 + 0x54);
    uECC_decompress(param_4,&local_40);
    uECC_shared_secret(&local_40,iVar4 + 4,&local_54);
    uVar1 = device_aes_encrypt(&local_54,0x10,param_4 + 4,param_5,param_6,(int)param_1 + 0x15,
                               param_6 + 0x10);
    return uVar1;
  }
  if (param_3 == 3) {
    unaff_lr = device_aes_encrypt(param_4,0x10,param_4 + 0x10,param_5,param_6,param_1,param_6 + 0x10
                                 );
  }
  return unaff_lr;
}

// 0x000e27f0  joylink_encrypt_lan_basic
int joylink_encrypt_lan_basic
              (undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
              int param_5,void *param_6,size_t param_7)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *__dest;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_50 = 0;
  __dest = param_1 + 0x10;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  switch(param_3) {
  case 0:
    goto LAB_000e2870;
  case 1:
LAB_000e2870:
    uVar7 = (undefined2)param_7;
    puVar6 = __dest + param_7;
    uVar8 = 0;
    memcpy(__dest,param_6,param_7);
    break;
  case 2:
    uVar8 = 0x15;
    iVar2 = *(int *)(DAT_000e29d0 + 0xe2810 + DAT_000e29d4);
    uVar3 = *(undefined4 *)(iVar2 + 0x44);
    uVar4 = *(undefined4 *)(iVar2 + 0x48);
    uVar5 = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x50);
    param_1[0x24] = *(undefined1 *)(iVar2 + 0x54);
    uECC_decompress(param_5,&local_50);
    uECC_shared_secret(&local_50,iVar2 + 4,&local_64);
    iVar2 = device_aes_encrypt(&local_64,0x10,param_5 + 4,param_6,param_7,param_1 + 0x25,
                               param_7 + 0x10);
    puVar6 = param_1 + 0x25 + iVar2;
    uVar7 = (undefined2)iVar2;
    break;
  case 3:
    uVar8 = 0;
    iVar2 = device_aes_encrypt(param_5,0x10,param_5 + 0x10,param_6,param_7,__dest,param_7 + 0x10);
    puVar6 = __dest + iVar2;
    uVar7 = (undefined2)iVar2;
    break;
  default:
    uVar7 = 0;
    uVar8 = 0;
    puVar6 = __dest;
  }
  uVar1 = CRC16(__dest,((int)puVar6 - (int)param_1) + -0x10);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  *(undefined2 *)(param_1 + 4) = uVar8;
  *(undefined2 *)(param_1 + 6) = uVar7;
  param_1[9] = param_4;
  param_1[0xc] = (char)param_3;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  *param_1 = 0xbb;
  param_1[1] = 0x55;
  param_1[2] = 0x34;
  param_1[3] = 0x12;
  param_1[8] = 1;
  return (int)puVar6 - (int)param_1;
}

// 0x000e29d8  joylink_encypt_server_xxx_rsp
int joylink_encypt_server_xxx_rsp
              (undefined1 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
              undefined4 param_6)

{
  undefined2 uVar1;
  size_t __n;
  char *__s;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *__dest;
  short sVar4;
  int *piVar5;
  undefined1 uVar6;

  iVar2 = DAT_000e2b70 + 0xe29f8;
  __dest = param_1 + 0x10;
  if (param_3 == 9) {
    uVar6 = 3;
    piVar5 = *(int **)(iVar2 + DAT_000e2b74);
    __s = (char *)(*piVar5 + 0xbc);
    __n = strlen(__s);
    printf((char *)(DAT_000e2b78 + 0xe2af0),DAT_000e2b7c + 0xe2ae0,DAT_000e2b80 + 0xe2ae4,0xfa,__s,
           __n);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000e2b84));
    printf((char *)(DAT_000e2b88 + 0xe2b14));
    sVar4 = (short)__n + 4;
    memcpy(__dest,(void *)(*piVar5 + 0xbc),__n);
    *(undefined4 *)(__dest + __n) = *(undefined4 *)(param_5 + 4);
    iVar2 = device_aes_encrypt(param_4,0x10,param_4 + 0x10,param_5,param_6,__dest + __n + 4,0x578);
    puVar3 = __dest + __n + 4 + iVar2;
  }
  else {
    uVar6 = 4;
    iVar2 = device_aes_encrypt(param_4,0x10,param_4 + 0x10,param_5,param_6,__dest,0x578);
    puVar3 = __dest + iVar2;
    sVar4 = 0;
  }
  uVar1 = CRC16(__dest,((int)puVar3 - (int)param_1) + -0x10);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  *(short *)(param_1 + 4) = sVar4;
  *(short *)(param_1 + 6) = (short)iVar2;
  param_1[9] = (char)param_3;
  param_1[0xc] = uVar6;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  *param_1 = 0xcc;
  param_1[1] = 0x55;
  param_1[2] = 0x34;
  param_1[3] = 0x12;
  param_1[8] = 1;
  return (int)puVar3 - (int)param_1;
}

// 0x000e2b8c  joylink_encypt_server_rsp
int joylink_encypt_server_rsp
              (undefined1 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
              undefined4 param_6)

{
  undefined2 uVar1;
  int iVar2;
  size_t __n;
  undefined1 *puVar3;
  char *__s;
  undefined1 *__dest;
  short sVar4;
  undefined1 uVar5;

  __dest = param_1 + 0x10;
  if (param_3 == 9) {
    uVar5 = 3;
    __s = (char *)(**(int **)(DAT_000e2cd4 + 0xe2ba4 + DAT_000e2cd8) + 0xbc);
    __n = strlen(__s);
    memcpy(__dest,__s,__n);
    sVar4 = (short)__n + 4;
    *(undefined4 *)(__dest + __n) = *(undefined4 *)(param_5 + 4);
    iVar2 = device_aes_encrypt(param_4,0x10,param_4 + 0x10,param_5,param_6,__dest + __n + 4,0x578);
    puVar3 = __dest + __n + 4 + iVar2;
  }
  else {
    uVar5 = 4;
    iVar2 = device_aes_encrypt(param_4,0x10,param_4 + 0x10,param_5,param_6,__dest,0x578);
    puVar3 = __dest + iVar2;
    sVar4 = 0;
  }
  uVar1 = CRC16(__dest,((int)puVar3 - (int)param_1) + -0x10);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  *(short *)(param_1 + 4) = sVar4;
  *(short *)(param_1 + 6) = (short)iVar2;
  param_1[9] = (char)param_3;
  param_1[0xc] = uVar5;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  *param_1 = 0xcc;
  param_1[1] = 0x55;
  param_1[2] = 0x34;
  param_1[3] = 0x12;
  param_1[8] = 1;
  return (int)puVar3 - (int)param_1;
}

// 0x000e2cdc  joylink_dencypt_server_req
size_t joylink_dencypt_server_req
                 (undefined4 *param_1,int *param_2,undefined4 param_3,void *param_4,
                 undefined4 param_5)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  void *__src;

  if (*param_2 == 0x123455cc) {
    cVar1 = *(char *)((int)param_2 + 9);
    iVar5 = **(int **)(DAT_000e2dc4 + 0xe2d00 + DAT_000e2dc8);
    *param_1 = 1;
    if (cVar1 == '\t') {
      iVar4 = iVar5 + 0xdd;
      iVar5 = iVar5 + 0xed;
      param_1[1] = (uint)*(byte *)((int)param_2 + 9);
      uVar2 = *(ushort *)(param_2 + 1);
      uVar3 = *(undefined2 *)((int)param_2 + 6);
    }
    else {
      iVar4 = iVar5 + 0x2bd;
      param_1[1] = (uint)*(byte *)((int)param_2 + 9);
      iVar5 = iVar5 + 0x2cd;
      uVar2 = *(ushort *)(param_2 + 1);
      uVar3 = *(undefined2 *)((int)param_2 + 6);
    }
    __src = (void *)((int)param_2 + uVar2 + 0x10);
    __n = device_aes_decrypt(iVar4,0x10,iVar5,__src,uVar3,__src,param_5);
    if (0 < (int)__n) {
      memcpy(param_4,__src,__n);
      *(short *)((int)param_2 + 6) = (short)__n;
      return __n;
    }
  }
  return 0;
}

// 0x000e2dcc  joylink_is_cmd_enctype_match
bool joylink_is_cmd_enctype_match(int param_1,int param_2)

{
  if (param_1 == 0x66) {
LAB_000e2df8:
    return param_2 == 2;
  }
  if (param_1 < 0x67) {
    if (param_1 == 2) goto LAB_000e2df8;
    if (param_1 < 3) {
      if (param_1 == 1) {
        return param_2 == 0;
      }
    }
    else if (param_1 < 5) goto LAB_000e2e2c;
  }
  else if ((param_1 < 0x6a) || (param_1 - 200U < 3)) {
LAB_000e2e2c:
    return param_2 == 3;
  }
  return false;
}

// 0x000e2e3c  joylink_dencypt_lan_req
size_t joylink_dencypt_lan_req
                 (uint *param_1,int *param_2,int param_3,void *param_4,undefined4 param_5)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  size_t __n;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  void *__src;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [44];

  iVar7 = DAT_000e301c + 0xe2e60;
  if (*param_2 == 0x123455bb) {
    uVar8 = (uint)*(ushort *)((int)param_2 + 6);
    bVar9 = uVar8 == 0x578;
    if (uVar8 < 0x579) {
      bVar9 = param_3 == *(ushort *)(param_2 + 1) + uVar8 + 0x10;
    }
    if (bVar9) {
      iVar4 = joylink_is_cmd_enctype_match(*(undefined1 *)((int)param_2 + 9),(char)param_2[3]);
      if (iVar4 == 0) {
        printf((char *)(DAT_000e3024 + 0xe2f38),DAT_000e3028 + 0xe2f30,DAT_000e3020 + 0xe2f4c,0x22f,
               (uint)*(byte *)((int)param_2 + 9),(uint)*(byte *)(param_2 + 3));
        fflush((FILE *)**(undefined4 **)(iVar7 + DAT_000e302c));
        printf((char *)(DAT_000e3030 + 0xe2f54));
        return 0;
      }
      *param_1 = (uint)*(byte *)(param_2 + 2);
      cVar1 = (char)param_2[3];
      if (cVar1 == '\x02') {
        uECC_decompress(param_2 + 4,auStack_48);
        puVar5 = auStack_5c;
        uECC_shared_secret(auStack_48,*(int *)(iVar7 + DAT_000e3038) + 4,puVar5);
        uVar2 = *(ushort *)(param_2 + 1);
        uVar3 = *(undefined2 *)((int)param_2 + 6);
        puVar6 = auStack_58;
      }
      else {
        if (cVar1 != '\x03') {
          if (cVar1 == '\0') {
            param_1[1] = (uint)*(byte *)((int)param_2 + 9);
            uVar2 = *(ushort *)((int)param_2 + 6);
            memcpy(param_4,(void *)((int)param_2 + *(ushort *)(param_2 + 1) + 0x10),(uint)uVar2);
            return (uint)uVar2;
          }
          return 0;
        }
        uVar2 = *(ushort *)(param_2 + 1);
        uVar3 = *(undefined2 *)((int)param_2 + 6);
        puVar6 = (undefined1 *)(**(int **)(iVar7 + DAT_000e3034) + 0x10e);
        puVar5 = (undefined1 *)(**(int **)(iVar7 + DAT_000e3034) + 0xfe);
      }
      __src = (void *)((int)param_2 + uVar2 + 0x10);
      __n = device_aes_decrypt(puVar5,0x10,puVar6,__src,uVar3,__src,param_5);
      param_1[1] = (uint)*(byte *)((int)param_2 + 9);
      memcpy(param_4,__src,__n);
      return __n;
    }
  }
  return 0;
}

// 0x000e303c  joylink_proc_lan_sub_add
undefined4 joylink_proc_lan_sub_add(undefined4 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  char *__format;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *__format_00;
  int iVar8;
  undefined4 local_5a4;
  undefined1 auStack_5a0 [4];
  undefined1 auStack_59c [1400];

  uVar4 = 0;
  local_5a4 = 0;
  iVar5 = DAT_000e32b0 + 0xe3074;
  memset(auStack_5a0,0,0x578);
  __ptr = (void *)joylink_parse_sub_add(param_1,&local_5a4);
  if (__ptr == (void *)0x0) {
    printf((char *)(DAT_000e32e8 + 0xe328c),DAT_000e32ec + 0xe3284,DAT_000e32f0 + 0xe3288,0x31);
    fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e32c8));
    printf((char *)(DAT_000e32f4 + 0xe32a8));
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = joylink_dev_sub_add(__ptr,local_5a4);
    if (iVar2 == 0) {
      *(undefined1 *)((int)__ptr + 0x19) = 0;
      *(undefined1 *)((int)__ptr + 0x1a) = 0;
      *(undefined1 *)((int)__ptr + 0x1b) = 0;
      *(undefined1 *)((int)__ptr + 0x1c) = 0;
      uVar4 = joylink_packet_sub_add_rsp(__ptr,local_5a4,auStack_5a0);
    }
    iVar2 = DAT_000e32bc;
    piVar7 = *(int **)(iVar5 + DAT_000e32b4);
    iVar8 = DAT_000e32b8 + 0xe30c8;
    *(undefined1 *)(*piVar7 + 0x47a) = 1;
    iVar1 = DAT_000e32c4;
    iVar2 = iVar2 + 0xe30dc;
    printf((char *)(DAT_000e32c0 + 0xe30e0),iVar8,iVar2,0x3d,auStack_59c,uVar4);
    __format_00 = (char *)(iVar1 + 0xe30f4);
    puVar6 = *(undefined4 **)(iVar5 + DAT_000e32c8);
    fflush((FILE *)*puVar6);
    printf(__format_00);
    free(__ptr);
    __n = joylink_encrypt_lan_basic(*piVar7 + 0x1252,0x578,3,0x69,*piVar7 + 0xfe,auStack_5a0,uVar4);
    if (__n - 1 < 0x577) {
      sVar3 = sendto(*(int *)(*piVar7 + 0xccc),(void *)(*piVar7 + 0x1252),__n,0,param_2,param_3);
      if (sVar3 < 0) {
        uVar4 = 0x48;
        __format = (char *)(DAT_000e32e4 + 0xe326c);
      }
      else {
        uVar4 = 0x4a;
        __format = (char *)(DAT_000e32cc + 0xe3198);
      }
      printf(__format,iVar8,iVar2,uVar4,sVar3);
      fflush((FILE *)*puVar6);
      printf(__format_00);
      printf((char *)(DAT_000e32d0 + 0xe31cc),DAT_000e32d4 + 0xe31c0,DAT_000e32d8 + 0xe31c4,0x4c,
             sVar3);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e32dc + 0xe31e0));
      return 0;
    }
    printf((char *)(DAT_000e32e0 + 0xe3208),iVar8,iVar2,0x4e,0xffffffff);
    fflush((FILE *)*puVar6);
    printf(__format_00);
    uVar4 = 0;
  }
  return uVar4;
}

// 0x000e32f8  joylink_proc_lan_sub_auth
undefined4 joylink_proc_lan_sub_auth(undefined4 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *__format;
  undefined1 auStack_7b8 [8];
  undefined1 auStack_7b0 [17];
  undefined1 local_79f;
  undefined1 local_79e;
  undefined1 local_79d;
  undefined1 local_79c;
  undefined1 auStack_6ac [268];
  undefined1 auStack_5a0 [4];
  undefined1 auStack_59c [1400];

  iVar5 = DAT_000e3808 + 0xe3318;
  memset(auStack_5a0,0,0x578);
  memset(auStack_7b8,0,0x10b);
  iVar1 = joylink_parse_sub_auth(param_1,auStack_7b8);
  if (iVar1 == 0) {
    piVar4 = *(int **)(iVar5 + DAT_000e380c);
    if (*(char *)(*piVar4 + 0x47a) == '\0') {
      memset(auStack_6ac,0,0x10b);
      iVar1 = joylink_sub_dev_get_by_uuid_mac(auStack_7b8,auStack_7b0,auStack_6ac);
      if (iVar1 != 0) {
        printf((char *)(DAT_000e38ac + 0xe37e4),DAT_000e38b0 + 0xe37dc,DAT_000e38a8 + 0xe37f4,0x80);
        fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e381c));
        printf((char *)(DAT_000e38b4 + 0xe3800));
        return 0xffffffff;
      }
      iVar1 = joylink_dev_sub_update_keys_by_uuid_mac(auStack_7b8,auStack_7b0,auStack_7b8);
      if (iVar1 == 0) {
        local_79f = 0;
        *(undefined1 *)(*piVar4 + 0x47a) = 1;
        local_79e = 0;
        local_79d = 0;
        local_79c = 0;
        joylink_dev_set_attr_jlp();
      }
      else {
        local_79e = 0;
        local_79f = 3;
        local_79d = local_79e;
        local_79c = local_79e;
      }
      uVar2 = joylink_packet_sub_auth_rsp(auStack_7b8,auStack_5a0);
      printf((char *)(DAT_000e3814 + 0xe3418),DAT_000e3818 + 0xe340c,DAT_000e3810 + 0xe3424,0x8c,
             auStack_59c,uVar2);
      puVar6 = *(undefined4 **)(iVar5 + DAT_000e381c);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e3820 + 0xe3434));
    }
    else {
      local_79f = 0x2f;
      __format = (char *)(DAT_000e3854 + 0xe35d4);
      local_79e = 0xf8;
      local_79d = 0xff;
      local_79c = 0xff;
      uVar2 = joylink_packet_sub_auth_rsp(auStack_7b8,auStack_5a0);
      iVar7 = DAT_000e385c + 0xe3614;
      iVar1 = DAT_000e3858 + 0xe3628;
      printf((char *)(DAT_000e3860 + 0xe3620),iVar7,iVar1,0x6a,auStack_59c,uVar2);
      puVar6 = *(undefined4 **)(iVar5 + DAT_000e381c);
      fflush((FILE *)*puVar6);
      printf(__format);
      printf((char *)(DAT_000e3864 + 0xe3660),iVar7,iVar1,0x6c);
      fflush((FILE *)*puVar6);
      printf(__format);
    }
    __n = joylink_encrypt_lan_basic(*piVar4 + 0x1252,0x578,0,0x66,0,auStack_5a0,uVar2);
    if (0x576 < __n - 1) {
      printf((char *)(DAT_000e386c + 0xe36a4),DAT_000e3870 + 0xe3694,DAT_000e3868 + 0xe36ac,0xa9,
             0xffffffff);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e3874 + 0xe36b8));
      return 0;
    }
    sVar3 = sendto(*(int *)(*piVar4 + 0xccc),(void *)(*piVar4 + 0x1252),__n,0,param_2,param_3);
    if (sVar3 < 0) {
      printf((char *)(DAT_000e38a0 + 0xe37a0),DAT_000e389c + 0xe3798,DAT_000e3898 + 0xe37b0,0x98,
             sVar3);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e38a4 + 0xe37b4));
    }
    else {
      printf((char *)(DAT_000e382c + 0xe34c8),DAT_000e3828 + 0xe34c0,DAT_000e3824 + 0xe34d8,0x9a,
             sVar3);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e3830 + 0xe34dc));
    }
    sVar3 = sendto(*(int *)(*piVar4 + 0xccc),(void *)(*piVar4 + 0x1252),__n,0,param_2,param_3);
    if (sVar3 < 0) {
      printf((char *)(DAT_000e3890 + 0xe3760),DAT_000e388c + 0xe3758,DAT_000e3888 + 0xe3770,0x9e,
             sVar3);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e3894 + 0xe3774));
    }
    else {
      printf((char *)(DAT_000e383c + 0xe3530),DAT_000e3838 + 0xe3528,DAT_000e3834 + 0xe3540,0xa0,
             sVar3);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e3840 + 0xe3544));
    }
    sVar3 = sendto(*(int *)(*piVar4 + 0xccc),(void *)(*piVar4 + 0x1252),__n,0,param_2,param_3);
    if (sVar3 < 0) {
      printf((char *)(DAT_000e3880 + 0xe3714),DAT_000e387c + 0xe370c,DAT_000e3878 + 0xe3724,0xa4,
             sVar3);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e3884 + 0xe3728));
      return 0;
    }
    printf((char *)(DAT_000e384c + 0xe3598),DAT_000e3848 + 0xe3590,DAT_000e3844 + 0xe35a8,0xa6,sVar3
          );
    fflush((FILE *)*puVar6);
    printf((char *)(DAT_000e3850 + 0xe35ac));
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// 0x000e38b8  joylink_proc_lan_sub_script_ctrl
undefined4
joylink_proc_lan_sub_script_ctrl
          (undefined4 *param_1,int param_2,sockaddr *param_3,socklen_t param_4)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *__format;
  undefined4 local_6f4;
  undefined4 local_6e0;
  time_t local_6dc;
  undefined4 local_6d8;
  undefined4 local_6d4;
  undefined4 local_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 local_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 local_6b0;
  undefined1 auStack_6ac [99];
  undefined1 auStack_649 [169];
  undefined4 local_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 local_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined1 auStack_574 [1360];

  iVar7 = DAT_000e3c60 + 0xe38d8;
  __format = (char *)(DAT_000e3c64 + 0xe38e0);
  local_6e0 = 0;
  memset(&local_5a0,0,0x578);
  uStack_6cc = 0;
  uStack_6c8 = 0;
  uStack_6c4 = 0;
  local_6c0 = 0;
  uStack_6bc = 0;
  uStack_6b8 = 0;
  uStack_6b4 = 0;
  local_6b0 = 0;
  iVar6 = DAT_000e3c68 + 0xe3960;
  memset(auStack_6ac,0,0x10b);
  local_6dc = *param_1;
  local_6d8 = param_1[1];
  local_6d4 = param_1[2];
  local_6d0 = param_1[3];
  uStack_6cc = param_1[4];
  uStack_6c8 = param_1[5];
  uStack_6c4 = param_1[6];
  local_6c0 = param_1[7];
  uStack_6bc = param_1[8];
  uStack_6b8 = param_1[9];
  uStack_6b4 = param_1[10];
  iVar5 = DAT_000e3c6c + 0xe39f4;
  printf((char *)(DAT_000e3c70 + 0xe39d0),iVar7,iVar5,0xd4,&local_6d0);
  puVar3 = *(undefined4 **)(iVar6 + DAT_000e3c74);
  fflush((FILE *)*puVar3);
  printf(__format);
  iVar1 = joylink_dev_sub_get_by_feedid(&local_6d0,auStack_6ac);
  if (iVar1 == 0) {
    iVar1 = joylink_dencrypt_sub_dev_data
                      (param_1 + 0xb,param_2 + -0x2c,auStack_649,3,&local_5a0,0x578);
    printf((char *)(DAT_000e3c78 + 0xe3a48),iVar7,iVar5,0xdd,&local_5a0);
    fflush((FILE *)*puVar3);
    printf(__format);
    if (0 < iVar1) {
      joylink_dev_sub_ctrl(&local_5a0,iVar1,&local_6d0);
    }
    iVar5 = joylink_dev_sub_get_snap_shot(&local_6d0,&local_6e0);
    if (iVar5 == 0) {
      iVar5 = 0x2b;
    }
    else {
      iVar5 = joylink_encrypt_sub_dev_data(auStack_574,0x54c,3,auStack_649,iVar5,local_6e0);
      iVar5 = iVar5 + 0x2c;
    }
    local_6d8 = 0x66;
    local_6dc = time((time_t *)0x0);
    local_5a0 = local_6d0;
    uStack_59c = uStack_6cc;
    uStack_598 = uStack_6c8;
    uStack_594 = uStack_6c4;
    local_590 = local_6c0;
    uStack_58c = uStack_6bc;
    uStack_588 = uStack_6b8;
    uStack_584 = uStack_6b4;
    piVar4 = *(int **)(iVar6 + DAT_000e3c7c);
    __n = joylink_encrypt_lan_basic(*piVar4 + 0x1252,0x578,3,0x68,*piVar4 + 0xfe,&local_5a0,iVar5);
    if (__n - 1 < 0x577) {
      sVar2 = sendto(*(int *)(*piVar4 + 0xccc),(void *)(*piVar4 + 0x1252),__n,0,param_3,param_4);
      if (sVar2 < 0) {
        printf((char *)(DAT_000e3ca8 + 0xe3c2c),DAT_000e3ca4 + 0xe3c24,DAT_000e3ca0 + 0xe3c58,0x10d,
               sVar2);
        fflush((FILE *)*puVar3);
        printf((char *)(DAT_000e3cac + 0xe3c44));
        return 0;
      }
      printf((char *)(DAT_000e3c84 + 0xe3b8c),DAT_000e3c88 + 0xe3b84,DAT_000e3c80 + 0xe3bb8,0x10f,
             *piVar4 + 6,sVar2);
      fflush((FILE *)*puVar3);
      printf((char *)(DAT_000e3c8c + 0xe3ba4));
      return 0;
    }
    printf((char *)(DAT_000e3c94 + 0xe3bdc),DAT_000e3c98 + 0xe3bd0,DAT_000e3c90 + 0xe3c04,0x112,
           iVar1);
    fflush((FILE *)*puVar3);
    printf((char *)(DAT_000e3c9c + 0xe3bf4));
    local_6f4 = 0;
  }
  else {
    local_6f4 = 0xffffffff;
  }
  return local_6f4;
}

// 0x000e3cb0  joylink_packet_server_sub_hb_req
int joylink_packet_server_sub_hb_req(void)

{
  undefined1 *puVar1;
  void *__ptr;
  time_t *__ptr_00;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  int local_38;
  time_t local_34;
  uint local_30;
  uint local_2c;

  iVar5 = DAT_000e3e9c + 0xe3cd0;
  local_34 = 0;
  local_2c = local_2c & 0xffff0000;
  local_38 = 0;
  piVar6 = *(int **)(iVar5 + DAT_000e3ea0);
  local_30 = (uint)*(ushort *)(*piVar6 + 4);
  local_34 = time((time_t *)0x0);
  __ptr = (void *)joylink_dev_sub_devs_get(&local_38);
  if ((local_38 < 1) || (__ptr_00 = malloc(local_38 * 0x10b + 10), __ptr_00 == (time_t *)0x0)) {
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return 0;
    }
    iVar8 = 0;
  }
  else {
    local_2c = CONCAT22(local_2c._2_2_,(short)local_38);
    *__ptr_00 = local_34;
    __ptr_00[1] = local_30;
    *(short *)(__ptr_00 + 2) = (short)local_38;
    if (local_38 < 1) {
      iVar8 = 10;
    }
    else {
      puVar3 = (undefined2 *)((int)__ptr + 0x18);
      iVar8 = local_38 * 0x25 + 10;
      puVar9 = (undefined2 *)((int)__ptr_00 + 10);
      do {
        puVar10 = (undefined2 *)((int)puVar9 + 0x25);
        *puVar9 = *puVar3;
        uVar7 = *(undefined4 *)((int)puVar3 + 0xd);
        uVar2 = *(undefined4 *)((int)puVar3 + 0x11);
        uVar11 = *(undefined4 *)((int)puVar3 + 0x15);
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)((int)puVar3 + 9);
        *(undefined4 *)(puVar9 + 4) = uVar7;
        *(undefined4 *)(puVar9 + 6) = uVar2;
        *(undefined4 *)(puVar9 + 8) = uVar11;
        uVar7 = *(undefined4 *)((int)puVar3 + 0x1d);
        uVar2 = *(undefined4 *)((int)puVar3 + 0x21);
        uVar11 = *(undefined4 *)((int)puVar3 + 0x25);
        *(undefined4 *)(puVar9 + 10) = *(undefined4 *)((int)puVar3 + 0x19);
        *(undefined4 *)(puVar9 + 0xc) = uVar7;
        *(undefined4 *)(puVar9 + 0xe) = uVar2;
        *(undefined4 *)(puVar9 + 0x10) = uVar11;
        puVar1 = (undefined1 *)((int)puVar3 + 1);
        puVar3 = (undefined2 *)((int)puVar3 + 0x10b);
        *(undefined1 *)(puVar9 + 0x12) = *puVar1;
        puVar9 = puVar10;
      } while (puVar10 != (undefined2 *)((int)__ptr_00 + iVar8));
    }
    iVar4 = *piVar6;
    iVar8 = joylink_encypt_server_rsp(iVar4 + 0x1252,0x578,0x6e,iVar4 + 0x2bd,__ptr_00,iVar8);
    if (0x578 < iVar8) {
      iVar8 = 0;
      printf((char *)(DAT_000e3ea8 + 0xe3e74),DAT_000e3eac + 0xe3e6c,DAT_000e3ea4 + 0xe3ec4,0x153);
      fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e3eb0));
      printf((char *)(DAT_000e3eb4 + 0xe3e90));
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    free(__ptr_00);
  }
  return iVar8;
}

// 0x000e3eb8  joylink_subdev_script_ctrl
undefined4 joylink_subdev_script_ctrl(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  void *__s;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  char *__format;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined1 auStack_6ac [66];
  undefined1 auStack_66a [202];
  undefined1 auStack_5a0 [1404];

  iVar3 = DAT_000e4168 + 0xe3ee0;
  if (param_2 == (undefined4 *)0x0 || param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  memset(auStack_5a0,0,0x578);
  memset(auStack_6ac,0,0x10b);
  puVar11 = param_2;
  puVar6 = param_1;
  do {
    puVar5 = puVar6;
    puVar4 = puVar11;
    puVar6 = puVar5 + 4;
    uVar10 = puVar5[1];
    uVar8 = puVar5[2];
    uVar2 = puVar5[3];
    *puVar4 = *puVar5;
    puVar4[1] = uVar10;
    puVar4[2] = uVar8;
    puVar4[3] = uVar2;
    puVar11 = puVar4 + 4;
  } while (puVar6 != param_1 + 8);
  puVar7 = param_2 + 3;
  uVar2 = puVar5[5];
  uVar8 = puVar5[6];
  puVar4[4] = *puVar6;
  puVar4[6] = uVar8;
  iVar1 = DAT_000e416c;
  puVar4[5] = uVar2;
  uVar8 = param_2[1];
  uVar2 = param_2[2];
  iVar9 = DAT_000e4170 + 0xe3f9c;
  __format = (char *)(DAT_000e4174 + 0xe3fb4);
  puVar11 = puVar7;
  printf((char *)(DAT_000e4178 + 0xe3fbc),iVar9,iVar1 + 0xe4000,0x179,uVar8,uVar2,puVar7);
  puVar6 = *(undefined4 **)(iVar3 + DAT_000e417c);
  fflush((FILE *)*puVar6);
  printf(__format);
  if ((param_2[1] == 0x3ea) || (param_2[1] == 0x3ec)) {
    iVar3 = joylink_dev_sub_get_by_feedid(puVar7,auStack_6ac);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    __n = joylink_dencrypt_sub_dev_data
                    (param_1 + 0xb,param_3 + -0x2c,auStack_66a,3,auStack_5a0,0x578);
    if ((int)__n < 1) {
      printf((char *)(DAT_000e4198 + 0xe4150),DAT_000e419c + 0xe4140,DAT_000e4194 + 0xe41bc,0x18b,
             puVar7,param_1 + 0xb);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e41a0 + 0xe4164));
    }
    else {
      __s = malloc(__n + 1);
      *(void **)((int)param_2 + 0x2d) = __s;
      memset(__s,0,__n + 1);
      memcpy(*(void **)((int)param_2 + 0x2d),auStack_5a0,__n);
      iVar3 = DAT_000e4184;
      *(undefined1 *)(*(int *)((int)param_2 + 0x2d) + __n) = 0;
      printf((char *)(DAT_000e4188 + 0xe40c8),DAT_000e418c + 0xe40c0,iVar3 + 0xe413c,0x189,puVar7,
             *(undefined4 *)((int)param_2 + 0x2d),__n);
      fflush((FILE *)*puVar6);
      printf((char *)(DAT_000e4190 + 0xe40dc));
    }
    uVar10 = joylink_dev_sub_ctrl(*(undefined4 *)((int)param_2 + 0x2d),__n,puVar7);
  }
  else {
    uVar10 = 0xffffffff;
    printf((char *)(DAT_000e4180 + 0xe400c),iVar9,iVar1 + 0xe4000,0x191,uVar8,uVar2,puVar11);
    fflush((FILE *)*puVar6);
    printf(__format);
  }
  if (*(void **)((int)param_2 + 0x2d) != (void *)0x0) {
    free(*(void **)((int)param_2 + 0x2d));
  }
  return uVar10;
}

// 0x000e41a4  joylink_packet_subdev_script_ctrl_rsp
int joylink_packet_subdev_script_ctrl_rsp(time_t *param_1,int param_2,int param_3)

{
  void *__ptr;
  int iVar1;
  time_t tVar2;
  time_t *ptVar3;
  int iVar4;
  time_t tVar5;
  time_t tVar6;
  undefined4 local_134;
  time_t local_130;
  undefined1 auStack_12c [66];
  undefined1 auStack_ea [206];

  iVar4 = DAT_000e4458 + 0xe41c8;
  if (param_3 == 0 || param_1 == (time_t *)0x0) {
    return -1;
  }
  memset(auStack_12c,0,0x10b);
  local_134 = 0;
  local_130 = time((time_t *)0x0);
  *param_1 = local_130;
  iVar1 = *(int *)(param_3 + 4);
  if ((iVar1 - 0x3eaU & 0xfffffffd) != 0) {
    printf((char *)(DAT_000e4484 + 0xe43b4),DAT_000e4488 + 0xe43ac,DAT_000e4480 + 0xe4444,0x1da);
    fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000e4468));
    printf((char *)(DAT_000e448c + 0xe43d0));
    return 0;
  }
  if (iVar1 == 0x3ec) {
    *(undefined1 *)(param_3 + 5) = 0;
    *(undefined1 *)(param_3 + 6) = 0;
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)(param_3 + 4) = 0x68;
  }
  else if (iVar1 == 0x3ea) {
    *(undefined1 *)(param_3 + 5) = 0;
    *(undefined1 *)(param_3 + 6) = 0;
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)(param_3 + 4) = 0x66;
  }
  param_1[1] = *(time_t *)(param_3 + 4);
  param_1[2] = *(time_t *)(param_3 + 8);
  ptVar3 = (time_t *)(param_3 + 0xc);
  tVar6 = *(time_t *)(param_3 + 0x10);
  tVar5 = *(time_t *)(param_3 + 0x14);
  tVar2 = *(time_t *)(param_3 + 0x18);
  param_1[3] = *ptVar3;
  param_1[4] = tVar6;
  param_1[5] = tVar5;
  param_1[6] = tVar2;
  tVar6 = *(time_t *)(param_3 + 0x20);
  tVar5 = *(time_t *)(param_3 + 0x24);
  tVar2 = *(time_t *)(param_3 + 0x28);
  param_1[7] = *(time_t *)(param_3 + 0x1c);
  param_1[8] = tVar6;
  param_1[9] = tVar5;
  param_1[10] = tVar2;
  iVar1 = joylink_dev_sub_get_by_feedid(ptVar3,auStack_12c);
  if (iVar1 != 0) {
    return -1;
  }
  __ptr = (void *)joylink_dev_sub_get_snap_shot(ptVar3,&local_134);
  if (__ptr == (void *)0x0) {
    if (-2 < param_2) {
      printf((char *)(DAT_000e4494 + 0xe4428),DAT_000e4498 + 0xe4418,DAT_000e4490 + 0xe44b0,0x1d6,
             0xffffffff);
      fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000e4468));
      printf((char *)(DAT_000e449c + 0xe4444));
      return 0;
    }
  }
  else {
    iVar1 = joylink_encrypt_sub_dev_data(param_1 + 0xb,param_2 + -0x2c,3,auStack_ea,__ptr,local_134)
    ;
    free(__ptr);
    if (iVar1 <= param_2) {
      printf((char *)(DAT_000e4460 + 0xe4314),DAT_000e4464 + 0xe4308,DAT_000e445c + 0xe43a0,0x1d6,
             iVar1);
      fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000e4468));
      printf((char *)(DAT_000e446c + 0xe4330));
      if (iVar1 < 1) {
        return 0;
      }
      return iVar1 + 0x2c;
    }
  }
  printf((char *)(DAT_000e4474 + 0xe4368),DAT_000e4478 + 0xe4360,DAT_000e4470 + 0xe43f8,0x1d3);
  fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000e4468));
  printf((char *)(DAT_000e447c + 0xe4384));
  return 0;
}

// 0x000e44a0  joylink_subdev_unbind
undefined4 joylink_subdev_unbind(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  char *__format;
  ushort *puVar13;
  undefined4 uVar14;

  iVar2 = DAT_000e46c8;
  iVar12 = DAT_000e46c4 + 0xe44c4;
  if (param_1 == (undefined4 *)0x0 && param_2 == (undefined4 *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar7 = param_1[2];
    uVar6 = param_1[1];
    *param_2 = *param_1;
    param_2[2] = uVar7;
    param_2[1] = uVar6;
    iVar3 = DAT_000e46cc;
    *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_1 + 3);
    iVar4 = DAT_000e46d4;
    printf((char *)(DAT_000e46d0 + 0xe4538),iVar3 + 0xe452c,iVar2 + 0xe45d0,500,*param_2,param_2[1],
           param_2[2],(uint)*(ushort *)(param_2 + 3));
    puVar9 = *(undefined4 **)(iVar12 + DAT_000e46d8);
    fflush((FILE *)*puVar9);
    printf((char *)(iVar4 + 0xe4548));
    if (param_2[1] == 0x424) {
      uVar1 = *(ushort *)(param_2 + 3);
      pvVar5 = malloc((uint)uVar1 * 0x26);
      *(void **)((int)param_2 + 0xe) = pvVar5;
      if (uVar1 != 0) {
        __format = (char *)(DAT_000e46dc + 0xe45ac);
        puVar11 = (undefined2 *)((int)param_1 + 0xe);
        iVar12 = 0;
        while( true ) {
          iVar10 = iVar12 * 0x26;
          *(undefined2 *)((int)pvVar5 + iVar10) = *puVar11;
          *(undefined2 *)(*(int *)((int)param_2 + 0xe) + iVar10 + 2) = puVar11[1];
          uVar7 = *(undefined4 *)(puVar11 + 4);
          uVar6 = *(undefined4 *)(puVar11 + 6);
          uVar14 = *(undefined4 *)(puVar11 + 8);
          iVar8 = *(int *)((int)param_2 + 0xe) + iVar10;
          *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(puVar11 + 2);
          *(undefined4 *)(iVar8 + 8) = uVar7;
          *(undefined4 *)(iVar8 + 0xc) = uVar6;
          *(undefined4 *)(iVar8 + 0x10) = uVar14;
          uVar6 = *(undefined4 *)(puVar11 + 0xe);
          uVar14 = *(undefined4 *)(puVar11 + 0x10);
          uVar7 = *(undefined4 *)(puVar11 + 0xc);
          *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(puVar11 + 10);
          *(undefined4 *)(iVar8 + 0x1c) = uVar6;
          *(undefined4 *)(iVar8 + 0x18) = uVar7;
          *(undefined4 *)(iVar8 + 0x20) = uVar14;
          *(undefined1 *)(*(int *)((int)param_2 + 0xe) + iVar10 + 0x25) =
               *(undefined1 *)(puVar11 + 0x12);
          puVar13 = (ushort *)(*(int *)((int)param_2 + 0xe) + iVar10);
          printf(__format,iVar3 + 0xe452c,iVar2 + 0xe45d0,0x203,iVar12,(uint)*puVar13,
                 (uint)puVar13[1],puVar13 + 2,(uint)*(byte *)((int)puVar13 + 0x25));
          fflush((FILE *)*puVar9);
          printf((char *)(iVar4 + 0xe4548));
          joylink_dev_sub_unbind(*(int *)((int)param_2 + 0xe) + iVar10 + 4);
          if ((int)(uint)*(ushort *)(param_2 + 3) <= iVar12 + 1) break;
          pvVar5 = *(void **)((int)param_2 + 0xe);
          puVar11 = (undefined2 *)((int)puVar11 + 0x25);
          iVar12 = iVar12 + 1;
        }
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}

// 0x000e46e0  joylink_packet_subdev_unbind_rsp
int joylink_packet_subdev_unbind_rsp(time_t *param_1,undefined4 param_2,int param_3)

{
  time_t tVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;

  iVar2 = DAT_000e487c + 0xe4704;
  if (param_3 == 0 || param_1 == (time_t *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    tVar1 = time((time_t *)0x0);
    if (*(int *)(param_3 + 4) == 0x424) {
      *param_1 = tVar1;
      *(undefined1 *)(param_3 + 5) = 0;
      *(undefined1 *)(param_3 + 6) = 0;
      *(undefined1 *)(param_3 + 7) = 0;
      *(undefined1 *)(param_3 + 4) = 0xa0;
      param_1[1] = *(time_t *)(param_3 + 4);
      param_1[2] = *(time_t *)(param_3 + 8);
      *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_3 + 0xc);
      if (*(short *)(param_3 + 0xc) != 0) {
        puVar3 = (undefined2 *)((int)param_1 + 0xe);
        do {
          iVar9 = iVar5 * 0x26;
          iVar2 = (0x25 - (int)param_1) + (int)puVar3;
          iVar5 = iVar5 + 1;
          *puVar3 = *(undefined2 *)(*(int *)(param_3 + 0xe) + iVar9);
          puVar3[1] = *(undefined2 *)(*(int *)(param_3 + 0xe) + iVar9 + 2);
          iVar4 = *(int *)(param_3 + 0xe) + iVar9;
          uVar8 = *(undefined4 *)(iVar4 + 8);
          uVar7 = *(undefined4 *)(iVar4 + 0xc);
          uVar6 = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(puVar3 + 4) = uVar8;
          *(undefined4 *)(puVar3 + 6) = uVar7;
          *(undefined4 *)(puVar3 + 8) = uVar6;
          uVar8 = *(undefined4 *)(iVar4 + 0x18);
          uVar7 = *(undefined4 *)(iVar4 + 0x1c);
          uVar6 = *(undefined4 *)(iVar4 + 0x20);
          *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(iVar4 + 0x14);
          *(undefined4 *)(puVar3 + 0xc) = uVar8;
          *(undefined4 *)(puVar3 + 0xe) = uVar7;
          *(undefined4 *)(puVar3 + 0x10) = uVar6;
          *(undefined1 *)(*(int *)(param_3 + 0xe) + iVar9 + 0x25) = 2;
          *(undefined1 *)(puVar3 + 0x12) = *(undefined1 *)(*(int *)(param_3 + 0xe) + iVar9 + 0x25);
          puVar3 = (undefined2 *)((int)puVar3 + 0x25);
        } while (iVar5 < (int)(uint)*(ushort *)(param_3 + 0xc));
        return iVar2;
      }
      iVar5 = 0xe;
    }
    else {
      printf((char *)(DAT_000e4884 + 0xe474c),DAT_000e4888 + 0xe4744,DAT_000e4880 + 0xe481c,0x238);
      fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000e488c));
      printf((char *)(DAT_000e4890 + 0xe4768));
    }
  }
  return iVar5;
}

// 0x000e4894  joylink_util_getsys_ms
int joylink_util_getsys_ms(void)

{
  timeval local_10;

  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return local_10.tv_sec * 1000 + (uint)local_10.tv_usec / 1000;
}

// 0x000e48d0  joylink_util_byte2hexstr
void joylink_util_byte2hexstr(byte *param_1,int param_2,undefined1 *param_3,size_t param_4)

{
  undefined1 *puVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_1c;

  local_2c = *(undefined4 *)(DAT_000e498c + 0xe48f0);
  uStack_28 = *(undefined4 *)(DAT_000e498c + 0xe48f4);
  uStack_24 = *(undefined4 *)(DAT_000e498c + 0xe48f8);
  uStack_20 = *(undefined4 *)(DAT_000e498c + 0xe48fc);
  local_1c = (undefined1)*(undefined4 *)(DAT_000e498c + 0xe4900);
  memset(param_3,0,param_4);
  iVar2 = param_2 * 2;
  if ((int)param_4 < iVar2) {
    param_2 = (int)(param_4 - 1) / 2;
    iVar2 = param_2 << 1;
  }
  if (0 < param_2) {
    pbVar3 = param_1;
    puVar1 = param_3;
    do {
      pbVar4 = pbVar3 + 1;
      *puVar1 = *(undefined1 *)((int)&local_2c + (uint)(*pbVar3 >> 4));
      puVar1[1] = *(undefined1 *)((int)&local_2c + (*pbVar3 & 0xf));
      pbVar3 = pbVar4;
      puVar1 = puVar1 + 2;
    } while (pbVar4 != param_1 + param_2);
    param_3 = param_3 + iVar2;
  }
  *param_3 = 0;
  return;
}

// 0x000e4990  joylink_util_hexStr2bytes
undefined4 joylink_util_hexStr2bytes(byte *param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  size_t sVar8;
  uint uVar9;

  if (param_1 == (byte *)0x0) {
    memset(param_2,0,param_3);
    return 0;
  }
  sVar2 = strlen((char *)param_1);
  sVar8 = (int)sVar2 / 2;
  if ((int)param_3 <= (int)sVar2 / 2) {
    sVar8 = param_3;
  }
  memset(param_2,0,param_3);
  if (0 < (int)sVar8) {
    pcVar3 = param_2;
    do {
      uVar5 = (uint)*param_1;
      bVar1 = param_1[1];
      uVar9 = (uint)bVar1;
      uVar7 = uVar5 - 0x30;
      if ((uVar7 & 0xff) < 10) {
LAB_000e4a18:
        cVar6 = (char)(uVar7 << 4);
      }
      else {
        if (5 < uVar5 - 0x61) {
          if (5 < uVar5 - 0x41) {
            return 0xffffffff;
          }
          uVar7 = uVar5 - 0x37;
          goto LAB_000e4a18;
        }
        cVar6 = (*param_1 + 0xa9) * '\x10';
      }
      if ((uVar9 - 0x30 & 0xff) < 10) {
        cVar6 = (char)(uVar9 - 0x30) + cVar6;
      }
      else if (uVar9 - 0x61 < 6) {
        cVar6 = bVar1 + 0xa9 + cVar6;
      }
      else {
        if (5 < uVar9 - 0x41) {
          return 0xffffffff;
        }
        cVar6 = (bVar1 - 0x37) + cVar6;
      }
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar6;
      param_1 = param_1 + 2;
      pcVar3 = pcVar4;
    } while (pcVar4 != param_2 + sVar8);
  }
  return 0;
}

// 0x000e4a8c  joylink_util_get_ipstr
void joylink_util_get_ipstr(int param_1,char *param_2)

{
  char *param2;

  param2 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 4));
  sprintf(param_2,(char *)(DAT_000e4abc + 0xe4ab8),param2,(uint)*(ushort *)(param_1 + 2));
  return;
}

// 0x000e4ac0  joylink_util_cut_ip_port
undefined4 joylink_util_cut_ip_port(char *param_1,void *param_2,long *param_3)

{
  size_t sVar1;
  long lVar2;
  size_t __n;
  char *pcVar3;

  if (param_1 != (char *)0x0 && (param_3 != (long *)0x0 && param_2 != (void *)0x0)) {
    sVar1 = strlen(param_1);
    if (*param_1 == ':') {
      __n = 0;
LAB_000e4b34:
      if ((int)__n < (int)sVar1) {
        memcpy(param_2,param_1,__n);
        *(undefined1 *)((int)param_2 + __n) = 0;
        lVar2 = strtol(param_1 + __n + 1,(char **)0x0,10);
        *param_3 = lVar2;
        return 0;
      }
    }
    else if (0 < (int)sVar1) {
      __n = 0;
      pcVar3 = param_1;
      do {
        pcVar3 = pcVar3 + 1;
        __n = __n + 1;
        if (*pcVar3 == ':') goto LAB_000e4b34;
      } while (sVar1 != __n);
    }
  }
  return 0xffffffff;
}

// 0x000e4b84  joylink_util_timer_reset
void joylink_util_timer_reset(uint *param_1)

{
  uint uVar1;

  uVar1 = joylink_util_getsys_ms();
  *param_1 = uVar1 & 0x7fffffff;
  return;
}

// 0x000e4b9c  joylink_util_is_time_out
bool joylink_util_is_time_out(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = joylink_util_getsys_ms();
  return (int)((param_1 + param_2) - (uVar1 & 0x7fffffff)) < 1;
}

// 0x000e4bc8  joylink_util_print_buffer
void joylink_util_print_buffer(char *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  char *__format;
  uint uVar2;
  byte *pbVar3;
  char *param0;

  if (param_4 == 0 || param_1 == (char *)0x0) {
    return;
  }
  puts(param_1);
  if (0 < param_5) {
    pbVar3 = (byte *)(param_4 + -1);
    __format = (char *)(DAT_000e4ca4 + 0xe4c24);
    param0 = (char *)(DAT_000e4ca8 + 0xe4c2c);
    uVar2 = 1;
    do {
      while( true ) {
        pbVar3 = pbVar3 + 1;
        printf(param0,(uint)*pbVar3);
        if (((param_2 != 0) && (param_3 % 4 == 0)) && ((uVar2 & 3) == 0)) {
          printf(__format);
        }
        if (uVar2 != param_3 * ((int)uVar2 / param_3)) break;
        putchar(10);
        bVar1 = param_5 <= (int)uVar2;
        uVar2 = uVar2 + 1;
        if (bVar1) goto LAB_000e4c88;
      }
      bVar1 = (int)uVar2 < param_5;
      uVar2 = uVar2 + 1;
    } while (bVar1);
  }
LAB_000e4c88:
  putchar(10);
  return;
}

// 0x000e4cac  joylink_util_malloc
void * joylink_util_malloc(size_t param_1)

{
  void *__s;

  __s = malloc(param_1);
  if (__s != (void *)0x0) {
    memset(__s,0,param_1);
  }
  return __s;
}

// 0x000e4cd4  joylink_util_free
void joylink_util_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}

// 0x000e4ce0  joylink_util_freep
void joylink_util_freep(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  joylink_util_free();
  *param_1 = 0;
  return;
}

// 0x000e4d0c  joyTLVDataAdd
uint joyTLVDataAdd(undefined1 *param_1,undefined1 param_2,size_t param_3,void *param_4)

{
  if (param_4 == (void *)0x0 || param_1 == (undefined1 *)0x0) {
    return 0;
  }
  *param_1 = param_2;
  param_1[1] = (char)param_3;
  memcpy(param_1 + 2,param_4,param_3);
  return param_3 + 2 & 0xff;
}

// 0x000e4d4c  joylink_util_randstr_gen
undefined4 joylink_util_randstr_gen(void *param_1,size_t param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 auStack_290 [4];
  time_t tStack_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 local_258 [32];
  undefined1 auStack_238 [124];
  int iStack_1bc;
  int local_1b8 [101];

  local_288 = 0;
  local_284 = 0;
  local_280 = 0;
  local_27c = 0;
  local_278 = 0;
  local_274 = 0;
  local_270 = 0;
  local_26c = 0;
  local_268 = 0;
  local_264 = 0;
  local_260 = 0;
  local_25c = 0;
  memset(auStack_238,0,0x80);
  uVar1 = joylink_util_getsys_ms();
  printf((char *)(DAT_000e5014 + 0xe4de0),uVar1);
  piVar4 = local_1b8 + 99;
  srand(uVar1);
  puVar5 = &local_288;
  do {
    piVar8 = &iStack_1bc;
    do {
      iVar2 = rand();
      piVar8 = piVar8 + 1;
      *piVar8 = iVar2 % 1000 + 1000;
    } while (piVar8 != piVar4);
    iVar2 = rand();
    iVar3 = rand();
    puVar6 = (undefined4 *)((int)puVar5 + 1);
    *(char *)puVar5 = (char)local_1b8[(iVar2 + iVar3) % 100];
    puVar5 = puVar6;
  } while (puVar6 != &local_278);
  uVar1 = time(&tStack_28c);
  srand(uVar1);
  puVar7 = (undefined1 *)((int)&local_27c + 3);
  do {
    piVar8 = &iStack_1bc;
    do {
      iVar2 = rand();
      piVar8 = piVar8 + 1;
      *piVar8 = iVar2 % 1000 + 1000;
    } while (piVar4 != piVar8);
    iVar2 = rand();
    iVar3 = rand();
    puVar7 = puVar7 + 1;
    *puVar7 = (char)local_1b8[(iVar2 + iVar3) % 100];
  } while (puVar7 != (undefined1 *)((int)&local_25c + 3));
  srand((uint)auStack_290);
  puVar7 = (undefined1 *)((int)&local_25c + 3);
  do {
    piVar8 = &iStack_1bc;
    do {
      iVar2 = rand();
      piVar8 = piVar8 + 1;
      *piVar8 = iVar2 % 1000 + 1000;
    } while (piVar4 != piVar8);
    iVar2 = rand();
    iVar3 = rand();
    puVar7 = puVar7 + 1;
    *puVar7 = (char)local_1b8[(iVar2 + iVar3) % 100];
  } while (puVar7 != local_258 + 0x1f);
  device_aes_encrypt_entire_iv(&local_278,0x10,local_258,&local_288,0x10,auStack_238,0x80);
  memset(param_1,0,param_2);
  joylink_util_byte2hexstr(auStack_238,0x10,param_1,param_2);
  return 0;
}

// 0x000e5018  parse_hex4
int parse_hex4(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = (uint)*param_1;
  uVar2 = uVar1 - 0x30;
  if (9 < (uVar2 & 0xff)) {
    if (uVar1 - 0x41 < 6) {
      uVar2 = uVar1 - 0x37;
    }
    else {
      if (5 < uVar1 - 0x61) {
        return 0;
      }
      uVar2 = uVar1 - 0x57;
    }
  }
  uVar1 = (uint)param_1[1];
  iVar3 = uVar2 * 0x10;
  if ((uVar1 - 0x30 & 0xff) < 10) {
    iVar3 = (uVar1 - 0x30) + iVar3;
  }
  else if (uVar1 - 0x41 < 6) {
    iVar3 = (uVar1 - 0x37) + iVar3;
  }
  else {
    if (5 < uVar1 - 0x61) {
      return 0;
    }
    iVar3 = (uVar1 - 0x57) + iVar3;
  }
  uVar1 = (uint)param_1[2];
  iVar3 = iVar3 * 0x10;
  if ((uVar1 - 0x30 & 0xff) < 10) {
    iVar3 = (uVar1 - 0x30) + iVar3;
  }
  else if (uVar1 - 0x41 < 6) {
    iVar3 = (uVar1 - 0x37) + iVar3;
  }
  else {
    if (5 < uVar1 - 0x61) {
      return 0;
    }
    iVar3 = (uVar1 - 0x57) + iVar3;
  }
  uVar1 = (uint)param_1[3];
  iVar3 = iVar3 * 0x10;
  if ((uVar1 - 0x30 & 0xff) < 10) {
    return (uVar1 - 0x30) + iVar3;
  }
  if (uVar1 - 0x41 < 6) {
    return (uVar1 - 0x37) + iVar3;
  }
  if (uVar1 - 0x61 < 6) {
    return (uVar1 - 0x57) + iVar3;
  }
  return 0;
}

// 0x000e512c  cJSON_New_Item
void * cJSON_New_Item(void)

{
  void *__s;

  __s = (void *)(**(code **)(DAT_000e5160 + 0xe5140))(0x28);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28);
  }
  return __s;
}

// 0x000e5164  ensure
int ensure(int *param_1,int param_2)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  int iVar3;

  iVar1 = DAT_000e5220;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  param_2 = param_1[2] + param_2;
  if (param_2 <= param_1[1]) {
    return *param_1 + param_1[2];
  }
  uVar2 = param_2 - 1;
  uVar2 = uVar2 | (int)uVar2 >> 1;
  uVar2 = uVar2 | (int)uVar2 >> 2;
  uVar2 = uVar2 | (int)uVar2 >> 4;
  uVar2 = uVar2 | (int)uVar2 >> 8;
  iVar3 = (uVar2 | (int)uVar2 >> 0x10) + 1;
  __dest = (void *)(**(code **)(DAT_000e5220 + 0xe51ac))(iVar3);
  if (__dest == (void *)0x0) {
    (**(code **)(iVar1 + 0xe51b0))(*param_1);
    param_1[1] = 0;
    *param_1 = 0;
    return 0;
  }
  memcpy(__dest,(void *)*param_1,param_1[1]);
  (**(code **)(iVar1 + 0xe51b0))(*param_1);
  param_1[1] = iVar3;
  *param_1 = (int)__dest;
  return (int)__dest + param_1[2];
}

// 0x000e5224  create_reference
void create_reference(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  puVar2 = (undefined4 *)cJSON_New_Item();
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  puVar1 = puVar2;
  puVar5 = param_1;
  do {
    puVar4 = puVar5;
    puVar3 = puVar1;
    puVar5 = puVar4 + 4;
    uVar6 = puVar4[1];
    uVar8 = puVar4[2];
    uVar7 = puVar4[3];
    *puVar3 = *puVar4;
    puVar3[1] = uVar6;
    puVar3[2] = uVar8;
    puVar3[3] = uVar7;
    puVar1 = puVar3 + 4;
  } while (puVar5 != param_1 + 8);
  uVar6 = puVar4[5];
  puVar3[4] = *puVar5;
  puVar3[5] = uVar6;
  puVar2[8] = 0;
  puVar2[1] = 0;
  puVar2[3] = puVar2[3] | 0x100;
  *puVar2 = 0;
  return;
}

// 0x000e52a4  cJSON_strdup
void * cJSON_strdup(char *param_1)

{
  size_t sVar1;
  void *__dest;

  sVar1 = strlen(param_1);
  __dest = (void *)(**(code **)(DAT_000e52e4 + 0xe52c4))(sVar1 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,sVar1 + 1);
  }
  return __dest;
}

// 0x000e52e8  update
int update(int *param_1)

{
  size_t sVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  iVar2 = param_1[2];
  sVar1 = strlen((char *)(*param_1 + iVar2));
  return sVar1 + iVar2;
}

// 0x000e531c  print_number
char * print_number(int param_1,int param_2)

{
  char *param0;
  undefined4 uVar1;
  uint in_fpscr;
  undefined4 uVar2;
  double __x;
  double dVar3;
  double dVar4;

  __x = *(double *)(param_1 + 0x18);
  if (__x == 0.0) {
    if (param_2 == 0) {
      param0 = (char *)(**(code **)(DAT_000e554c + 0xe54c4))(2);
    }
    else {
      param0 = (char *)ensure(param_2,2);
    }
    if (param0 != (char *)0x0) {
      *(undefined2 *)param0 = *(undefined2 *)(DAT_000e5538 + 0xe5360);
    }
  }
  else {
    dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),
                                        (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    if (((DAT_000e5508 < ABS(dVar3 - __x)) || (DAT_000e5520 < __x)) || (__x < DAT_000e5528)) {
      if (param_2 == 0) {
        param0 = (char *)(**(code **)(DAT_000e5550 + 0xe54e0))(0x40);
      }
      else {
        param0 = (char *)ensure(param_2,0x40);
      }
      if (param0 != (char *)0x0) {
        dVar3 = floor(__x);
        dVar4 = ABS(__x);
        uVar2 = SUB84(__x,0);
        uVar1 = (undefined4)((ulonglong)__x >> 0x20);
        if ((DAT_000e5508 < ABS(dVar3 - __x)) || (DAT_000e5530 <= dVar4)) {
          if ((DAT_000e5510 <= dVar4) && (dVar4 <= DAT_000e5518)) {
            sprintf(param0,(char *)(DAT_000e5548 + 0xe54a8),uVar2,uVar1);
            return param0;
          }
          sprintf(param0,(char *)(DAT_000e553c + 0xe5408),uVar2,uVar1);
          return param0;
        }
        sprintf(param0,(char *)(DAT_000e5544 + 0xe5490),uVar2,uVar1);
      }
    }
    else {
      if (param_2 == 0) {
        param0 = (char *)(**(code **)(DAT_000e5554 + 0xe54fc))(0x15);
      }
      else {
        param0 = (char *)ensure(param_2,0x15);
      }
      if (param0 != (char *)0x0) {
        sprintf(param0,(char *)(DAT_000e5540 + 0xe5468),*(int *)(param_1 + 0x14));
      }
    }
  }
  return param0;
}

// 0x000e5558  print_string_ptr
undefined1 * print_string_ptr(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;

  uVar9 = (uint)*param_1;
  if (uVar9 == 0) {
    iVar5 = 3;
    iVar7 = 0;
  }
  else {
    bVar14 = false;
    pbVar2 = param_1;
    uVar6 = uVar9;
    do {
      bVar12 = uVar6 == 0x22;
      bVar13 = uVar6 == 0x5c;
      uVar11 = uVar6 - 1;
      pbVar2 = pbVar2 + 1;
      uVar6 = (uint)*pbVar2;
      bVar14 = (bool)(bVar14 | (uVar11 < 0x1f || (bVar12 || bVar13)));
    } while (uVar6 != 0);
    if (bVar14) {
      pcVar10 = (char *)(DAT_000e57dc + 0xe55c8);
      iVar7 = 0;
      pbVar2 = param_1;
      do {
        while (pcVar3 = strchr(pcVar10,uVar9), pcVar3 == (char *)0x0) {
          pbVar2 = pbVar2 + 1;
          if (uVar9 < 0x20) {
            iVar7 = iVar7 + 6;
          }
          else {
            iVar7 = iVar7 + 1;
          }
          uVar9 = (uint)*pbVar2;
          if (*pbVar2 == 0) goto LAB_000e5604;
        }
        iVar7 = iVar7 + 2;
        pbVar2 = pbVar2 + 1;
        uVar9 = (uint)*pbVar2;
      } while (*pbVar2 != 0);
LAB_000e5604:
      if (param_2 == 0) {
        puVar4 = (undefined1 *)(**(code **)(DAT_000e57e8 + 0xe57c8))(iVar7 + 3);
        uVar9 = extraout_r2_01;
      }
      else {
        puVar4 = (undefined1 *)ensure(param_2);
        uVar9 = extraout_r2;
      }
      if (puVar4 == (undefined1 *)0x0) {
        return (undefined1 *)0x0;
      }
      pbVar2 = puVar4 + 1;
      pcVar10 = (char *)(DAT_000e57e0 + 0xe563c);
      *puVar4 = 0x22;
      do {
        while( true ) {
          while( true ) {
            bVar1 = *param_1;
            pbVar8 = pbVar2;
            pbVar2 = param_1;
            while( true ) {
              if (bVar1 == 0) {
                pbVar8[1] = 0;
                *pbVar8 = 0x22;
                return puVar4;
              }
              param_1 = pbVar2 + 1;
              bVar14 = 0x21 < bVar1;
              bVar12 = bVar1 != 0x22;
              if (bVar12) {
                bVar14 = 0x1e < bVar1;
              }
              if (bVar14 && (bVar12 && bVar1 != 0x1f)) {
                uVar9 = 1;
              }
              if (!bVar14 || (!bVar12 || bVar1 == 0x1f)) {
                uVar9 = 0;
              }
              if (bVar1 == 0x5c) {
                uVar9 = 0;
              }
              else {
                uVar9 = uVar9 & 1;
              }
              if (uVar9 == 0) break;
              *pbVar8 = bVar1;
              pbVar8 = pbVar8 + 1;
              bVar1 = *param_1;
              pbVar2 = param_1;
            }
            *pbVar8 = 0x5c;
            uVar9 = (uint)*pbVar2;
            if (uVar9 != 0xc) break;
            pbVar8[1] = 0x66;
            pbVar2 = pbVar8 + 2;
          }
          if (0xc < uVar9) break;
          if (uVar9 == 9) {
            pbVar2 = pbVar8 + 2;
            pbVar8[1] = 0x74;
          }
          else if (uVar9 == 10) {
            pbVar2 = pbVar8 + 2;
            pbVar8[1] = 0x6e;
          }
          else if (uVar9 == 8) {
            pbVar2 = pbVar8 + 2;
            pbVar8[1] = 0x62;
          }
          else {
LAB_000e5734:
            pbVar2 = pbVar8 + 6;
            sprintf((char *)(pbVar8 + 1),pcVar10,uVar9);
            uVar9 = extraout_r2_00;
          }
        }
        if ((uVar9 == 0x22) || (uVar9 == 0x5c)) {
          pbVar8[1] = *pbVar2;
          pbVar2 = pbVar8 + 2;
        }
        else {
          if (uVar9 != 0xd) goto LAB_000e5734;
          pbVar2 = pbVar8 + 2;
          pbVar8[1] = 0x72;
        }
      } while( true );
    }
    iVar7 = (int)pbVar2 - (int)param_1;
    iVar5 = iVar7 + 3;
  }
  if (param_2 == 0) {
    puVar4 = (undefined1 *)(**(code **)(DAT_000e57e4 + 0xe56fc))(iVar5);
  }
  else {
    puVar4 = (undefined1 *)ensure(param_2);
  }
  if (puVar4 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar4 = 0x22;
  pcVar10 = strcpy(puVar4 + 1,(char *)param_1);
  pcVar10[iVar7] = '\"';
  (pcVar10 + iVar7)[1] = '\0';
  return puVar4;
}

// 0x000e57ec  cJSON_strcasecmp
uint cJSON_strcasecmp(int param_1,int param_2)

{
  __int32_t **pp_Var1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return (uint)(param_2 != 0);
  }
  if (param_2 == 0) {
    return 1;
  }
  pp_Var1 = __ctype_tolower_loc();
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    iVar5 = (*pp_Var1)[*pbVar3];
    iVar4 = (*pp_Var1)[*pbVar2];
    if (iVar5 != iVar4) {
      return iVar5 - iVar4;
    }
  } while (*pbVar3 != 0);
  return 0;
}

// 0x000e5858  parse_string.isra.0
byte * parse_string_isra_0(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;

  pbVar5 = (byte *)(param_3 + 1);
  if (*param_3 != '\"') {
    *(char **)(DAT_000e5b94 + 0xe5b00) = param_3;
    return (byte *)0x0;
  }
  iVar11 = 0;
  for (pbVar9 = pbVar5; bVar4 = *pbVar9, bVar4 != 0 && bVar4 != 0x22; pbVar9 = pbVar9 + 1) {
    while (iVar11 = iVar11 + 1, bVar4 == 0x5c) {
      bVar4 = pbVar9[2];
      pbVar9 = pbVar9 + 2;
      if (bVar4 == 0 || bVar4 == 0x22) goto LAB_000e58ac;
    }
  }
LAB_000e58ac:
  pbVar9 = (byte *)(**(code **)(DAT_000e5b8c + 0xe58c4))(iVar11 + 1);
  if (pbVar9 == (byte *)0x0) {
    pbVar5 = (byte *)0x0;
  }
  else {
    bVar4 = param_3[1];
    iVar11 = DAT_000e5b90 + 0xe58ec;
    pbVar7 = pbVar9;
    while (bVar4 != 0 && bVar4 != 0x22) {
      if (bVar4 == 0x5c) {
        pbVar10 = pbVar5 + 1;
        switch(pbVar5[1]) {
        case 0x62:
          pbVar8 = pbVar7 + 1;
          *pbVar7 = 8;
          bVar4 = pbVar5[2];
          goto LAB_000e5a8c;
        case 99:
          break;
        case 100:
          break;
        case 0x65:
          break;
        case 0x66:
          pbVar8 = pbVar7 + 1;
          *pbVar7 = 0xc;
          bVar4 = pbVar5[2];
          goto LAB_000e5a8c;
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
          pbVar8 = pbVar7 + 1;
          *pbVar7 = 10;
          bVar4 = pbVar5[2];
          goto LAB_000e5a8c;
        case 0x6f:
          break;
        case 0x70:
          break;
        case 0x71:
          break;
        case 0x72:
          *pbVar7 = 0xd;
          pbVar8 = pbVar7 + 1;
          bVar4 = pbVar5[2];
          goto LAB_000e5a8c;
        case 0x73:
          break;
        case 0x74:
          *pbVar7 = 9;
          pbVar8 = pbVar7 + 1;
          bVar4 = pbVar5[2];
          goto LAB_000e5a8c;
        case 0x75:
          uVar1 = parse_hex4(pbVar5 + 2);
          pbVar10 = pbVar5 + 5;
          pbVar8 = pbVar7;
          if (uVar1 == 0 || uVar1 - 0xdc00 < 0x400) {
            bVar4 = pbVar5[6];
          }
          else {
            iVar2 = 0;
            if (uVar1 - 0xd800 < 0x400) {
              if (pbVar5[6] == 0x5c) {
                if (pbVar5[7] == 0x75) {
                  uVar3 = parse_hex4(pbVar5 + 8);
                  pbVar10 = pbVar5 + 0xb;
                  if (uVar3 - 0xdc00 < 0x400) {
                    uVar1 = (uVar3 & 0x3ff | (uVar1 & 0x3ff) << 10) + 0x10000;
                    goto LAB_000e5a50;
                  }
                  bVar4 = pbVar5[0xc];
                }
              }
              else {
                bVar4 = pbVar5[6];
              }
            }
            else {
              if (uVar1 < 0x80) {
                iVar6 = 1;
              }
              else {
                if (uVar1 < 0x800) {
                  iVar2 = 1;
                  iVar6 = 2;
                }
                else {
LAB_000e5a50:
                  if (uVar1 < 0x10000) {
                    iVar2 = 2;
                    iVar6 = 3;
                  }
                  else {
                    uVar3 = uVar1 & 0x3f;
                    iVar2 = 3;
                    iVar6 = 4;
                    uVar1 = uVar1 >> 6;
                    pbVar7[3] = ~((byte)~(byte)((uVar3 << 0x19) >> 0x18) >> 1);
                  }
                  uVar3 = uVar1 & 0x3f;
                  uVar1 = uVar1 >> 6;
                  pbVar7[2] = ~((byte)~(byte)((uVar3 << 0x19) >> 0x18) >> 1);
                }
                uVar3 = uVar1 & 0x3f;
                uVar1 = uVar1 >> 6;
                pbVar7[1] = ~((byte)~(byte)((uVar3 << 0x19) >> 0x18) >> 1);
              }
              pbVar8 = pbVar7 + iVar2 + 1;
              *pbVar7 = (byte)uVar1 | *(byte *)(iVar11 + iVar6);
              bVar4 = pbVar10[1];
            }
          }
          goto LAB_000e5a8c;
        }
        *pbVar7 = pbVar5[1];
        pbVar8 = pbVar7 + 1;
        bVar4 = pbVar5[2];
LAB_000e5a8c:
        pbVar5 = pbVar10 + 1;
        pbVar7 = pbVar8;
      }
      else {
        *pbVar7 = bVar4;
        pbVar5 = pbVar5 + 1;
        bVar4 = *pbVar5;
        pbVar7 = pbVar7 + 1;
      }
    }
    *pbVar7 = 0;
    bVar4 = *pbVar5;
    *param_2 = pbVar9;
    *param_1 = 4;
    if (bVar4 == 0x22) {
      pbVar5 = pbVar5 + 1;
    }
  }
  return pbVar5;
}

// 0x000e5b98  parse_value
byte * parse_value(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;

  if (param_2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  iVar3 = strncmp((char *)param_2,(char *)(DAT_000e6198 + 0xe5bc0),4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 2;
    return param_2 + 4;
  }
  iVar3 = strncmp((char *)param_2,(char *)(DAT_000e619c + 0xe5bdc),5);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return param_2 + 5;
  }
  iVar3 = strncmp((char *)param_2,(char *)(DAT_000e61a0 + 0xe5c00),4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x14) = 1;
    return param_2 + 4;
  }
  uVar6 = (uint)*param_2;
  if (uVar6 == 0x22) {
    pbVar10 = (byte *)parse_string_isra_0(param_1 + 0xc,param_1 + 0x10,param_2,param_4);
    return pbVar10;
  }
  if (9 < uVar6 - 0x30 && uVar6 != 0x2d) {
    if (uVar6 == 0x5b) {
      pbVar10 = param_2 + 1;
      *(undefined4 *)(param_1 + 0xc) = 5;
      if (pbVar10 == (byte *)0x0) goto LAB_000e5c8c;
      uVar6 = (uint)param_2[1];
      if (uVar6 - 1 < 0x20) {
        pbVar9 = param_2 + 2;
        do {
          pbVar10 = pbVar9;
          if (pbVar10 == (byte *)0x0) goto LAB_000e5c8c;
          uVar6 = (uint)*pbVar10;
          pbVar9 = pbVar10 + 1;
        } while (uVar6 - 1 < 0x20);
      }
      if (uVar6 == 0x5d) goto LAB_000e5eac;
      piVar4 = (int *)cJSON_New_Item();
      *(int **)(param_1 + 8) = piVar4;
      if (piVar4 == (int *)0x0) {
        return (byte *)0x0;
      }
      do {
        pbVar9 = pbVar10 + 1;
        if (0x1f < *pbVar10 - 1) break;
        pbVar10 = pbVar9;
      } while (pbVar9 != (byte *)0x0);
      pbVar10 = (byte *)parse_value(piVar4,pbVar10);
      if (pbVar10 == (byte *)0x0) {
        return (byte *)0x0;
      }
      bVar2 = *pbVar10;
      while( true ) {
        uVar6 = (uint)bVar2;
        if (0x1f < uVar6 - 1) break;
        pbVar10 = pbVar10 + 1;
        if (pbVar10 == (byte *)0x0) {
          return (byte *)0x0;
        }
        bVar2 = *pbVar10;
      }
      while (uVar6 == 0x2c) {
        piVar5 = (int *)cJSON_New_Item();
        if (piVar5 == (int *)0x0) {
          return (byte *)0x0;
        }
        *piVar4 = (int)piVar5;
        pbVar9 = pbVar10 + 1;
        piVar5[1] = (int)piVar4;
        if ((pbVar9 != (byte *)0x0) && (pbVar10[1] - 1 < 0x20)) {
          pbVar10 = pbVar10 + 2;
          do {
            pbVar9 = pbVar10;
            if (pbVar9 == (byte *)0x0) break;
            pbVar10 = pbVar9 + 1;
          } while (*pbVar9 - 1 < 0x20);
        }
        pbVar10 = (byte *)parse_value(piVar5,pbVar9);
        if (pbVar10 == (byte *)0x0) {
          return (byte *)0x0;
        }
        bVar2 = *pbVar10;
        while( true ) {
          uVar6 = (uint)bVar2;
          piVar4 = piVar5;
          if (0x1f < uVar6 - 1) break;
          pbVar10 = pbVar10 + 1;
          if (pbVar10 == (byte *)0x0) {
            return (byte *)0x0;
          }
          bVar2 = *pbVar10;
        }
      }
      if (uVar6 != 0x5d) {
        *(byte **)(DAT_000e6340 + 0xe6304) = pbVar10;
        return (byte *)0x0;
      }
    }
    else {
      if (uVar6 != 0x7b) {
        *(byte **)(DAT_000e61a4 + 0xe5da0) = param_2;
        return (byte *)0x0;
      }
      pbVar10 = param_2 + 1;
      *(undefined4 *)(param_1 + 0xc) = 6;
      if (pbVar10 == (byte *)0x0) {
LAB_000e5c8c:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0xe5c94);
        (*pcVar1)();
      }
      uVar6 = (uint)param_2[1];
      if (uVar6 - 1 < 0x20) {
        pbVar9 = param_2 + 2;
        do {
          pbVar10 = pbVar9;
          if (pbVar10 == (byte *)0x0) goto LAB_000e5c8c;
          uVar6 = (uint)*pbVar10;
          pbVar9 = pbVar10 + 1;
        } while (uVar6 - 1 < 0x20);
      }
      if (uVar6 == 0x7d) {
LAB_000e5eac:
        return pbVar10 + 1;
      }
      piVar4 = (int *)cJSON_New_Item();
      *(int **)(param_1 + 8) = piVar4;
      if (piVar4 == (int *)0x0) {
        return (byte *)0x0;
      }
      do {
        pbVar9 = pbVar10 + 1;
        if (0x1f < *pbVar10 - 1) break;
        pbVar10 = pbVar9;
      } while (pbVar9 != (byte *)0x0);
      pbVar10 = (byte *)parse_string_isra_0(piVar4 + 3,piVar4 + 4,pbVar10);
      if (pbVar10 == (byte *)0x0) {
        return (byte *)0x0;
      }
      bVar2 = *pbVar10;
      while (bVar2 - 1 < 0x20) {
        pbVar10 = pbVar10 + 1;
        if (pbVar10 == (byte *)0x0) {
          return (byte *)0x0;
        }
        bVar2 = *pbVar10;
      }
      iVar3 = piVar4[4];
      piVar4[4] = 0;
      piVar4[8] = iVar3;
      if (*pbVar10 != 0x3a) {
        *(byte **)(DAT_000e61a8 + 0xe6220) = pbVar10;
        return (byte *)0x0;
      }
      pbVar9 = pbVar10 + 1;
      if ((pbVar9 != (byte *)0x0) && (pbVar10[1] - 1 < 0x20)) {
        pbVar10 = pbVar10 + 2;
        do {
          pbVar9 = pbVar10;
          if (pbVar9 == (byte *)0x0) break;
          pbVar10 = pbVar9 + 1;
        } while (*pbVar9 - 1 < 0x20);
      }
      pbVar10 = (byte *)parse_value(piVar4,pbVar9);
      if (pbVar10 == (byte *)0x0) {
        return (byte *)0x0;
      }
      bVar2 = *pbVar10;
      while (uVar6 = (uint)bVar2, uVar6 - 1 < 0x20) {
        pbVar10 = pbVar10 + 1;
        if (pbVar10 == (byte *)0x0) {
          return (byte *)0x0;
        }
        bVar2 = *pbVar10;
      }
      if (uVar6 == 0x2c) {
        do {
          piVar5 = (int *)cJSON_New_Item();
          if (piVar5 == (int *)0x0) {
            return (byte *)0x0;
          }
          *piVar4 = (int)piVar5;
          pbVar9 = pbVar10 + 1;
          piVar5[1] = (int)piVar4;
          if ((pbVar9 != (byte *)0x0) && (pbVar10[1] - 1 < 0x20)) {
            pbVar10 = pbVar10 + 2;
            do {
              pbVar9 = pbVar10;
              if (pbVar9 == (byte *)0x0) break;
              pbVar10 = pbVar9 + 1;
            } while (*pbVar9 - 1 < 0x20);
          }
          pbVar10 = (byte *)parse_string_isra_0(piVar5 + 3,piVar5 + 4,pbVar9);
          if (pbVar10 == (byte *)0x0) {
            return (byte *)0x0;
          }
          bVar2 = *pbVar10;
          while (bVar2 - 1 < 0x20) {
            pbVar10 = pbVar10 + 1;
            if (pbVar10 == (byte *)0x0) {
              return (byte *)0x0;
            }
            bVar2 = *pbVar10;
          }
          iVar3 = piVar5[4];
          piVar5[4] = 0;
          piVar5[8] = iVar3;
          if (*pbVar10 != 0x3a) {
            *(byte **)(DAT_000e6344 + 0xe6318) = pbVar10;
            return (byte *)0x0;
          }
          pbVar9 = pbVar10 + 1;
          if ((pbVar9 != (byte *)0x0) && (pbVar10[1] - 1 < 0x20)) {
            pbVar10 = pbVar10 + 2;
            do {
              pbVar9 = pbVar10;
              if (pbVar9 == (byte *)0x0) break;
              pbVar10 = pbVar9 + 1;
            } while (*pbVar9 - 1 < 0x20);
          }
          pbVar10 = (byte *)parse_value(piVar5,pbVar9);
          if (pbVar10 == (byte *)0x0) {
            return (byte *)0x0;
          }
          bVar2 = *pbVar10;
          while (uVar6 = (uint)bVar2, uVar6 - 1 < 0x20) {
            pbVar10 = pbVar10 + 1;
            if (pbVar10 == (byte *)0x0) {
              return (byte *)0x0;
            }
            bVar2 = *pbVar10;
          }
          piVar4 = piVar5;
        } while (uVar6 == 0x2c);
      }
      if (uVar6 != 0x7d) {
        *(byte **)(DAT_000e6348 + 0xe6334) = pbVar10;
        return (byte *)0x0;
      }
    }
    return pbVar10 + 1;
  }
  if (uVar6 == 0x2d) {
    uVar6 = (uint)param_2[1];
    param_2 = param_2 + 1;
    dVar11 = -1.0;
  }
  else {
    dVar11 = 1.0;
  }
  if (uVar6 == 0x30) {
    uVar6 = (uint)param_2[1];
    param_2 = param_2 + 1;
  }
  uVar7 = uVar6;
  dVar13 = DAT_000e6190;
  if ((uVar6 - 0x31 & 0xff) < 9) {
    do {
      param_2 = param_2 + 1;
      uVar6 = (uint)*param_2;
      dVar12 = (double)VectorSignedToFloat(uVar7 - 0x30,(byte)(in_fpscr >> 0x16) & 3);
      dVar13 = dVar12 + dVar13 * 10.0;
      uVar7 = uVar6;
    } while (uVar6 - 0x30 < 10);
  }
  dVar12 = DAT_000e6190;
  if (uVar6 == 0x2e) {
    pbVar10 = param_2 + 1;
    if (9 < *pbVar10 - 0x30) {
      dVar12 = DAT_000e6338;
      goto LAB_000e5e80;
    }
    param_2 = param_2 + 1;
    uVar7 = (uint)*pbVar10;
    while( true ) {
      param_2 = param_2 + 1;
      uVar6 = (uint)*param_2;
      dVar12 = dVar12 - 1.0;
      dVar14 = (double)VectorSignedToFloat(uVar7 - 0x30,(byte)(in_fpscr >> 0x16) & 3);
      dVar13 = dVar14 + dVar13 * 10.0;
      if (9 < uVar6 - 0x30) break;
      uVar7 = uVar6;
    }
  }
  if ((uVar6 & 0xdf) == 0x45) {
    uVar6 = (uint)param_2[1];
    if (uVar6 == 0x2b) {
      uVar6 = (uint)param_2[2];
      iVar3 = 1;
      param_2 = param_2 + 2;
    }
    else if (uVar6 == 0x2d) {
      uVar6 = (uint)param_2[2];
      iVar3 = -1;
      param_2 = param_2 + 2;
    }
    else {
      param_2 = param_2 + 1;
      iVar3 = 1;
    }
    uVar6 = uVar6 - 0x30;
    if ((uVar6 & 0xff) < 10) {
      iVar8 = 0;
      do {
        param_2 = param_2 + 1;
        iVar8 = iVar8 * 10 + uVar6;
        uVar6 = *param_2 - 0x30;
      } while ((uVar6 & 0xff) < 10);
      dVar14 = (double)VectorSignedToFloat(iVar3 * iVar8,(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = dVar12 + dVar14;
      goto LAB_000e5e80;
    }
  }
  dVar12 = dVar12 + DAT_000e6190;
LAB_000e5e80:
  dVar12 = pow(10.0,dVar12);
  *(undefined4 *)(param_1 + 0xc) = 3;
  dVar12 = dVar11 * dVar13 * dVar12;
  *(double *)(param_1 + 0x18) = dVar12;
  *(int *)(param_1 + 0x14) = (int)(longlong)dVar12;
  return param_2;
}

// 0x000e634c  print_array.isra.6
undefined2 * print_array_isra_6(int *param_1,int param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  void *__s;
  size_t sVar4;
  char *pcVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  bool bVar13;

  piVar12 = (int *)*param_1;
  if (piVar12 == (int *)0x0) {
    if (param_4 == (int *)0x0) {
      puVar6 = (undefined2 *)(**(code **)(DAT_000e66e4 + 0xe65e4))(3);
    }
    else {
      puVar6 = (undefined2 *)ensure(param_4,3);
    }
    if (puVar6 != (undefined2 *)0x0) {
      uVar1 = *(undefined1 *)(DAT_000e66d4 + 0xe64ba);
      *puVar6 = *(undefined2 *)(DAT_000e66d4 + 0xe64b8);
      *(undefined1 *)(puVar6 + 1) = uVar1;
    }
    return puVar6;
  }
  iVar10 = 0;
  while( true ) {
    piVar12 = (int *)*piVar12;
    iVar9 = iVar10 + 1;
    if (piVar12 == (int *)0x0) break;
    iVar10 = iVar9;
  }
  if (param_4 == (int *)0x0) {
    __s = (void *)(**(code **)(DAT_000e66d8 + 0xe64dc))(iVar9 * 4);
    if (__s != (void *)0x0) {
      memset(__s,0,iVar9 * 4);
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        iVar8 = 5;
      }
      else {
        iVar8 = 5;
        puVar11 = (undefined4 *)((int)__s + -4);
        do {
          pcVar5 = (char *)print_value(param_1,param_2 + 1,param_3,0);
          puVar11 = puVar11 + 1;
          *puVar11 = pcVar5;
          if (pcVar5 == (char *)0x0) goto LAB_000e6564;
          sVar4 = strlen(pcVar5);
          param_1 = (int *)*param_1;
          iVar8 = (param_3 != 0) + 2 + iVar8 + sVar4;
        } while (param_1 != (int *)0x0);
      }
      iVar2 = DAT_000e66e8;
      puVar11 = (undefined4 *)((int)__s + -4);
      puVar6 = (undefined2 *)(**(code **)(DAT_000e66e8 + 0xe6608))(iVar8);
      if (puVar6 != (undefined2 *)0x0) {
        iVar8 = 0;
        *(undefined1 *)puVar6 = 0x5b;
        *(undefined1 *)((int)puVar6 + 1) = 0;
        puVar3 = (undefined1 *)((int)puVar6 + 1);
        do {
          puVar11 = puVar11 + 1;
          pcVar5 = (char *)*puVar11;
          sVar4 = strlen(pcVar5);
          memcpy(puVar3,pcVar5,sVar4);
          puVar7 = puVar3 + sVar4;
          if (iVar10 != iVar8) {
            puVar3[sVar4] = 0x2c;
            puVar3 = puVar7 + 2;
            if (param_3 == 0) {
              puVar3 = puVar7 + 1;
            }
            else {
              puVar7[1] = 0x20;
            }
            *puVar3 = 0;
            puVar7 = puVar3;
          }
          iVar8 = iVar8 + 1;
          (**(code **)(iVar2 + 0xe660c))(*puVar11);
          puVar3 = puVar7;
        } while (iVar8 != iVar9);
        (**(code **)(iVar2 + 0xe660c))(__s);
        *puVar7 = 0x5d;
        puVar7[1] = 0;
        return puVar6;
      }
LAB_000e6564:
      iVar10 = DAT_000e66dc;
      piVar12 = (int *)((int)__s + -4);
      iVar8 = 0;
      do {
        piVar12 = piVar12 + 1;
        iVar8 = iVar8 + 1;
        if (*piVar12 != 0) {
          (**(code **)(iVar10 + 0xe6578))();
        }
      } while (iVar8 != iVar9);
      (**(code **)(DAT_000e66e0 + 0xe65a4))(__s);
    }
  }
  else {
    iVar10 = param_4[2];
    puVar3 = (undefined1 *)ensure(param_4,1);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0x5b;
      param_1 = (int *)*param_1;
      bVar13 = param_1 != (int *)0x0;
      if (bVar13) {
        param_2 = param_2 + 1;
      }
      param_4[2] = param_4[2] + 1;
      while (bVar13) {
        print_value(param_1,param_2,param_3,param_4);
        iVar9 = update(param_4);
        iVar8 = *param_1;
        param_4[2] = iVar9;
        if (iVar8 == 0) break;
        if (param_3 == 0) {
          puVar3 = (undefined1 *)ensure(param_4,2);
          iVar9 = 1;
          puVar7 = puVar3 + 1;
          if (puVar3 == (undefined1 *)0x0) {
            return (undefined2 *)0x0;
          }
          *puVar3 = 0x2c;
        }
        else {
          puVar3 = (undefined1 *)ensure(param_4,3);
          iVar9 = 2;
          if (puVar3 == (undefined1 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar7 = puVar3 + 2;
          *puVar3 = 0x2c;
          puVar3[1] = 0x20;
        }
        *puVar7 = 0;
        param_1 = (int *)*param_1;
        bVar13 = param_1 != (int *)0x0;
        param_4[2] = param_4[2] + iVar9;
      }
      puVar3 = (undefined1 *)ensure(param_4,2);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0x5d;
        puVar3[1] = 0;
        return (undefined2 *)(*param_4 + iVar10);
      }
    }
  }
  return (undefined2 *)0x0;
}

// 0x000e66ec  print_value
undefined4 * print_value(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_4 == 0) {
    switch(*(undefined1 *)(param_1 + 0xc)) {
    case 0:
      puVar3 = (undefined4 *)cJSON_strdup(DAT_000e68bc + 0xe6898);
      return puVar3;
    case 1:
      puVar3 = (undefined4 *)cJSON_strdup(DAT_000e68b8 + 0xe6888);
      return puVar3;
    case 2:
      puVar3 = (undefined4 *)cJSON_strdup(DAT_000e68b4 + 0xe6878);
      return puVar3;
    case 3:
      puVar3 = (undefined4 *)print_number(param_1,0);
      return puVar3;
    case 4:
      puVar3 = (undefined4 *)print_string_ptr(*(undefined4 *)(param_1 + 0x10),0);
      return puVar3;
    case 5:
      puVar3 = (undefined4 *)print_array_isra_6(param_1 + 8,param_2,param_3,0);
      return puVar3;
    case 6:
      puVar3 = (undefined4 *)print_object_isra_5(param_1 + 8,param_2,param_3,0);
      return puVar3;
    }
switchD_000e670c_default:
  }
  else {
    switch(*(undefined1 *)(param_1 + 0xc)) {
    case 0:
      puVar3 = (undefined4 *)ensure(param_4,6);
      if (puVar3 != (undefined4 *)0x0) {
        uVar2 = *(undefined2 *)(DAT_000e68a8 + 0xe6764);
        *puVar3 = *(undefined4 *)(DAT_000e68a8 + 0xe6760);
        *(undefined2 *)(puVar3 + 1) = uVar2;
        return puVar3;
      }
      break;
    case 1:
      puVar3 = (undefined4 *)ensure(param_4,5);
      if (puVar3 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(DAT_000e68ac + 0xe6794);
LAB_000e6790:
        uVar1 = *(undefined1 *)(puVar4 + 1);
        *puVar3 = *puVar4;
        *(undefined1 *)(puVar3 + 1) = uVar1;
        return puVar3;
      }
      break;
    case 2:
      puVar3 = (undefined4 *)ensure(param_4,5);
      if (puVar3 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(DAT_000e68b0 + 0xe67cc);
        goto LAB_000e6790;
      }
      break;
    case 3:
      puVar3 = (undefined4 *)print_number(param_1,param_4);
      return puVar3;
    case 4:
      puVar3 = (undefined4 *)print_string_ptr(*(undefined4 *)(param_1 + 0x10),param_4);
      return puVar3;
    case 5:
      puVar3 = (undefined4 *)print_array_isra_6(param_1 + 8);
      return puVar3;
    case 6:
      puVar3 = (undefined4 *)print_object_isra_5(param_1 + 8);
      return puVar3;
    default:
      goto switchD_000e670c_default;
    }
  }
  return (undefined4 *)0x0;
}

// 0x000e68c0  print_object.isra.5
undefined1 * print_object_isra_5(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *__s;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  size_t sVar7;
  code *pcVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  char *pcVar19;
  uint uVar20;
  undefined4 *puVar21;
  int *piVar22;
  undefined4 *puVar23;
  int *local_3c;
  int *local_38;

  iVar9 = DAT_000e703c;
  piVar22 = (int *)*param_1;
  if (piVar22 == (int *)0x0) {
    if (param_4 == (int *)0x0) {
      if (param_3 == 0) {
        iVar9 = 3;
      }
      else {
        iVar9 = param_2 + 4;
      }
      puVar2 = (undefined1 *)(**(code **)(DAT_000e704c + 0xe6dd8))(iVar9);
    }
    else {
      if (param_3 == 0) {
        iVar9 = 3;
      }
      else {
        iVar9 = param_2 + 4;
      }
      puVar2 = (undefined1 *)ensure(param_4,iVar9);
    }
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    *puVar2 = 0x7b;
    if (param_3 == 0) {
      puVar11 = puVar2 + 1;
    }
    else {
      puVar2[1] = 10;
      puVar11 = puVar2 + 2;
      if (1 < param_2) {
        puVar10 = puVar11 + param_2 + -1;
        puVar3 = puVar11;
        do {
          puVar12 = puVar3 + 1;
          *puVar3 = 9;
          puVar11 = puVar10;
          puVar3 = puVar12;
        } while (puVar12 != puVar10);
      }
    }
    *puVar11 = 0x7d;
    puVar11[1] = 0;
    return puVar2;
  }
  iVar17 = 0;
  while( true ) {
    piVar22 = (int *)*piVar22;
    iVar16 = iVar17 + 1;
    if (piVar22 == (int *)0x0) break;
    iVar17 = iVar16;
  }
  if (param_4 == (int *)0x0) {
    sVar6 = iVar16 * 4;
    puVar23 = (undefined4 *)(DAT_000e703c + 0xe6bf8);
    __s = (undefined4 *)(*(code *)*puVar23)(sVar6);
    if (__s == (undefined4 *)0x0) {
      return (undefined1 *)0x0;
    }
    puVar23 = (undefined4 *)(*(code *)*puVar23)(sVar6);
    if (puVar23 == (undefined4 *)0x0) {
      (**(code **)(iVar9 + 0xe6bfc))(__s);
      return (undefined1 *)0x0;
    }
    iVar9 = param_2 + 1;
    memset(__s,0,sVar6);
    memset(puVar23,0,sVar6);
    param_1 = (int *)*param_1;
    if (param_3 == 0) {
      iVar14 = 7;
    }
    else {
      iVar14 = param_2 + 8;
    }
    if (param_1 != (int *)0x0) {
      puVar21 = puVar23 + -1;
      puVar18 = __s + -1;
      if (param_3 == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = param_2 + 3;
      }
      bVar1 = false;
      do {
        pcVar4 = (char *)print_string_ptr(param_1[8],0);
        puVar21 = puVar21 + 1;
        *puVar21 = pcVar4;
        pcVar5 = (char *)print_value(param_1,iVar9,param_3,0);
        puVar18 = puVar18 + 1;
        *puVar18 = pcVar5;
        if (pcVar5 == (char *)0x0 || pcVar4 == (char *)0x0) {
          bVar1 = true;
        }
        else {
          sVar6 = strlen(pcVar5);
          sVar7 = strlen(pcVar4);
          iVar14 = iVar13 + 2 + iVar14 + sVar6 + sVar7;
        }
        param_1 = (int *)*param_1;
      } while (param_1 != (int *)0x0);
      if (bVar1) goto LAB_000e6d44;
    }
    puVar2 = (undefined1 *)(**(code **)(DAT_000e7050 + 0xe6df8))(iVar14);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x7b;
      if (param_3 == 0) {
        pcVar4 = puVar2 + 1;
      }
      else {
        puVar2[1] = 10;
        pcVar4 = puVar2 + 2;
      }
      iVar14 = DAT_000e7054;
      iVar13 = 0;
      *pcVar4 = '\0';
      puVar18 = puVar23;
      puVar21 = __s;
      do {
        if (param_3 == 0) {
          pcVar5 = (char *)*puVar18;
          sVar6 = strlen(pcVar5);
          memcpy(pcVar4,pcVar5,sVar6);
          pcVar4[sVar6] = ':';
          pcVar5 = pcVar4 + sVar6 + 1;
          strcpy(pcVar5,(char *)*puVar21);
          sVar6 = strlen((char *)*puVar21);
          pcVar4 = pcVar5 + sVar6;
          if (iVar17 != iVar13) {
            pcVar5[sVar6] = ',';
            pcVar4 = pcVar4 + 1;
          }
        }
        else {
          if (0 < iVar9) {
            pcVar5 = pcVar4 + -1;
            do {
              pcVar5 = pcVar5 + 1;
              *pcVar5 = '\t';
            } while (pcVar5 != pcVar4 + param_2);
            pcVar4 = pcVar4 + iVar9;
          }
          pcVar5 = (char *)*puVar18;
          sVar6 = strlen(pcVar5);
          memcpy(pcVar4,pcVar5,sVar6);
          pcVar4[sVar6] = ':';
          pcVar19 = pcVar4 + sVar6 + 2;
          pcVar4[sVar6 + 1] = '\t';
          strcpy(pcVar19,(char *)*puVar21);
          sVar6 = strlen((char *)*puVar21);
          pcVar5 = pcVar19 + sVar6;
          if (iVar17 != iVar13) {
            pcVar5 = pcVar5 + 1;
            pcVar19[sVar6] = ',';
          }
          pcVar4 = pcVar5 + 1;
          *pcVar5 = '\n';
        }
        pcVar8 = *(code **)(iVar14 + 0xe6e5c);
        *pcVar4 = '\0';
        iVar13 = iVar13 + 1;
        (*pcVar8)(*puVar18);
        (**(code **)(iVar14 + 0xe6e5c))(*puVar21);
        puVar18 = puVar18 + 1;
        puVar21 = puVar21 + 1;
      } while (iVar13 != iVar16);
      (**(code **)(iVar14 + 0xe6e5c))(puVar23);
      (**(code **)(iVar14 + 0xe6e5c))(__s);
      if ((param_3 != 0) && (0 < param_2)) {
        pcVar19 = pcVar4 + param_2;
        pcVar5 = pcVar4;
        do {
          pcVar4 = pcVar5 + 1;
          *pcVar5 = '\t';
          pcVar5 = pcVar4;
        } while (pcVar4 != pcVar19);
      }
      *pcVar4 = '}';
      pcVar4[1] = '\0';
      return puVar2;
    }
LAB_000e6d44:
    iVar17 = DAT_000e7044;
    iVar9 = DAT_000e7040;
    local_38 = puVar23 + -1;
    local_3c = __s + -1;
    iVar14 = 0;
    do {
      local_38 = local_38 + 1;
      iVar14 = iVar14 + 1;
      if (*local_38 != 0) {
        (**(code **)(iVar9 + 0xe6d5c))();
      }
      local_3c = local_3c + 1;
      if (*local_3c != 0) {
        (**(code **)(iVar17 + 0xe6d64))();
      }
      iVar13 = DAT_000e7048;
    } while (iVar14 != iVar16);
    (**(code **)(DAT_000e7048 + 0xe6da8))(puVar23);
    (**(code **)(iVar13 + 0xe6da8))(__s);
    return (undefined1 *)0x0;
  }
  iVar9 = param_4[2];
  if (param_3 == 0) {
    puVar2 = (undefined1 *)ensure(param_4,2);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    puVar2[1] = 0;
    *puVar2 = 0x7b;
    param_1 = (int *)*param_1;
    param_4[2] = param_4[2] + 1;
    if (param_1 != (int *)0x0) goto LAB_000e695c;
LAB_000e6b90:
    puVar2 = (undefined1 *)ensure(param_4,2);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
  }
  else {
    puVar2 = (undefined1 *)ensure(param_4,3);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    puVar2[2] = 0;
    *puVar2 = 0x7b;
    puVar2[1] = 10;
    param_1 = (int *)*param_1;
    param_4[2] = param_4[2] + 2;
    if (param_1 != (int *)0x0) {
LAB_000e695c:
      iVar17 = param_2 + 1;
      do {
        if (param_3 == 0) {
          print_string_ptr(param_1[8],param_4);
          iVar16 = update(param_4);
          param_4[2] = iVar16;
          puVar2 = (undefined1 *)ensure(param_4,1);
          if (puVar2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          iVar16 = 1;
          *puVar2 = 0x3a;
        }
        else {
          puVar2 = (undefined1 *)ensure(param_4,iVar17);
          if (puVar2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          if (0 < iVar17) {
            puVar11 = puVar2;
            do {
              puVar3 = puVar11 + 1;
              *puVar11 = 9;
              puVar11 = puVar3;
            } while (puVar3 != puVar2 + iVar17);
          }
          iVar16 = param_1[8];
          param_4[2] = param_4[2] + iVar17;
          print_string_ptr(iVar16,param_4);
          iVar16 = update(param_4);
          param_4[2] = iVar16;
          puVar2 = (undefined1 *)ensure(param_4,2);
          if (puVar2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          puVar2[1] = 9;
          iVar16 = 2;
          *puVar2 = 0x3a;
        }
        param_4[2] = param_4[2] + iVar16;
        print_value(param_1,iVar17,param_3,param_4);
        iVar16 = update(param_4);
        iVar14 = *param_1;
        uVar20 = (uint)(param_3 != 0);
        param_4[2] = iVar16;
        uVar15 = uVar20;
        if (iVar14 != 0) {
          uVar15 = uVar20 + 1;
        }
        puVar2 = (undefined1 *)ensure(param_4,uVar15 + 1);
        if (puVar2 == (undefined1 *)0x0) {
          return (undefined1 *)0x0;
        }
        if (*param_1 != 0) {
          *puVar2 = 0x2c;
          puVar2 = puVar2 + 1;
        }
        if (uVar20 != 0) {
          *puVar2 = 10;
          puVar2 = puVar2 + 1;
        }
        *puVar2 = 0;
        param_1 = (int *)*param_1;
        param_4[2] = param_4[2] + uVar15;
      } while (param_1 != (int *)0x0);
      if (param_3 == 0) goto LAB_000e6b90;
    }
    puVar2 = (undefined1 *)ensure(param_4,param_2 + 2);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    if (param_2 < 1) {
      iVar9 = 0;
    }
    else {
      puVar3 = puVar2 + param_2;
      puVar11 = puVar2;
      do {
        puVar10 = puVar11 + 1;
        *puVar11 = 9;
        iVar9 = param_2;
        puVar2 = puVar3;
        puVar11 = puVar10;
      } while (puVar10 != puVar3);
    }
  }
  *puVar2 = 0x7d;
  puVar2[1] = 0;
  return (undefined1 *)(*param_4 + iVar9);
}

// 0x000e7058  cJSON_GetErrorPtr
undefined4 cJSON_GetErrorPtr(void)

{
  return *(undefined4 *)((int)&DAT_000e7064 + DAT_000e7064);
}

// 0x000e7068  cJSON_InitHooks
void cJSON_InitHooks(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = DAT_000e70fc;
  iVar2 = DAT_000e70f8;
  iVar1 = DAT_000e70e8 + 0xe7078;
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(DAT_000e70fc + 0xe70d8) = *(undefined4 *)(iVar1 + DAT_000e70f4);
    *(undefined4 *)(iVar3 + 0xe70dc) = *(undefined4 *)(iVar1 + iVar2);
    return;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + DAT_000e70f4);
  }
  iVar3 = param_1[1];
  *(int *)(DAT_000e70ec + 0xe7098) = iVar2;
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar1 + DAT_000e70f8);
  }
  *(int *)(DAT_000e70f0 + 0xe70ac) = iVar3;
  return;
}

// 0x000e7100  cJSON_Delete
void cJSON_Delete(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  iVar3 = DAT_000e71b8;
  iVar2 = DAT_000e71b4;
  iVar1 = DAT_000e71b0;
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    uVar4 = param_1[3];
    piVar5 = (int *)*param_1;
    if ((uVar4 & 0x100) == 0) {
      if (param_1[2] != 0) {
        cJSON_Delete();
        uVar4 = param_1[3];
        if ((uVar4 & 0x100) != 0) goto LAB_000e7134;
      }
      if (param_1[4] != 0) {
        (**(code **)(iVar1 + 0xe7124))();
        uVar4 = param_1[3];
      }
    }
LAB_000e7134:
    if (((uVar4 & 0x200) == 0) && (param_1[8] != 0)) {
      (**(code **)(iVar2 + 0xe7128))();
    }
    (**(code **)(iVar3 + 0xe712c))(param_1);
    param_1 = piVar5;
    if (piVar5 == (int *)0x0) {
      return;
    }
  } while( true );
}

// 0x000e71bc  cJSON_ParseWithOpts
int cJSON_ParseWithOpts(byte *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;

  iVar2 = cJSON_New_Item();
  pbVar3 = (byte *)(DAT_000e72bc + 0xe71e4);
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  if (iVar2 != 0) {
    if ((param_1 != (byte *)0x0) &&
       (pbVar3 = (byte *)(*param_1 - 1), (byte *)(*param_1 - 1) < (byte *)0x20)) {
      pbVar3 = param_1 + 1;
      do {
        param_1 = pbVar3;
        pbVar3 = param_1;
        if (param_1 == (byte *)0x0) break;
        pbVar3 = param_1 + 1;
      } while (*param_1 - 1 < 0x20);
    }
    pbVar3 = (byte *)parse_value(iVar2,param_1,0,pbVar3,param_4);
    if (pbVar3 == (byte *)0x0) {
      cJSON_Delete(iVar2);
      return 0;
    }
    if (param_3 != 0) {
      while( true ) {
        pbVar4 = pbVar3 + 1;
        if (0x1f < *pbVar3 - 1) break;
        pbVar3 = pbVar4;
        if (pbVar4 == (byte *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0,0xe727c);
          (*pcVar1)();
        }
      }
      if (*pbVar3 != 0) {
        cJSON_Delete(iVar2);
        *(byte **)(DAT_000e72c0 + 0xe72a0) = pbVar3;
        return 0;
      }
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar3;
      return iVar2;
    }
  }
  return iVar2;
}

// 0x000e72c4  cJSON_Parse
void cJSON_Parse(undefined4 param_1)

{
  cJSON_ParseWithOpts(param_1,0,0);
  return;
}

// 0x000e72d0  cJSON_Print
void cJSON_Print(undefined4 param_1)

{
  print_value(param_1,0,1,0);
  return;
}

// 0x000e72e0  cJSON_PrintUnformatted
void cJSON_PrintUnformatted(undefined4 param_1)

{
  print_value(param_1,0,0,0);
  return;
}

// 0x000e72f0  cJSON_PrintBuffered
void cJSON_PrintBuffered(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = (**(code **)(DAT_000e7340 + 0xe7304))(param_2);
  local_14 = 0;
  local_18 = param_2;
  print_value(param_1,0,param_3,&local_1c);
  return;
}

// 0x000e7344  cJSON_GetArraySize
int cJSON_GetArraySize(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = 0;
  do {
    piVar2 = (int *)*piVar2;
    iVar1 = iVar1 + 1;
  } while (piVar2 != (int *)0x0);
  return iVar1;
}

// 0x000e7370  cJSON_GetArrayItem
void cJSON_GetArrayItem(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  iVar1 = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = param_2;
  }
  if ((piVar2 == (int *)0x0 || param_2 == 0) || iVar1 < 0) {
    return;
  }
  do {
    piVar2 = (int *)*piVar2;
    param_2 = param_2 + -1;
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      iVar1 = param_2;
    }
  } while ((piVar2 != (int *)0x0 && param_2 != 0) && -1 < iVar1);
  return;
}

// 0x000e7398  cJSON_GetObjectItem
int cJSON_GetObjectItem(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  while ((piVar2 != (int *)0x0 && (iVar1 = cJSON_strcasecmp(piVar2[8],param_2), iVar1 != 0))) {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}

// 0x000e73d8  cJSON_AddItemToArray
void cJSON_AddItemToArray(int param_1,int param_2)

{
  int *piVar1;

  if (param_2 == 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    *(int *)(param_1 + 8) = param_2;
    return;
  }
  while ((int *)*piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}

// 0x000e7414  cJSON_AddItemToObject
void cJSON_AddItemToObject(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x20) != 0) {
    (**(code **)(DAT_000e7464 + 0xe7448))();
  }
  uVar1 = cJSON_strdup(param_2);
  *(undefined4 *)(param_3 + 0x20) = uVar1;
  cJSON_AddItemToArray(param_1,param_3);
  return;
}

// 0x000e7468  cJSON_AddItemToObjectCS
void cJSON_AddItemToObjectCS(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  if (param_3 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_3 + 0xc);
  if (((uVar1 & 0x200) == 0) && (*(int *)(param_3 + 0x20) != 0)) {
    (**(code **)(DAT_000e74c8 + 0xe74a8))();
    uVar1 = *(uint *)(param_3 + 0xc);
  }
  *(undefined4 *)(param_3 + 0x20) = param_2;
  *(uint *)(param_3 + 0xc) = uVar1 | 0x200;
  cJSON_AddItemToArray(param_1,param_3);
  return;
}

// 0x000e74cc  cJSON_AddItemReferenceToArray
void cJSON_AddItemReferenceToArray(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = create_reference(param_2);
  cJSON_AddItemToArray(param_1,uVar1);
  return;
}

// 0x000e74ec  cJSON_AddItemReferenceToObject
void cJSON_AddItemReferenceToObject
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = create_reference(param_3);
  cJSON_AddItemToObject(param_1,param_2,uVar1,param_4);
  return;
}

// 0x000e7514  cJSON_DetachItemFromArray
int * cJSON_DetachItemFromArray(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = *(int **)(param_1 + 8);
  iVar4 = 0;
  if (piVar2 != (int *)0x0) {
    iVar4 = param_2;
  }
  piVar3 = piVar2;
  if ((piVar2 != (int *)0x0 && param_2 != 0) && -1 < iVar4) {
    do {
      piVar3 = (int *)*piVar3;
      param_2 = param_2 + -1;
      iVar4 = 0;
      if (piVar3 != (int *)0x0) {
        iVar4 = param_2;
      }
    } while ((piVar3 != (int *)0x0 && param_2 != 0) && -1 < iVar4);
  }
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[1];
    if (piVar1 != (int *)0x0) {
      *piVar1 = *piVar3;
    }
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 4) = piVar1;
    }
    if (piVar3 == piVar2) {
      *(int *)(param_1 + 8) = iVar4;
    }
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  return piVar3;
}

// 0x000e757c  cJSON_DeleteItemFromArray
void cJSON_DeleteItemFromArray(void)

{
  cJSON_DetachItemFromArray();
  cJSON_Delete();
  return;
}

// 0x000e758c  cJSON_DetachItemFromObject
undefined4
cJSON_DetachItemFromObject(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != (int *)0x0) {
    iVar4 = 0;
    do {
      iVar1 = cJSON_strcasecmp(piVar3[8],param_2);
      if (iVar1 == 0) {
        uVar2 = cJSON_DetachItemFromArray(param_1,iVar4,extraout_r2,param_4);
        return uVar2;
      }
      piVar3 = (int *)*piVar3;
      iVar4 = iVar4 + 1;
    } while (piVar3 != (int *)0x0);
  }
  return 0;
}

// 0x000e75e8  cJSON_DeleteItemFromObject
void cJSON_DeleteItemFromObject(void)

{
  cJSON_DetachItemFromObject();
  cJSON_Delete();
  return;
}

// 0x000e75f8  cJSON_InsertItemInArray
void cJSON_InsertItemInArray(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 8);
  iVar1 = 0;
  if (piVar3 != (int *)0x0) {
    iVar1 = param_2;
  }
  if ((piVar3 == (int *)0x0 || param_2 == 0) || iVar1 < 0) {
    if (piVar3 == (int *)0x0) goto LAB_000e766c;
    iVar1 = piVar3[1];
    *param_3 = (int)piVar3;
    param_3[1] = iVar1;
    piVar3[1] = (int)param_3;
  }
  else {
    piVar2 = piVar3;
    do {
      piVar2 = (int *)*piVar2;
      param_2 = param_2 + -1;
      iVar1 = 0;
      if (piVar2 != (int *)0x0) {
        iVar1 = param_2;
      }
    } while ((piVar2 != (int *)0x0 && param_2 != 0) && -1 < iVar1);
    if (piVar2 == (int *)0x0) {
LAB_000e766c:
      cJSON_AddItemToArray(param_1,param_3);
      return;
    }
    iVar1 = piVar2[1];
    *param_3 = (int)piVar2;
    param_3[1] = iVar1;
    piVar2[1] = (int)param_3;
    if (piVar3 != piVar2) {
      *(int **)param_3[1] = param_3;
      return;
    }
  }
  *(int **)(param_1 + 8) = param_3;
  return;
}

// 0x000e7674  cJSON_ReplaceItemInArray
void cJSON_ReplaceItemInArray(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 8);
  iVar1 = 0;
  if (piVar3 != (int *)0x0) {
    iVar1 = param_2;
  }
  piVar2 = piVar3;
  if ((piVar3 != (int *)0x0 && param_2 != 0) && -1 < iVar1) {
    do {
      piVar2 = (int *)*piVar2;
      param_2 = param_2 + -1;
      iVar1 = 0;
      if (piVar2 != (int *)0x0) {
        iVar1 = param_2;
      }
    } while ((piVar2 != (int *)0x0 && param_2 != 0) && -1 < iVar1);
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar2;
  param_3[1] = piVar2[1];
  *param_3 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_3;
  }
  if (piVar2 == piVar3) {
    *(int **)(param_1 + 8) = param_3;
  }
  else {
    *(int **)param_3[1] = param_3;
  }
  piVar2[1] = 0;
  *piVar2 = 0;
  cJSON_Delete(piVar2);
  return;
}

// 0x000e76e4  cJSON_ReplaceItemInObject
void cJSON_ReplaceItemInObject(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar4 = 0;
  do {
    iVar1 = cJSON_strcasecmp(piVar3[8],param_2);
    if (iVar1 == 0) {
      uVar2 = cJSON_strdup(param_2);
      *(undefined4 *)(param_3 + 0x20) = uVar2;
      cJSON_ReplaceItemInArray(param_1,iVar4,param_3);
      return;
    }
    piVar3 = (int *)*piVar3;
    iVar4 = iVar4 + 1;
  } while (piVar3 != (int *)0x0);
  return;
}

// 0x000e7754  cJSON_CreateNull
void cJSON_CreateNull(void)

{
  int iVar1;

  iVar1 = cJSON_New_Item();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 2;
  }
  return;
}

// 0x000e776c  cJSON_CreateTrue
void cJSON_CreateTrue(void)

{
  int iVar1;

  iVar1 = cJSON_New_Item();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  return;
}

// 0x000e7784  cJSON_CreateFalse
void cJSON_CreateFalse(void)

{
  int iVar1;

  iVar1 = cJSON_New_Item();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return;
}

// 0x000e779c  cJSON_CreateBool
void cJSON_CreateBool(int param_1)

{
  int iVar1;

  iVar1 = cJSON_New_Item();
  if (iVar1 == 0) {
    return;
  }
  *(uint *)(iVar1 + 0xc) = (uint)(param_1 != 0);
  return;
}

// 0x000e77c0  cJSON_CreateNumber
void cJSON_CreateNumber(void)

{
  int iVar1;
  double in_d0;

  iVar1 = cJSON_New_Item();
  if (iVar1 != 0) {
    *(double *)(iVar1 + 0x18) = in_d0;
    *(undefined4 *)(iVar1 + 0xc) = 3;
    *(int *)(iVar1 + 0x14) = (int)(longlong)in_d0;
  }
  return;
}

// 0x000e77f4  cJSON_CreateString
int cJSON_CreateString(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_New_Item();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 4;
    uVar2 = cJSON_strdup(param_1);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  return iVar1;
}

// 0x000e7824  cJSON_CreateArray
void cJSON_CreateArray(void)

{
  int iVar1;

  iVar1 = cJSON_New_Item();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 5;
  }
  return;
}

// 0x000e783c  cJSON_CreateObject
void cJSON_CreateObject(void)

{
  int iVar1;

  iVar1 = cJSON_New_Item();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 6;
  }
  return;
}

// 0x000e7854  cJSON_CreateIntArray
int cJSON_CreateIntArray(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  uint in_fpscr;
  undefined8 uVar7;

  iVar1 = cJSON_CreateArray();
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2;
  }
  if ((iVar1 != 0 && param_2 != 0) && -1 < iVar3) {
    puVar4 = (undefined4 *)(param_1 + -4);
    iVar3 = 0;
    piVar5 = (int *)0x0;
    do {
      puVar4 = puVar4 + 1;
      uVar7 = VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
      piVar2 = (int *)cJSON_CreateNumber((int)uVar7);
      bVar6 = iVar3 == 0;
      iVar3 = iVar3 + 1;
      if (bVar6) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      else {
        *piVar5 = (int)piVar2;
        piVar2[1] = (int)piVar5;
      }
      piVar5 = piVar2;
    } while (iVar3 < param_2);
  }
  return iVar1;
}

// 0x000e78b8  cJSON_CreateFloatArray
int cJSON_CreateFloatArray(float *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  float fVar6;

  iVar1 = cJSON_CreateArray();
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2;
  }
  if ((iVar1 != 0 && param_2 != 0) && -1 < iVar3) {
    iVar3 = 0;
    piVar4 = (int *)0x0;
    do {
      fVar6 = *param_1;
      param_1 = param_1 + 1;
      piVar2 = (int *)cJSON_CreateNumber(SUB84((double)fVar6,0));
      bVar5 = iVar3 == 0;
      iVar3 = iVar3 + 1;
      if (bVar5) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      else {
        *piVar4 = (int)piVar2;
        piVar2[1] = (int)piVar4;
      }
      piVar4 = piVar2;
    } while (iVar3 < param_2);
  }
  return iVar1;
}

// 0x000e7914  cJSON_CreateDoubleArray
int cJSON_CreateDoubleArray(undefined8 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined8 uVar6;

  iVar1 = cJSON_CreateArray();
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2;
  }
  if ((iVar1 != 0 && param_2 != 0) && -1 < iVar3) {
    iVar3 = 0;
    piVar4 = (int *)0x0;
    do {
      uVar6 = *param_1;
      param_1 = param_1 + 1;
      piVar2 = (int *)cJSON_CreateNumber((int)uVar6);
      bVar5 = iVar3 == 0;
      iVar3 = iVar3 + 1;
      if (bVar5) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      else {
        *piVar4 = (int)piVar2;
        piVar2[1] = (int)piVar4;
      }
      piVar4 = piVar2;
    } while (iVar3 < param_2);
  }
  return iVar1;
}

// 0x000e796c  cJSON_CreateStringArray
int cJSON_CreateStringArray(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;

  iVar1 = cJSON_CreateArray();
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2;
  }
  if ((iVar1 != 0 && param_2 != 0) && -1 < iVar3) {
    puVar4 = (undefined4 *)(param_1 + -4);
    iVar3 = 0;
    piVar5 = (int *)0x0;
    do {
      puVar4 = puVar4 + 1;
      piVar2 = (int *)cJSON_CreateString(*puVar4);
      bVar6 = iVar3 == 0;
      iVar3 = iVar3 + 1;
      if (bVar6) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      else {
        *piVar5 = (int)piVar2;
        piVar2[1] = (int)piVar5;
      }
      piVar5 = piVar2;
    } while (iVar3 < param_2);
  }
  return iVar1;
}

// 0x000e79c8  cJSON_Duplicate
int cJSON_Duplicate(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = cJSON_New_Item();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(uint *)(iVar1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
  *(undefined4 *)(iVar1 + 0x18) = uVar7;
  *(undefined4 *)(iVar1 + 0x1c) = uVar8;
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  if (iVar2 != 0) {
    iVar2 = cJSON_strdup();
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 == 0) goto LAB_000e7a94;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar2 = cJSON_strdup();
    *(int *)(iVar1 + 0x20) = iVar2;
    if (iVar2 == 0) {
LAB_000e7a94:
      cJSON_Delete(iVar1);
      return 0;
    }
  }
  if ((param_2 != 0) && (piVar5 = *(int **)(param_1 + 8), piVar5 != (int *)0x0)) {
    piVar6 = (int *)0x0;
    do {
      piVar3 = (int *)cJSON_Duplicate(piVar5,1);
      if (piVar3 == (int *)0x0) goto LAB_000e7a94;
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)piVar3;
      }
      piVar5 = (int *)*piVar5;
      if (piVar6 != (int *)0x0) {
        piVar3[1] = (int)piVar6;
      }
      else {
        *(int **)(iVar1 + 8) = piVar3;
      }
      piVar6 = piVar3;
    } while (piVar5 != (int *)0x0);
  }
  return iVar1;
}

// 0x000e7abc  cJSON_Minify
void cJSON_Minify(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;

  cVar3 = *param_1;
  pcVar1 = param_1;
  do {
    while( true ) {
      if (cVar3 == '\0') {
        *pcVar1 = '\0';
        return;
      }
      if ((((cVar3 != ' ') && (cVar3 != '\t')) && (cVar3 != '\r')) && (cVar3 != '\n')) break;
LAB_000e7b00:
      cVar3 = param_1[1];
      param_1 = param_1 + 1;
    }
    if (cVar3 != '/') {
      if (cVar3 == '\"') {
        *pcVar1 = '\"';
        param_1 = param_1 + 1;
        cVar3 = *param_1;
        pcVar1 = pcVar1 + 1;
        if (cVar3 != '\"' && cVar3 != '\0') {
          do {
            pcVar4 = pcVar1;
            pcVar2 = param_1;
            if (cVar3 == '\\') {
              *pcVar1 = '\\';
              pcVar2 = param_1 + 1;
              pcVar4 = pcVar1 + 1;
            }
            pcVar1 = pcVar4 + 1;
            param_1 = pcVar2 + 1;
            *pcVar4 = *pcVar2;
            cVar3 = pcVar2[1];
          } while (cVar3 != '\"' && cVar3 != '\0');
        }
      }
LAB_000e7af8:
      *pcVar1 = cVar3;
      pcVar1 = pcVar1 + 1;
      goto LAB_000e7b00;
    }
    if (param_1[1] == '/') {
      param_1 = param_1 + 1;
      while (cVar3 != '\n' && cVar3 != '\0') {
        param_1 = param_1 + 1;
        cVar3 = *param_1;
      }
    }
    else {
      if (param_1[1] != '*') goto LAB_000e7af8;
      cVar3 = '*';
      pcVar2 = param_1 + 1;
      do {
        pcVar4 = pcVar2;
        if ((cVar3 == '*') && (pcVar2 = pcVar4, pcVar4[1] == '/')) break;
        pcVar2 = pcVar4 + 1;
        cVar3 = *pcVar2;
        param_1 = pcVar4;
      } while (cVar3 != '\0');
      cVar3 = param_1[3];
      param_1 = pcVar2 + 2;
    }
  } while( true );
}

// 0x000e7be8  joylink_parse_scan
undefined4 joylink_parse_scan(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = DAT_000e7d50 + 0xe7c04;
  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    puts((char *)(DAT_000e7d88 + 0xe7d30));
    uVar3 = 0xffffffff;
  }
  else {
    printf((char *)(DAT_000e7d5c + 0xe7c30),DAT_000e7d58 + 0xe7c28,DAT_000e7d54 + 0xe7c2c,0x28,
           param_2);
    puVar5 = *(undefined4 **)(iVar4 + DAT_000e7d60);
    fflush((FILE *)*puVar5);
    printf((char *)(DAT_000e7d64 + 0xe7c4c));
    iVar4 = cJSON_Parse(param_2);
    if (iVar4 == 0) {
      printf((char *)(DAT_000e7d8c + 0xe7d48),param_2);
      uVar3 = 0xffffffff;
    }
    else {
      iVar1 = cJSON_GetObjectItem(iVar4,DAT_000e7d68 + 0xe7c68);
      if (iVar1 != 0) {
        strcpy(param_1,*(char **)(iVar1 + 0x10));
      }
      iVar2 = cJSON_GetObjectItem(iVar4,DAT_000e7d6c + 0xe7c8c);
      iVar1 = DAT_000e7d70;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
      }
      iVar1 = cJSON_GetObjectItem(iVar4,iVar1 + 0xe7ca4);
      if (iVar1 != 0) {
        iVar1 = cJSON_GetObjectItem(iVar1,DAT_000e7d74 + 0xe7cbc);
        if (iVar1 != 0) {
          strcpy(param_1 + 0x92,*(char **)(iVar1 + 0x10));
        }
        printf((char *)(DAT_000e7d78 + 0xe7cfc),DAT_000e7d7c + 0xe7cf0,DAT_000e7d80 + 0xe7cf4,0x3d,
               param_1 + 0x92);
        fflush((FILE *)*puVar5);
        printf((char *)(DAT_000e7d84 + 0xe7d10));
      }
      cJSON_Delete(iVar4);
      uVar3 = 0;
    }
  }
  return uVar3;
}

// 0x000e7d90  joylink_package_scan
undefined4 joylink_package_scan(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *__ptr;
  void *__ptr_00;
  char *pcVar4;
  int iVar5;
  uint in_fpscr;
  undefined8 uVar6;
  undefined4 local_24;

  iVar5 = DAT_000e8200 + 0xe7da8;
  if (param_1 != 0) {
    local_24 = 0;
    iVar2 = cJSON_CreateObject();
    if (iVar2 != 0) {
      uVar6 = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = cJSON_CreateNumber((int)uVar6);
      cJSON_AddItemToObject(iVar2,DAT_000e8204 + 0xe7df8,uVar3);
      uVar3 = cJSON_CreateString(param_1);
      cJSON_AddItemToObject(iVar2,DAT_000e8208 + 0xe7e18,uVar3);
      uVar3 = cJSON_CreateString(param_4 + 0x17e);
      cJSON_AddItemToObject(iVar2,DAT_000e820c + 0xe7e38,uVar3);
      uVar3 = cJSON_CreateString(param_4 + 0x20);
      cJSON_AddItemToObject(iVar2,DAT_000e8210 + 0xe7e54,uVar3);
      uVar3 = cJSON_CreateString(param_4 + 0xa0);
      cJSON_AddItemToObject(iVar2,DAT_000e8214 + 0xe7e70,uVar3);
      uVar3 = cJSON_CreateString(param_4 + 0xbc);
      cJSON_AddItemToObject(iVar2,DAT_000e8218 + 0xe7e8c,uVar3);
      uVar6 = VectorSignedToFloat(*(undefined4 *)(param_4 + 0xac),(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = cJSON_CreateNumber((int)uVar6);
      cJSON_AddItemToObject(iVar2,DAT_000e821c + 0xe7eac,uVar3);
      uVar6 = VectorSignedToFloat(*(undefined4 *)(param_4 + 0xb0),(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = cJSON_CreateNumber((int)uVar6);
      cJSON_AddItemToObject(iVar2,DAT_000e8220 + 0xe7ecc,uVar3);
      uVar6 = VectorSignedToFloat(*(undefined4 *)(param_4 + 0xb4),(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = cJSON_CreateNumber((int)uVar6);
      cJSON_AddItemToObject(iVar2,DAT_000e8224 + 0xe7eec,uVar3);
      uVar3 = cJSON_CreateString(param_4 + 0x424);
      cJSON_AddItemToObject(iVar2,DAT_000e8228 + 0xe7f0c,uVar3);
      uVar3 = cJSON_CreateString(param_4 + 0x42e);
      cJSON_AddItemToObject(iVar2,DAT_000e822c + 0xe7f2c,uVar3);
      uVar3 = cJSON_CreateString(param_4 + 0x438);
      cJSON_AddItemToObject(iVar2,DAT_000e8230 + 0xe7f4c,uVar3);
      uVar3 = cJSON_CreateString(param_4 + 0x160);
      cJSON_AddItemToObject(iVar2,DAT_000e8234 + 0xe7f68,uVar3);
      uVar6 = VectorUnsignedToFloat((uint)*(byte *)(param_4 + 0x168),(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = cJSON_CreateNumber((int)uVar6);
      cJSON_AddItemToObject(iVar2,DAT_000e8238 + 0xe7f8c,uVar3);
      uVar6 = VectorSignedToFloat(*(undefined4 *)(param_4 + 0x47c),(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = cJSON_CreateNumber((int)uVar6);
      cJSON_AddItemToObject(iVar2,DAT_000e823c + 0xe7fb0,uVar3);
      pcVar4 = (char *)(param_3 + 0xf);
      do {
        while( true ) {
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
          if (cVar1 != 'a') break;
          *pcVar4 = 'A';
LAB_000e7fc8:
          if (pcVar4 == (char *)(param_3 + 0x8f)) goto LAB_000e800c;
        }
        if (cVar1 == 'b') {
          *pcVar4 = 'B';
          goto LAB_000e7fc8;
        }
        if (cVar1 == 'c') {
          *pcVar4 = 'C';
          goto LAB_000e7fc8;
        }
        if (cVar1 != 'd') {
          if (cVar1 == 'e') {
            *pcVar4 = 'E';
          }
          else if (cVar1 == 'f') {
            *pcVar4 = 'F';
          }
          goto LAB_000e7fc8;
        }
        *pcVar4 = 'D';
      } while (pcVar4 != (char *)(param_3 + 0x8f));
LAB_000e800c:
      if (*(char *)(**(int **)(iVar5 + DAT_000e8240) + 0x47a) == '\0') {
        iVar5 = cJSON_CreateObject();
        if (iVar5 == 0) {
          return 0;
        }
        uVar6 = VectorSignedToFloat(*(undefined4 *)(param_4 + 0x17d4),(byte)(in_fpscr >> 0x16) & 3);
        uVar3 = cJSON_CreateNumber((int)uVar6);
        cJSON_AddItemToObject(iVar5,DAT_000e8244 + 0xe80a8,uVar3);
        uVar3 = cJSON_CreateString(param_4 + 0x181b);
        cJSON_AddItemToObject(iVar5,DAT_000e8248 + 0xe80c8,uVar3);
        if (*(char *)(param_3 + 0x10) == '\0') {
          uVar3 = cJSON_CreateString(param_4 + 0x183d);
          cJSON_AddItemToObject(iVar5,DAT_000e8268 + 0xe81fc,uVar3);
        }
        else {
          uVar3 = cJSON_CreateString(param_3 + 0x10);
          cJSON_AddItemToObject(iVar5,DAT_000e824c + 0xe80f0,uVar3);
        }
        uVar3 = cJSON_CreateString(param_4 + 0x18e0);
        cJSON_AddItemToObject(iVar5,DAT_000e8250 + 0xe8110,uVar3);
        uVar3 = cJSON_CreateString(param_4 + 0x189f);
        cJSON_AddItemToObject(iVar5,DAT_000e8254 + 0xe8130,uVar3);
        uVar3 = cJSON_CreateString(param_4 + 0x187e);
        cJSON_AddItemToObject(iVar5,DAT_000e8258 + 0xe8150,uVar3);
        uVar3 = cJSON_CreateString(param_4 + 0x1902);
        cJSON_AddItemToObject(iVar5,DAT_000e825c + 0xe8170,uVar3);
        cJSON_AddItemToObject(iVar2,DAT_000e8260 + 0xe8184,iVar5);
      }
      if ((*(int *)(param_4 + 0xb4) == 1) &&
         (__ptr = (void *)joylink_dev_sub_devs_get(&local_24), __ptr != (void *)0x0)) {
        __ptr_00 = (void *)joylink_package_subdev(__ptr,local_24);
        iVar5 = cJSON_Parse();
        if (iVar5 != 0) {
          cJSON_AddItemToObject(iVar2,DAT_000e8264 + 0xe81c0);
        }
        free(__ptr);
        if (__ptr_00 != (void *)0x0) {
          free(__ptr_00);
        }
      }
      uVar3 = cJSON_Print(iVar2);
      cJSON_Delete(iVar2);
      return uVar3;
    }
  }
  return 0;
}

// 0x000e826c  joylink_parse_lan_write_key
undefined4 joylink_parse_lan_write_key(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__src;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    puts((char *)(DAT_000e858c + 0xe8530));
    return 0xffffffff;
  }
  iVar1 = cJSON_Parse(param_2);
  if (iVar1 == 0) {
    printf((char *)(DAT_000e8590 + 0xe8548),param_2);
    return 0xffffffff;
  }
  iVar2 = cJSON_GetObjectItem(iVar1,DAT_000e8550 + 0xe82a0);
  if (iVar2 != 0) {
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8554 + 0xe82b4);
    if (iVar3 != 0) {
      strcpy(param_1,*(char **)(iVar3 + 0x10));
    }
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8558 + 0xe82d8);
    if (iVar3 != 0) {
      strcpy(param_1 + 0x66,*(char **)(iVar3 + 0x10));
    }
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e855c + 0xe82fc);
    if (iVar3 != 0) {
      strcpy(param_1 + 0x44,*(char **)(iVar3 + 0x10));
    }
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8560 + 0xe8320);
    if (iVar3 != 0) {
      strcpy(param_1 + 0x22,*(char **)(iVar3 + 0x10));
    }
    iVar4 = cJSON_GetObjectItem(iVar2,DAT_000e8564 + 0xe8344);
    iVar3 = DAT_000e8568;
    if (iVar4 != 0) {
      param_1[0x70] = (char)*(undefined4 *)(iVar4 + 0x14);
    }
    iVar4 = cJSON_GetObjectItem(iVar2,iVar3 + 0xe835c);
    iVar3 = DAT_000e856c;
    if (iVar4 != 0) {
      param_1[0x71] = (char)*(undefined4 *)(iVar4 + 0x14);
    }
    iVar3 = cJSON_GetObjectItem(iVar2,iVar3 + 0xe8378);
    if (iVar3 != 0) {
      strcpy(param_1 + 0x2b9,*(char **)(iVar3 + 0x10));
    }
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8570 + 0xe83a4);
    if (((iVar3 != 0) && (iVar4 = cJSON_GetArraySize(), 0 < iVar4)) &&
       (iVar3 = cJSON_GetArrayItem(iVar3,0), iVar3 != 0)) {
      strcpy(param_1 + 0x72,*(char **)(iVar3 + 0x10));
    }
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8574 + 0xe83e8);
    if (((iVar3 != 0) && (iVar4 = cJSON_GetArraySize(), 0 < iVar4)) &&
       (iVar3 = cJSON_GetArrayItem(iVar3,0), iVar3 != 0)) {
      strcpy(param_1 + 0xf8,*(char **)(iVar3 + 0x10));
    }
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8578 + 0xe842c);
    if (((iVar3 != 0) && (iVar4 = cJSON_GetArraySize(), 0 < iVar4)) &&
       (iVar3 = cJSON_GetArrayItem(iVar3,0), iVar3 != 0)) {
      strcpy(param_1 + 0x138,*(char **)(iVar3 + 0x10));
    }
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e857c + 0xe8470);
    if (((iVar3 != 0) && (iVar4 = cJSON_GetArraySize(), 0 < iVar4)) &&
       (iVar3 = cJSON_GetArrayItem(iVar3,0), iVar3 != 0)) {
      strcpy(param_1 + 0x178,*(char **)(iVar3 + 0x10));
    }
    iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8580 + 0xe84b4);
    if ((iVar3 != 0) && (__src = (char *)cJSON_Print(), __src != (char *)0x0)) {
      strcpy(param_1 + 0x1b8,__src);
      free(__src);
    }
  }
  iVar2 = cJSON_GetObjectItem(iVar2,DAT_000e8584 + 0xe84ec);
  if ((iVar2 != 0) && (iVar2 = cJSON_GetObjectItem(iVar2,DAT_000e8588 + 0xe8500), iVar2 != 0)) {
    strcpy(param_1 + 0x238,*(char **)(iVar2 + 0x10));
  }
  cJSON_Delete(iVar1);
  return 0;
}

// 0x000e8594  joylink_parse_json_ctrl
undefined4 joylink_parse_json_ctrl(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    puts((char *)(DAT_000e861c + 0xe85f8));
    return 0xffffffff;
  }
  iVar1 = cJSON_Parse(param_2);
  if (iVar1 == 0) {
    printf((char *)(DAT_000e8620 + 0xe8610),param_2);
    return 0xffffffff;
  }
  iVar2 = cJSON_GetObjectItem(iVar1,DAT_000e8618 + 0xe85c8);
  if (iVar2 != 0) {
    strcpy(param_1,*(char **)(iVar2 + 0x10));
  }
  cJSON_Delete(iVar1);
  return 0;
}

// 0x000e8624  joylink_parse_server_ota_order_req
undefined4 joylink_parse_server_ota_order_req(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = DAT_000e8840 + 0xe8640;
  if (param_1 == (undefined4 *)0x0 || param_2 == 0) {
    printf((char *)(DAT_000e887c + 0xe87d0),DAT_000e8880 + 0xe87c8,DAT_000e8878 + 0xe87d8,0x150);
    fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e8850));
    printf((char *)(DAT_000e8884 + 0xe87ec));
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = cJSON_Parse(param_2);
    if (iVar1 == 0) {
      printf((char *)(DAT_000e888c + 0xe881c),DAT_000e8890 + 0xe8810,DAT_000e8888 + 0xe8820,0x155,
             param_2);
      fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e8850));
      printf((char *)(DAT_000e8894 + 0xe8838));
      uVar4 = 0xffffffff;
    }
    else {
      printf((char *)(DAT_000e8848 + 0xe8680),DAT_000e884c + 0xe8674,DAT_000e8844 + 0xe8684,0x158,
             param_2);
      fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e8850));
      printf((char *)(DAT_000e8854 + 0xe869c));
      iVar2 = cJSON_GetObjectItem(iVar1,DAT_000e8858 + 0xe86ac);
      iVar5 = DAT_000e885c;
      if (iVar2 != 0) {
        *param_1 = *(undefined4 *)(iVar2 + 0x14);
      }
      iVar5 = cJSON_GetObjectItem(iVar1,iVar5 + 0xe86c4);
      if (iVar5 != 0) {
        iVar2 = cJSON_GetObjectItem(iVar5,DAT_000e8860 + 0xe86dc);
        if (iVar2 != 0) {
          strcpy((char *)(param_1 + 1),*(char **)(iVar2 + 0x10));
        }
        iVar2 = cJSON_GetObjectItem(iVar5,DAT_000e8864 + 0xe8700);
        if (iVar2 != 0) {
          strcpy((char *)((int)param_1 + 0x25),*(char **)(iVar2 + 0x10));
        }
        iVar3 = cJSON_GetObjectItem(iVar5,DAT_000e8868 + 0xe8724);
        iVar2 = DAT_000e886c;
        if (iVar3 != 0) {
          param_1[0xc] = *(undefined4 *)(iVar3 + 0x14);
        }
        iVar2 = cJSON_GetObjectItem(iVar5,iVar2 + 0xe873c);
        if (iVar2 != 0) {
          strcpy((char *)(param_1 + 0xd),*(char **)(iVar2 + 0x10));
        }
        iVar3 = cJSON_GetObjectItem(iVar5,DAT_000e8870 + 0xe8764);
        iVar2 = DAT_000e8874;
        if (iVar3 != 0) {
          param_1[0x26] =
               (uint)(0.0 < *(double *)(iVar3 + 0x18)) * (int)(longlong)*(double *)(iVar3 + 0x18);
        }
        iVar5 = cJSON_GetObjectItem(iVar5,iVar2 + 0xe8778);
        if (iVar5 != 0) {
          strcpy((char *)(param_1 + 0x27),*(char **)(iVar5 + 0x10));
        }
      }
      cJSON_Delete(iVar1);
      uVar4 = 0;
    }
  }
  return uVar4;
}

// 0x000e8898  joylink_parse_server_ota_upload_req
undefined4 joylink_parse_server_ota_upload_req(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = DAT_000e89b0 + 0xe88b4;
  if (param_1 == (undefined4 *)0x0 || param_2 == 0) {
    printf((char *)(DAT_000e89c0 + 0xe8940),DAT_000e89c4 + 0xe8938,DAT_000e89bc + 0xe896c,0x18b);
    fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000e89c8));
    printf((char *)(DAT_000e89cc + 0xe895c));
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = cJSON_Parse(param_2);
    if (iVar1 == 0) {
      printf((char *)(DAT_000e89d4 + 0xe898c),DAT_000e89d8 + 0xe8980,
             (int)&DAT_000e89b4 + DAT_000e89d0,0x191,param_2);
      fflush((FILE *)**(undefined4 **)(iVar4 + DAT_000e89c8));
      printf((char *)(DAT_000e89dc + 0xe89a8));
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = cJSON_GetObjectItem(iVar1,DAT_000e89b4 + 0xe88d8);
      iVar4 = DAT_000e89b8;
      if (iVar2 != 0) {
        *param_1 = *(undefined4 *)(iVar2 + 0x14);
      }
      iVar4 = cJSON_GetObjectItem(iVar1,iVar4 + 0xe88f0);
      if (iVar4 != 0) {
        strcpy((char *)(param_1 + 1),*(char **)(iVar4 + 0x10));
      }
      cJSON_Delete(iVar1);
      uVar3 = 0;
    }
  }
  return uVar3;
}

// 0x000e89e0  joylink_package_ota_upload
undefined4 joylink_package_ota_upload(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined8 uVar4;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = cJSON_CreateObject();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = cJSON_CreateObject();
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = cJSON_CreateString(DAT_000e8afc + 0xe8a14);
    cJSON_AddItemToObject(iVar1,DAT_000e8b00 + 0xe8a28,uVar3);
    uVar3 = cJSON_CreateString(param_1);
    cJSON_AddItemToObject(iVar2,DAT_000e8b04 + 0xe8a44,uVar3);
    uVar3 = cJSON_CreateString(param_1 + 0x21);
    cJSON_AddItemToObject(iVar2,DAT_000e8b08 + 0xe8a60,uVar3);
    uVar4 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = cJSON_CreateNumber((int)uVar4);
    cJSON_AddItemToObject(iVar2,DAT_000e8b0c + 0xe8a80,uVar3);
    uVar3 = cJSON_CreateString(param_1 + 0x30);
    cJSON_AddItemToObject(iVar2,DAT_000e8b10 + 0xe8a9c,uVar3);
    uVar4 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x94),(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = cJSON_CreateNumber((int)uVar4);
    cJSON_AddItemToObject(iVar2,DAT_000e8b14 + 0xe8abc,uVar3);
    cJSON_AddItemToObject(iVar1,DAT_000e8b18 + 0xe8ad0,iVar2);
    uVar3 = cJSON_Print(iVar1);
  }
  cJSON_Delete(iVar1);
  return uVar3;
}

// 0x000e8b1c  joylink_parse_ids
void * joylink_parse_ids(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  char *__dest;
  int iVar5;
  int iVar6;

  if (param_2 == (int *)0x0 || param_1 == (char *)0x0) {
    puts((char *)(DAT_000e8bec + 0xe8bcc));
    return (void *)0x0;
  }
  iVar5 = 0;
  iVar1 = cJSON_Parse();
  if (iVar1 == 0) {
    printf((char *)(DAT_000e8bf0 + 0xe8be8),param_1);
    pvVar3 = (void *)0x0;
  }
  else {
    iVar2 = cJSON_GetArraySize();
    pvVar3 = malloc(iVar2 << 2);
    iVar6 = iVar5;
    if (0 < iVar2) {
      do {
        iVar4 = cJSON_GetArrayItem(iVar1,iVar5);
        if (iVar4 != 0) {
          __dest = malloc(0x20);
          *(char **)((int)pvVar3 + iVar5 * 4) = __dest;
          if (__dest != (char *)0x0) {
            iVar6 = iVar6 + 1;
            strcpy(__dest,*(char **)(iVar4 + 0x10));
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar2);
    }
    *param_2 = iVar6;
    cJSON_Delete(iVar1);
  }
  return pvVar3;
}

// 0x000e8bf8  joylink_packet_sub_add_rsp
int joylink_packet_sub_add_rsp(int param_1,uint param_2,time_t *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t __n;
  time_t tVar3;
  uint in_fpscr;
  undefined8 uVar4;

  if (((param_3 == (time_t *)0x0 || param_1 == 0) || (10 < param_2)) ||
     (iVar1 = cJSON_CreateObject(), iVar1 == 0)) {
    return 0;
  }
  uVar4 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x19),(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = cJSON_CreateNumber((int)uVar4);
  cJSON_AddItemToObject(iVar1,DAT_000e8d18 + 0xe8c60,uVar2);
  uVar2 = cJSON_CreateString(DAT_000e8d1c + 0xe8c6c);
  cJSON_AddItemToObject(iVar1,DAT_000e8d20 + 0xe8c80,uVar2);
  uVar2 = cJSON_CreateString(param_1 + 8);
  cJSON_AddItemToObject(iVar1,DAT_000e8d24 + 0xe8c9c,uVar2);
  uVar2 = cJSON_CreateString(param_1);
  cJSON_AddItemToObject(iVar1,DAT_000e8d28 + 0xe8cb8,uVar2);
  __s = (char *)cJSON_Print(iVar1);
  __n = strlen(__s);
  tVar3 = time((time_t *)0x0);
  *param_3 = tVar3;
  memcpy(param_3 + 1,__s,__n);
  cJSON_Delete(iVar1);
  free(__s);
  return __n + 4;
}

// 0x000e8d2c  joylink_parse_sub_add
char * joylink_parse_sub_add(char *param_1,undefined4 *param_2)

{
  int iVar1;
  char *__dest;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == (undefined4 *)0x0 || param_1 == (char *)0x0) {
    puts((char *)(DAT_000e8e44 + 0xe8e14));
  }
  else {
    iVar1 = cJSON_Parse();
    if (iVar1 == 0) {
      printf((char *)(DAT_000e8e48 + 0xe8e2c),param_1);
      return (char *)0x0;
    }
    __dest = malloc(0xa6e);
    if (__dest != (char *)0x0) {
      memset(__dest,0,0xa6e);
      iVar2 = cJSON_GetObjectItem(iVar1,DAT_000e8e34 + 0xe8d84);
      uVar4 = 0;
      if (iVar2 != 0) {
        iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8e38 + 0xe8d98);
        if (iVar3 != 0) {
          strcpy(__dest + 8,*(char **)(iVar3 + 0x10));
        }
        iVar3 = cJSON_GetObjectItem(iVar2,DAT_000e8e3c + 0xe8dbc);
        if (iVar3 != 0) {
          strcpy(__dest,*(char **)(iVar3 + 0x10));
        }
        iVar2 = cJSON_GetObjectItem(iVar2,DAT_000e8e40 + 0xe8de0);
        if (iVar2 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 1;
          __dest[0x20] = (char)*(undefined4 *)(iVar2 + 0x14);
        }
      }
      *param_2 = uVar4;
      cJSON_Delete(iVar1);
      return __dest;
    }
  }
  return (char *)0x0;
}

// 0x000e8e4c  joylink_parse_sub_auth
undefined4 joylink_parse_sub_auth(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = DAT_000e9058 + 0xe8e68;
  if (param_2 == (char *)0x0 || param_1 == 0) {
    printf((char *)(DAT_000e9080 + 0xe8fec),DAT_000e9084 + 0xe8fe4,DAT_000e9088 + 0xe8fe8,0x85);
    fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e908c));
    printf((char *)(DAT_000e9090 + 0xe9008));
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = cJSON_Parse();
    if (iVar1 == 0) {
      printf((char *)(DAT_000e9094 + 0xe9034),DAT_000e9098 + 0xe9028,DAT_000e909c + 0xe902c,0x8c,
             param_1);
      fflush((FILE *)**(undefined4 **)(iVar5 + DAT_000e908c));
      printf((char *)(DAT_000e90a0 + 0xe9050));
      uVar4 = 0xffffffff;
    }
    else {
      iVar5 = cJSON_GetObjectItem(iVar1,DAT_000e905c + 0xe8e88);
      if (iVar5 != 0) {
        iVar2 = cJSON_GetObjectItem(iVar5,DAT_000e9060 + 0xe8e9c);
        if (iVar2 != 0) {
          strcpy(param_2 + 0x21,*(char **)(iVar2 + 0x10));
        }
        iVar2 = cJSON_GetObjectItem(iVar5,DAT_000e9064 + 0xe8ec0);
        if (iVar2 != 0) {
          strcpy(param_2 + 0x42,*(char **)(iVar2 + 0x10));
        }
        iVar2 = cJSON_GetObjectItem(iVar5,DAT_000e9068 + 0xe8ee4);
        if (iVar2 != 0) {
          strcpy(param_2 + 99,*(char **)(iVar2 + 0x10));
        }
        iVar2 = cJSON_GetObjectItem(iVar5,DAT_000e906c + 0xe8f08);
        if (iVar2 != 0) {
          strcpy(param_2 + 8,*(char **)(iVar2 + 0x10));
        }
        iVar2 = cJSON_GetObjectItem(iVar5,DAT_000e9070 + 0xe8f2c);
        if (iVar2 != 0) {
          strcpy(param_2,*(char **)(iVar2 + 0x10));
        }
        iVar2 = cJSON_GetObjectItem(iVar5,DAT_000e9074 + 0xe8f50);
        if (iVar2 != 0) {
          memset(param_2 + 0xe6,0,0x21);
          if (*(char **)(iVar2 + 0x10) != (char *)0x0) {
            strcpy(param_2 + 0xe6,*(char **)(iVar2 + 0x10));
          }
        }
        iVar3 = cJSON_GetObjectItem(iVar5,DAT_000e9078 + 0xe8f90);
        iVar2 = DAT_000e907c;
        if (iVar3 != 0) {
          param_2[0x1e] = (char)*(undefined4 *)(iVar3 + 0x14);
        }
        iVar5 = cJSON_GetObjectItem(iVar5,iVar2 + 0xe8fa8);
        if (iVar5 != 0) {
          param_2[0x1f] = (char)*(undefined4 *)(iVar5 + 0x14);
        }
      }
      cJSON_Delete(iVar1);
      uVar4 = 0;
    }
  }
  return uVar4;
}

// 0x000e90a4  joylink_packet_sub_auth_rsp
size_t joylink_packet_sub_auth_rsp(int param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t __n;

  if (param_2 == (void *)0x0 || param_1 == 0) {
    return 0;
  }
  iVar1 = cJSON_CreateObject();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x19) == 0) {
    uVar2 = cJSON_CreateNumber((int)DAT_000e91e0);
    cJSON_AddItemToObject(iVar1,DAT_000e91f0 + 0xe9174,uVar2);
    uVar2 = cJSON_CreateString(DAT_000e91f4 + 0xe9180);
    cJSON_AddItemToObject(iVar1,DAT_000e91f8 + 0xe9194,uVar2);
  }
  else if (*(int *)(param_1 + 0x19) == 3) {
    uVar2 = cJSON_CreateNumber(0);
    cJSON_AddItemToObject(iVar1,DAT_000e91fc + 0xe91bc,uVar2);
    uVar2 = cJSON_CreateString(DAT_000e9200 + 0xe91c8);
    cJSON_AddItemToObject(iVar1,DAT_000e9204 + 0xe91dc,uVar2);
  }
  uVar2 = cJSON_CreateString(param_1 + 8);
  cJSON_AddItemToObject(iVar1,DAT_000e91e8 + 0xe9100,uVar2);
  uVar2 = cJSON_CreateString(param_1);
  cJSON_AddItemToObject(iVar1,DAT_000e91ec + 0xe911c,uVar2);
  __s = (char *)cJSON_Print(iVar1);
  __n = strlen(__s);
  memcpy(param_2,__s,__n);
  cJSON_Delete(iVar1);
  free(__s);
  return __n;
}

// 0x000e9208  joylink_package_subdev
undefined4 joylink_package_subdev(int param_1,int param_2)

{
  void *__ptr;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  undefined8 uVar13;

  if (param_1 == 0) {
    return 0;
  }
  __ptr = malloc(param_2 << 2);
  if (__ptr == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = cJSON_CreateArray(__ptr);
    if (iVar2 == 0) {
      free(__ptr);
      uVar1 = 0;
    }
    else {
      if (param_2 != 0) {
        piVar8 = (int *)((int)__ptr + -4);
        iVar5 = DAT_000e941c + 0xe9260;
        iVar6 = DAT_000e9424 + 0xe9270;
        iVar12 = DAT_000e9420 + 0xe9280;
        iVar11 = DAT_000e9428 + 0xe9284;
        iVar10 = DAT_000e942c + 0xe9288;
        iVar9 = param_2 * 0x10b + param_1;
        iVar7 = DAT_000e9430 + 0xe9290;
        iVar4 = iVar2;
        do {
          iVar3 = cJSON_CreateObject(iVar4);
          piVar8 = piVar8 + 1;
          *piVar8 = iVar3;
          iVar4 = iVar2;
          if (iVar3 != 0) {
            cJSON_AddItemToArray();
            uVar13 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x19),
                                         (byte)(in_fpscr >> 0x16) & 3);
            uVar1 = cJSON_CreateNumber((int)uVar13);
            cJSON_AddItemToObject(iVar3,iVar12,uVar1);
            uVar13 = VectorUnsignedToFloat
                               ((uint)*(byte *)(param_1 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
            uVar1 = cJSON_CreateNumber((int)uVar13);
            cJSON_AddItemToObject(iVar3,iVar11,uVar1);
            uVar1 = cJSON_CreateString(param_1 + 8);
            cJSON_AddItemToObject(iVar3,iVar10,uVar1);
            uVar1 = cJSON_CreateString(param_1);
            cJSON_AddItemToObject(iVar3,iVar5,uVar1);
            uVar13 = VectorUnsignedToFloat
                               ((uint)*(byte *)(param_1 + 0x1e),(byte)(in_fpscr >> 0x16) & 3);
            uVar1 = cJSON_CreateNumber((int)uVar13);
            cJSON_AddItemToObject(iVar3,iVar6,uVar1);
            uVar13 = VectorUnsignedToFloat
                               ((uint)*(byte *)(param_1 + 0x1f),(byte)(in_fpscr >> 0x16) & 3);
            uVar1 = cJSON_CreateNumber((int)uVar13);
            cJSON_AddItemToObject(iVar3,iVar7,uVar1);
            uVar1 = cJSON_CreateString(param_1 + 0x21);
            cJSON_AddItemToObject(iVar3,DAT_000e9434 + 0xe9378,uVar1);
            uVar1 = cJSON_CreateString(param_1 + 0x84);
            cJSON_AddItemToObject(iVar3,DAT_000e9438 + 0xe9394,uVar1);
            uVar1 = cJSON_CreateString(param_1 + 0xc5);
            cJSON_AddItemToObject(iVar3,DAT_000e943c + 0xe93b0,uVar1);
            uVar13 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x107),
                                         (byte)(in_fpscr >> 0x16) & 3);
            uVar1 = cJSON_CreateNumber((int)uVar13);
            iVar4 = cJSON_AddItemToObject(iVar3,DAT_000e9440 + 0xe93d4,uVar1);
          }
          param_1 = param_1 + 0x10b;
        } while (param_1 != iVar9);
      }
      uVar1 = cJSON_Print(iVar2);
      cJSON_Delete(iVar2);
    }
  }
  return uVar1;
}

// 0x000e9448  is_joylink_idnode_exist
undefined4 is_joylink_idnode_exist(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    if (piVar1 != param_2) {
      iVar2 = piVar1[2];
      piVar1 = (int *)*piVar1;
      while( true ) {
        if (iVar2 == param_1) {
          return 1;
        }
        if (piVar1 == param_2) break;
        iVar2 = piVar1[2];
        piVar1 = (int *)*piVar1;
      }
    }
  }
  return 0;
}

// 0x000e9498  joylink_idnode_add
undefined4 joylink_idnode_add(int param_1,void *param_2,size_t param_3,int param_4)

{
  int *__ptr;
  void *__dest;
  undefined4 *puVar1;

  if (param_2 == (void *)0x0 || param_4 == 0) {
    return 0xfffffffe;
  }
  __ptr = calloc(0x14,1);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  __dest = calloc(1,param_3);
  __ptr[4] = (int)__dest;
  if (__dest == (void *)0x0) {
    free(__ptr);
    return 0xffffffff;
  }
  __ptr[2] = param_1;
  memcpy(__dest,param_2,param_3);
  puVar1 = *(undefined4 **)(param_4 + 4);
  *__ptr = param_4;
  __ptr[1] = (int)puVar1;
  __ptr[3] = param_3;
  *puVar1 = __ptr;
  *(int **)(*__ptr + 4) = __ptr;
  return 0;
}

// 0x000e9540  joylink_idnode_del
undefined4 joylink_idnode_del(int param_1,int *param_2)

{
  int *__ptr;
  int *piVar1;
  bool bVar2;

  if (param_2 == (int *)0x0) {
    return 0xfffffffe;
  }
  __ptr = (int *)*param_2;
  piVar1 = (int *)*__ptr;
  if (__ptr == param_2) {
    return 0xffffffff;
  }
  while ((__ptr[2] != param_1 || (__ptr[4] != 0))) {
    bVar2 = piVar1 == param_2;
    __ptr = piVar1;
    piVar1 = (int *)*piVar1;
    if (bVar2) {
      return 0xffffffff;
    }
  }
  piVar1 = (int *)__ptr[1];
  *piVar1 = *__ptr;
  *(int **)(*__ptr + 4) = piVar1;
  free(__ptr);
  return 0;
}

// 0x000e95c4  joylink_ids_get
int joylink_ids_get(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (param_3 == (int *)0x0 || param_2 == 0) {
    return -2;
  }
  iVar4 = 0;
  piVar5 = (int *)*param_3;
  if (param_3 != piVar5) {
    piVar2 = piVar5;
    do {
      piVar2 = (int *)*piVar2;
      iVar4 = iVar4 + 1;
    } while (param_3 != piVar2);
  }
  if (param_1 < iVar4) {
    return -2;
  }
  if (piVar5 == param_3) {
    return 0;
  }
  piVar1 = (int *)(param_2 + -4);
  iVar4 = 0;
  piVar2 = (int *)*piVar5;
  do {
    piVar3 = piVar2;
    iVar4 = iVar4 + 1;
    piVar1 = piVar1 + 1;
    *piVar1 = piVar5[2];
    piVar2 = (int *)*piVar3;
    piVar5 = piVar3;
  } while (piVar3 != param_3);
  return iVar4;
}

// 0x000e9650  joylink_idnode_get_by_id
int * joylink_idnode_get_by_id(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = (int *)*param_2;
  if (piVar1 != param_2) {
    piVar2 = (int *)*piVar1;
    if (piVar1[2] == param_1) {
      return piVar1;
    }
    while (piVar2 != param_2) {
      if (piVar2[2] == param_1) {
        return piVar2;
      }
      piVar2 = (int *)*piVar2;
    }
  }
  return (int *)0x0;
}

// 0x000e96b0  joylink_idnode_list_clear
int joylink_idnode_list_clear(int *param_1)

{
  void *__ptr;
  undefined4 *puVar1;
  int *__ptr_00;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return -2;
  }
  __ptr_00 = (int *)*param_1;
  if (__ptr_00 == param_1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    piVar3 = (int *)*__ptr_00;
    while( true ) {
      puVar1 = (undefined4 *)__ptr_00[1];
      __ptr = (void *)__ptr_00[4];
      *puVar1 = piVar3;
      iVar2 = iVar2 + 1;
      *(undefined4 **)(*__ptr_00 + 4) = puVar1;
      *__ptr_00 = -0x55555556;
      __ptr_00[1] = -0x44444445;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      free(__ptr_00);
      if (piVar3 == param_1) break;
      __ptr_00 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  return iVar2;
}

// 0x000e9748  joylink_idnode_list_debugp
void joylink_idnode_list_debugp(int *param_1)

{
  int *piVar1;
  char *param0;

  puts((char *)(DAT_000e9798 + 0xe975c));
  piVar1 = (int *)*param_1;
  if (param_1 != piVar1) {
    param0 = (char *)(DAT_000e979c + 0xe9774);
    do {
      printf(param0,piVar1[2]);
      piVar1 = (int *)*piVar1;
    } while (param_1 != piVar1);
  }
  puts((char *)((int)&DAT_000e9798 + DAT_000e97a0));
  return;
}

// 0x000e97a4  joylink_softap_aes_decrypt
size_t joylink_softap_aes_decrypt
                 (undefined4 param_1,undefined4 param_2,undefined4 *param_3,void *param_4,
                 uint param_5)

{
  size_t __n;
  int iVar1;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [132];

  uStack_b0 = param_3[2];
  local_b8 = *param_3;
  uStack_b4 = param_3[1];
  uStack_ac = param_3[3];
  local_c8 = param_3[4];
  iVar1 = DAT_000e98ec + 0xe97f8;
  uStack_c4 = param_3[5];
  uStack_c0 = param_3[6];
  uStack_bc = param_3[7];
  memset(auStack_a8,0,0x80);
  __n = device_aes_decrypt_entire_iv(&local_c8,0x10,&local_b8,param_1,param_2,auStack_a8,0x80);
  if (param_5 < __n) {
    printf((char *)(DAT_000e9904 + 0xe98c4),DAT_000e9908 + 0xe98b8,DAT_000e990c + 0xe98bc,0x272,__n,
           param_5);
    fflush((FILE *)**(undefined4 **)(iVar1 + DAT_000e98fc));
    printf((char *)(DAT_000e9910 + 0xe98e0));
    return 0;
  }
  printf((char *)(DAT_000e98f0 + 0xe9864),DAT_000e98f4 + 0xe985c,DAT_000e98f8 + 0xe9860,0x276,__n);
  fflush((FILE *)**(undefined4 **)(iVar1 + DAT_000e98fc));
  printf((char *)(DAT_000e9900 + 0xe9880));
  memcpy(param_4,auStack_a8,__n);
  return __n;
}

// 0x000e9914  joylink_softap_generate_rng
undefined4 joylink_softap_generate_rng(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  if (param_2 == 0) {
    return 1;
  }
  puVar2 = param_1;
  do {
    uVar1 = func_0x003fdd18();
    puVar3 = puVar2 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != param_1 + param_2);
  return 1;
}

// 0x000e9948  joylink_softap_crc16.part.0
uint joylink_softap_crc16_part_0(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar2 = 0xffff;
  }
  else {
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
  }
  return uVar2;
}

// 0x000e999c  joylink_softap_aes_encrypt.constprop.2
uint joylink_softap_aes_encrypt_constprop_2
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,void *param_4)

{
  uint __n;
  int iVar1;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [128];

  uStack_a8 = param_3[2];
  local_b0 = *param_3;
  uStack_ac = param_3[1];
  uStack_a4 = param_3[3];
  local_c0 = param_3[4];
  iVar1 = DAT_000e9a94 + 0xe99e8;
  uStack_bc = param_3[5];
  uStack_b8 = param_3[6];
  uStack_b4 = param_3[7];
  memset(auStack_a0,0,0x80);
  __n = device_aes_encrypt_entire_iv(&local_c0,0x10,&local_b0,param_1,param_2,auStack_a0,0x80);
  if (__n < 0x81) {
    memcpy(param_4,auStack_a0,__n);
  }
  else {
    __n = 0xffffffff;
    printf((char *)(DAT_000e9a9c + 0xe9a74),DAT_000e9aa0 + 0xe9a6c,DAT_000e9a98 + 0xe9a84,0x293);
    fflush((FILE *)**(undefined4 **)(iVar1 + DAT_000e9aa4));
    printf((char *)(DAT_000e9aa8 + 0xe9a90));
  }
  return __n;
}

// 0x000e9aac  joylink_GeandTx_r2packet
void joylink_GeandTx_r2packet(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *__format;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_170;
  undefined1 local_16c;
  undefined1 local_16b;
  undefined2 auStack_16a [163];

  iVar7 = DAT_000e9c78 + 0xe9ac8;
  iVar8 = *(int *)(iVar7 + DAT_000e9c7c) + 0xa2;
  iVar5 = *(int *)(iVar7 + DAT_000e9c7c) + 0x82;
  joylink_softap_generate_rng(iVar8);
  local_16c = 3;
  local_170 = 0x5041594a;
  uVar2 = joylink_softap_aes_encrypt_constprop_2(iVar8,0x20,iVar5,auStack_16a);
  if (uVar2 == 0xffffffff) {
    printf((char *)(DAT_000e9ca8 + 0xe9c54),DAT_000e9cac + 0xe9c4c,(int)&DAT_000e9c80 + DAT_000e9ca4
           ,0xec);
    fflush((FILE *)**(undefined4 **)(iVar7 + DAT_000e9c8c));
    printf((char *)(DAT_000e9cb0 + 0xe9c70));
    return;
  }
  iVar6 = DAT_000e9c80 + 0xe9b64;
  iVar10 = DAT_000e9c84 + 0xe9b38;
  local_16b = (undefined1)uVar2;
  printf((char *)(DAT_000e9c88 + 0xe9b40),iVar10,iVar6,0xf2);
  iVar9 = (uVar2 & 0xff) + 6;
  iVar4 = (uVar2 & 0xff) + 8;
  puVar3 = *(undefined4 **)(iVar7 + DAT_000e9c8c);
  __format = (char *)(DAT_000e9c90 + 0xe9b70);
  fflush((FILE *)*puVar3);
  printf(__format);
  joylink_util_print_buffer(DAT_000e9c94 + 0xe9b94,1,0x10,iVar5,0x20);
  joylink_util_print_buffer(DAT_000e9c98 + 0xe9bb0,1,0x10,iVar8,0x20);
  uVar1 = CRC16(&local_170,iVar9);
  *(undefined2 *)((int)&local_170 + iVar9) = uVar1;
  joylink_softap_socket_send(param_1,&local_170,iVar4);
  printf((char *)(DAT_000e9c9c + 0xe9bf8),iVar10,iVar6,0xfa);
  fflush((FILE *)*puVar3);
  printf(__format);
  joylink_util_print_buffer(DAT_000e9ca0 + 0xe9c24,1,0x10,&local_170,iVar4);
  return;
}

// 0x000e9cb4  joylink_tx_softap_result
void joylink_tx_softap_result(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_b4;
  undefined4 uStack_b0;
  undefined1 local_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined2 auStack_a2 [67];

  local_a4 = 5;
  local_a8 = 0x5041594a;
  iVar3 = DAT_000e9e74 + 0xe9ce4;
  if (param_2 == 1) {
    uStack_b0 = *(undefined4 *)(DAT_000e9e94 + 0xe9dc0);
    local_b4 = *(uint *)(DAT_000e9e94 + 0xe9dbc) & 0xffffff00;
    local_ac = (undefined1)*(undefined4 *)(DAT_000e9e94 + 0xe9dc4);
    uVar2 = joylink_softap_aes_encrypt_constprop_2
                      (&local_b4,9,*(int *)(iVar3 + DAT_000e9e7c) + 0x108,auStack_a2);
    if (uVar2 == 0xffffffff) {
      printf((char *)(DAT_000e9e9c + 0xe9e10),DAT_000e9ea0 + 0xe9e08,DAT_000e9e98 + 0xe9e58,0x1a0);
      fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000e9e8c));
      printf((char *)(DAT_000e9ea4 + 0xe9e2c));
      return;
    }
  }
  else {
    uStack_b0 = *(undefined4 *)(DAT_000e9e78 + 0xe9d00);
    local_b4 = CONCAT31((int3)((uint)*(undefined4 *)(DAT_000e9e78 + 0xe9cfc) >> 8),1);
    uVar2 = joylink_softap_aes_encrypt_constprop_2
                      (&local_b4,8,*(int *)(iVar3 + DAT_000e9e7c) + 0x108,auStack_a2);
    if (uVar2 == 0xffffffff) {
      printf((char *)(DAT_000e9eac + 0xe9e54),DAT_000e9eb0 + 0xe9e4c,
             (int)&DAT_000e9e9c + DAT_000e9ea8,0x1ad);
      fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000e9e8c));
      printf((char *)(DAT_000e9eb4 + 0xe9e70));
      return;
    }
  }
  local_a3 = (undefined1)uVar2;
  iVar4 = (uVar2 & 0xff) + 6;
  uVar1 = joylink_softap_crc16_part_0(&local_a8,iVar4);
  local_b4 = CONCAT22(local_b4._2_2_,uVar1);
  *(undefined2 *)((int)&local_a8 + iVar4) = uVar1;
  joylink_softap_socket_send(param_1,&local_a8,(uVar2 & 0xff) + 8);
  printf((char *)(DAT_000e9e84 + 0xe9d80),DAT_000e9e88 + 0xe9d78,DAT_000e9e80 + 0xe9dc8,0x1b8);
  fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000e9e8c));
  printf((char *)(DAT_000e9e90 + 0xe9d9c));
  return;
}

// 0x000e9eb8  get_mac_address
void get_mac_address(undefined1 *param_1,size_t param_2)

{
  memset(param_1,0,param_2);
  *param_1 = 0xaa;
  param_1[1] = 0xbb;
  param_1[2] = 0xcc;
  param_1[3] = 0xdd;
  param_1[4] = 0xee;
  param_1[5] = 0xff;
  return;
}

// 0x000e9f00  joylink_softap_init
undefined4 joylink_softap_init(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__s;

  __s = *(undefined4 **)(DAT_000e9f50 + 0xe9f18 + DAT_000e9f54);
  memset(__s,0,0x101);
  uVar2 = *(undefined4 *)(DAT_000e9f58 + 0xe9f34);
  uVar3 = *(undefined4 *)(DAT_000e9f58 + 0xe9f38);
  uVar4 = *(undefined4 *)(DAT_000e9f58 + 0xe9f3c);
  uVar1 = *(undefined2 *)(DAT_000e9f58 + 0xe9f40);
  *__s = *(undefined4 *)(DAT_000e9f58 + 0xe9f30);
  *(undefined2 *)(__s + 4) = uVar1;
  __s[1] = uVar2;
  __s[2] = uVar3;
  __s[3] = uVar4;
  return 1;
}

// 0x000e9f5c  joylink_softap_is_need_active
undefined1 joylink_softap_is_need_active(void)

{
  return *(undefined1 *)(*(int *)(DAT_000e9f74 + 0xe9f6c + DAT_000e9f78) + 0x367);
}

// 0x000e9f7c  joylink_softap_active_clear
void joylink_softap_active_clear(void)

{
  *(undefined1 *)(*(int *)(DAT_000e9f98 + 0xe9f90 + DAT_000e9f9c) + 0x367) = 0;
  return;
}

// 0x000e9fa0  joylink_softap_result
undefined4 joylink_softap_result(void *param_1)

{
  int iVar1;

  iVar1 = *(int *)(DAT_000e9fdc + 0xe9fb4 + DAT_000e9fe0);
  if (*(int *)(iVar1 + 0x128) == 1) {
    memcpy(param_1,(void *)(iVar1 + 300),0x23b);
    return 0;
  }
  return 0xffffffff;
}

// 0x000e9fe4  joylink_softap_udpbroad
undefined4 joylink_softap_udpbroad(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;

  iVar6 = DAT_000ea15c + 0xea000;
  jl3_uECC_set_rng(*(undefined4 *)(iVar6 + DAT_000ea160));
  pcVar7 = *(char **)(iVar6 + DAT_000ea164);
  if (*pcVar7 == '\0') {
    uVar2 = uECC_secp256r1();
    *(undefined4 *)(pcVar7 + 0x104) = uVar2;
    iVar3 = jl3_uECC_make_key(pcVar7 + 2,pcVar7 + 0x42,uVar2);
    iVar5 = DAT_000ea168;
    if (iVar3 == 0) {
      iVar5 = DAT_000ea190 + 0xea128;
      iVar3 = (int)&DAT_000ea194 + DAT_000ea188;
      pcVar4 = (char *)(DAT_000ea18c + 0xea130);
      *pcVar7 = '\0';
      printf(pcVar4,iVar5,iVar3,0x97);
      fflush((FILE *)**(undefined4 **)(iVar6 + DAT_000ea178));
      printf((char *)(DAT_000ea194 + 0xea150));
      return 0;
    }
    uVar2 = *(undefined4 *)(pcVar7 + 0x104);
    puVar8 = (undefined4 *)(DAT_000ea168 + 0xea054);
    *(undefined1 *)(DAT_000ea168 + 0xea059) = 0x21;
    *puVar8 = 0x5041594a;
    *(undefined1 *)(iVar5 + 0xea058) = 1;
    jl3_uECC_compress(pcVar7 + 2,iVar5 + 0xea05a,uVar2);
    *(undefined1 *)(iVar5 + 0xea07b) = 2;
    uVar1 = CRC16(puVar8,0x28);
    iVar3 = DAT_000ea16c;
    *(undefined2 *)(iVar5 + 0xea07c) = uVar1;
    iVar5 = DAT_000ea170 + 0xea0a4;
    pcVar4 = (char *)(DAT_000ea174 + 0xea0ac);
    *pcVar7 = '\x01';
    printf(pcVar4,iVar5,iVar3 + 0xea110,0x9a);
    fflush((FILE *)**(undefined4 **)(iVar6 + DAT_000ea178));
    printf((char *)(DAT_000ea17c + 0xea0cc));
    joylink_util_print_buffer(DAT_000ea180 + 0xea0e4,1,0x10,puVar8,0x2a);
  }
  joylink_udp_broad_send(param_1,DAT_000ea184 + 0xea100,0x2a);
  return 1;
}

// 0x000ea198  joylink_softap_data_packet_handle
undefined4 joylink_softap_data_packet_handle(undefined4 param_1,void *param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  void *__dest;
  int iVar14;
  void *__dest_00;
  byte *pbVar15;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined1 local_f0;
  byte bStack_ed;
  byte local_ec [32];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  byte local_a8 [132];

  iVar13 = DAT_000ea9b0 + 0xea1c8;
  joylink_util_print_buffer(DAT_000ea9ac + 0xea1c0,1,0x10,param_2,param_3);
  local_100 = memcmp(param_2,(void *)(DAT_000ea9b4 + 0xea1e4),4);
  if (local_100 != 0) {
    return 0;
  }
  uVar10 = (uint)*(byte *)((int)param_2 + 5);
  uVar1 = *(ushort *)((int)param_2 + uVar10 + 6);
  uVar2 = joylink_softap_crc16_part_0(param_2);
  iVar9 = DAT_000eaa04;
  iVar8 = DAT_000ea9c8;
  uVar5 = (uint)uVar1;
  if (uVar5 != uVar2) {
    printf((char *)(DAT_000eaa38 + 0xea874),DAT_000eaa3c + 0xea86c,DAT_000eaa34 + 0xea8f0,0x1d2,
           uVar2,uVar5);
    fflush((FILE *)**(undefined4 **)(iVar13 + DAT_000ea9cc));
    printf((char *)(DAT_000eaa40 + 0xea890));
    return 0;
  }
  if (*(char *)((int)param_2 + 4) == '\x02') {
    iVar11 = DAT_000ea9f8 + 0xea6ac;
    iVar14 = DAT_000ea9fc + 0xea60c;
    printf((char *)(DAT_000eaa00 + 0xea61c),iVar14,iVar11,0x10c,param_3);
    pcVar12 = (char *)(iVar9 + 0xea62c);
    puVar7 = *(undefined4 **)(iVar13 + DAT_000ea9cc);
    fflush((FILE *)*puVar7);
    printf(pcVar12);
    uVar4 = uECC_secp256r1();
    iVar9 = *(int *)(iVar13 + DAT_000ea9b8);
    *(undefined4 *)(iVar9 + 0x104) = uVar4;
    iVar8 = iVar9 + 0xc2;
    jl3_uECC_decompress((int)param_2 + (uVar10 - 0x1b),iVar8,uVar4);
    iVar13 = iVar9 + 0x62;
    uVar4 = uECC_secp256r1();
    *(undefined4 *)(iVar9 + 0x104) = uVar4;
    uVar4 = jl3_uECC_shared_secret(iVar8,iVar9 + 0x42,iVar13);
    printf((char *)(DAT_000eaa08 + 0xea6b4),iVar14,iVar11,0x117,uVar4);
    fflush((FILE *)*puVar7);
    printf(pcVar12);
    printf((char *)(DAT_000eaa0c + 0xea6e0),iVar14,iVar11,0x119);
    fflush((FILE *)*puVar7);
    printf(pcVar12);
    joylink_util_print_buffer(DAT_000eaa10 + 0xea71c,1,0x10,iVar9 + 0x42,0x20);
    joylink_util_print_buffer(DAT_000eaa14 + 0xea734,1,0x10,iVar8,0x40);
    joylink_util_print_buffer(DAT_000eaa18 + 0xea75c,1,0x10,iVar13,0x20);
    iVar13 = joylink_softap_aes_decrypt((int)param_2 + 6,uVar10 - 0x21,iVar13,iVar9 + 0x82,0x20);
    if (iVar13 == 0x20) {
      printf((char *)(DAT_000eaa54 + 0xea8f8),iVar14,iVar11,0x125);
      fflush((FILE *)*puVar7);
      printf(pcVar12);
      joylink_util_print_buffer(DAT_000eaa58 + 0xea930,1,0x10,iVar9 + 0x82,0x20);
      *(undefined1 *)(iVar9 + 1) = 1;
      joylink_GeandTx_r2packet(param_1);
      return 1;
    }
    printf((char *)(DAT_000eaa1c + 0xea79c),iVar14,iVar11,0x122);
    fflush((FILE *)*puVar7);
    printf(pcVar12);
    joylink_tx_softap_result(param_1,0);
    return 0;
  }
  if (*(char *)((int)param_2 + 4) != '\x04') {
    printf((char *)(DAT_000eaa48 + 0xea8c0),DAT_000eaa4c + 0xea8b8,DAT_000eaa44 + 0xea93c,0x1fa);
    fflush((FILE *)**(undefined4 **)(iVar13 + DAT_000ea9cc));
    printf((char *)(DAT_000eaa50 + 0xea8dc));
    return 0;
  }
  pbVar15 = &bStack_ed;
  local_ac = 0;
  local_f0 = 0;
  iVar9 = *(int *)(iVar13 + DAT_000ea9b8);
  pbVar6 = (byte *)(iVar9 + 0x81);
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  pbVar3 = (byte *)(iVar9 + 0xa1);
  do {
    pbVar6 = pbVar6 + 1;
    pbVar3 = pbVar3 + 1;
    pbVar15 = pbVar15 + 1;
    *pbVar15 = *pbVar6 ^ *pbVar3;
  } while (pbVar6 != (byte *)(iVar9 + 0xa1));
  iVar11 = DAT_000ea9bc + 0xea374;
  iVar14 = DAT_000ea9c0 + 0xea2c4;
  local_fc = local_100;
  local_f8 = local_100;
  local_f4 = local_100;
  printf((char *)(DAT_000ea9c4 + 0xea2cc),iVar14,iVar11,0x145);
  puVar7 = *(undefined4 **)(iVar13 + DAT_000ea9cc);
  pcVar12 = (char *)(iVar8 + 0xea2f0);
  fflush((FILE *)*puVar7);
  printf(pcVar12);
  joylink_util_print_buffer(DAT_000ea9d0 + 0xea318,1,0x10,local_ec,0x20);
  printf((char *)(DAT_000ea9d4 + 0xea340),iVar14,iVar11,0x147,(uint)*(byte *)((int)param_2 + 5));
  fflush((FILE *)*puVar7);
  printf(pcVar12);
  joylink_util_print_buffer
            (DAT_000ea9d8 + 0xea374,1,0x10,(int)param_2 + 6,*(undefined1 *)((int)param_2 + 5));
  iVar13 = joylink_softap_aes_decrypt
                     ((int)param_2 + 6,*(undefined1 *)((int)param_2 + 5),local_ec,local_a8,0x80);
  if (iVar13 < 0x235) {
    if (iVar13 < 0) goto LAB_000ea7ec;
    __dest_00 = (void *)(iVar9 + 0x12d);
    memset((void *)(iVar9 + 300),0,0x23b);
    memcpy(__dest_00,local_a8 + 2,(uint)local_a8[0]);
    __dest = (void *)(iVar9 + 0x22e);
    uVar2 = local_a8[0] + 2 & 0xff;
    memcpy(__dest,local_a8 + uVar2,(uint)local_a8[1]);
    uVar2 = uVar2 + local_a8[1] & 0xff;
    printf((char *)(DAT_000ea9dc + 0xea42c),iVar14,iVar11,0x164,__dest_00,__dest);
    fflush((FILE *)*puVar7);
    printf(pcVar12);
    if (iVar13 <= (int)uVar2) {
      printf((char *)(DAT_000eaa60 + 0xea974),iVar14,iVar11,0x168,__dest_00,__dest);
      fflush((FILE *)*puVar7);
      printf(pcVar12);
LAB_000ea588:
      joylink_tx_softap_result(param_1,1);
      sleep(1);
      iVar13 = DAT_000ea9f0 + 0xea5c4;
      iVar8 = DAT_000ea9e8 + 0xea648;
      pcVar12 = (char *)(DAT_000ea9ec + 0xea5cc);
      *(undefined4 *)(iVar9 + 0x128) = 1;
      printf(pcVar12,iVar13,iVar8,0x1ec);
      fflush((FILE *)*puVar7);
      printf((char *)(DAT_000ea9f4 + 0xea5e8));
      return 1;
    }
    uVar5 = (uint)local_a8[uVar2];
    if (uVar5 < 0x22) {
      uVar2 = uVar2 + 1 & 0xff;
      local_cc = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      memcpy(&local_cc,local_a8 + uVar2,uVar5);
      printf((char *)(DAT_000ea9e0 + 0xea4d4),iVar14,iVar11,0x173,&local_cc,__dest);
      fflush((FILE *)*puVar7);
      printf(pcVar12);
      local_100 = 0;
      local_fc = 0;
      uVar5 = uVar5 + uVar2 & 0xff;
      local_f8 = 0;
      uVar2 = (uint)local_a8[uVar5];
      local_f4 = 0;
      local_f0 = 0;
      if (uVar2 < 0x12) {
        memcpy(&local_100,local_a8 + (uVar5 + 1 & 0xff),uVar2);
        printf((char *)(DAT_000ea9e4 + 0xea548),iVar14,iVar11,0x17f,&local_100);
        fflush((FILE *)*puVar7);
        printf(pcVar12);
        joylink_dev_active_param_set(&local_cc,&local_100);
        joylink_cloud_log_param_set(&local_cc,&local_100);
        *(undefined1 *)(iVar9 + 0x367) = 1;
        goto LAB_000ea588;
      }
      printf((char *)(DAT_000eaa64 + 0xea9a4),iVar14,iVar11,0x17a,uVar2);
    }
    else {
      printf((char *)(DAT_000eaa5c + 0xea958),iVar14,iVar11,0x16e,__dest_00,__dest);
    }
  }
  else {
    printf((char *)(DAT_000eaa20 + 0xea7d8),iVar14,iVar11,0x14f);
  }
  fflush((FILE *)*puVar7);
  printf(pcVar12);
LAB_000ea7ec:
  *(undefined4 *)(iVar9 + 0x128) = 2;
  joylink_tx_softap_result(param_1,0);
  sleep(1);
  printf((char *)(DAT_000eaa28 + 0xea830),DAT_000eaa2c + 0xea828,DAT_000eaa24 + 0xea8ac,500);
  fflush((FILE *)*puVar7);
  printf((char *)(DAT_000eaa30 + 0xea848));
  return 0;
}

// 0x000eaa68  joylink_udp_broad_send
ssize_t joylink_udp_broad_send(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int iVar2;
  sockaddr local_28;

  iVar2 = DAT_000eab58 + 0xeaa8c;
  if (param_1 == *(int *)(DAT_000eab54 + 0xeaa7c)) {
    local_28.sa_data[2] = '\0';
    local_28.sa_data[3] = '\0';
    local_28.sa_data[4] = '\0';
    local_28.sa_data[5] = '\0';
    local_28.sa_data[6] = '\0';
    local_28.sa_data[7] = '\0';
    local_28.sa_data[8] = '\0';
    local_28.sa_data[9] = '\0';
    local_28.sa_data[10] = '\0';
    local_28.sa_data[0xb] = '\0';
    local_28.sa_data[0xc] = '\0';
    local_28.sa_data[0xd] = '\0';
    local_28.sa_family = 2;
    local_28.sa_data[0] = '\'';
    local_28.sa_data[1] = '\x0f';
    local_28.sa_data._2_4_ = inet_addr((char *)(DAT_000eab5c + 0xeaaa8));
    sVar1 = sendto(param_1,param_2,param_3,0,&local_28,0x10);
    printf((char *)(DAT_000eab68 + 0xeab18),DAT_000eab60 + 0xeab08,DAT_000eab64 + 0xeab0c,0x7e,
           param_1,param_3);
    fflush((FILE *)**(undefined4 **)(iVar2 + DAT_000eab6c));
    printf((char *)(DAT_000eab70 + 0xeab34));
  }
  else {
    puts((char *)(DAT_000eab74 + 0xeab4c));
    sVar1 = -1;
  }
  return sVar1;
}

// 0x000eab78  joylink_softap_socket_send
ssize_t joylink_softap_socket_send(int param_1,void *param_2,size_t param_3,int param_4)

{
  size_t sVar1;
  ssize_t sVar2;
  int iVar3;
  bool bVar4;

  bVar4 = param_2 == (void *)0x0;
  sVar1 = 0;
  if (!bVar4) {
    sVar1 = param_3;
  }
  if ((bVar4 || param_3 == 0) || (int)sVar1 < 0) {
    param_4 = 1;
  }
  if ((!bVar4 && param_3 != 0) && (int)sVar1 >= 0) {
    param_4 = 0;
  }
  iVar3 = DAT_000ead2c + 0xeaba0;
  if (param_4 == 0 && -1 < param_1) {
    if (param_1 == *(int *)(DAT_000ead30 + 0xeabb4)) {
      sVar2 = send(param_1,param_2,param_3,0);
      printf((char *)(DAT_000ead64 + 0xeacbc),DAT_000ead68 + 0xeacb0,DAT_000ead60 + 0xeacc4,0x99,
             param_3,sVar2);
      fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000ead40));
      printf((char *)(DAT_000ead6c + 0xeacd8));
      return sVar2;
    }
    if (param_1 == *(int *)(DAT_000ead30 + 0xeabb0)) {
      sVar2 = sendto(param_1,param_2,param_3,0,*(sockaddr **)(iVar3 + DAT_000ead48),
                     **(socklen_t **)(iVar3 + DAT_000ead4c));
      printf((char *)(DAT_000ead54 + 0xeac60),DAT_000ead58 + 0xeac54,DAT_000ead50 + 0xeac68,0x9c,
             param_3,sVar2);
      fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000ead40));
      printf((char *)(DAT_000ead5c + 0xeac7c));
      return sVar2;
    }
    printf((char *)(DAT_000ead38 + 0xeabe8),DAT_000ead3c + 0xeabe0,DAT_000ead34 + 0xeabf4,0x9e);
    fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000ead40));
    printf((char *)(DAT_000ead44 + 0xeac04));
  }
  else {
    printf((char *)(DAT_000ead74 + 0xead08),DAT_000ead78 + 0xead00,DAT_000ead70 + 0xead14,0x94);
    fflush((FILE *)**(undefined4 **)(iVar3 + DAT_000ead40));
    printf((char *)(DAT_000ead7c + 0xead24));
  }
  return -1;
}

// 0x000ead80  joylink_softap_start
undefined4 joylink_softap_start(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  time_t tVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ssize_t sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int local_70c;
  socklen_t local_700;
  timeval local_6fc;
  sockaddr local_6f4;
  sockaddr local_6e4 [7];
  undefined4 uStack_668;
  undefined1 uStack_664;
  undefined1 auStack_663 [257];
  undefined1 auStack_562 [314];
  undefined1 auStack_428 [1028];

  iVar12 = DAT_000eb6a4 + 0xeada0;
  memset(auStack_428,0,0x400);
  memset(&uStack_664,0,0x23b);
  local_6e4[0].sa_family = 2;
  local_6e4[0].sa_data[0] = '\x10';
  local_6e4[0].sa_data[1] = -0x20;
  local_6e4[0].sa_data[2] = '\0';
  local_6e4[0].sa_data[3] = '\0';
  local_6e4[0].sa_data[4] = '\0';
  local_6e4[0].sa_data[5] = '\0';
  local_6e4[0].sa_data[6] = '\0';
  local_6e4[0].sa_data[7] = '\0';
  local_6e4[0].sa_data[8] = '\0';
  local_6e4[0].sa_data[9] = '\0';
  local_6e4[0].sa_data[10] = '\0';
  local_6e4[0].sa_data[0xb] = '\0';
  local_6e4[0].sa_data[0xc] = '\0';
  local_6e4[0].sa_data[0xd] = '\0';
  iVar2 = socket(2,2,0);
  local_6f4.sa_family = 1;
  local_6f4.sa_data[0] = '\0';
  local_6f4.sa_data[1] = '\0';
  iVar3 = setsockopt(iVar2,1,6,&local_6f4,4);
  if (iVar3 < 0) {
    printf((char *)(DAT_000eb788 + 0xeb590),DAT_000eb78c + 0xeb588,DAT_000eb784 + 0xeb5b8,0x32);
    puVar18 = *(undefined4 **)(iVar12 + DAT_000eb6b4);
    fflush((FILE *)*puVar18);
    printf((char *)(DAT_000eb790 + 0xeb5b0));
    iVar3 = -1;
    close(iVar2);
  }
  else {
    iVar3 = bind(iVar2,local_6e4,0x10);
    if (iVar3 < 0) {
      printf((char *)(DAT_000eb7b8 + 0xeb674),DAT_000eb7bc + 0xeb66c,DAT_000eb7b4 + 0xeb69c,0x38);
      puVar18 = *(undefined4 **)(iVar12 + DAT_000eb6b4);
      fflush((FILE *)*puVar18);
      printf((char *)(DAT_000eb7c0 + 0xeb694));
      iVar3 = -1;
      close(iVar2);
    }
    else {
      printf((char *)(DAT_000eb6ac + 0xeae90),DAT_000eb6b0 + 0xeae88,DAT_000eb6a8 + 0xeaeb8,0x3c);
      puVar18 = *(undefined4 **)(iVar12 + DAT_000eb6b4);
      fflush((FILE *)*puVar18);
      printf((char *)(DAT_000eb6b8 + 0xeaeb0));
      iVar3 = iVar2;
    }
  }
  *(int *)(DAT_000eb6bc + 0xeaec8) = iVar3;
  local_6e4[0].sa_data[2] = '\0';
  local_6e4[0].sa_data[3] = '\0';
  local_6e4[0].sa_data[4] = '\0';
  local_6e4[0].sa_data[5] = '\0';
  local_6e4[0].sa_data[6] = '\0';
  local_6e4[0].sa_data[7] = '\0';
  local_6e4[0].sa_data[8] = '\0';
  local_6e4[0].sa_data[9] = '\0';
  local_6e4[0].sa_data[0] = '\v';
  local_6e4[0].sa_data[1] = -0x48;
  local_6e4[0].sa_data[10] = '\0';
  local_6e4[0].sa_data[0xb] = '\0';
  local_6e4[0].sa_data[0xc] = '\0';
  local_6e4[0].sa_data[0xd] = '\0';
  local_6e4[0].sa_family = 2;
  iVar2 = socket(2,1,0);
  iVar3 = bind(iVar2,local_6e4,0x10);
  if (iVar3 < 0) {
    printf((char *)(DAT_000eb7a8 + 0xeb62c),DAT_000eb7ac + 0xeb624,DAT_000eb7a4 + 0xeb668,0x57);
    fflush((FILE *)*puVar18);
    printf((char *)(DAT_000eb7b0 + 0xeb640));
    iVar3 = -1;
    close(iVar2);
  }
  else {
    iVar3 = listen(iVar2,0);
    if (iVar3 < 0) {
      printf((char *)(DAT_000eb798 + 0xeb5e4),DAT_000eb79c + 0xeb5dc,DAT_000eb794 + 0xeb620,0x5e);
      fflush((FILE *)*puVar18);
      printf((char *)(DAT_000eb7a0 + 0xeb5f8));
      iVar3 = -1;
      close(iVar2);
    }
    else {
      printf((char *)(DAT_000eb6c4 + 0xeaf48),DAT_000eb6c8 + 0xeaf40,DAT_000eb6c0 + 0xeaf84,0x62);
      fflush((FILE *)*puVar18);
      printf((char *)(DAT_000eb6cc + 0xeaf5c));
      iVar3 = iVar2;
    }
  }
  local_70c = 0;
  *(int *)(DAT_000eb6d0 + 0xeaf7c) = iVar3;
  joylink_softap_init();
  iVar3 = DAT_000eb6d4 + 0xeaff0;
  iVar2 = DAT_000eb6d8 + 0xeaff4;
  iVar13 = DAT_000eb6dc + 0xeaffc;
  bVar1 = false;
  do {
    do {
      pcVar14 = local_6f4.sa_data + 10;
      do {
        pcVar14 = pcVar14 + 4;
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
      } while (pcVar14 != (char *)&uStack_668);
      uVar11 = *(uint *)(DAT_000eb6e0 + 0xeafe4);
      if (-1 < (int)uVar11) {
        iVar7 = ((int)uVar11 >> 5) * 4;
        *(uint *)(local_6e4[0].sa_data + iVar7 + -2) =
             *(uint *)(local_6e4[0].sa_data + iVar7 + -2) | 1 << (uVar11 & 0x1f);
      }
      uVar15 = *(uint *)(DAT_000eb6e4 + 0xeb01c);
      if (-1 < (int)uVar15) {
        iVar7 = ((int)uVar15 >> 5) * 4;
        *(uint *)(local_6e4[0].sa_data + iVar7 + -2) =
             *(uint *)(local_6e4[0].sa_data + iVar7 + -2) | 1 << (uVar15 & 0x1f);
      }
      uVar10 = *(uint *)(DAT_000eb6e8 + 0xeb04c);
      if (-1 < (int)uVar10) {
        iVar7 = ((int)uVar10 >> 5) * 4;
        *(uint *)(local_6e4[0].sa_data + iVar7 + -2) =
             *(uint *)(local_6e4[0].sa_data + iVar7 + -2) | 1 << (uVar10 & 0x1f);
      }
      if ((int)uVar11 < 0) {
        local_6fc.tv_sec = 2;
        if ((int)uVar15 < (int)uVar10) {
          uVar15 = uVar10;
        }
        local_6fc.tv_usec = 0;
        uVar10 = uVar15 | (int)uVar15 >> 0x1f;
        time((time_t *)0x0);
      }
      else {
        local_6fc.tv_usec = 0;
        if ((int)uVar15 < (int)uVar11) {
          uVar15 = uVar11;
        }
        local_6fc.tv_sec = 2;
        if ((int)uVar10 <= (int)uVar15) {
          uVar10 = uVar15;
        }
        tVar4 = time((time_t *)0x0);
        if ((!bVar1) && (1 < tVar4 - local_70c)) {
          printf((char *)(DAT_000eb6ec + 0xeb0dc),DAT_000eb6f0 + 0xeb0d8,iVar2,0xe0);
          fflush((FILE *)*puVar18);
          printf((char *)(DAT_000eb6f4 + 0xeb0f4));
          joylink_softap_udpbroad(*(undefined4 *)(DAT_000eb6f8 + 0xeb100));
          local_70c = tVar4;
        }
      }
      printf((char *)(DAT_000eb6fc + 0xeb11c),DAT_000eb700 + 0xeb118,iVar3,0xe3);
      fflush((FILE *)*puVar18);
      printf((char *)(DAT_000eb704 + 0xeb130));
      iVar5 = select(uVar10 + 1,(fd_set *)local_6e4,(fd_set *)0x0,(fd_set *)0x0,&local_6fc);
      iVar7 = DAT_000eb70c;
    } while (iVar5 < 1);
    iVar19 = 0;
    iVar16 = DAT_000eb708 + 0xeb1c4;
    piVar17 = (int *)(DAT_000eb710 + 0xeb178);
    do {
      while( true ) {
        iVar6 = *(int *)(iVar7 + 0xeb17c);
        iVar9 = iVar6 + 0x1f;
        if (-1 < iVar6) {
          iVar9 = iVar6;
        }
        if ((*(uint *)(local_6e4[0].sa_data + (iVar9 >> 5) * 4 + -2) & 1 << (iVar6 % 0x20 & 0xffU))
            != 0) break;
        iVar6 = *(int *)(iVar7 + 0xeb178);
        iVar9 = iVar6 + 0x1f;
        if (-1 < iVar6) {
          iVar9 = iVar6;
        }
        if ((*(uint *)(local_6e4[0].sa_data + (iVar9 >> 5) * 4 + -2) & 1 << (iVar6 % 0x20 & 0xffU))
            != 0) {
          memset(auStack_428,0,0x400);
          sVar8 = recv(iVar6,auStack_428,0x400,0);
          if (sVar8 < 1) {
            close(*(int *)(iVar7 + 0xeb178));
            iVar9 = DAT_000eb758;
            *(undefined4 *)(iVar7 + 0xeb178) = 0xffffffff;
            printf((char *)(DAT_000eb75c + 0xeb4ac),DAT_000eb760 + 0xeb4a4,iVar9 + 0xeb4fc,0x102);
            fflush((FILE *)*puVar18);
            printf((char *)(DAT_000eb764 + 0xeb4c0));
            goto LAB_000eb1f8;
          }
          printf((char *)(DAT_000eb738 + 0xeb39c),DAT_000eb73c + 0xeb38c,DAT_000eb734 + 0xeb3e4,
                 0x105,auStack_428,sVar8);
          fflush((FILE *)*puVar18);
          printf((char *)(DAT_000eb740 + 0xeb3b0));
          iVar9 = joylink_softap_data_packet_handle
                            (*(undefined4 *)(iVar7 + 0xeb178),auStack_428,(int)(short)sVar8);
          bVar1 = 0 < iVar9;
        }
        iVar6 = *piVar17;
        iVar9 = iVar6 + 0x1f;
        if (-1 < iVar6) {
          iVar9 = iVar6;
        }
        if ((*(uint *)(local_6e4[0].sa_data + (iVar9 >> 5) * 4 + -2) & 1 << (iVar6 % 0x20 & 0xffU))
            != 0) {
          memset(auStack_428,0,0x400);
          sVar8 = recvfrom(iVar6,auStack_428,0x400,0,*(sockaddr **)(iVar12 + DAT_000eb744),
                           *(socklen_t **)(iVar12 + DAT_000eb748));
          if (sVar8 < 1) {
            close(*piVar17);
            iVar9 = DAT_000eb768;
            iVar6 = DAT_000eb76c + 0xeb4e4;
            *piVar17 = -1;
            printf((char *)(iVar9 + 0xeb4f0),iVar6,iVar16,0x113);
            fflush((FILE *)*puVar18);
            printf((char *)(DAT_000eb770 + 0xeb504));
          }
          else {
            printf((char *)(DAT_000eb74c + 0xeb440),DAT_000eb750 + 0xeb434,iVar13,0x116,auStack_428,
                   sVar8);
            fflush((FILE *)*puVar18);
            printf((char *)(DAT_000eb754 + 0xeb454));
            iVar9 = joylink_softap_data_packet_handle(*piVar17,auStack_428,(int)(short)sVar8);
            bVar1 = 0 < iVar9;
          }
        }
LAB_000eb1f8:
        iVar19 = iVar19 + 1;
        if (iVar19 == iVar5) goto LAB_000eb2d4;
      }
      local_6f4.sa_family = 0;
      local_6f4.sa_data[0] = '\0';
      local_6f4.sa_data[1] = '\0';
      local_6f4.sa_data[2] = '\0';
      local_6f4.sa_data[3] = '\0';
      local_6f4.sa_data[4] = '\0';
      local_6f4.sa_data[5] = '\0';
      local_6f4.sa_data[6] = '\0';
      local_6f4.sa_data[7] = '\0';
      local_6f4.sa_data[8] = '\0';
      local_6f4.sa_data[9] = '\0';
      local_6f4.sa_data[10] = '\0';
      local_6f4.sa_data[0xb] = '\0';
      local_6f4.sa_data[0xc] = '\0';
      local_6f4.sa_data[0xd] = '\0';
      iVar6 = accept(iVar6,&local_6f4,&local_700);
      iVar9 = DAT_000eb774;
      if ((-1 < iVar6) && (*(int *)(iVar7 + 0xeb178) < 0)) {
        *(int *)(iVar7 + 0xeb178) = iVar6;
        printf((char *)(DAT_000eb778 + 0xeb554),DAT_000eb77c + 0xeb54c,iVar9 + 0xeb5a4,0xf3);
        fflush((FILE *)*puVar18);
        printf((char *)(DAT_000eb780 + 0xeb568));
        goto LAB_000eb1f8;
      }
      iVar19 = iVar19 + 1;
      close(iVar6);
      printf((char *)(DAT_000eb718 + 0xeb2b8),DAT_000eb71c + 0xeb2b0,DAT_000eb714 + 0xeb308,0xf7);
      fflush((FILE *)*puVar18);
      printf((char *)(DAT_000eb720 + 0xeb2cc));
    } while (iVar19 != iVar5);
LAB_000eb2d4:
    iVar7 = joylink_softap_result(&uStack_664);
    if (iVar7 != -1) {
      printf((char *)(DAT_000eb728 + 0xeb31c),DAT_000eb72c + 0xeb30c,DAT_000eb724 + 0xeb364,0x120,
             auStack_663,auStack_562);
      fflush((FILE *)*puVar18);
      printf((char *)(DAT_000eb730 + 0xeb330));
      return 0;
    }
  } while( true );
}

// 0x000ec140  QSharedDataPointer<QMqttAuthenticationPropertiesData>::detach_helper()
void QSharedDataPointer<QMqttAuthenticationPropertiesData>::detach_helper
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  piVar2 = (int *)operator new(0x14);
  iVar9 = *param_1;
  *piVar2 = 0;
  piVar3 = *(int **)(iVar9 + 4);
  piVar2[1] = (int)piVar3;
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar3 = *(int **)(iVar9 + 8);
  piVar2[2] = (int)piVar3;
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar3 = *(int **)(iVar9 + 0xc);
  piVar2[3] = (int)piVar3;
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar3 = *(int **)(iVar9 + 0x10);
  if (*piVar3 == 0) {
    if ((*(byte *)((int)piVar3 + 0xb) & 0x80) == 0) {
      iVar4 = QArrayData::allocate
                        (4,4,piVar3[1],*(byte *)((int)piVar3 + 0xb) & 0x80,param_4);
      piVar2[4] = iVar4;
      if (iVar4 == 0) {
        qBadAlloc();
        iVar4 = piVar2[4];
      }
    }
    else {
      iVar4 = QArrayData::allocate
                        (4,4,piVar3[2] & 0x7fffffff,0,param_4);
      piVar2[4] = iVar4;
      if (iVar4 == 0) {
        qBadAlloc();
        iVar4 = piVar2[4];
      }
      *(byte *)(iVar4 + 0xb) = *(byte *)(iVar4 + 0xb) | 0x80;
    }
    if ((*(uint *)(iVar4 + 8) & 0x7fffffff) != 0) {
      iVar7 = *(int *)(iVar9 + 0x10);
      iVar8 = *(int *)(iVar7 + 4);
      iVar5 = iVar7 + *(int *)(iVar7 + 0xc);
      iVar7 = iVar7 + *(int *)(iVar7 + 0xc) + iVar8 * 4;
      iVar6 = iVar4 + *(int *)(iVar4 + 0xc);
      if (iVar5 != iVar7) {
        do {
          iVar5 = iVar5 + 4;
          if (iVar6 != 0) {
            QMqttStringPair::QMqttStringPair(iVar6);
          }
          iVar6 = iVar6 + 4;
        } while (iVar7 != iVar5);
        iVar4 = piVar2[4];
        iVar8 = *(int *)(*(int *)(iVar9 + 0x10) + 4);
      }
      *(int *)(iVar4 + 4) = iVar8;
    }
  }
  else {
    if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
      piVar3 = *(int **)(iVar9 + 0x10);
    }
    piVar2[4] = (int)piVar3;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar9 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar9 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar9 + -1 != 0) || (iVar9 = *param_1, iVar9 == 0)) goto LAB_000ec390;
  piVar3 = *(int **)(iVar9 + 0x10);
  if (*piVar3 == 0) {
LAB_000ec4b8:
    iVar5 = piVar3[3];
    iVar8 = piVar3[1];
    for (iVar4 = (int)piVar3 + iVar5; iVar4 != (int)piVar3 + iVar5 + iVar8 * 4; iVar4 = iVar4 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar3,4,4);
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar3 = *(int **)(iVar9 + 0x10);
      goto LAB_000ec4b8;
    }
  }
  piVar3 = *(int **)(iVar9 + 0xc);
  if (*piVar3 == 0) {
LAB_000ec468:
    QArrayData::deallocate(piVar3,2,4);
    piVar3 = *(int **)(iVar9 + 8);
    iVar4 = *piVar3;
    if (iVar4 != 0) goto LAB_000ec318;
LAB_000ec484:
    QArrayData::deallocate(piVar3,1,4);
    piVar3 = *(int **)(iVar9 + 4);
    iVar4 = *piVar3;
  }
  else {
    if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar3 = *(int **)(iVar9 + 0xc);
        goto LAB_000ec468;
      }
    }
    piVar3 = *(int **)(iVar9 + 8);
    iVar4 = *piVar3;
    if (iVar4 == 0) goto LAB_000ec484;
LAB_000ec318:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar3 = *(int **)(iVar9 + 8);
        goto LAB_000ec484;
      }
    }
    piVar3 = *(int **)(iVar9 + 4);
    iVar4 = *piVar3;
  }
  if (iVar4 == 0) {
LAB_000ec4a0:
    QArrayData::deallocate(piVar3,2,4);
    operator delete(iVar9);
  }
  else {
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar3 = *(int **)(iVar9 + 4);
        goto LAB_000ec4a0;
      }
    }
    operator delete(iVar9);
  }
LAB_000ec390:
  *param_1 = (int)piVar2;
  return;
}

// 0x000ec580  __tcf_0
void __tcf_0(void)

{
  (*(code *)PTR__ZN16QLoggingCategoryD1Ev_003f5970)((int)&DAT_000ec58c + DAT_000ec58c);
  return;
}

// 0x000ec590  lcMqttClient()
int lcMqttClient(void)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_000ec608 + 0xec5a0;
  if (((*(uint *)(DAT_000ec608 + 0xec5b0) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_000ec608 + 0xec5b0), iVar1 != 0)) {
    QLoggingCategory::QLoggingCategory(iVar2,DAT_000ec610 + 0xec5d4);
    __cxa_guard_release(DAT_000ec614 + 0xec5f0);
    atexit((_func_void *)(DAT_000ec618 + 0xec5f0));
  }
  return DAT_000ec60c + 0xec5b4;
}

// 0x000eeef0  __tcf_0
void __tcf_0(void)

{
  (*(code *)PTR__ZN16QLoggingCategoryD1Ev_003f5970)((int)&DAT_000eeefc + DAT_000eeefc);
  return;
}

// 0x000eef00  __tcf_1
void __tcf_1(void)

{
  (*(code *)PTR__ZN16QLoggingCategoryD1Ev_003f5970)(DAT_000eef10 + 0xeef1c);
  return;
}

// 0x000eef64  QHash<QMqttTopicFilter, QMqttSubscription*>::findNode(QMqttTopicFilter const&, unsigned int*) const (.constprop.47)
int * _ZNK5QHashI16QMqttTopicFilterP17QMqttSubscriptionE8findNodeERKS0_Pj_constprop_47
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;

  iVar4 = *param_1;
  if (*(int *)(iVar4 + 0x18) != 0) {
    uVar1 = qHash
                      (param_2,*(undefined4 *)(iVar4 + 0x1c),*(int *)(iVar4 + 0x18),iVar4,param_4);
    piVar7 = (int *)*param_1;
    uVar5 = piVar7[6];
    if (uVar5 != 0) {
      iVar4 = uVar1 - uVar5 * (uVar1 / uVar5);
      piVar2 = *(int **)(piVar7[1] + iVar4 * 4);
      piVar6 = (int *)(piVar7[1] + iVar4 * 4);
      if (piVar2 == piVar7) {
        return piVar6;
      }
      do {
        piVar3 = piVar2;
        if (uVar1 == piVar3[1]) {
          iVar4 = operator==(param_2,piVar3 + 2);
          if (iVar4 != 0) {
            return piVar6;
          }
          piVar3 = (int *)*piVar6;
          piVar7 = (int *)*param_1;
        }
        piVar2 = (int *)*piVar3;
        piVar6 = piVar3;
      } while (piVar7 != (int *)*piVar3);
      return piVar3;
    }
  }
  return param_1;
}

// 0x000ef008  QHash<QMqttTopicFilter, QMqttSubscription*>::remove(QMqttTopicFilter const&) (.part.26)
int _ZN5QHashI16QMqttTopicFilterP17QMqttSubscriptionE6removeERKS0__part_26
              (int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;

  piVar2 = (int *)*param_1;
  if (1 < (uint)piVar2[2]) {
    uVar11 = *(undefined4 *)(DAT_000ef258 + 0xef02c + DAT_000ef25c);
    piVar2 = (int *)QHashData::detach_helper
                              (piVar2,*(undefined4 *)(DAT_000ef258 + 0xef02c + DAT_000ef260),uVar11,
                               0x10,4);
    iVar3 = *param_1;
    piVar6 = (int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 8) == 0) {
LAB_000ef0c8:
      QHashData::free_helper(iVar3,uVar11);
    }
    else if (*(int *)(iVar3 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        iVar3 = *param_1;
        goto LAB_000ef0c8;
      }
    }
    *param_1 = (int)piVar2;
  }
  iVar3 = piVar2[3];
  if (piVar2[6] != 0) {
    uVar4 = qHash(param_2,piVar2[7]);
    piVar2 = (int *)*param_1;
    uVar13 = piVar2[6];
    if (uVar13 != 0) {
      iVar7 = uVar4 - uVar13 * (uVar4 / uVar13);
      piVar6 = *(int **)(piVar2[1] + iVar7 * 4);
      piVar10 = piVar2;
      piVar14 = (int *)(piVar2[1] + iVar7 * 4);
      if (piVar2 != piVar6) {
        do {
          piVar5 = piVar6;
          if (uVar4 == piVar5[1]) {
            iVar7 = operator==(param_2,piVar5 + 2);
            if (iVar7 != 0) {
              piVar6 = (int *)*piVar14;
              piVar2 = (int *)*param_1;
              if (piVar2 != piVar6) {
                piVar10 = (int *)*piVar6;
                if (piVar2 == piVar10) goto LAB_000ef1c8;
                piVar2 = piVar6 + 2;
                piVar5 = piVar10;
                goto LAB_000ef170;
              }
              break;
            }
            piVar5 = (int *)*piVar14;
            piVar10 = (int *)*param_1;
          }
          piVar2 = (int *)*piVar5;
          piVar6 = piVar2;
          piVar14 = piVar5;
        } while (piVar2 != piVar10);
      }
    }
  }
  iVar9 = piVar2[3];
LAB_000ef0bc:
  return iVar3 - iVar9;
LAB_000ef170:
  piVar12 = piVar5 + 2;
  iVar7 = operator==(piVar12,piVar2);
  piVar6 = (int *)*piVar14;
  piVar10 = piVar5;
  if (iVar7 == 0) goto LAB_000ef1c8;
  QMqttTopicFilter::~QMqttTopicFilter(piVar6 + 2);
  QHashData::freeNode(*param_1,piVar6);
  *piVar14 = (int)piVar5;
  iVar7 = *param_1;
  piVar10 = (int *)*piVar5;
  *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + -1;
  if (piVar10 == (int *)iVar7) goto LAB_000ef1cc;
  piVar2 = piVar12;
  piVar5 = piVar10;
  goto LAB_000ef170;
LAB_000ef1c8:
  piVar5 = piVar6;
  piVar12 = piVar5 + 2;
LAB_000ef1cc:
  QMqttTopicFilter::~QMqttTopicFilter(piVar12);
  QHashData::freeNode(*param_1,piVar5);
  *piVar14 = (int)piVar10;
  iVar7 = *param_1;
  iVar9 = *(int *)(iVar7 + 0xc) + -1;
  *(int *)(iVar7 + 0xc) = iVar9;
  if (iVar9 <= *(int *)(iVar7 + 0x18) >> 3) {
    iVar8 = (int)*(short *)(iVar7 + 0x14);
    if (iVar8 < *(short *)(iVar7 + 0x16)) {
      iVar9 = *(short *)(iVar7 + 0x16) + -2;
      if (iVar9 < iVar8) {
        iVar9 = iVar8;
      }
      QHashData::rehash(iVar7,iVar9);
      return iVar3 - *(int *)(*param_1 + 0xc);
    }
  }
  goto LAB_000ef0bc;
}

// 0x000ef264  lcMqttConnection()
int lcMqttConnection(void)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_000ef2dc + 0xef274;
  if (((*(uint *)(DAT_000ef2dc + 0xef294) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_000ef2dc + 0xef294), iVar1 != 0)) {
    QLoggingCategory::QLoggingCategory(iVar2,DAT_000ef2e4 + 0xef2a8);
    __cxa_guard_release(&UNK_000ef2d4 + DAT_000ef2e8);
    atexit((_func_void *)(DAT_000ef2ec + 0xef2c4));
  }
  return DAT_000ef2e0 + 0xef288;
}

// 0x000ef2f4  lcMqttConnectionVerbose()
int lcMqttConnectionVerbose(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000ef370;
  if (((*(uint *)(DAT_000ef370 + 0xef328) & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(DAT_000ef370 + 0xef328), iVar2 != 0)) {
    QLoggingCategory::QLoggingCategory(iVar1 + 0xef314,DAT_000ef378 + 0xef33c);
    __cxa_guard_release(&UNK_000ef36c + DAT_000ef37c);
    atexit((_func_void *)(DAT_000ef380 + 0xef358));
  }
  return DAT_000ef374 + 0xef328;
}
