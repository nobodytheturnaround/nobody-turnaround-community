// ==== TestEndPanel.<>c$$.cctor @ 18040f3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestEndPanel_<>c___cctor(MethodInfo *method)

{
  TestEndPanel___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30eb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30eb = '\x01';
  }
  pTVar1 = (TestEndPanel___c_o *)FUN_18011e230(TestEndPanel_<>c_TypeInfo);
  TestEndPanel_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


// ==== TestEndPanel.<>c$$<OnInit>b__5_0 @ 18040f430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestEndPanel_<>c__<OnInit>b__5_0(TestEndPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3068 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e70 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3068 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    FrameWork_GameManager__Release(pFVar1,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0xb,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TestEndPanel.<>c$$<OnInit>b__5_1 @ 18040f510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestEndPanel_<>c__<OnInit>b__5_1(TestEndPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b7 = '\x01';
  }
  uVar2 = STR_https___www_wenjuan_com_s_UZBZJvLq9d_2733108;
  uVar4 = STR_https___discord_gg_xHcPPwNGdV_2732df8;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar1->fields).CurLanguage == 1) {
    uVar4 = STR_https___www_wenjuan_com_s_UZBZJvLq9d_2733108;
    if (DAT_1826ce030 != (code *)0x0) goto LAB_18040f5d8;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::OpenURL(System.String)");
    uVar4 = uVar2;
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Application::OpenURL(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  else {
    if (DAT_1826ce030 != (code *)0x0) goto LAB_18040f5d8;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::OpenURL(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Application::OpenURL(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  DAT_1826ce030 = pcVar3;
LAB_18040f5d8:
                    /* WARNING: Could not recover jumptable at 0x00018040f5e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce030)(uVar4);
  return;
}


// ==== TestEndPanel$$OnWillShowPanel @ 180812df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestEndPanel__OnWillShowPanel(TestEndPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4853 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4853 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pUVar2 = (__this->fields).CGameObject;
    if ((pFVar1->fields).CurLanguage == 1) {
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar2,1);
        pUVar2 = (__this->fields).EGameObject;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x000180812f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(pUVar2,0);
          return;
        }
      }
    }
    else if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      pUVar2 = (__this->fields).EGameObject;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x000180812ef6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar2,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TestEndPanel$$OnInit @ 180812fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestEndPanel__OnInit(TestEndPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4869 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4869 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((TestEndPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TestEndPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = TestEndPanel_<>c_TypeInfo->static_fields->__9__5_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((TestEndPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TestEndPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)TestEndPanel_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_TestEndPanel_<>c_<OnInit>b__5_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_TestEndPanel_<>c_<OnInit>b__5_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        TestEndPanel_<>c_TypeInfo->static_fields->__9__5_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        pUVar1 = (__this->fields).liuyanBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).liuyanBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            if ((((TestEndPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TestEndPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar5 = TestEndPanel_<>c_TypeInfo->static_fields->__9__5_1;
            if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((TestEndPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TestEndPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar3 = (Il2CppObject *)TestEndPanel_<>c_TypeInfo->static_fields->__9;
              pUVar5 = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar4 = Method_TestEndPanel_<>c_<OnInit>b__5_1__;
              (pUVar5->fields).super.super.method_ptr = *Method_TestEndPanel_<>c_<OnInit>b__5_1__;
              (pUVar5->fields).super.super.method = (intptr_t)piVar4;
              (pUVar5->fields).super.super.m_target = pIVar3;
              TestEndPanel_<>c_TypeInfo->static_fields->__9__5_1 = pUVar5;
            }
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


