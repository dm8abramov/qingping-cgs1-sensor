// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001b911c  cityInfo::~cityInfo()
undefined4 * cityInfo::~cityInfo(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[6];
  if (*piVar2 == 0) {
LAB_001b92ec:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001b9174;
LAB_001b9308:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001b9324;
LAB_001b91b4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[4];
        goto LAB_001b9324;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001b91f4;
LAB_001b9340:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001b935c;
LAB_001b9234:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[2];
        goto LAB_001b935c;
      }
    }
    piVar2 = (int *)param_1[1];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001b9274;
LAB_001b9378:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_001b92ec;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001b9308;
LAB_001b9174:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_001b9308;
      }
    }
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001b91b4;
LAB_001b9324:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001b9340;
LAB_001b91f4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[3];
        goto LAB_001b9340;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001b9234;
LAB_001b935c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[1];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001b9378;
LAB_001b9274:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[1];
        goto LAB_001b9378;
      }
    }
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
  }
  if (iVar3 == 0) {
LAB_001b9394:
    QArrayData::deallocate(piVar2,2,4);
    return param_1;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)*param_1;
      goto LAB_001b9394;
    }
  }
  return param_1;
}
