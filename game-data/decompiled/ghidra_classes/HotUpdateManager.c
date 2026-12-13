// ==== FrameWork.HotUpdateManager.<DownloadBundle>d__2$$MoveNext @ 18023cdb0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_HotUpdateManager_<DownloadBundle>d__2__MoveNext
               (FrameWork_HotUpdateManager__DownloadBundle_d__2_o *__this,MethodInfo *method)

{
  FUN_181d01400(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction);
  return;
}


// ==== FrameWork.HotUpdateManager.<DownloadBundle>d__2$$SetStateMachine @ 18023cdc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_HotUpdateManager_<DownloadBundle>d__2__SetStateMachine
               (FrameWork_HotUpdateManager__DownloadBundle_d__2_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d571f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f764 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d571f = '\x01';
  }
  FUN_180c98230(&(__this->fields).__t__builder.fields.m_task,stateMachine);
  return;
}


// ==== FrameWork.HotUpdateManager$$get_MessageManager @ 181d01280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_MessageManager_o *
FrameWork_HotUpdateManager__get_MessageManager
          (FrameWork_HotUpdateManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5726 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ac4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5726 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pFVar1->fields).m_MessageManager;
}


// ==== FrameWork.HotUpdateManager$$DownloadBundle @ 181d01310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_bool__o *
FrameWork_HotUpdateManager__DownloadBundle(FrameWork_HotUpdateManager_o *__this,MethodInfo *method)

{
  System_Threading_Tasks_Task_bool__o *pSVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  FrameWork_HotUpdateManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d5713 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27abc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5713 = '\x01';
  }
  local_3c = 0;
  local_18 = 0;
  local_20 = __this;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_TypeInfo->_2).bitflags2 & 2)
       != 0) &&
     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_TypeInfo->_2).cctor_finished ==
      0)) {
    FUN_180125050();
  }
  local_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_40 = 0xffffffff;
  FUN_1810c3f00(&local_58,&local_40,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_Start<HotUpdateManager_<DownloadBundle>d__2>__
               );
  pSVar1 = (System_Threading_Tasks_Task_bool__o *)
           FUN_180013810(&local_38,
                         Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_get_Task__
                        );
  return pSVar1;
}


