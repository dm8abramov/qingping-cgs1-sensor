// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0014fe28  TempFixPart::TempFixPart(std::string const&, int*, int, double)
undefined8 *
TempFixPart::TempFixPart
          (undefined8 *param_1,undefined4 param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined8 in_d0;
  undefined8 uVar1;

  *(int *)(param_1 + 8) = *(int *)(DAT_0014ff7c + 0x14fe48 + DAT_0014ff80) + 0xc;
  std::string::assign();
  if (param_1 < param_3 + 2 && param_3 < param_1 + 2) {
    *(undefined4 *)param_1 = *(undefined4 *)param_3;
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_3 + 4);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_3 + 0xc);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_3 + 0x14);
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_3 + 3);
    *(undefined4 *)((int)param_1 + 0x1c) = *(undefined4 *)((int)param_3 + 0x1c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)((int)param_1 + 0x24) = *(undefined4 *)((int)param_3 + 0x24);
  }
  else {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
    uVar1 = param_3[3];
    param_1[2] = param_3[2];
    param_1[3] = uVar1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)((int)param_1 + 0x24) = *(undefined4 *)((int)param_3 + 0x24);
  }
  *(undefined4 *)(param_1 + 5) = param_4;
  param_1[6] = in_d0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  return param_1;
}

// 0x0014ff88  TempFixPart::~TempFixPart()
int TempFixPart::~TempFixPart(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_c [4];

  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 + -0xc != *(int *)(DAT_00150018 + 0x14ff98 + DAT_0015001c)) {
    if (*(int *)(DAT_00150018 + 0x14ff98 + DAT_00150020) == 0) {
      iVar4 = *(int *)(iVar2 + -4);
      *(int *)(iVar2 + -4) = iVar4 + -1;
    }
    else {
      piVar3 = (int *)(iVar2 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(iVar2 + -0xc,auStack_c);
    }
  }
  return param_1;
}

// 0x00150024  TempFixPart::adjust(int, int)
float TempFixPart::adjust(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint in_fpscr;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  uVar1 = *(uint *)(param_1 + 0x28);
  dVar6 = *(double *)(param_1 + 0x30);
  if ((int)uVar1 <= (int)param_2) {
    param_2 = uVar1;
  }
  dVar3 = *(double *)(param_1 + 0x38);
  dVar5 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = (double)VectorSignedToFloat(param_2 & ~((int)param_2 >> 0x1f),(byte)(in_fpscr >> 0x16) & 3
                                     );
  dVar5 = (dVar6 * dVar4) / dVar5;
  uVar1 = in_fpscr & 0xfffffff;
  if (ABS(dVar3) <= ABS(dVar5)) {
    if ((dVar5 != 0.0) && (dVar6 = dVar3 / dVar5, NAN(dVar6))) {
      if (0.0 <= dVar6) {
        iVar2 = (int)(longlong)(dVar6 * 10.0);
      }
      else {
        iVar2 = 0;
      }
      dVar6 = (double)VectorSignedToFloat(param_3,(byte)(uVar1 >> 0x16) & 3);
      dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + iVar2 * 4),
                                          (byte)(uVar1 >> 0x16) & 3);
      dVar3 = dVar3 + ((dVar6 * dVar5) / 10.0) / dVar4;
      *(double *)(param_1 + 0x38) = dVar3;
      return (float)dVar3;
    }
  }
  else if (dVar6 != dVar5) {
    dVar4 = (dVar6 - dVar3) / (dVar6 - dVar5);
    if (NAN(dVar4)) {
      if (0.0 <= dVar4) {
        iVar2 = (int)(longlong)(dVar4 * 10.0);
      }
      else {
        iVar2 = 0;
      }
      dVar4 = (double)VectorSignedToFloat(param_3,(byte)(uVar1 >> 0x16) & 3);
      dVar7 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + iVar2 * 4),
                                          (byte)(uVar1 >> 0x16) & 3);
      dVar3 = dVar3 - (((dVar6 - dVar5) * dVar4) / 10.0) / dVar7;
      *(double *)(param_1 + 0x38) = dVar3;
      return (float)dVar3;
    }
  }
  return (float)dVar3;
}
