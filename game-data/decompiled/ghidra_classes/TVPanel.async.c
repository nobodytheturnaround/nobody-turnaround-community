// ==== TVPanel.<PlayTV>d__3$$MoveNext -> FUN_1807f6000 @ 1807f6000

void FUN_1807f6000(int *param_1,System_Threading_Tasks_Task_bool__o *param_2)

{
  FrameWork_PlayerManager_o *pFVar1;
  HomeSystem_o *__this;
  longlong lVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  char cVar5;
  System_Threading_Tasks_Task_bool__o *pSVar6;
  System_Threading_Tasks_Task_bool__o *local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c4822 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500ec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4822 = '\x01';
  }
  if (*param_1 == 0) {
    pSVar6 = *(System_Threading_Tasks_Task_bool__o **)(param_1 + 10);
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar1 = (pFVar4->fields).m_PlayerManager;
    if (pFVar1 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar1->fields).GetHomeSystem;
    if (__this == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = HomeSystem__PlayTV(__this,(MethodInfo *)0x0);
    if (pSVar6 == (System_Threading_Tasks_Task_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pSVar6;
    cVar5 = System_Threading_Tasks_Task__get_IsCompleted(pSVar6,0);
    if (cVar5 == '\0') {
      *param_1 = 0;
      *(System_Threading_Tasks_Task_bool__o **)(param_1 + 10) = pSVar6;
      FUN_180c1a040(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<bool>,_TVPanel_<PlayTV>d__3>__
                   );
      return;
    }
  }
  lVar3 = Method_System_Runtime_CompilerServices_TaskAwaiter<bool>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar6,0);
  if (pSVar6 == (System_Threading_Tasks_Task_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  (**(code **)**(undefined8 **)(lVar3 + 0xc0))(pSVar6,**(undefined8 **)(lVar2 + 0xc0));
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar4->fields).m_UIManager;
  if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xbc,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


