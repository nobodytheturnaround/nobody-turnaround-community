// ==== MenuPanel.<<OnInit>b__14_0>d$$MoveNext -> FUN_180751790 @ 180751790

void FUN_180751790(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this;
  undefined8 uVar4;
  char cVar5;
  longlong *plVar6;
  TimeAsyncUtil_o *__this_00;
  longlong lVar7;
  ET_ETTask_bool__o *pEVar8;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c442d == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5080c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c442d = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar8 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
      pEVar8 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar8->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar8);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *(longlong *)(lVar2 + 0xa0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c4ce1 == '\0') {
      local_88 = (longlong *)0x0;
      uStack_80 = 0;
      uStack_78 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23730 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23734 + DAT_1826bf490),&local_88)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4ce1 = '\x01';
    }
    local_54 = 0;
    local_28 = 0;
    local_30 = lVar7;
    lVar7 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((*(longlong *)(lVar7 + 0x40) != 0) &&
        (plVar6 = *(longlong **)(*(longlong *)(lVar7 + 0x40) + 0x18), plVar6 != (longlong *)0x0)) ||
       (plVar6 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
       plVar6 != (longlong *)0x0)) {
      (**(code **)(*plVar6 + 400))(plVar6,*(undefined8 *)(*plVar6 + 0x198));
    }
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    local_88._0_4_ = SUB84(plVar6,0);
    local_88._4_4_ = (undefined4)((ulonglong)plVar6 >> 0x20);
    local_50 = (undefined4)local_88;
    uStack_4c = local_88._4_4_;
    uStack_48 = 0;
    uStack_44 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_58 = 0xffffffff;
    local_88 = plVar6;
    FUN_180c1ec70(&local_88,&local_58);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar8 = TimeAsyncUtil__WaitAsync
                       (__this_00,DAT_182365d18,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar8;
    if ((pEVar8->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar8;
      FUN_181246060(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MenuPanel_<<OnInit>b__14_0>d>__
                   );
      return;
    }
  }
  if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = *(undefined8 *)(lVar2 + 0x98);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(uVar4,0,0);
  if (cVar5 == '\0') {
    if (*(longlong *)(lVar2 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = UnityEngine_Component__GetComponent<Renderer>
                      (*(longlong *)(lVar2 + 0x98),
                       Method_UnityEngine_Component_GetComponent<Animator>__);
    if (*(longlong *)(lVar2 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0x98) + 200);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetTriggerString(lVar7,*(undefined8 *)(lVar2 + 0x30),0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


