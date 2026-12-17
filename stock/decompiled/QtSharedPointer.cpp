// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000fb4f0  QtSharedPointer::ExternalRefCountWithCustomDeleter<QMqttControlPacket, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QMqttControlPacket, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    return;
  }
  piVar2 = *(int **)(iVar4 + 4);
  if (*piVar2 == 0) {
LAB_000fb54c:
    QArrayData::deallocate(piVar2,1,4);
    operator delete(iVar4);
    return;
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
      piVar2 = *(int **)(iVar4 + 4);
      goto LAB_000fb54c;
    }
  }
  operator delete(iVar4);
  return;
}

// 0x0010ac70  QtSharedPointer::ExternalRefCountWithCustomDeleter<QTimer, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QTimer, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010ac84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0010ac88  QtSharedPointer::ExternalRefCountWithCustomDeleter<QmlUtils, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QmlUtils, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010ac9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0010ae44  QtSharedPointer::ExternalRefCountWithCustomDeleter<QQmlApplicationEngine, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QQmlApplicationEngine, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010ae58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00121938  QtSharedPointer::ExternalRefCountWithCustomDeleter<GlobalController, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<GlobalController, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0012194c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00121a24  QtSharedPointer::ExternalRefCountWithCustomDeleter<QTranslator, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QTranslator, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00121a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0012892c  QtSharedPointer::ExternalRefCountWithCustomDeleter<AirDataController, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<AirDataController, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00128940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0012898c  QtSharedPointer::ExternalRefCountWithCustomDeleter<CO2Runner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<CO2Runner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001289a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001289a4  QtSharedPointer::ExternalRefCountWithCustomDeleter<PM25Runner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<PM25Runner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001289b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001289bc  QtSharedPointer::ExternalRefCountWithCustomDeleter<AirData, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<AirData, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001289d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00131b10  QtSharedPointer::ExternalRefCountWithCustomDeleter<CO2S8, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<CO2S8, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00131b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00131b28  QtSharedPointer::ExternalRefCountWithCustomDeleter<CO2SCD30, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<CO2SCD30, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00131b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00131b40  QtSharedPointer::ExternalRefCountWithCustomDeleter<CO2SCD40, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<CO2SCD40, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00131b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00139f38  QtSharedPointer::ExternalRefCountWithCustomDeleter<QSerialPort, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QSerialPort, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00139f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0014cf14  QtSharedPointer::ExternalRefCountWithCustomDeleter<PM25API, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<PM25API, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0014cf28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001556a8  QtSharedPointer::ExternalRefCountWithCustomDeleter<TRHRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TRHRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001556bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001556c8  QtSharedPointer::ExternalRefCountWithCustomDeleter<TRHAPI, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TRHAPI, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001556dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001556e0  QtSharedPointer::ExternalRefCountWithCustomDeleter<QSettings, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QSettings, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001556f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0015ca6c  QtSharedPointer::ExternalRefCountWithCustomDeleter<TVOCRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TVOCRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0015ca80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0015ca84  QtSharedPointer::ExternalRefCountWithCustomDeleter<TVOCAPI, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TVOCAPI, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0015ca98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0016a594  QtSharedPointer::ExternalRefCountWithCustomDeleter<TimerData, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TimerData, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0016a5a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0016a5ac  QtSharedPointer::ExternalRefCountWithCustomDeleter<AirmxAppRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<AirmxAppRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0016a5c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001742bc  QtSharedPointer::ExternalRefCountWithCustomDeleter<QMqttClient, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QMqttClient, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001742d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001742d4  QtSharedPointer::ExternalRefCountWithCustomDeleter<QMqttSubscription, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QMqttSubscription, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001742e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178cec  QtSharedPointer::ExternalRefCountWithCustomDeleter<AppController, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<AppController, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178d1c  QtSharedPointer::ExternalRefCountWithCustomDeleter<QThread, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QThread, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178d34  QtSharedPointer::ExternalRefCountWithCustomDeleter<QingpingApp, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QingpingApp, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178d4c  QtSharedPointer::ExternalRefCountWithCustomDeleter<MiioApp, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<MiioApp, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178d64  QtSharedPointer::ExternalRefCountWithCustomDeleter<AirmxApp, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<AirmxApp, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178d7c  QtSharedPointer::ExternalRefCountWithCustomDeleter<HaierApp, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<HaierApp, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178d94  QtSharedPointer::ExternalRefCountWithCustomDeleter<JingdongApp, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<JingdongApp, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178dac  QtSharedPointer::ExternalRefCountWithCustomDeleter<ThirdApp, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<ThirdApp, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00178dc4  QtSharedPointer::ExternalRefCountWithCustomDeleter<AppRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<AppRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00178dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0017b43c  QtSharedPointer::ExternalRefCountWithCustomDeleter<HaierAppRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<HaierAppRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0017b450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0018569c  QtSharedPointer::ExternalRefCountWithCustomDeleter<HaierService, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<HaierService, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001856b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00185b14  QtSharedPointer::ExternalRefCountWithCustomDeleter<JingdongAppRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<JingdongAppRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00185b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00188568  QtSharedPointer::ExternalRefCountWithCustomDeleter<JingdongService, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<JingdongService, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0018857c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0018a094  QtSharedPointer::ExternalRefCountWithCustomDeleter<MiioAppRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<MiioAppRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0018a0a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00195a7c  QtSharedPointer::ExternalRefCountWithCustomDeleter<QingpingRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QingpingRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00195a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0019a24c  QtSharedPointer::ExternalRefCountWithCustomDeleter<ThirdAppRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<ThirdAppRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0019a260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001a3b58  QtSharedPointer::ExternalRefCountWithCustomDeleter<AirEvalution, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<AirEvalution, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001a3b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001a5e34  QtSharedPointer::ExternalRefCountWithCustomDeleter<DeveloperController, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<DeveloperController, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001a5e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001a5e4c  QtSharedPointer::ExternalRefCountWithCustomDeleter<DeveloperRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<DeveloperRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001a5e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001bfa70  QtSharedPointer::ExternalRefCountWithCustomDeleter<LocationController, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<LocationController, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001bfa84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001bfaa0  QtSharedPointer::ExternalRefCountWithCustomDeleter<WeatherData, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<WeatherData, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001bfab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001bfab8  QtSharedPointer::ExternalRefCountWithCustomDeleter<LocationRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<LocationRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001bfacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001c8b24  QtSharedPointer::ExternalRefCountWithCustomDeleter<UpdateController, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<UpdateController, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001c8b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001c8b6c  QtSharedPointer::ExternalRefCountWithCustomDeleter<FirmwareModel, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<FirmwareModel, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001c8b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001c8b84  QtSharedPointer::ExternalRefCountWithCustomDeleter<UpdateRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<UpdateRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001c8b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001d5668  QtSharedPointer::ExternalRefCountWithCustomDeleter<BatteryManager, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<BatteryManager, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001d567c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001d677c  QtSharedPointer::ExternalRefCountWithCustomDeleter<BatteryRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<BatteryRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar5 + 0x10) != *(code **)(DAT_001d689c + 0x1d6794 + DAT_001d68a0)) {
                    /* WARNING: Could not recover jumptable at 0x001d6888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar5 + 0x10))(piVar5);
    return;
  }
  piVar2 = (int *)piVar5[7];
  *piVar5 = *(int *)(DAT_001d689c + 0x1d6794 + DAT_001d68a4) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001d67fc;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001d67fc;
    piVar2 = (int *)piVar5[7];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_001d67fc:
  piVar2 = (int *)piVar5[3];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  QThread::~QThread(piVar5);
  operator delete(piVar5);
  return;
}

// 0x001d70d0  QtSharedPointer::ExternalRefCountWithCustomDeleter<ButtonManager, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<ButtonManager, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001d70e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001d74a0  QtSharedPointer::ExternalRefCountWithCustomDeleter<ButtonRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<ButtonRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001d74b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001db468  QtSharedPointer::ExternalRefCountWithCustomDeleter<DatetimeData, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<DatetimeData, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001db47c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001db480  QtSharedPointer::ExternalRefCountWithCustomDeleter<TimezoneConfig, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TimezoneConfig, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001db494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001dbc74  QtSharedPointer::ExternalRefCountWithCustomDeleter<DatetimeRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<DatetimeRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar5 + 0x10) != *(code **)(DAT_001dbe74 + 0x1dbc8c + DAT_001dbe78)) {
                    /* WARNING: Could not recover jumptable at 0x001dbe40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar5 + 0x10))(piVar5);
    return;
  }
  piVar2 = (int *)piVar5[9];
  *piVar5 = *(int *)(DAT_001dbe74 + 0x1dbc8c + DAT_001dbe7c) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001dbcf4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001dbcf4;
    piVar2 = (int *)piVar5[9];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_001dbcf4:
  piVar2 = (int *)piVar5[7];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)piVar5[5];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)piVar5[3];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  QThread::~QThread(piVar5);
  operator delete(piVar5);
  return;
}

// 0x001dc0d0  QtSharedPointer::ExternalRefCountWithCustomDeleter<DatetimeManager, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<DatetimeManager, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar4 + 0x10) != *(code **)(DAT_001dc340 + 0x1dc0e8 + DAT_001dc344)) {
                    /* WARNING: Could not recover jumptable at 0x001dc2fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x10))(piVar4);
    return;
  }
  piVar5 = (int *)piVar4[0xe];
  *piVar4 = *(int *)(DAT_001dc340 + 0x1dc0e8 + DAT_001dc348) + 8;
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)piVar4[0xc];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)piVar4[10];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)piVar4[8];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)piVar4[3];
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_001dc2d0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001dc2d0;
    piVar5 = (int *)piVar4[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_001dc2d0:
  QObject::~QObject(piVar4);
  operator delete(piVar4);
  return;
}

// 0x001e73c0  QtSharedPointer::ExternalRefCountWithCustomDeleter<ScreenManager, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<ScreenManager, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001e73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001e73f4  QtSharedPointer::ExternalRefCountWithCustomDeleter<ScreenRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<ScreenRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001e7408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001ea4d4  QtSharedPointer::ExternalRefCountWithCustomDeleter<ScreenAPI, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<ScreenAPI, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001ea4e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001eab70  QtSharedPointer::ExternalRefCountWithCustomDeleter<SystemManager, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<SystemManager, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001eab84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001eabb8  QtSharedPointer::ExternalRefCountWithCustomDeleter<SystemRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<SystemRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001eabcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x001f90d4  QtSharedPointer::ExternalRefCountWithCustomDeleter<WiFiAPI, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<WiFiAPI, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001f90e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00201b3c  QtSharedPointer::ExternalRefCountWithCustomDeleter<WiFiManager, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<WiFiManager, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00201b50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0020b290  QtSharedPointer::ExternalRefCountWithCustomDeleter<WiFiRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<WiFiRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0020b2a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00210250  QtSharedPointer::ExternalRefCountWithCustomDeleter<DatabaseRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<DatabaseRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00210264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00210268  QtSharedPointer::ExternalRefCountWithCustomDeleter<TableAirData, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TableAirData, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0021027c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00210280  QtSharedPointer::ExternalRefCountWithCustomDeleter<TableCacheData, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TableCacheData, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00210294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00210298  QtSharedPointer::ExternalRefCountWithCustomDeleter<TableConfig, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<TableConfig, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002102ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00210b5c  QtSharedPointer::ExternalRefCountWithCustomDeleter<DatabaseService, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<DatabaseService, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00210b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00226688  QtSharedPointer::ExternalRefCountWithCustomDeleter<GoogleRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<GoogleRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0022669c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x002266a0  QtSharedPointer::ExternalRefCountWithCustomDeleter<QUdpSocket, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QUdpSocket, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002266b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00226bc4  QtSharedPointer::ExternalRefCountWithCustomDeleter<GoogleService, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<GoogleService, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00226bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00229170  QtSharedPointer::ExternalRefCountWithCustomDeleter<QNetworkAccessManager, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QNetworkAccessManager, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00229184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0023201c  QtSharedPointer::ExternalRefCountWithCustomDeleter<HttpRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<HttpRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00232030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00232034  QtSharedPointer::ExternalRefCountWithCustomDeleter<HttpRequest, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<HttpRequest, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00232048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0023204c  QtSharedPointer::ExternalRefCountWithCustomDeleter<HttpDownload, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<HttpDownload, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00232060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x002325d4  QtSharedPointer::ExternalRefCountWithCustomDeleter<HttpService, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<HttpService, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002325e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00240698  QtSharedPointer::ExternalRefCountWithCustomDeleter<MiioRunner, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<MiioRunner, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002406ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x002406b0  QtSharedPointer::ExternalRefCountWithCustomDeleter<QTcpSocket, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<QTcpSocket, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002406c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x00242374  QtSharedPointer::ExternalRefCountWithCustomDeleter<MiioService, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<MiioService, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00242388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}

// 0x0025b0a4  QtSharedPointer::ExternalRefCountWithCustomDeleter<MqttService, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*)
void QtSharedPointer::ExternalRefCountWithCustomDeleter<MqttService, QtSharedPointer::NormalDeleter>::deleter
               (int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar4 + 0x10) != *(code **)(DAT_0025b264 + 0x25b0bc + DAT_0025b268)) {
                    /* WARNING: Could not recover jumptable at 0x0025b240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x10))(piVar4);
    return;
  }
  piVar5 = (int *)piVar4[9];
  *piVar4 = *(int *)(DAT_0025b264 + 0x25b0bc + DAT_0025b26c) + 8;
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)piVar4[7];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)piVar4[4];
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar2 + -1 == 0) && (piVar4[4] != 0)) {
      operator delete();
    }
  }
  piVar5 = (int *)piVar4[2];
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar2 + -1 == 0) && (piVar4[2] != 0)) {
      operator delete();
    }
  }
  QObject::~QObject(piVar4);
  operator delete(piVar4);
  return;
}
