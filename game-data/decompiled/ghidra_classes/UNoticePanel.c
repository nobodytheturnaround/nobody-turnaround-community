// ==== UNoticePanel$$set_curnum @ 181cacf60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel__set_curnum(UNoticePanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  undefined8 uVar2;
  
  pUVar1 = (__this->fields).input;
  (__this->fields)._curnum = value;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(value,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_InputField_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_InputField__SetText(pUVar1,uVar2,0,0);
  return;
}


// ==== UNoticePanel$$OnInit @ 181cacfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel__OnInit
               (UNoticePanel_o *__this,ItemDiscardingPanel_o *discardingPanel,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  UnityEngine_UI_InputField_OnChangeEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *obj;
  longlong lVar8;
  undefined8 uVar9;
  
  if (DAT_1826d55c5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54938 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c5 = '\x01';
  }
  lVar6 = FUN_18011e230(UNoticePanel_<>c__DisplayClass14_0_TypeInfo);
  if (lVar6 != 0) {
    *(UNoticePanel_o **)(lVar6 + 0x10) = __this;
    *(ItemDiscardingPanel_o **)(lVar6 + 0x18) = discardingPanel;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    Extension__SetVisable(obj,false,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).cancelBtn;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_OnClick,
       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar1 = (__this->fields).cancelBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__0__;
        *(undefined8 *)(lVar8 + 0x10) = *Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__0__;
        *(undefined8 **)(lVar8 + 0x28) = puVar5;
        *(longlong *)(lVar8 + 0x20) = lVar6;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
          pUVar1 = (__this->fields).confirmBtn;
          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar2 = (pUVar1->fields).m_OnClick,
             pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
            pUVar1 = (__this->fields).confirmBtn;
            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar2 = (pUVar1->fields).m_OnClick;
              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar5 = Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__1__;
              *(undefined8 *)(lVar8 + 0x10) =
                   *Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__1__;
              *(undefined8 **)(lVar8 + 0x28) = puVar5;
              *(longlong *)(lVar8 + 0x20) = lVar6;
              if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
                pUVar1 = (__this->fields).reduceBtn;
                if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar2 = (pUVar1->fields).m_OnClick,
                   pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                  pUVar1 = (__this->fields).reduceBtn;
                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar2 = (pUVar1->fields).m_OnClick;
                    lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar5 = Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__2__;
                    *(undefined8 *)(lVar8 + 0x10) =
                         *Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__2__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar5;
                    *(longlong *)(lVar8 + 0x20) = lVar6;
                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
                      pUVar1 = (__this->fields).addBtn;
                      if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar2 = (pUVar1->fields).m_OnClick,
                         pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                        pUVar1 = (__this->fields).addBtn;
                        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar2 = (pUVar1->fields).m_OnClick;
                          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar5 = Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__3__;
                          *(undefined8 *)(lVar8 + 0x10) =
                               *Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__3__;
                          *(undefined8 **)(lVar8 + 0x28) = puVar5;
                          *(longlong *)(lVar8 + 0x20) = lVar6;
                          if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
                            pUVar1 = (__this->fields).maxBtn;
                            if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar2 = (pUVar1->fields).m_OnClick,
                               pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                              pUVar1 = (__this->fields).maxBtn;
                              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar2 = (pUVar1->fields).m_OnClick;
                                lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar5 = Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__4__;
                                *(undefined8 *)(lVar8 + 0x10) =
                                     *Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__4__;
                                *(undefined8 **)(lVar8 + 0x28) = puVar5;
                                *(longlong *)(lVar8 + 0x20) = lVar6;
                                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
                                  pUVar3 = (__this->fields).input;
                                  if ((pUVar3 != (UnityEngine_UI_InputField_o *)0x0) &&
                                     (pUVar4 = (pUVar3->fields).m_OnValueChanged,
                                     pUVar4 != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                                    pUVar3 = (__this->fields).input;
                                    if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
                                      pUVar4 = (pUVar3->fields).m_OnValueChanged;
                                      lVar8 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                      puVar5 = 
                                      Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__5__;
                                      *(undefined8 *)(lVar8 + 0x10) =
                                           *Method_UNoticePanel_<>c__DisplayClass14_0_<OnInit>b__5__
                                      ;
                                      *(undefined8 **)(lVar8 + 0x28) = puVar5;
                                      *(longlong *)(lVar8 + 0x20) = lVar6;
                                      if (pUVar4 != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0
                                         ) {
                                        puVar5 = (undefined8 *)
                                                 **(undefined8 **)
                                                   (*(longlong *)
                                                     (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                        uVar9 = (*(code *)*puVar5)(lVar8,puVar5);
                                        UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar9,0);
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


// ==== UNoticePanel$$ShowPanel @ 181cad370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel__ShowPanel
               (UNoticePanel_o *__this,UnityEngine_Sprite_o *_s,int32_t _maxnum,
               UnityEngine_Events_UnityAction_int__o *_action,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined8 uVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *obj;
  
  pUVar1 = (__this->fields).input;
  (__this->fields)._curnum = 1;
  uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar4 = System_Number__FormatInt32(1,0,uVar4,0);
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    UnityEngine_UI_InputField__SetText(pUVar1,uVar4,0,0);
    pUVar2 = (__this->fields).numText;
    (__this->fields).maxnum = _maxnum;
    uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar4 = System_Number__FormatInt32(_maxnum,0,uVar4,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar4);
      pUVar3 = (__this->fields).iconim;
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar3,_s);
        pcVar5 = DAT_1826cda70;
        (__this->fields).confirmAction = _action;
        if (pcVar5 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        obj = (UnityEngine_GameObject_o *)(*pcVar5)(__this);
        Extension__SetVisable(obj,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UNoticePanel$$.ctor @ 181cad4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel___ctor(UNoticePanel_o *__this,MethodInfo *method)

{
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  (__this->fields)._curnum = 1;
  if (DAT_1826ce36a == '\0') {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12724 + DAT_1826bf490),&uStack_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ce36a = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) == 0) ||
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


// ==== UNoticePanel.<>c__DisplayClass14_0$$<OnInit>b__0 @ 181cad4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel_<>c__DisplayClass14_0__<OnInit>b__0
               (UNoticePanel___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UNoticePanel_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar4;
  
  if (DAT_1826d55c1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).__4__this;
    if (pUVar2 != (UNoticePanel_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
      Extension__SetVisable(obj,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UNoticePanel.<>c__DisplayClass14_0$$<OnInit>b__1 @ 181cad5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel_<>c__DisplayClass14_0__<OnInit>b__1
               (UNoticePanel___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UNoticePanel_o *pUVar2;
  ItemDiscardingPanel_o *pIVar3;
  UnityEngine_AudioSource_o *pUVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  
  if (DAT_1826d561f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d561f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).__4__this;
    if (pUVar2 != (UNoticePanel_o *)0x0) {
      if ((pUVar2->fields).confirmAction == (UnityEngine_Events_UnityAction_int__o *)0x0) {
        return;
      }
      Steamworks_SteamAPI_CheckCallbackRegistered_t__Invoke();
      pIVar3 = (__this->fields).discardingPanel;
      if ((pIVar3 != (ItemDiscardingPanel_o *)0x0) &&
         (pUVar4 = (pIVar3->fields).audio, pUVar4 != (UnityEngine_AudioSource_o *)0x0)) {
        if (DAT_1826d4260 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d4260 = pcVar5;
        }
        (*DAT_1826d4260)(pUVar4);
        pUVar2 = (__this->fields).__4__this;
        if (pUVar2 != (UNoticePanel_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
          Extension__SetVisable(obj,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UNoticePanel.<>c__DisplayClass14_0$$<OnInit>b__2 @ 181cad740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel_<>c__DisplayClass14_0__<OnInit>b__2
               (UNoticePanel___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  UNoticePanel_o *pUVar4;
  UnityEngine_UI_InputField_o *pUVar5;
  undefined8 uVar6;
  
  if (DAT_1826d562a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d562a = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).__4__this;
    if (pUVar4 != (UNoticePanel_o *)0x0) {
      piVar1 = &(pUVar4->fields)._curnum;
      *piVar1 = *piVar1 + -1;
      iVar2 = (pUVar4->fields)._curnum;
      pUVar5 = (pUVar4->fields).input;
      uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar6 = System_Number__FormatInt32(iVar2,0,uVar6,0);
      if (pUVar5 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar5,uVar6,0,0);
        pUVar4 = (__this->fields).__4__this;
        if (pUVar4 != (UNoticePanel_o *)0x0) {
          if ((pUVar4->fields)._curnum < 1) {
            (pUVar4->fields)._curnum = 1;
            pUVar5 = (pUVar4->fields).input;
            uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar6 = System_Number__FormatInt32(1,0,uVar6,0);
            if (pUVar5 == (UnityEngine_UI_InputField_o *)0x0) goto LAB_181cad87e;
            UnityEngine_UI_InputField__SetText(pUVar5,uVar6,0,0);
          }
          return;
        }
      }
    }
  }
LAB_181cad87e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UNoticePanel.<>c__DisplayClass14_0$$<OnInit>b__3 @ 181cad890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel_<>c__DisplayClass14_0__<OnInit>b__3
               (UNoticePanel___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UNoticePanel_o *pUVar5;
  UnityEngine_UI_InputField_o *pUVar6;
  undefined8 uVar7;
  
  if (DAT_1826d5616 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5616 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).__4__this;
    if (pUVar5 != (UNoticePanel_o *)0x0) {
      piVar1 = &(pUVar5->fields)._curnum;
      *piVar1 = *piVar1 + 1;
      iVar2 = (pUVar5->fields)._curnum;
      pUVar6 = (pUVar5->fields).input;
      uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar7 = System_Number__FormatInt32(iVar2,0,uVar7,0);
      if (pUVar6 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar6,uVar7,0,0);
        pUVar5 = (__this->fields).__4__this;
        if (pUVar5 != (UNoticePanel_o *)0x0) {
          iVar3 = (pUVar5->fields).maxnum;
          if (iVar3 < (pUVar5->fields)._curnum) {
            (pUVar5->fields)._curnum = iVar3;
            pUVar6 = (pUVar5->fields).input;
            uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar7 = System_Number__FormatInt32(iVar3,0,uVar7,0);
            if (pUVar6 == (UnityEngine_UI_InputField_o *)0x0) goto LAB_181cad9cb;
            UnityEngine_UI_InputField__SetText(pUVar6,uVar7,0,0);
          }
          return;
        }
      }
    }
  }
LAB_181cad9cb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UNoticePanel.<>c__DisplayClass14_0$$<OnInit>b__4 @ 181cad9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel_<>c__DisplayClass14_0__<OnInit>b__4
               (UNoticePanel___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UNoticePanel_o *pUVar3;
  UnityEngine_UI_InputField_o *pUVar4;
  undefined8 uVar5;
  
  if (DAT_1826d55d4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d4 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).__4__this;
    if (pUVar3 != (UNoticePanel_o *)0x0) {
      iVar1 = (pUVar3->fields).maxnum;
      (pUVar3->fields)._curnum = iVar1;
      pUVar4 = (pUVar3->fields).input;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatInt32(iVar1,0,uVar5,0);
      if (pUVar4 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar4,uVar5,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UNoticePanel.<>c__DisplayClass14_0$$<OnInit>b__5 @ 181cadad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UNoticePanel_<>c__DisplayClass14_0__<OnInit>b__5
               (UNoticePanel___c__DisplayClass14_0_o *__this,System_String_o *s,MethodInfo *method)

{
  int32_t value;
  UnityEngine_UI_InputField_o *pUVar1;
  char cVar2;
  undefined8 uVar3;
  UNoticePanel_o *pUVar4;
  int local_res10 [6];
  
  local_res10[0] = 0;
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar2 = System_Number__TryParseInt32(s,7,uVar3,local_res10,0);
  if (cVar2 == '\0') {
    pUVar4 = (__this->fields).__4__this;
  }
  else {
    if (0 < local_res10[0]) {
      pUVar4 = (__this->fields).__4__this;
      if (pUVar4 == (UNoticePanel_o *)0x0) goto LAB_181cadbb6;
      if (local_res10[0] <= (pUVar4->fields).maxnum) {
        UNoticePanel__set_curnum(pUVar4,local_res10[0],(MethodInfo *)0x0);
        return;
      }
    }
    pUVar4 = (__this->fields).__4__this;
    if (0 < local_res10[0]) {
      if (pUVar4 != (UNoticePanel_o *)0x0) {
        value = (pUVar4->fields).maxnum;
        if (value < local_res10[0]) {
          UNoticePanel__set_curnum(pUVar4,value,(MethodInfo *)0x0);
          return;
        }
        return;
      }
      goto LAB_181cadbb6;
    }
  }
  if (pUVar4 != (UNoticePanel_o *)0x0) {
    (pUVar4->fields)._curnum = 1;
    pUVar1 = (pUVar4->fields).input;
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar3 = System_Number__FormatInt32(1,0,uVar3,0);
    if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
      UnityEngine_UI_InputField__SetText(pUVar1,uVar3,0,0);
      return;
    }
  }
LAB_181cadbb6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


