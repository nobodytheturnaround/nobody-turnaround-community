// ==== ET.ETTask.<InnerCoroutine>d__8<bool>$$MoveNext @ 18009f270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask_<InnerCoroutine>d__8<bool>__MoveNext
               (ET_ETTask__InnerCoroutine_d__8_bool__o *__this,MethodInfo_9F270 *method)

{
  FUN_1814133f0(&(__this->fields).__u__1);
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__8<object>$$MoveNext @ 18009f280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask_<InnerCoroutine>d__8<object>__MoveNext
               (ET_ETTask__InnerCoroutine_d__8_object__o *__this,MethodInfo_9F280 *method)

{
  longlong lVar1;
  ET_ETTask_T__o *pEVar2;
  ET_ETTask__InnerCoroutine_d__8_T__c *pEVar3;
  Il2CppClass *pIVar4;
  ET_ETTask__InnerCoroutine_d__8_T__c *pEVar5;
  char cVar6;
  Il2CppObject **ppIVar7;
  ET_ETTask_T__o *pEVar8;
  ET_ETTask_T__o *apEStackX_18 [2];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  ppIVar7 = &(__this->fields).__u__1;
  if (DAT_1826ca332 == '\0') {
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc5c + DAT_1826bf490),&uStack_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca332 = '\x01';
  }
  lVar1 = *(longlong *)&__this[1].fields;
  if (*(int *)ppIVar7 == 0) {
    pEVar2 = __this[1].fields.__4__this;
    pEVar3 = method->klass;
    if (((pEVar3->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar3);
    }
    pIVar4 = pEVar3->rgctx_data->_3_ET_ETTask_T_;
    if (((pIVar4->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar4);
    }
    if (pEVar2 == (ET_ETTask_T__o *)0x0) {
      pEVar8 = (ET_ETTask_T__o *)0x0;
      __this[1].fields.__4__this = (ET_ETTask_T__o *)0x0;
      *(undefined4 *)ppIVar7 = 0xffffffff;
    }
    else {
      pEVar8 = (ET_ETTask_T__o *)FUN_18011e180(pEVar2,pIVar4);
      if (pEVar8 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar2,pIVar4);
      }
      __this[1].fields.__4__this = (ET_ETTask_T__o *)0x0;
      *(undefined4 *)ppIVar7 = 0xffffffff;
    }
  }
  else {
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar3 = method->klass;
    if (((pEVar3->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar3);
    }
    pEVar5 = method->klass;
    if (((pEVar5->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar5);
    }
    pEVar8 = (ET_ETTask_T__o *)
             (*pEVar5->rgctx_data->_0_ET_ETTask_T__GetAwaiter->methodPointer)
                       (lVar1,pEVar3->rgctx_data->_0_ET_ETTask_T__GetAwaiter);
    apEStackX_18[0] = pEVar8;
    if (pEVar8 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar3 = method->klass;
    if (((pEVar3->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar3);
    }
    pEVar5 = method->klass;
    if (((pEVar5->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar5);
    }
    cVar6 = (*pEVar5->rgctx_data->_1_ET_ETTask_T__get_IsCompleted->methodPointer)
                      (pEVar8,pEVar3->rgctx_data->_1_ET_ETTask_T__get_IsCompleted);
    if (cVar6 == '\0') {
      *(undefined4 *)ppIVar7 = 0;
      __this[1].fields.__4__this = pEVar8;
      pEVar3 = method->klass;
      if (((pEVar3->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pEVar3);
      }
      FUN_18042e4e0((undefined1 *)((longlong)&(__this->fields).__u__1 + 4),apEStackX_18,ppIVar7,
                    pEVar3->rgctx_data->
                    _2_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted_ETTask_T___ETTask__InnerCoroutine_d__8_T__
                   );
      return;
    }
  }
  if (pEVar8 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar3 = method->klass;
  if (((pEVar3->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pEVar3);
  }
  pEVar5 = method->klass;
  if (((pEVar5->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pEVar5);
  }
  (*pEVar5->rgctx_data->_4_ET_ETTask_T__GetResult->methodPointer)
            (pEVar8,pEVar3->rgctx_data->_4_ET_ETTask_T__GetResult);
  *(undefined4 *)ppIVar7 = 0xfffffffe;
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__8<AsyncOperationHandle<object>>$$MoveNext @ 18009f290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask_<InnerCoroutine>d__8<AsyncOperationHandle<object>>__MoveNext
               (ET_ETTask__InnerCoroutine_d__8_AsyncOperationHandle_object___o *__this,
               MethodInfo_9F290 *method)

{
  FUN_181413910(&(__this->fields).__u__1);
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__8<Wait_AttenClass>$$MoveNext @ 18009f2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask_<InnerCoroutine>d__8<Wait_AttenClass>__MoveNext
               (ET_ETTask__InnerCoroutine_d__8_Wait_AttenClass__o *__this,MethodInfo_9F2A0 *method)

{
  FUN_181413ba0(&(__this->fields).__u__1);
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__8<Wait_NightSettment>$$MoveNext @ 18009f2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask_<InnerCoroutine>d__8<Wait_NightSettment>__MoveNext
               (ET_ETTask__InnerCoroutine_d__8_Wait_NightSettment__o *__this,
               MethodInfo_9F2B0 *method)

{
  FUN_181413e30(&(__this->fields).__u__1);
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__10$$MoveNext @ 18023d2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask_<InnerCoroutine>d__10__MoveNext
               (ET_ETTask__InnerCoroutine_d__10_o *__this,MethodInfo *method)

{
  FUN_181d871a0(&(__this->fields).__u__1);
  return;
}


// ==== ET.ETTask$$get_CompletedTask @ 1804c2600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

undefined1 ET_ETTask__get_CompletedTask(MethodInfo *method)

{
  return 0;
}


// ==== ET.ETTask$$get_IsCompleted @ 181414870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ET_ETTask__get_IsCompleted(ET_ETTask_o *__this,MethodInfo *method)

{
  return (__this->fields).state != 0;
}


// ==== ET.ETTask$$OnCompleted @ 181414880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask__OnCompleted(ET_ETTask_o *__this,System_Action_o *action,MethodInfo *method)

{
  if ((__this->fields).state == 0) {
    (__this->fields).callback = (Il2CppObject *)action;
    return;
  }
  if (action == (System_Action_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke((FrameWork_TimerCallback_o *)action,(MethodInfo *)0x0);
  return;
}


// ==== ET.ETTask$$Create @ 181d86a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o * ET_ETTask__Create(bool fromPool,MethodInfo *method)

{
  System_Collections_Generic_Queue_ETTask__o *pSVar1;
  ET_ETTask_o *pEVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59fb = '\x01';
  }
  if (fromPool) {
    if ((((ET_ETTask_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ET_ETTask_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar1 = ET_ETTask_TypeInfo->static_fields->queue;
    if (pSVar1 != (System_Collections_Generic_Queue_ETTask__o *)0x0) {
      if ((pSVar1->fields)._size == 0) {
        pEVar2 = (ET_ETTask_o *)FUN_18011e230();
        if (pEVar2 != (ET_ETTask_o *)0x0) {
          (pEVar2->fields).fromPool = true;
          return pEVar2;
        }
      }
      else {
        if ((((ET_ETTask_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((ET_ETTask_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar1 = ET_ETTask_TypeInfo->static_fields->queue;
        if (pSVar1 != (System_Collections_Generic_Queue_ETTask__o *)0x0) {
          pEVar2 = (ET_ETTask_o *)
                   System_Collections_Generic_Queue<object>__Dequeue
                             (pSVar1,Method_System_Collections_Generic_Queue<ETTask>_Dequeue__);
          return pEVar2;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar2 = (ET_ETTask_o *)FUN_18011e230();
  return pEVar2;
}


// ==== ET.ETTask$$Recycle @ 181d86ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask__Recycle(ET_ETTask_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_ETTask__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5971 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5971 = '\x01';
  }
  if ((__this->fields).fromPool == false) {
    return;
  }
  (__this->fields).state = 0;
  (__this->fields).callback = (Il2CppObject *)0x0;
  if ((((ET_ETTask_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((ET_ETTask_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(ET_ETTask_TypeInfo);
  }
  pSVar1 = ET_ETTask_TypeInfo->static_fields->queue;
  if (pSVar1 != (System_Collections_Generic_Queue_ETTask__o *)0x0) {
    System_Collections_Generic_Queue<Transform>__Enqueue
              (pSVar1,__this,Method_System_Collections_Generic_Queue<ETTask>_Enqueue__);
    pSVar1 = ET_ETTask_TypeInfo->static_fields->queue;
    if (pSVar1 != (System_Collections_Generic_Queue_ETTask__o *)0x0) {
      if (1000 < (pSVar1->fields)._size) {
        if ((((ET_ETTask_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((ET_ETTask_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar1 = ET_ETTask_TypeInfo->static_fields->queue;
        if (pSVar1 == (System_Collections_Generic_Queue_ETTask__o *)0x0) goto LAB_181d86cc3;
        System_Collections_Generic_Queue<EventDispatcher_EventRecord>__Clear
                  (pSVar1,Method_System_Collections_Generic_Queue<ETTask>_Clear__);
      }
      return;
    }
  }
LAB_181d86cc3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ET.ETTask$$InnerCoroutine @ 181d86cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong ET_ETTask__InnerCoroutine(ET_ETTask_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  undefined8 local_28;
  ET_ETTask_o *pEStack_20;
  undefined8 local_18;
  
  if (DAT_1826d596b == '\0') {
    local_28 = 0;
    pEStack_20 = (ET_ETTask_o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d596b = '\x01';
  }
  local_18 = 0;
  local_28 = 0xffffffff;
  pEStack_20 = __this;
  uVar1 = FUN_181d871a0(&local_28);
  return uVar1 & 0xffffffffffffff00;
}


// ==== ET.ETTask$$Coroutine @ 181d86d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask__Coroutine(ET_ETTask_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  ET_ETTask_o *pEStack_20;
  undefined8 local_18;
  
  if (DAT_1826d596b == '\0') {
    local_28 = 0;
    pEStack_20 = (ET_ETTask_o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d596b = '\x01';
  }
  local_18 = 0;
  local_28 = 0xffffffff;
  pEStack_20 = __this;
  FUN_181d871a0(&local_28);
  return;
}


// ==== ET.ETTask$$GetResult @ 181d86e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask__GetResult(ET_ETTask_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  Il2CppObject *pIVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c3 = '\x01';
  }
  uVar1 = (__this->fields).state;
  if (uVar1 == 1) {
    ET_ETTask__Recycle(__this,(MethodInfo *)0x0);
  }
  else {
    if (uVar1 != 2) {
      uVar3 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
      System_NotSupportedException___ctor(uVar3,STR_ETTask_does_not_allow_call_GetResult_2722b68,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,Method_ET_ETTask_GetResult__);
    }
    pIVar2 = (__this->fields).callback;
    (__this->fields).callback = (Il2CppObject *)0x0;
    ET_ETTask__Recycle(__this,(MethodInfo *)0x0);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar4 = (Il2CppObject *)0x0;
      if (pIVar2->klass ==
          (Il2CppClass *)System_Runtime_ExceptionServices_ExceptionDispatchInfo_TypeInfo) {
        pIVar4 = pIVar2;
      }
      if (pIVar4 != (Il2CppObject *)0x0) {
        FUN_1800021e0(pIVar4);
                    /* WARNING: Subroutine does not return */
        System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(pIVar4,0);
      }
    }
  }
  return;
}


// ==== ET.ETTask$$SetResult @ 181d86f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask__SetResult(ET_ETTask_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *pFVar1;
  undefined8 uVar2;
  FrameWork_TimerCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c8 = '\x01';
  }
  if ((__this->fields).state != 0) {
    uVar2 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
    System_Net_ProtocolViolationException___ctor
              (uVar2,STR_TaskT_TransitionToFinal_AlreadyCompl_26f45b8,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,Method_ET_ETTask_SetResult__);
  }
  (__this->fields).state = 1;
  pFVar1 = (FrameWork_TimerCallback_o *)(__this->fields).callback;
  (__this->fields).callback = (Il2CppObject *)0x0;
  if (pFVar1 != (FrameWork_TimerCallback_o *)0x0) {
    __this_00 = (FrameWork_TimerCallback_o *)0x0;
    if ((Il2CppClass *)pFVar1->klass == (Il2CppClass *)System_Action_TypeInfo) {
      __this_00 = pFVar1;
    }
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== ET.ETTask$$SetException @ 181d86ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask__SetException(ET_ETTask_o *__this,System_Exception_o *e,MethodInfo *method)

{
  FrameWork_TimerCallback_o *pFVar1;
  Il2CppObject *pIVar2;
  undefined8 uVar3;
  FrameWork_TimerCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d5 = '\x01';
  }
  if ((__this->fields).state != 0) {
    uVar3 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
    System_Net_ProtocolViolationException___ctor
              (uVar3,STR_TaskT_TransitionToFinal_AlreadyCompl_26f45b8,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_ET_ETTask_SetException__);
  }
  (__this->fields).state = 2;
  pFVar1 = (FrameWork_TimerCallback_o *)(__this->fields).callback;
  pIVar2 = (Il2CppObject *)System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(e);
  (__this->fields).callback = pIVar2;
  if (pFVar1 != (FrameWork_TimerCallback_o *)0x0) {
    __this_00 = (FrameWork_TimerCallback_o *)0x0;
    if ((Il2CppClass *)pFVar1->klass == (Il2CppClass *)System_Action_TypeInfo) {
      __this_00 = pFVar1;
    }
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== ET.ETTask$$.cctor @ 181d870f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTask___cctor(MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Queue_ETTask__o *pSVar2;
  ET_ETTask_array *pEVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59eb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cb9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59eb = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Queue_ETTask__o *)
           FUN_18011e230(System_Collections_Generic_Queue<ETTask>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Queue_ETTask__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Queue<ETTask>__ctor__ + 0x18) + 0xc0);
  pEVar3 = (ET_ETTask_array *)(*(code *)*puVar1)(puVar1);
  (pSVar2->fields)._array = pEVar3;
  ET_ETTask_TypeInfo->static_fields->queue = pSVar2;
  return;
}


