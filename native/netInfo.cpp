// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001f9258  netInfo::~netInfo()
undefined4 * netInfo::~netInfo(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_001f93a8:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001f92b0;
LAB_001f93c4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001f93e0;
LAB_001f92f0:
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
        goto LAB_001f93e0;
      }
    }
    piVar2 = (int *)param_1[1];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001f9330;
LAB_001f93fc:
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
        piVar2 = (int *)param_1[4];
        goto LAB_001f93a8;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001f93c4;
LAB_001f92b0:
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
        goto LAB_001f93c4;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001f92f0;
LAB_001f93e0:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[1];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001f93fc;
LAB_001f9330:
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
        goto LAB_001f93fc;
      }
    }
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
  }
  if (iVar3 == 0) {
LAB_001f9418:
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
      goto LAB_001f9418;
    }
  }
  return param_1;
}

// 0x0020b384  netInfo::netInfo(netInfo const&)
void netInfo::netInfo(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  if (1 < *piVar2 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)param_2[1];
  param_1[1] = piVar2;
  if (1 < *piVar2 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)param_2[2];
  param_1[2] = piVar2;
  if (1 < *piVar2 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)param_2[3];
  param_1[3] = piVar2;
  if (1 < *piVar2 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)param_2[4];
  param_1[4] = piVar2;
  if (*piVar2 + 1U < 2) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return;
}
