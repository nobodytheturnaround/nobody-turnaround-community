// ==== ET.AsyncETVoidMethodBuilder$$AwaitOnCompleted<object,-object> @ 180010f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitOnCompleted<object,_object>
               (undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  ulonglong uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c3172 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8d00 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8d04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3172 = '\x01';
  }
  param_3 = (longlong *)*param_3;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  if (param_3 != (longlong *)0x0) {
    lVar3 = *param_3;
    if (*(ushort *)(lVar3 + 0x126) != 0) {
      do {
        if (*(System_Runtime_CompilerServices_IAsyncStateMachine_c **)
             (*(longlong *)(lVar3 + 0xb0) + uVar5 * 0x10) ==
            System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo) {
          lVar3 = ((ulonglong)*(uint *)(*(longlong *)(lVar3 + 0xb0) + 8 + uVar5 * 0x10) + 0x13) *
                  0x10 + lVar3;
          goto LAB_180010fd2;
        }
        uVar4 = (short)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    lVar3 = FUN_180114510(param_3,System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo,0);
LAB_180010fd2:
    puVar1 = *(undefined8 **)(lVar3 + 8);
    *(undefined8 *)(lVar2 + 0x10) = *puVar1;
    *(undefined8 **)(lVar2 + 0x28) = puVar1;
    *(longlong **)(lVar2 + 0x20) = param_3;
    if (*param_2 != 0) {
      FUN_180012350(puVar1,System_Runtime_CompilerServices_INotifyCompletion_TypeInfo,*param_2,lVar2
                   );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTask.<InnerCoroutine>d__10> @ 180011030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTask_<InnerCoroutine>d__10>
               (longlong param_1)

{
  FUN_18042d9e0(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTaskHelper.<>c__DisplayClass1_0.<<WaitAny>g__RunOneTask|0>d<object>> @ 180011040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTaskHelper_<>c__DisplayClass1_0_<<WaitAny>g__RunOneTask_0>d<object>>
               (longlong param_1)

{
  FUN_18042db40(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTaskHelper.<>c__DisplayClass2_0.<<WaitAny>g__RunOneTask|0>d> @ 180011050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTaskHelper_<>c__DisplayClass2_0_<<WaitAny>g__RunOneTask_0>d>
               (longlong param_1)

{
  FUN_18042dca0(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTaskHelper.<>c__DisplayClass3_0.<<WaitAll>g__RunOneTask|0>d<object>> @ 180011060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTaskHelper_<>c__DisplayClass3_0_<<WaitAll>g__RunOneTask_0>d<object>>
               (longlong param_1)

{
  FUN_18042de00(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTaskHelper.<>c__DisplayClass4_0.<<WaitAll>g__RunOneTask|0>d<object>> @ 180011070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTaskHelper_<>c__DisplayClass4_0_<<WaitAll>g__RunOneTask_0>d<object>>
               (longlong param_1)

{
  FUN_18042df60(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTaskHelper.<>c__DisplayClass5_0.<<WaitAll>g__RunOneTask|0>d> @ 180011080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTaskHelper_<>c__DisplayClass5_0_<<WaitAll>g__RunOneTask_0>d>
               (longlong param_1)

{
  FUN_18042e0c0(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTaskHelper.<>c__DisplayClass6_0.<<WaitAll>g__RunOneTask|0>d> @ 180011090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTaskHelper_<>c__DisplayClass6_0_<<WaitAll>g__RunOneTask_0>d>
               (longlong param_1)

{
  FUN_18042e220(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTask.<InnerCoroutine>d__8<bool>> @ 1800110a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTask_<InnerCoroutine>d__8<bool>>
               (longlong param_1)

{
  FUN_18042e380(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTask.<InnerCoroutine>d__8<object>> @ 1800110b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTask_<InnerCoroutine>d__8<object>>
               (longlong param_1)

{
  FUN_18042e4e0(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTask.<InnerCoroutine>d__8<AsyncOperationHandle<object>>> @ 1800110c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTask_<InnerCoroutine>d__8<AsyncOperationHandle<object>>>
               (longlong param_1)

{
  FUN_18042e640(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTask.<InnerCoroutine>d__8<Wait_AttenClass>> @ 1800110d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTask_<InnerCoroutine>d__8<Wait_AttenClass>>
               (longlong param_1)

{
  FUN_18042e7a0(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-ETTask.<InnerCoroutine>d__8<Wait_NightSettment>> @ 1800110e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_ETTask_<InnerCoroutine>d__8<Wait_NightSettment>>
               (longlong param_1)

{
  FUN_18042e900(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-object> @ 1800110f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_object>
               (undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  ulonglong uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c3247 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8d08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8d0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3247 = '\x01';
  }
  param_3 = (longlong *)*param_3;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  if (param_3 != (longlong *)0x0) {
    lVar3 = *param_3;
    if (*(ushort *)(lVar3 + 0x126) != 0) {
      do {
        if (*(System_Runtime_CompilerServices_IAsyncStateMachine_c **)
             (*(longlong *)(lVar3 + 0xb0) + uVar5 * 0x10) ==
            System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo) {
          lVar3 = ((ulonglong)*(uint *)(*(longlong *)(lVar3 + 0xb0) + 8 + uVar5 * 0x10) + 0x13) *
                  0x10 + lVar3;
          goto LAB_1800111c2;
        }
        uVar4 = (short)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    lVar3 = FUN_180114510(param_3,System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo,0);
LAB_1800111c2:
    puVar1 = *(undefined8 **)(lVar3 + 8);
    *(undefined8 *)(lVar2 + 0x10) = *puVar1;
    *(undefined8 **)(lVar2 + 0x28) = puVar1;
    *(longlong **)(lVar2 + 0x20) = param_3;
    if (*param_2 != 0) {
      FUN_180012350(puVar1,System_Runtime_CompilerServices_ICriticalNotifyCompletion_TypeInfo,
                    *param_2,lVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ET.AsyncETVoidMethodBuilder$$AwaitUnsafeOnCompleted<object,-TypingEffect.<DoText>d__8> @ 180011220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__AwaitUnsafeOnCompleted<object,_TypingEffect_<DoText>d__8>
               (longlong param_1)

{
  FUN_18042ea60(param_1 + 0x10);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTask.<InnerCoroutine>d__10> @ 180011230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTask_<InnerCoroutine>d__10>
               (undefined8 param_1,undefined8 param_2)

{
  FUN_181d871a0(param_2);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTaskHelper.<>c__DisplayClass1_0.<<WaitAny>g__RunOneTask|0>d<object>> @ 180011240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTaskHelper_<>c__DisplayClass1_0_<<WaitAny>g__RunOneTask_0>d<object>>
               (void)

{
  FUN_18000f450();
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTaskHelper.<>c__DisplayClass2_0.<<WaitAny>g__RunOneTask|0>d> @ 180011250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTaskHelper_<>c__DisplayClass2_0_<<WaitAny>g__RunOneTask_0>d>
               (undefined8 param_1,undefined8 param_2)

{
  FUN_181d87610(param_2);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTaskHelper.<>c__DisplayClass3_0.<<WaitAll>g__RunOneTask|0>d<object>> @ 180011260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTaskHelper_<>c__DisplayClass3_0_<<WaitAll>g__RunOneTask_0>d<object>>
               (void)

{
  FUN_18000f580();
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTaskHelper.<>c__DisplayClass4_0.<<WaitAll>g__RunOneTask|0>d<object>> @ 180011270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTaskHelper_<>c__DisplayClass4_0_<<WaitAll>g__RunOneTask_0>d<object>>
               (void)

{
  FUN_18000f6b0();
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTaskHelper.<>c__DisplayClass5_0.<<WaitAll>g__RunOneTask|0>d> @ 180011280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTaskHelper_<>c__DisplayClass5_0_<<WaitAll>g__RunOneTask_0>d>
               (undefined8 param_1,undefined8 param_2)

{
  FUN_181d87930(param_2);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTaskHelper.<>c__DisplayClass6_0.<<WaitAll>g__RunOneTask|0>d> @ 180011290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTaskHelper_<>c__DisplayClass6_0_<<WaitAll>g__RunOneTask_0>d>
               (undefined8 param_1,undefined8 param_2)

{
  FUN_181d87c50(param_2);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTask.<InnerCoroutine>d__8<bool>> @ 1800112a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTask_<InnerCoroutine>d__8<bool>>(void)

{
  FUN_18000f7e0();
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTask.<InnerCoroutine>d__8<object>> @ 1800112b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTask_<InnerCoroutine>d__8<object>>(void)

{
  FUN_18000f910();
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTask.<InnerCoroutine>d__8<AsyncOperationHandle<object>>> @ 1800112c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTask_<InnerCoroutine>d__8<AsyncOperationHandle<object>>>
               (void)

{
  FUN_18000fa40();
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTask.<InnerCoroutine>d__8<Wait_AttenClass>> @ 1800112d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTask_<InnerCoroutine>d__8<Wait_AttenClass>>(void)

{
  FUN_18000fb70();
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<ETTask.<InnerCoroutine>d__8<Wait_NightSettment>> @ 1800112e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<ETTask_<InnerCoroutine>d__8<Wait_NightSettment>>(void)

{
  FUN_18000fca0();
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<object> @ 1800112f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<object>(undefined8 param_1,longlong *param_2)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c31b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8d80 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8d84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c31b5 = '\x01';
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800022d0(0,System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$Start<TypingEffect.<DoText>d__8> @ 180011380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__Start<TypingEffect_<DoText>d__8>
               (undefined8 param_1,undefined8 param_2)

{
  FUN_18097d1d0(param_2);
  return;
}


// ==== ET.AsyncETVoidMethodBuilder$$get_Task @ 18004b7b0

undefined1 ET_AsyncETVoidMethodBuilder__get_Task(void)

{
                    /* 0x4b7b0  115  il2cpp_gc_has_strict_wbarriers */
  return 0;
}


// ==== ET.AsyncETVoidMethodBuilder$$SetException @ 18023d260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETVoidMethodBuilder__SetException(void)

{
  FUN_181d86490();
  return;
}


