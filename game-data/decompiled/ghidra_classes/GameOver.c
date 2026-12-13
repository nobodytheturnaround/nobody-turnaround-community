// ==== GameOver.<<ShowPanel>b__18_1>d$$MoveNext @ 18001d920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver_<<ShowPanel>b__18_1>d__MoveNext
               (GameOver___ShowPanel_b__18_1_d_o *__this,MethodInfo *method)

{
  FUN_1808bddc0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameOver.<ShowStar>d__19$$MoveNext @ 18001d930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver_<ShowStar>d__19__MoveNext(GameOver__ShowStar_d__19_o *__this,MethodInfo *method)

{
  FUN_1808be460(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameOver$$OnInit @ 1808bd540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver__OnInit(GameOver_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c69 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c69 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).exitBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).exitBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((GameOver_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GameOver_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = GameOver_<>c_TypeInfo->static_fields->__9__14_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((GameOver_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameOver_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)GameOver_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_GameOver_<>c_<OnInit>b__14_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_GameOver_<>c_<OnInit>b__14_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        GameOver_<>c_TypeInfo->static_fields->__9__14_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOver$$OnWillShowPanel @ 1808bd6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver__OnWillShowPanel(GameOver_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar3;
  
  Extension__SetVisable((__this->fields).optionOneSucc,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).optionOneFail,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).optionTowSucc,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).optionTowFail,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).optionTowPerfec,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).optionTreeSucc,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).optionTreeFail,false,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).exitBtn;
  if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar1);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  return;
}


// ==== GameOver$$HidePanel @ 1808bd780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver__HidePanel(GameOver_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4c53 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c53 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x65,(MethodInfo *)0x0);
  return;
}


// ==== GameOver$$ShowPanel @ 1808bd830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver__ShowPanel(GameOver_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  plVar8 = (longlong *)0x0;
  if (DAT_1826c4c24 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c24 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).isAch = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__ToCloseEnvir(__this_00,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).mask;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      local_28 = 0;
      uStack_20 = 0;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                (pUVar2,&local_28,(pUVar2->klass->vtable)._23_set_color.method);
      lVar5 = DG_Tweening_DOTweenModuleUI__DOFade
                        ((__this->fields).mask,DAT_182365f50,DAT_182365df8,0);
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0xe8) == '\0')) {
        if (lVar5 == 0) goto LAB_1808bd9ed;
      }
      else {
        *(undefined4 *)(lVar5 + 0xb4) = 1;
        *(undefined8 *)(lVar5 + 0xb8) = 0;
      }
      if ((*(char *)(lVar5 + 0xe8) != '\0') && (*(char *)(lVar5 + 0x100) == '\0')) {
        *(undefined1 *)(lVar5 + 0x9c) = 1;
      }
      uVar3 = *(undefined8 *)(lVar5 + 0x80);
      lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar4 = Method_GameOver_<ShowPanel>b__18_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_GameOver_<ShowPanel>b__18_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar4;
      *(GameOver_o **)(lVar6 + 0x20) = __this;
      plVar7 = (longlong *)System_Delegate__Combine(uVar3,lVar6,0);
      if (plVar7 != (longlong *)0x0) {
        if ((DG_Tweening_TweenCallback_c *)*plVar7 == DG_Tweening_TweenCallback_TypeInfo) {
          plVar8 = plVar7;
        }
        if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(plVar7);
        }
      }
      *(longlong **)(lVar5 + 0x80) = plVar8;
      return;
    }
  }
LAB_1808bd9ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOver$$ShowStar @ 1808bda00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver__ShowStar(GameOver_o *__this,int32_t starCount,UnityEngine_GameObject_o *obj,
                       System_String_o *storyName,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  UnityEngine_GameObject_o *local_50;
  GameOver_o *local_48;
  int32_t local_40;
  undefined4 local_3c;
  System_String_o *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (DAT_1826c4bfe == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258e4 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bfe = '\x01';
  }
  local_74 = 0;
  local_3c = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_50 = obj;
  local_48 = __this;
  local_40 = starCount;
  local_38 = storyName;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808bdaf3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808bdaf3:
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_98._0_4_ = SUB84(plVar2,0);
  local_98._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_70 = (undefined4)local_98;
  uStack_6c = local_98._4_4_;
  uStack_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_78 = 0xffffffff;
  local_98 = plVar2;
  FUN_180c20b60(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameOver_<ShowStar>d__19>__
               );
  return;
}


// ==== GameOver$$<ShowPanel>b__18_0 @ 1808bdb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver__<ShowPanel>b__18_0(GameOver_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar6 = (longlong *)0x0;
  if (DAT_1826c4c77 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c77 = '\x01';
  }
  lVar3 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).mask,0,DAT_182365d78,0);
  if ((lVar3 == 0) || (*(char *)(lVar3 + 0xe8) == '\0')) {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    *(undefined4 *)(lVar3 + 0xb4) = 1;
    *(undefined8 *)(lVar3 + 0xb8) = 0;
  }
  if ((*(char *)(lVar3 + 0xe8) != '\0') && (*(char *)(lVar3 + 0x100) == '\0')) {
    *(undefined1 *)(lVar3 + 0x9c) = 1;
  }
  uVar1 = *(undefined8 *)(lVar3 + 0x80);
  lVar4 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar2 = Method_GameOver_<ShowPanel>b__18_1__;
  *(undefined8 *)(lVar4 + 0x10) = *Method_GameOver_<ShowPanel>b__18_1__;
  *(undefined8 **)(lVar4 + 0x28) = puVar2;
  *(GameOver_o **)(lVar4 + 0x20) = __this;
  plVar5 = (longlong *)System_Delegate__Combine(uVar1,lVar4,0);
  if (plVar5 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar5 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar6 = plVar5;
    }
    if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar5);
    }
  }
  *(longlong **)(lVar3 + 0x80) = plVar6;
  return;
}


// ==== GameOver$$<ShowPanel>b__18_1 @ 1808bdcb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver__<ShowPanel>b__18_1(GameOver_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  GameOver_o *local_10;
  
  if (DAT_1826c4c20 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258f4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c20 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808bdd63;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808bdd63:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c20a70(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameOver_<<ShowPanel>b__18_1>d>__
               );
  return;
}


// ==== GameOver.<>c$$.cctor @ 1808be320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver_<>c___cctor(MethodInfo *method)

{
  GameOver___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4be0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5339c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be0 = '\x01';
  }
  pGVar1 = (GameOver___c_o *)FUN_18011e230(GameOver_<>c_TypeInfo);
  GameOver_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GameOver.<>c$$<OnInit>b__14_0 @ 1808be3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOver_<>c__<OnInit>b__14_0(GameOver___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4c5f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c5f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x66,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


