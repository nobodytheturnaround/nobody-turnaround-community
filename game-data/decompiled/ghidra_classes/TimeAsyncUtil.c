// ==== TimeAsyncUtil.<WaitAsync>d__12$$MoveNext @ 18000f1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<WaitAsync>d__12__MoveNext
               (TimeAsyncUtil__WaitAsync_d__12_o *__this,MethodInfo *method)

{
  FUN_1804133b0(&(__this->fields).__4__this);
  return;
}


// ==== TimeAsyncUtil.<WaitAsync>d__12$$SetStateMachine @ 18000f1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<WaitAsync>d__12__SetStateMachine
               (TimeAsyncUtil__WaitAsync_d__12_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3084 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3084 = '\x01';
  }
  return;
}


// ==== TimeAsyncUtil.<WaitAsyncFrame>d__11$$MoveNext @ 18000f230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<WaitAsyncFrame>d__11__MoveNext
               (TimeAsyncUtil__WaitAsyncFrame_d__11_o *__this,MethodInfo *method)

{
  FUN_1804137b0(&(__this->fields).__4__this);
  return;
}


// ==== TimeAsyncUtil.<WaitAsyncFrame>d__11$$SetStateMachine @ 18000f240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<WaitAsyncFrame>d__11__SetStateMachine
               (TimeAsyncUtil__WaitAsyncFrame_d__11_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d4 = '\x01';
  }
  return;
}


// ==== TimeAsyncUtil.<Wait>d__8<Wait_AttenClass>$$MoveNext @ 18009c320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<Wait>d__8<Wait_AttenClass>__MoveNext
               (TimeAsyncUtil__Wait_d__8_Wait_AttenClass__o *__this,MethodInfo_9C320 *method)

{
  FUN_1813e5ed0(&(__this->fields).__4__this);
  return;
}


// ==== TimeAsyncUtil.<Wait>d__8<Wait_NightSettment>$$SetStateMachine @ 18009c330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<Wait>d__8<Wait_NightSettment>__SetStateMachine
               (TimeAsyncUtil__Wait_d__8_Wait_NightSettment__o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,
               MethodInfo_9C330 *method)

{
  ResTools__LoadAssetData_d__19_T__c *pRVar1;
  undefined8 uVar2;
  undefined8 *apuStackX_8 [4];
  
  pRVar1 = method->klass;
  if (((pRVar1->_2).bitflags1 & 1) != 0) {
    return;
  }
  if (((pRVar1->_2).bitflags1 & 4) == 0) {
    apuStackX_8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(pRVar1,apuStackX_8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*apuStackX_8[0]);
  }
  if (((pRVar1->_2).bitflags2 & 0x20) != 0) {
    uVar2 = FUN_180158830((pRVar1->_2).initializationExceptionGCHandle);
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar2,0);
  }
  return;
}


// ==== TimeAsyncUtil.<Wait>d__8<Wait_NightSettment>$$MoveNext @ 18009c350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<Wait>d__8<Wait_NightSettment>__MoveNext
               (TimeAsyncUtil__Wait_d__8_Wait_NightSettment__o *__this,MethodInfo_9C350 *method)

{
  FUN_1813e64b0(&(__this->fields).__4__this);
  return;
}


// ==== TimeAsyncUtil$$get_Inst @ 180412ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TimeAsyncUtil_o * TimeAsyncUtil__get_Inst(MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  TimeAsyncUtil_o *pTVar3;
  System_Collections_Generic_Dictionary_Type__object__o *pSVar4;
  System_Collections_Generic_List_TimerAction__o *pSVar5;
  TimerAction_array *pTVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c308e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4babc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c308e = '\x01';
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (TimeAsyncUtil_TypeInfo->static_fields->_inst != (TimeAsyncUtil_o *)0x0) {
LAB_180412caa:
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    return TimeAsyncUtil_TypeInfo->static_fields->_inst;
  }
  pTVar3 = (TimeAsyncUtil_o *)FUN_18011e230();
  if (DAT_1826c310b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bab4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c310b = '\x01';
  }
  pSVar4 = (System_Collections_Generic_Dictionary_Type__object__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<Type,_object>_TypeInfo);
  if (pSVar4 != (System_Collections_Generic_Dictionary_Type__object__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<Type,_object>__ctor__ + 0x18) + 0xc0)
    ;
    (*(code *)*puVar1)(pSVar4,0,0,puVar1);
    (pTVar3->fields).tcss = pSVar4;
    pSVar5 = (System_Collections_Generic_List_TimerAction__o *)
             FUN_18011e230(System_Collections_Generic_List<TimerAction>_TypeInfo);
    if (pSVar5 != (System_Collections_Generic_List_TimerAction__o *)0x0) {
      lVar2 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)(Method_System_Collections_Generic_List<TimerAction>__ctor__ + 0x18)
                 + 0xc0) + 8);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      pTVar6 = (TimerAction_array *)FUN_18010dcc0(lVar2,5);
      (pSVar5->fields)._items = pTVar6;
      (pTVar3->fields).timeActionList = pSVar5;
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(TimeAsyncUtil_TypeInfo);
      }
      TimeAsyncUtil_TypeInfo->static_fields->_inst = pTVar3;
      goto LAB_180412caa;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TimeAsyncUtil$$.ctor @ 180412cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil___ctor(TimeAsyncUtil_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  System_Collections_Generic_Dictionary_Type__object__o *pSVar3;
  System_Collections_Generic_List_TimerAction__o *pSVar4;
  TimerAction_array *pTVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c310b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bab4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c310b = '\x01';
  }
  pSVar3 = (System_Collections_Generic_Dictionary_Type__object__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<Type,_object>_TypeInfo);
  if (pSVar3 != (System_Collections_Generic_Dictionary_Type__object__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<Type,_object>__ctor__ + 0x18) + 0xc0)
    ;
    (*(code *)*puVar1)(pSVar3,0,0,puVar1);
    (__this->fields).tcss = pSVar3;
    pSVar4 = (System_Collections_Generic_List_TimerAction__o *)
             FUN_18011e230(System_Collections_Generic_List<TimerAction>_TypeInfo);
    if (pSVar4 != (System_Collections_Generic_List_TimerAction__o *)0x0) {
      lVar2 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)(Method_System_Collections_Generic_List<TimerAction>__ctor__ + 0x18)
                 + 0xc0) + 8);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      pTVar5 = (TimerAction_array *)FUN_18010dcc0(lVar2,5);
      (pSVar4->fields)._items = pTVar5;
      (__this->fields).timeActionList = pSVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TimeAsyncUtil$$Update @ 180412e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil__Update(TimeAsyncUtil_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_Collections_Generic_List_TimerAction__o *pSVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3090 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ba98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ba9c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3090 = '\x01';
  }
  pSVar3 = (__this->fields).timeActionList;
  if (pSVar3 == (System_Collections_Generic_List_TimerAction__o *)0x0) {
LAB_180412fa2:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if ((0 < iVar2) && (uVar7 = iVar2 - 1, -1 < (int)uVar7)) {
    lVar6 = (longlong)(int)uVar7 * 8 + 0x20;
    do {
      pSVar3 = (__this->fields).timeActionList;
      if (pSVar3 == (System_Collections_Generic_List_TimerAction__o *)0x0) goto LAB_180412fa2;
      if ((uint)(pSVar3->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar4 == 0) goto LAB_180412fa2;
      if (*(int *)(lVar4 + 0x10) == 0) {
        *(int *)(lVar4 + 0x24) = *(int *)(lVar4 + 0x24) + -1;
        if (*(int *)(lVar4 + 0x24) < 1) {
LAB_180412f0b:
          plVar5 = *(longlong **)(lVar4 + 0x18);
          pSVar3 = (__this->fields).timeActionList;
          if ((pSVar3 == (System_Collections_Generic_List_TimerAction__o *)0x0) ||
             (System_Collections_Generic_List<SerieData>__RemoveAt
                        (pSVar3,uVar7,Method_System_Collections_Generic_List<TimerAction>_RemoveAt__
                        ), plVar5 == (longlong *)0x0)) goto LAB_180412fa2;
          lVar4 = *plVar5;
          bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(lVar4 + 0x128) < bVar1) ||
             (*(ET_ETTask_bool__c **)(*(longlong *)(lVar4 + 200) + -8 + (ulonglong)bVar1 * 8) !=
              ET_ETTask<bool>_TypeInfo)) goto LAB_180412fa2;
          FUN_18000ee10(plVar5,CONCAT71((int7)((ulonglong)lVar4 >> 8),1));
        }
      }
      else if (*(int *)(lVar4 + 0x10) == 1) {
        fVar9 = *(float *)(lVar4 + 0x20);
        fVar8 = (float)UnityEngine_Time__get_deltaTime();
        fVar9 = fVar9 - fVar8;
        *(float *)(lVar4 + 0x20) = fVar9;
        if (fVar9 <= 0.0) goto LAB_180412f0b;
      }
      lVar6 = lVar6 + -8;
      uVar7 = uVar7 - 1;
    } while (-1 < (int)uVar7);
  }
  return;
}


// ==== TimeAsyncUtil$$RemoveTimerAction @ 180412fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeAsyncUtil__RemoveTimerAction
               (TimeAsyncUtil_o *__this,TimerAction_o *action,MethodInfo *method)

{
  System_Collections_Generic_List_TimerAction__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c305e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ba90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ba94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c305e = '\x01';
  }
  pSVar1 = (__this->fields).timeActionList;
  if (pSVar1 != (System_Collections_Generic_List_TimerAction__o *)0x0) {
    cVar4 = System_Collections_Generic_List<Node>__Contains
                      (pSVar1,action,Method_System_Collections_Generic_List<TimerAction>_Contains__)
    ;
    lVar3 = Method_System_Collections_Generic_List<TimerAction>_Remove__;
    if (cVar4 == '\0') {
      return false;
    }
    pSVar1 = (__this->fields).timeActionList;
    if (pSVar1 != (System_Collections_Generic_List_TimerAction__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<TimerAction>_Remove__ + 0x18) + 0xc0) +
                0x110);
      iVar5 = (*(code *)*puVar2)(pSVar1,action,puVar2);
      if (-1 < iVar5) {
        puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar2)(pSVar1,iVar5,puVar2);
      }
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TimeAsyncUtil$$WaitAsyncFrame @ 1804130c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
TimeAsyncUtil__WaitAsyncFrame
          (TimeAsyncUtil_o *__this,int32_t frame,CCancellationToken_o *cancellationToken,
          MethodInfo *method)

{
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  ET_ETTask_bool__o *local_38;
  TimeAsyncUtil_o *local_30;
  int32_t local_28;
  undefined4 local_24;
  CCancellationToken_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c30d1 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4baa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4baa4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d1 = '\x01';
  }
  local_3c = 0;
  local_24 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_30 = __this;
  local_28 = frame;
  local_20 = cancellationToken;
  local_38 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_40 = 0xffffffff;
  FUN_1804137b0(&local_40);
  return local_38;
}


// ==== TimeAsyncUtil$$WaitAsync @ 180413190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
TimeAsyncUtil__WaitAsync
          (TimeAsyncUtil_o *__this,float time,CCancellationToken_o *cancellationToken,
          MethodInfo *method)

{
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  ET_ETTask_bool__o *local_48;
  TimeAsyncUtil_o *local_40;
  float local_38;
  undefined4 local_34;
  CCancellationToken_o *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826c30ad == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4baa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4baac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ad = '\x01';
  }
  local_4c = 0;
  local_34 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_40 = __this;
  local_38 = time;
  local_30 = cancellationToken;
  local_48 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_50 = 0xffffffff;
  FUN_1804133b0(&local_50);
  return local_48;
}


// ==== TimeAsyncUtil.<>c__DisplayClass11_0$$<WaitAsyncFrame>g__CancelAction|0 @ 180413270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<>c__DisplayClass11_0__<WaitAsyncFrame>g__CancelAction_0
               (TimeAsyncUtil___c__DisplayClass11_0_o *__this,MethodInfo *method)

{
  TimeAsyncUtil_o *__this_00;
  ET_ETTask_bool__o *pEVar1;
  bool bVar2;
  
  if (DAT_1826c30bf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30bf = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  if (__this_00 != (TimeAsyncUtil_o *)0x0) {
    bVar2 = TimeAsyncUtil__RemoveTimerAction(__this_00,(__this->fields).timer,(MethodInfo *)0x0);
    if (!bVar2) {
      return;
    }
    pEVar1 = (__this->fields).tcs;
    if (pEVar1 != (ET_ETTask_bool__o *)0x0) {
      FUN_18000ee10(pEVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TimeAsyncUtil.<>c__DisplayClass12_0$$<WaitAsync>g__CancelAction|0 @ 180413310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil_<>c__DisplayClass12_0__<WaitAsync>g__CancelAction_0
               (TimeAsyncUtil___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  TimeAsyncUtil_o *__this_00;
  ET_ETTask_bool__o *pEVar1;
  bool bVar2;
  
  if (DAT_1826c30ea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ea = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  if (__this_00 != (TimeAsyncUtil_o *)0x0) {
    bVar2 = TimeAsyncUtil__RemoveTimerAction(__this_00,(__this->fields).timer,(MethodInfo *)0x0);
    if (!bVar2) {
      return;
    }
    pEVar1 = (__this->fields).tcs;
    if (pEVar1 != (ET_ETTask_bool__o *)0x0) {
      FUN_18000ee10(pEVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TimeAsyncUtil$$Wait<Wait_AttenClass> @ 181902160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_T__o *
TimeAsyncUtil__Wait<Wait_AttenClass>
          (TimeAsyncUtil_o *__this,CCancellationToken_o *cancellationToken,
          MethodInfo_1902160 *method)

{
  MethodInfo *pMVar1;
  ET_ETTask_T__o *pEVar2;
  
  pMVar1 = method->rgctx_data->_0_ET_ETAsyncTaskMethodBuilder_T__Create;
  pEVar2 = (ET_ETTask_T__o *)(*pMVar1->methodPointer)(pMVar1);
  FUN_180010990();
  return pEVar2;
}


// ==== TimeAsyncUtil$$Wait<Wait_NightSettment> @ 1819021c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_T__o *
TimeAsyncUtil__Wait<Wait_NightSettment>
          (TimeAsyncUtil_o *__this,CCancellationToken_o *cancellationToken,
          MethodInfo_19021C0 *method)

{
  MethodInfo *pMVar1;
  ET_ETTask_T__o *pEVar2;
  
  pMVar1 = method->rgctx_data->_0_ET_ETAsyncTaskMethodBuilder_T__Create;
  pEVar2 = (ET_ETTask_T__o *)(*pMVar1->methodPointer)(pMVar1);
  FUN_180010ad0();
  return pEVar2;
}


// ==== TimeAsyncUtil$$<Wait>g__CancelAction|8_0<Wait_NightSettment> @ 181ca3ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil__<Wait>g__CancelAction_8_0<Wait_NightSettment>
               (TimeAsyncUtil_o *__this,MethodInfo_1CA3EA0 *method)

{
  MethodInfo *pMVar1;
  
  pMVar1 = method->rgctx_data->_0_System_Activator_CreateInstance_T_;
  (*pMVar1->methodPointer)(pMVar1);
  if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar1 = method->rgctx_data->_2_TimeAsyncUtil_Notify_T_;
                    /* WARNING: Could not recover jumptable at 0x000181ca3edf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pMVar1->methodPointer)(__this,2,pMVar1);
  return;
}


// ==== TimeAsyncUtil$$Notify<Wait_AttenClass> @ 181ca3ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil__Notify<Wait_AttenClass>
               (TimeAsyncUtil_o *__this,WaitType_Wait_AttenClass_o obj,MethodInfo_1CA3EF0 *method)

{
  Il2CppType *pIVar1;
  System_Collections_Generic_Dictionary_Type__object__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  MethodInfo *pMVar9;
  char cVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  Il2CppObject *pIVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d552f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ba80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ba84 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d552f = '\x01';
  }
  pIVar1 = method->rgctx_data->_0_T;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar12 = System_Type__GetTypeFromHandle(pIVar1,0);
  pSVar2 = (__this->fields).tcss;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__object__o *)0x0) {
LAB_181ca4150:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar3 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<Type,_object>_TryGetValue__ + 0x18) +
              0xc0) + 0x88);
  uVar11 = (*(code *)*puVar3)(pSVar2,uVar12,puVar3);
  if ((int)uVar11 < 0) {
    return;
  }
  pSVar4 = (pSVar2->fields).entries;
  if (pSVar4 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
  goto LAB_181ca4150;
  if ((uint)pSVar4->max_length <= uVar11) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pIVar5 = pSVar4->m_Items[(int)uVar11].fields.value;
  pSVar2 = (__this->fields).tcss;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__object__o *)0x0) goto LAB_181ca4150;
  System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
            (pSVar2,uVar12,Method_System_Collections_Generic_Dictionary<Type,_object>_Remove__);
  pIVar6 = method->rgctx_data->_1_ResultCallback_T_;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar6);
  }
  if (pIVar5 == (Il2CppObject *)0x0) goto LAB_181ca4150;
  pIVar7 = pIVar5->klass;
  cVar10 = FUN_180110520(pIVar6,pIVar7);
  if (cVar10 == '\0') {
    if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_181ca4166:
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar5,pIVar6);
    }
    if ((((((pIVar6->_2).flags & 0x20) == 0) &&
         (cVar10 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2), cVar10 != '\x13')) &&
        (cVar10 != '\x1e')) ||
       (((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
         (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
        (lVar13 = FUN_180137c50(pIVar5), lVar13 == 0)))) {
      pIVar14 = (Il2CppObject *)0x0;
      if (pIVar6 == DAT_1826be1d8) {
        pIVar14 = pIVar5;
      }
      if (pIVar14 == (Il2CppObject *)0x0) goto LAB_181ca4166;
    }
  }
  pIVar6 = method->rgctx_data->_1_ResultCallback_T_;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar6);
  }
  pIVar7 = pIVar5->klass;
  cVar10 = FUN_180110520(pIVar6,pIVar7);
  if (cVar10 == '\0') {
    if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_181ca4144:
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar5,pIVar6);
    }
    if ((((((pIVar6->_2).flags & 0x20) == 0) &&
         (cVar10 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2), cVar10 != '\x13')) &&
        (cVar10 != '\x1e')) ||
       (((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
         (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
        (lVar13 = FUN_180137c50(pIVar5), lVar13 == 0)))) {
      pIVar14 = (Il2CppObject *)0x0;
      if (pIVar6 == DAT_1826be1d8) {
        pIVar14 = pIVar5;
      }
      if (pIVar14 == (Il2CppObject *)0x0) goto LAB_181ca4144;
      goto LAB_181ca4118;
    }
  }
  pIVar14 = pIVar5;
LAB_181ca4118:
  pMVar9 = method->rgctx_data->_2_ResultCallback_T__SetResult;
  (*pMVar9->methodPointer)(pIVar14,(ulonglong)(uint)obj.fields._Error_k__BackingField,pMVar9);
  return;
}


// ==== TimeAsyncUtil$$Notify<Wait_NightSettment> @ 181ca4180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeAsyncUtil__Notify<Wait_NightSettment>
               (TimeAsyncUtil_o *__this,WaitType_Wait_NightSettment_o obj,MethodInfo_1CA4180 *method
               )

{
  Il2CppType *pIVar1;
  System_Collections_Generic_Dictionary_Type__object__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  MethodInfo *pMVar9;
  char cVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  Il2CppObject *pIVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d558c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ba88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ba8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d558c = '\x01';
  }
  pIVar1 = method->rgctx_data->_0_T;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar12 = System_Type__GetTypeFromHandle(pIVar1,0);
  pSVar2 = (__this->fields).tcss;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__object__o *)0x0) {
LAB_181ca43e0:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar3 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<Type,_object>_TryGetValue__ + 0x18) +
              0xc0) + 0x88);
  uVar11 = (*(code *)*puVar3)(pSVar2,uVar12,puVar3);
  if ((int)uVar11 < 0) {
    return;
  }
  pSVar4 = (pSVar2->fields).entries;
  if (pSVar4 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
  goto LAB_181ca43e0;
  if ((uint)pSVar4->max_length <= uVar11) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pIVar5 = pSVar4->m_Items[(int)uVar11].fields.value;
  pSVar2 = (__this->fields).tcss;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__object__o *)0x0) goto LAB_181ca43e0;
  System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
            (pSVar2,uVar12,Method_System_Collections_Generic_Dictionary<Type,_object>_Remove__);
  pIVar6 = method->rgctx_data->_1_ResultCallback_T_;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar6);
  }
  if (pIVar5 == (Il2CppObject *)0x0) goto LAB_181ca43e0;
  pIVar7 = pIVar5->klass;
  cVar10 = FUN_180110520(pIVar6,pIVar7);
  if (cVar10 == '\0') {
    if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_181ca43f6:
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar5,pIVar6);
    }
    if ((((((pIVar6->_2).flags & 0x20) == 0) &&
         (cVar10 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2), cVar10 != '\x13')) &&
        (cVar10 != '\x1e')) ||
       (((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
         (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
        (lVar13 = FUN_180137c50(pIVar5), lVar13 == 0)))) {
      pIVar14 = (Il2CppObject *)0x0;
      if (pIVar6 == DAT_1826be1d8) {
        pIVar14 = pIVar5;
      }
      if (pIVar14 == (Il2CppObject *)0x0) goto LAB_181ca43f6;
    }
  }
  pIVar6 = method->rgctx_data->_1_ResultCallback_T_;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar6);
  }
  pIVar7 = pIVar5->klass;
  cVar10 = FUN_180110520(pIVar6,pIVar7);
  if (cVar10 == '\0') {
    if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_181ca43d4:
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar5,pIVar6);
    }
    if ((((((pIVar6->_2).flags & 0x20) == 0) &&
         (cVar10 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2), cVar10 != '\x13')) &&
        (cVar10 != '\x1e')) ||
       (((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
         (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
        (lVar13 = FUN_180137c50(pIVar5), lVar13 == 0)))) {
      pIVar14 = (Il2CppObject *)0x0;
      if (pIVar6 == DAT_1826be1d8) {
        pIVar14 = pIVar5;
      }
      if (pIVar14 == (Il2CppObject *)0x0) goto LAB_181ca43d4;
      goto LAB_181ca43a8;
    }
  }
  pIVar14 = pIVar5;
LAB_181ca43a8:
  pMVar9 = method->rgctx_data->_2_ResultCallback_T__SetResult;
  (*pMVar9->methodPointer)(pIVar14,(ulonglong)(uint)obj.fields._Error_k__BackingField,pMVar9);
  return;
}


