// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001dca18  timezoneInfo::~timezoneInfo()
undefined4 * timezoneInfo::~timezoneInfo(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_001dcb68:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001dca70;
LAB_001dcb84:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001dcba0;
LAB_001dcab0:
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
        goto LAB_001dcba0;
      }
    }
    piVar2 = (int *)param_1[1];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001dcaf0;
LAB_001dcbbc:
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
        goto LAB_001dcb68;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001dcb84;
LAB_001dca70:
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
        goto LAB_001dcb84;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_001dcab0;
LAB_001dcba0:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[1];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_001dcbbc;
LAB_001dcaf0:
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
        goto LAB_001dcbbc;
      }
    }
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
  }
  if (iVar3 == 0) {
LAB_001dcbd8:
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
      goto LAB_001dcbd8;
    }
  }
  return param_1;
}
