// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00121a3c  QtConcurrent::StoredFunctorCall0<void, void (*)()>::runFunctor()
void QtConcurrent::StoredFunctorCall0<void, void (int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00121a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))();
  return;
}

// 0x00121a44  QtConcurrent::RunFunctionTaskBase<void>::run()
void QtConcurrent::RunFunctionTaskBase<void>::run(void)

{
  return;
}

// 0x00121a48  non-virtual thunk to QtConcurrent::RunFunctionTaskBase<void>::run()
void non-virtual thunk to QtConcurrent::RunFunctionTaskBase<void>::run(int param_1)

{
  QtConcurrent::RunFunctionTaskBase<void>::run(param_1 + -8);
  return;
}

// 0x00121b90  QtConcurrent::RunFunctionTask<void>::run()
void QtConcurrent::RunFunctionTask<void>::run(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00121c64;
  iVar2 = QFutureInterfaceBase::isCanceled();
  if (iVar2 == 0) {
    if (*(code **)(*param_1 + 0xc) != *(code **)(iVar1 + 0x121bac + DAT_00121c68)) {
      (**(code **)(*param_1 + 0xc))(param_1);
      QFutureInterfaceBase::reportFinished(param_1);
      return;
    }
    (*(code *)param_1[4])();
  }
  QFutureInterfaceBase::reportFinished(param_1);
  return;
}

// 0x00121c70  non-virtual thunk to QtConcurrent::RunFunctionTask<void>::run()
void non-virtual thunk to QtConcurrent::RunFunctionTask<void>::run(int param_1)

{
  QtConcurrent::RunFunctionTask<void>::run(param_1 + -8);
  return;
}

// 0x00121c78  QtConcurrent::StoredFunctorCall0<void, void (*)()>::~StoredFunctorCall0()
int * QtConcurrent::StoredFunctorCall0<void, void (int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_00121cc4 + 0x121c90;
  iVar1 = *(int *)(iVar2 + DAT_00121cc8);
  *param_1 = iVar1 + 8;
  param_1[2] = iVar1 + 0x20;
  QRunnable::~QRunnable();
  *param_1 = *(int *)(iVar2 + DAT_00121ccc) + 8;
  QFutureInterfaceBase::~QFutureInterfaceBase(param_1);
  return param_1;
}

// 0x00121cd0  non-virtual thunk to QtConcurrent::StoredFunctorCall0<void, void (*)()>::~StoredFunctorCall0()
void non-virtual thunk to QtConcurrent::StoredFunctorCall0<void, void (int param_1)

{
  QtConcurrent::StoredFunctorCall0<void, void (param_1 + -8);
  return;
}

// 0x00121cd8  QtConcurrent::StoredFunctorCall0<void, void (*)()>::~StoredFunctorCall0()
int * QtConcurrent::StoredFunctorCall0<void, void (int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_00121d2c + 0x121cf0;
  iVar1 = *(int *)(iVar2 + DAT_00121d30);
  *param_1 = iVar1 + 8;
  param_1[2] = iVar1 + 0x20;
  QRunnable::~QRunnable();
  *param_1 = *(int *)(iVar2 + DAT_00121d34) + 8;
  QFutureInterfaceBase::~QFutureInterfaceBase(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00121d38  non-virtual thunk to QtConcurrent::StoredFunctorCall0<void, void (*)()>::~StoredFunctorCall0()
void non-virtual thunk to QtConcurrent::StoredFunctorCall0<void, void (int param_1)

{
  QtConcurrent::StoredFunctorCall0<void, void (param_1 + -8);
  return;
}
