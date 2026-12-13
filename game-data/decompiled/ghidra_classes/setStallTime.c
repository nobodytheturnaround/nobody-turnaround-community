// ==== setStallTime$$HidePanel @ 18052af60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setStallTime__HidePanel(setStallTime_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar2;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  return;
}


// ==== setStallTime$$.ctor @ 18062e840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setStallTime___ctor(setStallTime_o *__this,MethodInfo *method)

{
  (__this->fields)._changehour = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== setStallTime$$set_ChangeHour @ 181782220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setStallTime__set_ChangeHour(setStallTime_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  undefined8 uVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  UnityEngine_UI_Text_o *pUVar7;
  UnityEngine_UI_Text_c *pUVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf3f1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3f1 = '\x01';
  }
  (__this->fields)._changehour = value;
  pUVar7 = (__this->fields).hourText;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(value,0,uVar2,0);
  if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1817825f4;
  (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,uVar2);
  iVar1 = (__this->fields)._changehour;
  if (iVar1 == 1) {
    pUVar7 = (__this->fields).timeSellText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_1817825f4;
    if ((STR______26f9cc0 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR______26f9cc0,(((pSVar4->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR______26f9cc0;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_1817825f4;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR__100__272a140;
  }
  else if (iVar1 == 2) {
    pUVar7 = (__this->fields).timeSellText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_1817825f4;
    if ((STR______26f9cc0 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR______26f9cc0,(((pSVar4->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR______26f9cc0;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_1817825f4;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR__150__272a038;
  }
  else {
    if (iVar1 != 3) {
      pUVar7 = (__this->fields).timeSellText;
      if (iVar1 == 4) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar4 != (System_Object_array *)0x0) {
          if ((STR______26f9cc0 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(STR______26f9cc0,(((pSVar4->obj).klass)->_1).element_class),
             lVar5 == 0)) {
            uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar2,0);
          }
          if ((int)pSVar4->max_length == 0) {
            uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar2,0);
          }
          pSVar4->m_Items[0] = STR______26f9cc0;
          if (pLVar3 != (LanguageTools_o *)0x0) {
            pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
            pSVar6 = (System_String_o *)System_String__Concat(pSVar6,STR__200__272a0d8,0);
            if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
              pUVar8 = pUVar7->klass;
              goto LAB_181782489;
            }
          }
        }
        goto LAB_1817825f4;
      }
      if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1817825f4;
      pUVar8 = pUVar7->klass;
      pSVar6 = string_TypeInfo->static_fields->Empty;
      goto LAB_181782489;
    }
    pUVar7 = (__this->fields).timeSellText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_1817825f4;
    if ((STR______26f9cc0 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR______26f9cc0,(((pSVar4->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR______26f9cc0;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_1817825f4;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR__175__2729b28;
  }
  pSVar6 = (System_String_o *)System_String__Concat(pSVar6,uVar2,0);
  if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
    pUVar8 = pUVar7->klass;
LAB_181782489:
                    /* WARNING: Could not recover jumptable at 0x00018178249f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar8->vtable)._75_set_text.methodPtr)(pUVar7,pSVar6,(pUVar8->vtable)._75_set_text.method);
    return;
  }
LAB_1817825f4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== setStallTime$$ShowPanel @ 181782670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setStallTime__ShowPanel
               (setStallTime_o *__this,UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  undefined8 *puVar6;
  longlong lVar7;
  code *pcVar8;
  UnityEngine_GameObject_o *obj;
  longlong lVar9;
  undefined8 uVar10;
  
  if (DAT_1826cf3f5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3f5 = '\x01';
  }
  lVar7 = FUN_18011e230(setStallTime_<>c__DisplayClass10_0_TypeInfo);
  if (lVar7 != 0) {
    *(setStallTime_o **)(lVar7 + 0x10) = __this;
    *(UnityEngine_Events_UnityAction_o **)(lVar7 + 0x20) = action;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    Extension__SetVisable(obj,true,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
      *(int *)(lVar7 + 0x18) = 0x15 - (pPVar3->fields).hour;
      setStallTime__set_ChangeHour(__this,1,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).reduceBtn;
      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar5 = (pUVar4->fields).m_OnClick,
         pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
        pUVar4 = (__this->fields).reduceBtn;
        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar5 = (pUVar4->fields).m_OnClick;
          lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar6 = Method_setStallTime_<>c__DisplayClass10_0_<ShowPanel>b__0__;
          *(undefined8 *)(lVar9 + 0x10) =
               *Method_setStallTime_<>c__DisplayClass10_0_<ShowPanel>b__0__;
          *(undefined8 **)(lVar9 + 0x28) = puVar6;
          *(longlong *)(lVar9 + 0x20) = lVar7;
          if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
            pUVar4 = (__this->fields).addBtn;
            if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar5 = (pUVar4->fields).m_OnClick,
               pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
              pUVar4 = (__this->fields).addBtn;
              if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar5 = (pUVar4->fields).m_OnClick;
                lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar6 = Method_setStallTime_<>c__DisplayClass10_0_<ShowPanel>b__1__;
                *(undefined8 *)(lVar9 + 0x10) =
                     *Method_setStallTime_<>c__DisplayClass10_0_<ShowPanel>b__1__;
                *(undefined8 **)(lVar9 + 0x28) = puVar6;
                *(longlong *)(lVar9 + 0x20) = lVar7;
                if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
                  pUVar4 = (__this->fields).startBtn;
                  if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar5 = (pUVar4->fields).m_OnClick,
                     pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                    pUVar4 = (__this->fields).startBtn;
                    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar5 = (pUVar4->fields).m_OnClick;
                      lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar6 = Method_setStallTime_<>c__DisplayClass10_0_<ShowPanel>b__2__;
                      *(undefined8 *)(lVar9 + 0x10) =
                           *Method_setStallTime_<>c__DisplayClass10_0_<ShowPanel>b__2__;
                      *(undefined8 **)(lVar9 + 0x28) = puVar6;
                      *(longlong *)(lVar9 + 0x20) = lVar7;
                      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== setStallTime.<>c__DisplayClass10_0$$<ShowPanel>b__0 @ 181782900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setStallTime_<>c__DisplayClass10_0__<ShowPanel>b__0
               (setStallTime___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  setStallTime_o *__this_01;
  
  if (DAT_1826cf3ea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51764 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3ea = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (setStallTime_o *)0x0) {
      iVar1 = (__this_01->fields)._changehour;
      if (iVar1 < 2) {
        return;
      }
      setStallTime__set_ChangeHour(__this_01,iVar1 + -1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== setStallTime.<>c__DisplayClass10_0$$<ShowPanel>b__1 @ 1817829c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setStallTime_<>c__DisplayClass10_0__<ShowPanel>b__1
               (setStallTime___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  setStallTime_o *__this_01;
  
  if (DAT_1826cf44c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5177c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf44c = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (setStallTime_o *)0x0) {
      iVar1 = (__this_01->fields)._changehour;
      if (iVar1 < (__this->fields).maxchangehour) {
        setStallTime__set_ChangeHour(__this_01,iVar1 + 1,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== setStallTime.<>c__DisplayClass10_0$$<ShowPanel>b__2 @ 181782a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setStallTime_<>c__DisplayClass10_0__<ShowPanel>b__2
               (setStallTime___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  StallSystem_o *pSVar3;
  setStallTime_o *psVar4;
  UnityEngine_UI_Button_o *pUVar5;
  FrameWork_TimerCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf416 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5178c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf416 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pSVar3 = (pFVar2->fields).GetStallSystem;
    psVar4 = (__this->fields).__4__this;
    if ((psVar4 != (setStallTime_o *)0x0) && (pSVar3 != (StallSystem_o *)0x0)) {
      (pSVar3->fields).jumpTime = (psVar4->fields)._changehour;
      psVar4 = (__this->fields).__4__this;
      if ((psVar4 != (setStallTime_o *)0x0) &&
         (pUVar5 = (psVar4->fields).startBtn, pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
        UnityEngine_UI_Selectable__set_interactable(pUVar5,0,0);
        __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
        if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
          FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


