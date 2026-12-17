// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0014d034  AverageFilter::AverageFilter(int)
int * AverageFilter::AverageFilter(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0;
  param_1[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[1] = 8;
  iVar2 = operator new(0x20);
  *param_1 = iVar2;
  uVar1 = param_1[1] - 1U >> 1;
  iVar5 = iVar2 + uVar1 * 4;
  uVar3 = operator new(0x200);
  *(undefined4 *)(iVar2 + uVar1 * 4) = uVar3;
  param_1[5] = iVar5;
  iVar4 = *(int *)(iVar2 + uVar1 * 4);
  param_1[9] = iVar5;
  param_1[3] = iVar4;
  param_1[4] = iVar4 + 0x200;
  iVar2 = *(int *)(iVar2 + uVar1 * 4);
  param_1[2] = iVar4;
  param_1[7] = iVar2;
  param_1[6] = iVar2;
  param_1[8] = iVar2 + 0x200;
  param_1[10] = param_2;
  return param_1;
}

// 0x0014d104  AverageFilter::pushItem(float)
float AverageFilter::pushItem(float param_1,int *param_2)

{
  int iVar1;
  int *__src;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  int *__dest;
  float *pfVar10;
  uint in_fpscr;
  float extraout_s0;
  float fVar11;
  float fVar12;

  pfVar6 = (float *)param_2[6];
  if (pfVar6 == (float *)(param_2[8] + -4)) {
    piVar9 = (int *)param_2[9];
    uVar4 = param_2[1];
    if (uVar4 - ((int)piVar9 - *param_2 >> 2) < 2) {
      __src = (int *)param_2[5];
      iVar3 = (int)piVar9 - (int)__src >> 2;
      iVar1 = iVar3 + 2;
      if ((uint)(iVar1 * 2) < uVar4) {
        uVar5 = (int)piVar9 + (4 - (int)__src);
        __dest = (int *)(*param_2 + (uVar4 - iVar1 >> 1) * 4);
        if (__dest < __src) {
          if (uVar5 >> 2 != 0) {
            memmove(__dest,__src,uVar5);
          }
        }
        else if (uVar5 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar3 + 1) * 4 - uVar5)),__src,uVar5);
        }
      }
      else {
        if (uVar4 == 0) {
          uVar5 = 3;
        }
        else {
          uVar5 = uVar4 * 2 + 2;
          if (0x3ffffffe < uVar5 && uVar4 * 2 != 0x3ffffffd) {
            iVar3 = std::__throw_bad_alloc();
            pfVar6 = *(float **)(iVar3 + 0x18);
            pfVar10 = *(float **)(iVar3 + 8);
            if (pfVar6 == pfVar10) {
              return DAT_0014d3c0;
            }
            pfVar2 = *(float **)(iVar3 + 0x10);
            pfVar8 = pfVar10;
            iVar1 = *(int *)(iVar3 + 0x14);
            fVar12 = DAT_0014d3c0;
            do {
              fVar11 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              fVar12 = fVar12 + fVar11;
              if (pfVar8 == pfVar2) {
                pfVar8 = *(float **)(iVar1 + 4);
                iVar1 = iVar1 + 4;
                pfVar2 = pfVar8 + 0x80;
              }
            } while (pfVar6 != pfVar8);
            fVar11 = (float)VectorUnsignedToFloat
                                      (((int)pfVar6 - *(int *)(iVar3 + 0x1c) >> 2) +
                                       ((*(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x14) >> 2) + -1)
                                       * 0x80 + ((int)*(float **)(iVar3 + 0x10) - (int)pfVar10 >> 2)
                                       ,(byte)(in_fpscr >> 0x16) & 3);
            return fVar12 / fVar11;
          }
        }
        iVar7 = operator new(uVar5 << 2);
        uVar4 = (param_2[9] + 4) - param_2[5];
        __dest = (int *)(iVar7 + (uVar5 - iVar1 >> 1) * 4);
        if (uVar4 >> 2 != 0) {
          memmove(__dest,(void *)param_2[5],uVar4);
        }
        operator delete(*param_2);
        *param_2 = iVar7;
        param_2[1] = uVar5;
      }
      param_2[5] = (int)__dest;
      iVar1 = *__dest;
      piVar9 = __dest + iVar3;
      param_2[3] = iVar1;
      param_2[4] = iVar1 + 0x200;
      param_2[9] = (int)piVar9;
      iVar3 = __dest[iVar3];
      param_2[7] = iVar3;
      param_2[8] = iVar3 + 0x200;
    }
    iVar3 = operator new(0x200);
    piVar9[1] = iVar3;
    iVar3 = param_2[9];
    iVar1 = iVar3 + 4;
    if ((float *)param_2[6] != (float *)0x0) {
      *(float *)param_2[6] = param_1;
    }
    param_2[9] = iVar1;
    iVar7 = 0;
    iVar3 = *(int *)(iVar3 + 4);
    param_2[7] = iVar3;
    param_2[6] = iVar3;
    param_2[8] = iVar3 + 0x200;
    param_1 = extraout_s0;
  }
  else {
    iVar3 = param_2[7];
    iVar1 = param_2[9];
    if (pfVar6 != (float *)0x0) {
      *pfVar6 = param_1;
    }
    param_2[6] = (int)(pfVar6 + 1);
    iVar7 = (int)(pfVar6 + 1) - iVar3 >> 2;
  }
  iVar3 = param_2[2];
  if ((uint)param_2[10] <
      (uint)(iVar7 + ((iVar1 - param_2[5] >> 2) + -1) * 0x80 + (param_2[4] - iVar3 >> 2))) {
    if (iVar3 != param_2[4] + -4) {
      param_2[2] = iVar3 + 4;
      return param_1;
    }
    param_1 = (float)operator delete(param_2[3]);
    iVar3 = param_2[5];
    param_2[5] = iVar3 + 4;
    iVar3 = *(int *)(iVar3 + 4);
    param_2[3] = iVar3;
    param_2[2] = iVar3;
    param_2[4] = iVar3 + 0x200;
  }
  return param_1;
}

// 0x0014d334  AverageFilter::getAverageValue()
float AverageFilter::getAverageValue(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;

  pfVar2 = *(float **)(param_1 + 0x18);
  pfVar5 = *(float **)(param_1 + 8);
  if (pfVar2 == pfVar5) {
    return DAT_0014d3c0;
  }
  pfVar1 = *(float **)(param_1 + 0x10);
  pfVar3 = pfVar5;
  iVar4 = *(int *)(param_1 + 0x14);
  fVar7 = DAT_0014d3c0;
  do {
    fVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar7 = fVar7 + fVar6;
    if (pfVar3 == pfVar1) {
      pfVar3 = *(float **)(iVar4 + 4);
      iVar4 = iVar4 + 4;
      pfVar1 = pfVar3 + 0x80;
    }
  } while (pfVar2 != pfVar3);
  fVar6 = (float)VectorUnsignedToFloat
                           (((int)pfVar2 - *(int *)(param_1 + 0x1c) >> 2) +
                            ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x14) >> 2) + -1) * 0x80
                            + ((int)*(float **)(param_1 + 0x10) - (int)pfVar5 >> 2),
                            (byte)(in_fpscr >> 0x16) & 3);
  return fVar7 / fVar6;
}
