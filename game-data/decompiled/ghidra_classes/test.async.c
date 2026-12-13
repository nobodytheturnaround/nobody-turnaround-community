// ==== test.<delayDestroyTask>d__2$$MoveNext -> FUN_181786470 @ 181786470

void FUN_181786470(int *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  longlong local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826cf3ed == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b1c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3ed = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 0xc);
  if (*param_1 == 0) {
    lVar4 = *(longlong *)(param_1 + 0xe);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  else {
    iVar1 = param_1[10];
    if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c925c == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a940 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a944 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c925c = '\x01';
    }
    if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar4 = System_Threading_Tasks_Task__Delay(iVar1,0,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar4;
    cVar3 = System_Threading_Tasks_Task__get_IsCompleted(lVar4,0);
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0xe) = lVar4;
      FUN_180c19090(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter,_test_<delayDestroyTask>d__2>__
                   );
      return;
    }
  }
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar4,0);
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb258 = pcVar5;
  }
  uVar7 = (*DAT_1826cb258)();
  local_res10 = CONCAT44(local_res10._4_4_,uVar7);
  uVar6 = FUN_18011de60(float_TypeInfo,&local_res10);
  uVar6 = System_String__Concat(STR_cancel_delay_say_hello__27298f8,uVar6,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar6,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar2 + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Threading_CancellationTokenSource__ThrowIfDisposed(lVar2,0);
  System_Threading_CancellationTokenSource__NotifyCancellation(lVar2,0,0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== test.<delaySayHello>d__3$$MoveNext -> FUN_181786720 @ 181786720

void FUN_181786720(int *param_1,longlong param_2)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  longlong local_res10;
  int *local_res18;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  local_res18 = param_1;
  if (DAT_1826cf454 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b54 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf454 = '\x01';
  }
  if (*param_1 == 0) {
    lVar3 = *(longlong *)(param_1 + 0xe);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    local_res10 = lVar3;
  }
  else {
    iVar1 = param_1[10];
    lVar3 = *(longlong *)(param_1 + 0xc);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Threading_CancellationTokenSource__ThrowIfDisposed(lVar3,0);
    if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar3 = System_Threading_Tasks_Task__Delay(iVar1,lVar3,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar3;
    cVar2 = System_Threading_Tasks_Task__get_IsCompleted(lVar3,0);
    if (cVar2 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0xe) = lVar3;
      FUN_180c19270(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter,_test_<delaySayHello>d__3>__
                   );
      return;
    }
  }
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar3,0);
  lVar3 = *(longlong *)(param_1 + 0xc);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOCK();
  UNLOCK();
  if (*(int *)(lVar3 + 0x20) < 2) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb258 = pcVar4;
    }
    uVar6 = (*DAT_1826cb258)();
    local_res10 = CONCAT44(local_res10._4_4_,uVar6);
    uVar5 = FUN_18011de60(float_TypeInfo,&local_res10);
    uVar5 = System_String__Concat(STR_Hello__272a138,uVar5,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar5,0);
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_333333333333_272a248,0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


