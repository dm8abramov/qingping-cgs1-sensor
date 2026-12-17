// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000eee8c  QByteArray::~QByteArray()
undefined4 * QByteArray::~QByteArray(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*param_1;
  if (*piVar2 == 0) {
LAB_000eeedc:
    QArrayData::deallocate(piVar2,1,4);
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
      goto LAB_000eeedc;
    }
  }
  return param_1;
}

// 0x0010d80c  QByteArray::reserve(int)
void QByteArray::reserve
               (undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)*param_1;
  if ((*puVar1 < 2) && (param_2 + 1 <= (puVar1[2] & 0x7fffffff))) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
    return;
  }
  uVar2 = puVar1[1];
  if (param_2 < uVar2) {
    param_2 = uVar2;
  }
  QByteArray::reallocData
            (param_1,param_2 + 1,1,uVar2,param_4);
  return;
}
