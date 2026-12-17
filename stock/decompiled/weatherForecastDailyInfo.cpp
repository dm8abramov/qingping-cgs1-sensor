// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0010e2f4  weatherForecastDailyInfo::~weatherForecastDailyInfo()
undefined4 * weatherForecastDailyInfo::~weatherForecastDailyInfo(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_0010e3c4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[1];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0010e34c;
LAB_0010e3e0:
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
        goto LAB_0010e3c4;
      }
    }
    piVar2 = (int *)param_1[1];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0010e3e0;
LAB_0010e34c:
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
        goto LAB_0010e3e0;
      }
    }
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
  }
  if (iVar3 == 0) {
LAB_0010e3fc:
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
      goto LAB_0010e3fc;
    }
  }
  return param_1;
}
