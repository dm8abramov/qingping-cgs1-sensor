// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001fb1dc  void QAlgorithmsPrivate::qSortHelper<QList<QObject*>::iterator, QObject*, bool (*)(QObject*, QObject*)>(QList<QObject*>::iterator, QList<QObject*>::iterator, QObject* const&, bool (*)(QObject*, QObject*)) (.constprop.73)
void _ZN18QAlgorithmsPrivate11qSortHelperIN5QListIP7QObjectE8iteratorES3_PFbS3_S3_EEEvT_S8_RKT0_T1__constprop_73
               (undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *local_30;
  undefined4 local_2c [2];

  puVar4 = (undefined4 *)*param_1;
  iVar7 = *param_2;
  iVar1 = iVar7 - (int)puVar4 >> 2;
  if (1 < iVar1) {
    do {
      puVar6 = (undefined4 *)(iVar7 + -8);
      *param_2 = iVar7 + -4;
      puVar5 = puVar4 + (iVar1 >> 1);
      iVar7 = WiFiManager::compareWiFi(*(undefined4 *)(iVar7 + -4),*puVar4);
      if (iVar7 != 0) {
        puVar3 = (undefined4 *)*param_1;
        uVar2 = *(undefined4 *)*param_2;
        *(undefined4 *)*param_2 = *puVar3;
        *puVar3 = uVar2;
      }
      if (iVar1 == 2) {
        return;
      }
      iVar7 = WiFiManager::compareWiFi(*puVar5,*(undefined4 *)*param_1);
      if (iVar7 != 0) {
        puVar3 = (undefined4 *)*param_1;
        uVar2 = *puVar5;
        *puVar5 = *puVar3;
        *puVar3 = uVar2;
      }
      iVar7 = WiFiManager::compareWiFi(*(undefined4 *)*param_2,*puVar5);
      if (iVar7 != 0) {
        uVar2 = *(undefined4 *)*param_2;
        *(undefined4 *)*param_2 = *puVar5;
        *puVar5 = uVar2;
      }
      if (iVar1 == 3) {
        return;
      }
      puVar3 = (undefined4 *)*param_2;
      uVar2 = *puVar5;
      *puVar5 = *puVar3;
      *puVar3 = uVar2;
      puVar5 = puVar4;
      if ((puVar4 < puVar6) && (puVar4 < puVar6)) {
        while( true ) {
          puVar5 = puVar4;
          while( true ) {
            puVar4 = puVar5 + 1;
            iVar1 = WiFiManager::compareWiFi(*puVar5,*(undefined4 *)*param_2);
            if (iVar1 == 0) break;
            puVar5 = puVar4;
            if (puVar6 <= puVar4) goto LAB_001fb290;
          }
          if (puVar6 <= puVar5) break;
          puVar3 = puVar6;
          while( true ) {
            puVar6 = puVar3 + -1;
            iVar1 = WiFiManager::compareWiFi(*(undefined4 *)*param_2,*puVar3);
            if (iVar1 == 0) break;
            puVar3 = puVar6;
            if (puVar6 <= puVar5) goto LAB_001fb290;
          }
          if (puVar3 <= puVar5) break;
          uVar2 = *puVar5;
          puVar4 = puVar5 + 1;
          *puVar5 = *puVar3;
          *puVar3 = uVar2;
          puVar5 = puVar4;
          if (puVar6 <= puVar4) break;
        }
      }
LAB_001fb290:
      iVar1 = WiFiManager::compareWiFi(*puVar5,*(undefined4 *)*param_2);
      if (iVar1 != 0) {
        puVar5 = puVar5 + 1;
      }
      uVar2 = *(undefined4 *)*param_2;
      *(undefined4 *)*param_2 = *puVar5;
      *puVar5 = uVar2;
      local_2c[0] = *param_1;
      puVar4 = puVar5 + 1;
      local_30 = puVar5;
      _ZN18QAlgorithmsPrivate11qSortHelperIN5QListIP7QObjectE8iteratorES3_PFbS3_S3_EEEvT_S8_RKT0_T1__constprop_73
                (local_2c,&local_30,param_3);
      iVar7 = *param_2;
      *param_1 = puVar4;
      iVar7 = iVar7 + 4;
      *param_2 = iVar7;
      iVar1 = iVar7 - (int)puVar4 >> 2;
    } while (1 < iVar1);
  }
  return;
}
