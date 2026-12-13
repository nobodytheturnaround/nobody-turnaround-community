// ==== WorkOverTimeClock.<ShowPanel>d__1$$MoveNext -> FUN_1802dc0f0 @ 1802dc0f0

void FUN_1802dc0f0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  TimeAsyncUtil_o *pTVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ET_ETTask_bool__o *pEVar7;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c0bad == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5046c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bad = '\x01';
  }
  if (*param_1 == 0) {
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0x12);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar7);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0x12);
      if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
        pEVar7 = (ET_ETTask_bool__o *)0x0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar7);
        }
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *param_1 = -1;
      }
      goto LAB_1802dc384;
    }
    if (*(FrameWork_BasePanel_o **)(param_1 + 10) == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (*(FrameWork_BasePanel_o **)(param_1 + 10),*(System_Object_array **)(param_1 + 0xc),
               (MethodInfo *)0x0);
    lVar2 = *(longlong *)(param_1 + 0xc);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar2 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    plVar3 = *(longlong **)(lVar2 + 0x20);
    plVar6 = (longlong *)0x0;
    if ((plVar3 != (longlong *)0x0) &&
       ((UnityEngine_Events_UnityAction_c *)*plVar3 == UnityEngine_Events_UnityAction_TypeInfo)) {
      plVar6 = plVar3;
    }
    *(longlong **)(param_1 + 0xe) = plVar6;
    if (*(uint *)(lVar2 + 0x18) < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    plVar3 = *(longlong **)(lVar2 + 0x28);
    plVar6 = (longlong *)0x0;
    if ((plVar3 != (longlong *)0x0) &&
       ((UnityEngine_Events_UnityAction_c *)*plVar3 == UnityEngine_Events_UnityAction_TypeInfo)) {
      plVar6 = plVar3;
    }
    *(longlong **)(param_1 + 0x10) = plVar6;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar4 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar4 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsync
                       (pTVar4,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x12) = pEVar7;
      FUN_180c18ae0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_WorkOverTimeClock_<ShowPanel>d__1>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (*(FrameWork_TimerCallback_o **)(param_1 + 0xe) != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke
              (*(FrameWork_TimerCallback_o **)(param_1 + 0xe),(MethodInfo *)0x0);
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar4 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar4 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar7 = TimeAsyncUtil__WaitAsync
                     (pTVar4,DAT_182365fc8,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar7;
  if ((pEVar7->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0x12) = pEVar7;
    FUN_180c18ae0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_WorkOverTimeClock_<ShowPanel>d__1>__
                 );
    return;
  }
LAB_1802dc384:
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (*(FrameWork_TimerCallback_o **)(param_1 + 0x10) != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke
              (*(FrameWork_TimerCallback_o **)(param_1 + 0x10),(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


