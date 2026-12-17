// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00202808  ConnectCache::~ConnectCache()
int ConnectCache::~ConnectCache(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0xc);
  if (*piVar2 == 0) {
LAB_002028d8:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = *(int **)(param_1 + 8);
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00202860;
LAB_002028f4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = *(int **)(param_1 + 4);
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
        piVar2 = *(int **)(param_1 + 0xc);
        goto LAB_002028d8;
      }
    }
    piVar2 = *(int **)(param_1 + 8);
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002028f4;
LAB_00202860:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = *(int **)(param_1 + 8);
        goto LAB_002028f4;
      }
    }
    piVar2 = *(int **)(param_1 + 4);
    iVar3 = *piVar2;
  }
  if (iVar3 == 0) {
LAB_00202910:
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
      piVar2 = *(int **)(param_1 + 4);
      goto LAB_00202910;
    }
  }
  return param_1;
}
