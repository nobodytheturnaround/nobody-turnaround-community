// ==== ItemDiscardingPanel.<ShowPanel>d__14$$MoveNext -> FUN_18065bf00 @ 18065bf00

void FUN_18065bf00(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar2;
  ItemDiscardingPanelViewCom_o *pIVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  TimeAsyncUtil_o *__this_00;
  UnityEngine_CanvasGroup_o *pUVar5;
  longlong lVar6;
  ET_ETTask_bool__o *pEVar7;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3f01 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50444 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f01 = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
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
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
    (*(__this->klass->vtable)._6_OnFrozen.methodPtr)(__this);
    pIVar3 = (ItemDiscardingPanelViewCom_o *)__this[1].fields.handle.fields.m_InternalOp;
    if (pIVar3 == (ItemDiscardingPanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = ItemDiscardingPanelViewCom__get_UToolto_Toggle(pIVar3,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Toggle__Set(pUVar4);
    pIVar3 = (ItemDiscardingPanelViewCom_o *)__this[1].fields.handle.fields.m_InternalOp;
    if (pIVar3 == (ItemDiscardingPanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = ItemDiscardingPanelViewCom__get_UToolto_Toggle(pIVar3,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar2 = (pUVar4->fields).onValueChanged;
    if (pUVar2 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent<bool>__Invoke(pUVar2,1);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsync
                       (__this_00,DAT_182365e74,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar7;
      FUN_181244d50(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_ItemDiscardingPanel_<ShowPanel>d__14>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(__this->klass->vtable)._7_OnRecovery.methodPtr)(__this);
  pIVar3 = (ItemDiscardingPanelViewCom_o *)__this[1].fields.handle.fields.m_InternalOp;
  if (pIVar3 == (ItemDiscardingPanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = ItemDiscardingPanelViewCom__get_UTrashCan_CanvasGroup(pIVar3,(MethodInfo *)0x0);
  lVar6 = DG_Tweening_DOTweenModuleUI__DOFade(pUVar5,DAT_182365f50,DAT_182365db4,0);
  if (lVar6 != 0) {
    if (*(char *)(lVar6 + 0xe8) == '\0') {
      if (lVar6 == 0) goto LAB_18065c16c;
    }
    else {
      *(undefined4 *)(lVar6 + 0xb4) = 1;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
    }
    if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
      *(undefined1 *)(lVar6 + 0x9c) = 1;
    }
  }
LAB_18065c16c:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


