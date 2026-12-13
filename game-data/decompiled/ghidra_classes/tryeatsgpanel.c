// ==== tryeatsgpanel$$HidePanel @ 1817875b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tryeatsgpanel__HidePanel(tryeatsgpanel_o *__this,MethodInfo *method)

{
  SPGameManager_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf44e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e2b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e2b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf44e = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 == (SPGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pSVar1->fields).isEnable = true;
  return;
}


// ==== tryeatsgpanel$$OnInit @ 181787650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tryeatsgpanel__OnInit(tryeatsgpanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf3ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e2b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e2bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3ff = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).cancelBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).cancelBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((tryeatsgpanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((tryeatsgpanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = tryeatsgpanel_<>c_TypeInfo->static_fields->__9__4_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((tryeatsgpanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((tryeatsgpanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)tryeatsgpanel_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_tryeatsgpanel_<>c_<OnInit>b__4_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_tryeatsgpanel_<>c_<OnInit>b__4_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        tryeatsgpanel_<>c_TypeInfo->static_fields->__9__4_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        pUVar1 = (__this->fields).confirmBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).confirmBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            if ((((tryeatsgpanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((tryeatsgpanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar5 = tryeatsgpanel_<>c_TypeInfo->static_fields->__9__4_1;
            if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((tryeatsgpanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((tryeatsgpanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar3 = (Il2CppObject *)tryeatsgpanel_<>c_TypeInfo->static_fields->__9;
              pUVar5 = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar4 = Method_tryeatsgpanel_<>c_<OnInit>b__4_1__;
              (pUVar5->fields).super.super.method_ptr = *Method_tryeatsgpanel_<>c_<OnInit>b__4_1__;
              (pUVar5->fields).super.super.method = (intptr_t)piVar4;
              (pUVar5->fields).super.super.m_target = pIVar3;
              tryeatsgpanel_<>c_TypeInfo->static_fields->__9__4_1 = pUVar5;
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


// ==== tryeatsgpanel$$ShowPanel @ 1817878a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tryeatsgpanel__ShowPanel(tryeatsgpanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  SPGameManager_o *pSVar1;
  Il2CppObject *pIVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  Il2CppClass *local_res10 [3];
  
  if (DAT_1826cf409 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e2c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e2c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf409 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
  if ((pSVar1 != (SPGameManager_o *)0x0) &&
     ((pSVar1->fields).isEnable = false, objs != (System_Object_array *)0x0)) {
    if ((int)objs->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pIVar2 = objs->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (UnityEngine_Vector2_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      local_res10[0] = pIVar2[1].klass;
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar3 != 0) {
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ced28 = pcVar4;
        }
        (*DAT_1826ced28)(lVar3,local_res10);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== tryeatsgpanel.<>c$$.cctor @ 181787a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tryeatsgpanel_<>c___cctor(MethodInfo *method)

{
  tryeatsgpanel___c_o *ptVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf459 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf459 = '\x01';
  }
  ptVar1 = (tryeatsgpanel___c_o *)FUN_18011e230(tryeatsgpanel_<>c_TypeInfo);
  tryeatsgpanel_<>c_TypeInfo->static_fields->__9 = ptVar1;
  return;
}


// ==== tryeatsgpanel.<>c$$<OnInit>b__4_0 @ 181787aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tryeatsgpanel_<>c__<OnInit>b__4_0(tryeatsgpanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826cf3ee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3ee = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x31,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== tryeatsgpanel.<>c$$<OnInit>b__4_1 @ 181787b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tryeatsgpanel_<>c__<OnInit>b__4_1(tryeatsgpanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826cf3f2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3f2 = '\x01';
  }
  if ((SPGameManager_TypeInfo->static_fields->Instance != (SPGameManager_o *)0x0) &&
     (pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
     pFVar1 != (FrameWork_GameManager_o *)0x0)) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x31,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


