// ==== UIFoulPopup$$ActivatePopup @ 180993430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFoulPopup__ActivatePopup
               (UIFoulPopup_o *__this,System_String_o *message,
               UnityEngine_Events_UnityAction_o *onContinueFunction,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5122 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5432c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5122 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar7 = (*DAT_1826cda70)(__this);
  if (lVar7 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(lVar7,1);
    pUVar1 = (__this->fields).txtFoulMessage;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar5 == '\0') {
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogError(STR_txtFoulMessage_was_null__26ee780,0);
    }
    else {
      pUVar1 = (__this->fields).txtFoulMessage;
      if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18099365b;
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,message,(pUVar1->klass->vtable)._75_set_text.method);
    }
    pUVar2 = (__this->fields).btnContinue;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable(pUVar2,1,0);
      pUVar2 = (__this->fields).btnContinue;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
        pUVar2 = (__this->fields).btnContinue;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar3 = (pUVar2->fields).m_OnClick;
          lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar4 = Method_UIFoulPopup_<ActivatePopup>b__5_0__;
          *(undefined8 *)(lVar7 + 0x10) = *Method_UIFoulPopup_<ActivatePopup>b__5_0__;
          *(undefined8 **)(lVar7 + 0x28) = puVar4;
          *(UIFoulPopup_o **)(lVar7 + 0x20) = __this;
          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
            pUVar2 = (__this->fields).btnContinue;
            if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar3 = (pUVar2->fields).m_OnClick,
               pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar3,onContinueFunction,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18099365b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIFoulPopup$$DelayedAutoClose @ 180993680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
UIFoulPopup__DelayedAutoClose(UIFoulPopup_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5082 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5082 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(UIFoulPopup_<DelayedAutoClose>d__6_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== UIFoulPopup.<DelayedAutoClose>d__6$$MoveNext @ 180993710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFoulPopup_<DelayedAutoClose>d__6__MoveNext
               (UIFoulPopup__DelayedAutoClose_d__6_o *__this,MethodInfo *method)

{
  int iVar1;
  UIFoulPopup_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  Il2CppObject *pIVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f664 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50dd = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pUVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar5[1].klass = 0x40400000;
    (__this->fields).__2__current = pIVar5;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (((pUVar2 == (UIFoulPopup_o *)0x0) ||
        (pUVar3 = (pUVar2->fields).btnContinue, pUVar3 == (UnityEngine_UI_Button_o *)0x0)) ||
       (pUVar4 = (pUVar3->fields).m_OnClick,
       pUVar4 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__Invoke(pUVar4,0);
  }
  return false;
}


// ==== UIFoulPopup.<DelayedAutoClose>d__6$$System.Collections.IEnumerator.Reset @ 1809937f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFoulPopup_<DelayedAutoClose>d__6__System_Collections_IEnumerator_Reset
               (UIFoulPopup__DelayedAutoClose_d__6_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c50cc == '\0') {
    FUN_18011c880(0x9ecd);
    DAT_1826c50cc = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_UIFoulPopup_<DelayedAutoClose>d__6_System_Collections_IEnumerator_Reset__);
}


