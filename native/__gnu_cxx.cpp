// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002030f8  bool __gnu_cxx::__ops::_Iter_comp_iter<WiFiRunner::autoRefreshWiFiList()::'lambda'(apInfo, apInfo)>::operator()<QList<apInfo>::iterator, QList<apInfo>::iterator>(QList<apInfo>::iterator, QList<apInfo>::iterator) (.isra.20)
bool _ZN9__gnu_cxx5__ops15_Iter_comp_iterIZN10WiFiRunner19autoRefreshWiFiListEvEUl6apInfoS3_E_EclIN5QListIS3_E8iteratorES9_EEbT_T0__isra_20
               (undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int *local_c;

  puVar2 = *(undefined4 **)*param_1;
  local_1c = (int *)*puVar2;
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)puVar2[1];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)puVar2[2];
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  local_10 = puVar2[3];
  local_c = (int *)puVar2[4];
  if (1 < *local_c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar1);
    *local_c = *local_c + 1;
    DataMemoryBarrier(0xf);
  }
  puVar2 = *(undefined4 **)*param_2;
  local_30 = (int *)*puVar2;
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = (int *)puVar2[1];
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)puVar2[2];
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_24 = puVar2[3];
  local_20 = (int *)puVar2[4];
  if (1 < *local_20 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = *local_20 + 1;
    DataMemoryBarrier(0xf);
  }
  bVar1 = local_24 < local_10;
  QString::~QString(&local_20);
  QString::~QString(&local_28);
  QString::~QString(&local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_c);
  QString::~QString(&local_14);
  QString::~QString(&local_18);
  QString::~QString(&local_1c);
  return bVar1;
}
