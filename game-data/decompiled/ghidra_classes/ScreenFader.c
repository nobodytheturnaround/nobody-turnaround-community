// ==== ScreenFader$$Awake @ 181d11130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader__Awake(ScreenFader_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a4 = '\x01';
  }
  ScreenFader_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== ScreenFader$$FadeOut @ 181d111b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader__FadeOut(ScreenFader_o *__this,System_Action_o *onComplete,MethodInfo *method)

{
  intptr_t *piVar1;
  Il2CppObject *pIVar2;
  longlong lVar3;
  code *pcVar4;
  Timer_Task_o *task;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b7 = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(ScreenFader_<>c__DisplayClass3_0_TypeInfo);
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar2[1].klass = (Il2CppClass *)onComplete;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    uVar5 = STR_fade_out_2723a48;
    if (lVar3 != 0) {
      if (DAT_1826d1dc0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d1dc0 = pcVar4;
      }
      (*DAT_1826d1dc0)(lVar3,uVar5);
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar3 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(lVar3,1);
        task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
        piVar1 = Method_ScreenFader_<>c__DisplayClass3_0_<FadeOut>b__0__;
        (task->fields).super.super.method_ptr =
             *Method_ScreenFader_<>c__DisplayClass3_0_<FadeOut>b__0__;
        (task->fields).super.super.method = (intptr_t)piVar1;
        (task->fields).super.super.m_target = pIVar2;
        Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,DAT_182365dec,task,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScreenFader$$FadeIn @ 181d11360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader__FadeIn(ScreenFader_o *__this,System_Action_o *onComplete,MethodInfo *method)

{
  intptr_t *piVar1;
  Il2CppObject *pIVar2;
  longlong lVar3;
  code *pcVar4;
  Timer_Task_o *task;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57f2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4145c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f2 = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(ScreenFader_<>c__DisplayClass4_0_TypeInfo);
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar2[1].klass = (Il2CppClass *)__this;
    pIVar2[1].monitor = onComplete;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    uVar5 = STR_fade_in_26dce70;
    if (lVar3 != 0) {
      if (DAT_1826d1dc0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d1dc0 = pcVar4;
      }
      (*DAT_1826d1dc0)(lVar3,uVar5);
      task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
      piVar1 = Method_ScreenFader_<>c__DisplayClass4_0_<FadeIn>b__0__;
      (task->fields).super.super.method_ptr =
           *Method_ScreenFader_<>c__DisplayClass4_0_<FadeIn>b__0__;
      (task->fields).super.super.method = (intptr_t)piVar1;
      (task->fields).super.super.m_target = pIVar2;
      Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,DAT_182365dec,task,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScreenFader$$GotoScene @ 181d114b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader__GotoScene(ScreenFader_o *__this,int32_t sceneIndex,MethodInfo *method)

{
  intptr_t *piVar1;
  undefined8 *puVar2;
  void *pvVar3;
  Il2CppClass *pIVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  code *pcVar7;
  Timer_Task_o *task;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d576f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4146c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d576f = '\x01';
  }
  pvVar3 = (void *)FUN_18011e230(ScreenFader_<>c__DisplayClass5_0_TypeInfo);
  if (pvVar3 != (void *)0x0) {
    *(int32_t *)((longlong)pvVar3 + 0x10) = sceneIndex;
    pIVar4 = (Il2CppClass *)FUN_18011e230(System_Action_TypeInfo);
    puVar2 = Method_ScreenFader_<>c__DisplayClass5_0_<GotoScene>b__0__;
    (pIVar4->_1).name = (char *)*Method_ScreenFader_<>c__DisplayClass5_0_<GotoScene>b__0__;
    *(undefined8 **)&(pIVar4->_1).byval_arg.bits = puVar2;
    (pIVar4->_1).byval_arg.data = pvVar3;
    if (DAT_1826d57b7 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41460 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41464 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d57b7 = '\x01';
    }
    pIVar5 = (Il2CppObject *)FUN_18011e230(ScreenFader_<>c__DisplayClass3_0_TypeInfo);
    if (pIVar5 != (Il2CppObject *)0x0) {
      pIVar5[1].klass = pIVar4;
      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
      uVar8 = STR_fade_out_2723a48;
      if (lVar6 != 0) {
        if (DAT_1826d1dc0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d1dc0 = pcVar7;
        }
        (*DAT_1826d1dc0)(lVar6,uVar8);
        lVar6 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar6 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdea0 = pcVar7;
          }
          (*DAT_1826cdea0)(lVar6,1);
          task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
          piVar1 = Method_ScreenFader_<>c__DisplayClass3_0_<FadeOut>b__0__;
          (task->fields).super.super.method_ptr =
               *Method_ScreenFader_<>c__DisplayClass3_0_<FadeOut>b__0__;
          (task->fields).super.super.method = (intptr_t)piVar1;
          (task->fields).super.super.m_target = pIVar5;
          Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,DAT_182365dec,task,(MethodInfo *)0x0
                         );
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScreenFader$$������������� @ 181d116f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader_______________
               (ScreenFader_o *__this,UnityEngine_SceneManagement_Scene_o scene,int32_t mode,
               MethodInfo *method)

{
  intptr_t *piVar1;
  int iVar2;
  longlong lVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  Timer_Task_o *task;
  undefined8 uVar6;
  bool bVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826d5773 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41484 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5773 = '\x01';
  }
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  if (lVar3 != 0) {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    if (DAT_1826d1998 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d1998 = pcVar4;
    }
    (*DAT_1826d1998)(lVar3,0,0);
    uVar6 = STR_ScreenFader_Out_26dd258;
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d1b88 = pcVar4;
    }
    iVar2 = (*DAT_1826d1b88)(uVar6);
    if ((iVar2 == (int)uStack_30) || (iVar2 == (int)local_38)) {
      bVar7 = true;
    }
    else {
      bVar7 = iVar2 == local_38._4_4_;
    }
    if (!bVar7) {
      return;
    }
    if (DAT_1826d57f2 == '\0') {
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41458 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4145c + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d57f2 = '\x01';
    }
    pIVar5 = (Il2CppObject *)FUN_18011e230(ScreenFader_<>c__DisplayClass4_0_TypeInfo);
    if (pIVar5 != (Il2CppObject *)0x0) {
      pIVar5[1].klass = (Il2CppClass *)__this;
      pIVar5[1].monitor = (void *)0x0;
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
      uVar6 = STR_fade_in_26dce70;
      if (lVar3 != 0) {
        if (DAT_1826d1dc0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d1dc0 = pcVar4;
        }
        (*DAT_1826d1dc0)(lVar3,uVar6);
        task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
        piVar1 = Method_ScreenFader_<>c__DisplayClass4_0_<FadeIn>b__0__;
        (task->fields).super.super.method_ptr =
             *Method_ScreenFader_<>c__DisplayClass4_0_<FadeIn>b__0__;
        (task->fields).super.super.method = (intptr_t)piVar1;
        (task->fields).super.super.m_target = pIVar5;
        Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,DAT_182365dec,task,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScreenFader$$OnEnable @ 181d11980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader__OnEnable(ScreenFader_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4147c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e4 = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_ScreenFader________________;
  (value->fields).super.super.method_ptr =
       *Method_ScreenFader________________;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== ScreenFader$$OnDisable @ 181d11a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader__OnDisable(ScreenFader_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b3 = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_ScreenFader________________;
  (value->fields).super.super.method_ptr =
       *Method_ScreenFader________________;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== ScreenFader.<>c__DisplayClass4_0$$<FadeIn>b__0 @ 181d11b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader_<>c__DisplayClass4_0__<FadeIn>b__0
               (ScreenFader___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5279c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ef = '\x01';
  }
  if ((__this->fields).__4__this != (ScreenFader_o *)0x0) {
    lVar1 = UnityEngine_Component__GetComponent<Renderer>();
    if (lVar1 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
      (*DAT_1826cdea0)(lVar1);
      __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onComplete;
      if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScreenFader.<>c__DisplayClass5_0$$<GotoScene>b__0 @ 181d11bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenFader_<>c__DisplayClass5_0__<GotoScene>b__0
               (ScreenFader___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d577d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52974 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d577d = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) == 0) || ((CUtils_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


