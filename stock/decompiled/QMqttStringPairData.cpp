// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001056dc  QMqttStringPairData::QMqttStringPairData(QString const&, QString const&)
void QMqttStringPairData::QMqttStringPairData
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  *param_1 = 0;
  param_1[1] = piVar2;
  if (1 < *piVar2 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)*param_3;
  param_1[2] = piVar2;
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

// 0x00105750  QMqttStringPairData::operator==(QMqttStringPairData const&) const
void QMqttStringPairData::operator==(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = operator==(param_1 + 4,param_2 + 4);
  if (iVar1 == 0) {
    return;
  }
  operator==(param_1 + 8,param_2 + 8,extraout_r2,param_4);
  return;
}
