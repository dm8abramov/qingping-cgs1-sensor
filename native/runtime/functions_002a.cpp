// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002a20e4  QList<HttpDownload::RequestData>::dealloc(QListData::Data*) (.isra.20)
void _ZN5QListIN12HttpDownload11RequestDataEE7deallocEPN9QListData4DataE_isra_20(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar6 = (undefined4 *)(param_1 + (*(int *)(param_1 + 8) + 4) * 4);
  puVar5 = (undefined4 *)(param_1 + (*(int *)(param_1 + 0xc) + 4) * 4);
  while (puVar6 != puVar5) {
    while( true ) {
      puVar5 = puVar5 + -1;
      piVar4 = (int *)*puVar5;
      if (piVar4 == (int *)0x0) break;
      piVar2 = (int *)piVar4[3];
      if (*piVar2 == 0) {
LAB_002a21bc:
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
          piVar2 = (int *)piVar4[3];
          goto LAB_002a21bc;
        }
      }
      QUrl::~QUrl(piVar4 + 2);
      piVar2 = (int *)*piVar4;
      if (piVar2 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if ((iVar3 + -1 == 0) && (*piVar4 != 0)) {
          operator delete();
        }
      }
      operator delete(piVar4);
      if (puVar6 == puVar5) goto LAB_002a21b0;
    }
  }
LAB_002a21b0:
  QListData::dispose(param_1);
  return;
}

// 0x002ab070  __libc_csu_init
void __libc_csu_init(int argc,char **argv,char **envp)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

                    /* Unresolved local var: size_t size@[???] */
  iVar1 = DAT_002ab0cc;
                    /* Unresolved local var: size_t i@[???] */
  iVar4 = DAT_002ab0c8 + 0x2ab090;
  _init((EVP_PKEY_CTX *)argc);
  iVar4 = iVar4 - (iVar1 + 0x2ab098) >> 2;
  if (iVar4 == 0) {
    return;
  }
  iVar2 = 0;
  puVar3 = (undefined4 *)(iVar1 + 0x2ab098);
  do {
    iVar2 = iVar2 + 1;
    (*(code *)*puVar3)(argc,argv,envp);
    puVar3 = puVar3 + 1;
  } while (iVar2 != iVar4);
  return;
}

// 0x002ab0d0  __libc_csu_fini
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __libc_csu_fini(void)

{
  return;
}

// 0x002ab0d4  atexit
int atexit(_func_void *func)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = *(undefined4 **)(DAT_002ab0f4 + 0x2ab0e8 + DAT_002ab0f8);
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
  }
  iVar1 = (*(code *)PTR___cxa_atexit_003f5930)(func,0,uVar3);
  return iVar1;
}

// 0x002ab0fc  _fini
void _fini(void)

{
  return;
}
