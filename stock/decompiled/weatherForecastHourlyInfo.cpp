// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0010e0e8  weatherForecastHourlyInfo::~weatherForecastHourlyInfo()
undefined4 * weatherForecastHourlyInfo::~weatherForecastHourlyInfo(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  QDateTime::~QDateTime(param_1 + 3);
  piVar2 = (int *)param_1[2];
  if (*piVar2 == 0) {
LAB_0010e194:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[2];
      goto LAB_0010e194;
    }
  }
  piVar2 = (int *)*param_1;
  if (*piVar2 == 0) {
LAB_0010e180:
    QArrayData::deallocate(piVar2,2,4);
    return param_1;
  }
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)*param_1;
      goto LAB_0010e180;
    }
  }
  return param_1;
}
