// ==== ShakeDiceGameUIPanel$$get_IsHideShow @ 1802a6920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameUIPanel__get_IsHideShow(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isHideShow;
}


// ==== ShakeDiceGameUIPanel$$set_IsHideShow @ 1802a6930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__set_IsHideShow
               (ShakeDiceGameUIPanel_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._isHideShow = value;
  return;
}


// ==== ShakeDiceGameUIPanel$$HideTip @ 18050b950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__HideTip(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).StartTipTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00018050b9c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$HideOpenTrans @ 180745c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__HideOpenTrans(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).OpenTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180745cc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$HidePanel @ 181d56d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__HidePanel(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5903 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5903 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xa5,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameUIPanel$$Init @ 181d56e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__Init
               (ShakeDiceGameUIPanel_o *__this,ShakeDiceGameManager_o *sp,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_UI_FontData_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  undefined8 *puVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  code *pcVar10;
  DelayAciton_o *pDVar11;
  UnityEngine_UI_Button_o *pUVar12;
  undefined8 uVar13;
  
  if (DAT_1826d590e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d590e = '\x01';
  }
  pUVar1 = (__this->fields).HelpTipText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_181d574a5;
  if ((STR__size_18____size_______5_____________27210d0 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(STR__size_18____size_______5_____________27210d0,
                            (((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((int)pars->max_length == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pars->m_Items[0] = STR__size_18____size_______5_____________27210d0;
  if ((__this_00 == (LanguageTools_o *)0x0) ||
     (pSVar9 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     pUVar1 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181d574a5;
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,pSVar9,(pUVar1->klass->vtable)._75_set_text.method);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d574a5;
  pUVar1 = (__this->fields).HelpTipText;
  if ((pFVar2->fields).CurLanguage == 1) {
    if ((pUVar1 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar3 = (pUVar1->fields).m_FontData, pUVar3 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_181d574a5;
    if ((pUVar3->fields).m_FontSize != 0x18) {
      (pUVar3->fields).m_FontSize = 0x18;
      goto LAB_181d56fd3;
    }
  }
  else {
    if ((pUVar1 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar3 = (pUVar1->fields).m_FontData, pUVar3 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_181d574a5;
    if ((pUVar3->fields).m_FontSize != 0x12) {
      (pUVar3->fields).m_FontSize = 0x12;
LAB_181d56fd3:
      (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
      (*(pUVar1->klass->vtable)._27_SetLayoutDirty.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._27_SetLayoutDirty.method);
    }
  }
  pUVar4 = (__this->fields).TipWordPanel;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar8 = (*DAT_1826cda70)(pUVar4);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(lVar8,0);
      (__this->fields).nowOpenBtnText = (UnityEngine_UI_Text_o *)0x0;
      (__this->fields).openWord = STR__270fd88;
      (__this->fields).nowOpenBarImg = (UnityEngine_UI_Image_o *)0x0;
      (__this->fields).gameManager = sp;
      pDVar11 = (DelayAciton_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<DelayAciton>__);
      (__this->fields).m_delayAc = pDVar11;
      pUVar12 = (__this->fields).cpConfirmBtn;
      if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar5 = (pUVar12->fields).m_OnClick,
         pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
        pUVar12 = (__this->fields).cpConfirmBtn;
        if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar5 = (pUVar12->fields).m_OnClick;
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar7 = Method_ShakeDiceGameUIPanel_OnClickConfirmBtn__;
          *(undefined8 *)(lVar8 + 0x10) = *Method_ShakeDiceGameUIPanel_OnClickConfirmBtn__;
          *(undefined8 **)(lVar8 + 0x28) = puVar7;
          *(ShakeDiceGameUIPanel_o **)(lVar8 + 0x20) = __this;
          if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar8,0);
            pUVar12 = (__this->fields).cpOpenBtn;
            if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar5 = (pUVar12->fields).m_OnClick,
               pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
              pUVar12 = (__this->fields).cpOpenBtn;
              if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar5 = (pUVar12->fields).m_OnClick;
                lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar7 = Method_ShakeDiceGameUIPanel_OnClickOpenBtn__;
                *(undefined8 *)(lVar8 + 0x10) = *Method_ShakeDiceGameUIPanel_OnClickOpenBtn__;
                *(undefined8 **)(lVar8 + 0x28) = puVar7;
                *(ShakeDiceGameUIPanel_o **)(lVar8 + 0x20) = __this;
                if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar8,0);
                  pUVar12 = (__this->fields).jumpOpenBtn;
                  if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar5 = (pUVar12->fields).m_OnClick,
                     pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                    pUVar12 = (__this->fields).jumpOpenBtn;
                    if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar5 = (pUVar12->fields).m_OnClick;
                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar7 = Method_ShakeDiceGameUIPanel_OnClickJumpOpenBtn__;
                      *(undefined8 *)(lVar8 + 0x10) =
                           *Method_ShakeDiceGameUIPanel_OnClickJumpOpenBtn__;
                      *(undefined8 **)(lVar8 + 0x28) = puVar7;
                      *(ShakeDiceGameUIPanel_o **)(lVar8 + 0x20) = __this;
                      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar8,0);
                        (__this->fields).minNumber = 1;
                        (__this->fields).nowNumber = 1;
                        (__this->fields).nowPoint = 1;
                        (__this->fields).minPoint = 1;
                        pUVar6 = (__this->fields).NumberLeftBtn;
                        if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                          pUVar12 = (UnityEngine_UI_Button_o *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (pUVar6,
                                               Method_UnityEngine_Component_GetComponent<Button>__);
                          (__this->fields).m_numberLBtn = pUVar12;
                          if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar5 = (pUVar12->fields).m_OnClick,
                             pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                            pUVar12 = (__this->fields).m_numberLBtn;
                            if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar5 = (pUVar12->fields).m_OnClick;
                              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar7 = Method_ShakeDiceGameUIPanel_OnClickNumberLeftBtn__;
                              *(undefined8 *)(lVar8 + 0x10) =
                                   *Method_ShakeDiceGameUIPanel_OnClickNumberLeftBtn__;
                              *(undefined8 **)(lVar8 + 0x28) = puVar7;
                              *(ShakeDiceGameUIPanel_o **)(lVar8 + 0x20) = __this;
                              if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar8,0);
                                pUVar6 = (__this->fields).NumberRightBtn;
                                if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                                  pUVar12 = (UnityEngine_UI_Button_o *)
                                            UnityEngine_Component__GetComponent<Renderer>
                                                      (pUVar6,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                  (__this->fields).m_numberRBtn = pUVar12;
                                  if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
                                     (pUVar5 = (pUVar12->fields).m_OnClick,
                                     pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                                    pUVar12 = (__this->fields).m_numberRBtn;
                                    if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar5 = (pUVar12->fields).m_OnClick;
                                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar7 = Method_ShakeDiceGameUIPanel_OnClickNumberRightBtn__;
                                      *(undefined8 *)(lVar8 + 0x10) =
                                           *Method_ShakeDiceGameUIPanel_OnClickNumberRightBtn__;
                                      *(undefined8 **)(lVar8 + 0x28) = puVar7;
                                      *(ShakeDiceGameUIPanel_o **)(lVar8 + 0x20) = __this;
                                      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar8,0);
                                        pUVar6 = (__this->fields).PointUpBtn;
                                        if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                                          pUVar12 = (UnityEngine_UI_Button_o *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (pUVar6,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                          (__this->fields).m_pointUpBtn = pUVar12;
                                          if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
                                             (pUVar5 = (pUVar12->fields).m_OnClick,
                                             pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *
                                                       )0x0)) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (pUVar5,0);
                                            pUVar12 = (__this->fields).m_pointUpBtn;
                                            if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
                                              pUVar5 = (pUVar12->fields).m_OnClick;
                                              lVar8 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar7 = 
                                              Method_ShakeDiceGameUIPanel_OnClickPointUpBtn__;
                                              *(undefined8 *)(lVar8 + 0x10) =
                                                   *Method_ShakeDiceGameUIPanel_OnClickPointUpBtn__;
                                              *(undefined8 **)(lVar8 + 0x28) = puVar7;
                                              *(ShakeDiceGameUIPanel_o **)(lVar8 + 0x20) = __this;
                                              if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                              {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (pUVar5,lVar8,0);
                                                pUVar6 = (__this->fields).PointDownBtn;
                                                if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                                                  pUVar12 = (UnityEngine_UI_Button_o *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar6,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  (__this->fields).m_pointDownBtn = pUVar12;
                                                  if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar5 = (pUVar12->fields).m_OnClick,
                                                     pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar5,0);
                                                  pUVar12 = (__this->fields).m_pointDownBtn;
                                                  if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar5 = (pUVar12->fields).m_OnClick;
                                                    lVar8 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar7 = 
                                                  Method_ShakeDiceGameUIPanel_OnClickPointDownBtn__;
                                                  *(undefined8 *)(lVar8 + 0x10) =
                                                       *
                                                  Method_ShakeDiceGameUIPanel_OnClickPointDownBtn__;
                                                  *(undefined8 **)(lVar8 + 0x28) = puVar7;
                                                  *(ShakeDiceGameUIPanel_o **)(lVar8 + 0x20) =
                                                       __this;
                                                  if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar5,lVar8,0);
                                                    ShakeDiceGameUIPanel__ResetChoiceBtn
                                                              (__this,(MethodInfo *)0x0);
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
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181d574a5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OnClickJumpOpenBtn @ 181d574f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnClickJumpOpenBtn(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  ShakeDiceGameManager_o *__this_01;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826d592b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d592b = '\x01';
  }
  pUVar1 = (__this->fields).jumpOpenBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if ((pUVar1->fields).super.m_Interactable == false) {
      return;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc9b8 = pcVar4;
      }
      cVar3 = (*DAT_1826cc9b8)(lVar5);
      if (cVar3 == '\0') {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
        ShakeDiceGameUIPanel__HideCallTheNumber(__this,(MethodInfo *)0x0);
        ShakeDiceGameUIPanel__HideChoicePointPanel(__this,(MethodInfo *)0x0);
        __this_01 = (__this->fields).gameManager;
        if (__this_01 != (ShakeDiceGameManager_o *)0x0) {
          ShakeDiceGameManager__JumpOpen(__this_01,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OnClickConfirmBtn @ 181d57670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnClickConfirmBtn(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ShakeDiceGameManager_o *__this_01;
  
  if (DAT_1826d58d3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d3 = '\x01';
  }
  if ((((__this->fields).isFirst == false) &&
      ((__this->fields).nowNumber == (__this->fields).minNumber)) &&
     ((__this->fields).nowPoint == (__this->fields).minPoint)) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    ShakeDiceGameUIPanel__HideCallTheNumber(__this,(MethodInfo *)0x0);
    ShakeDiceGameUIPanel__HideChoicePointPanel(__this,(MethodInfo *)0x0);
    __this_01 = (__this->fields).gameManager;
    if (__this_01 != (ShakeDiceGameManager_o *)0x0) {
      ShakeDiceGameManager__SetNowRoundPointNumber
                (__this_01,(__this->fields).nowNumber,(__this->fields).nowPoint,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OnClickOpenBtn @ 181d57760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnClickOpenBtn(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  ShakeDiceGameManager_o *__this_01;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5935 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5935 = '\x01';
  }
  pUVar1 = (__this->fields).cpOpenBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if ((pUVar1->fields).super.m_Interactable == false) {
      return;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc9b8 = pcVar4;
      }
      cVar3 = (*DAT_1826cc9b8)(lVar5);
      if (cVar3 == '\0') {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
        ShakeDiceGameUIPanel__HideCallTheNumber(__this,(MethodInfo *)0x0);
        ShakeDiceGameUIPanel__HideChoicePointPanel(__this,(MethodInfo *)0x0);
        __this_01 = (__this->fields).gameManager;
        if (__this_01 != (ShakeDiceGameManager_o *)0x0) {
          ShakeDiceGameManager__NormalOpen(__this_01,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OnClickNumberLeftBtn @ 181d578e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnClickNumberLeftBtn(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826d58ff == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ff = '\x01';
  }
  pUVar2 = (__this->fields).m_numberLBtn;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    if ((pUVar2->fields).super.m_Interactable == false) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
      piVar1 = &(__this->fields).nowNumber;
      *piVar1 = *piVar1 + -1;
      ShakeDiceGameUIPanel__ChangeChoicePoint
                (__this,(__this->fields).nowNumber,(__this->fields).nowPoint,(MethodInfo *)0x0);
      ShakeDiceGameUIPanel__ResetChoiceBtn(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OnClickNumberRightBtn @ 181d579c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnClickNumberRightBtn(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826d5944 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5944 = '\x01';
  }
  pUVar2 = (__this->fields).m_numberRBtn;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    if ((pUVar2->fields).super.m_Interactable == false) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
      piVar1 = &(__this->fields).nowNumber;
      *piVar1 = *piVar1 + 1;
      ShakeDiceGameUIPanel__ChangeChoicePoint
                (__this,(__this->fields).nowNumber,(__this->fields).nowPoint,(MethodInfo *)0x0);
      ShakeDiceGameUIPanel__ResetChoiceBtn(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OnClickPointUpBtn @ 181d57aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnClickPointUpBtn(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  ShakeDiceGameManager_o *pSVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_1826d58fb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58fb = '\x01';
  }
  pUVar1 = (__this->fields).m_pointUpBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if ((pUVar1->fields).super.m_Interactable == false) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
      iVar5 = (__this->fields).nowPoint + 1;
      (__this->fields).nowPoint = iVar5;
      pSVar3 = (__this->fields).gameManager;
      if (pSVar3 != (ShakeDiceGameManager_o *)0x0) {
        if ((pSVar3->fields).IsOnePoint == false) {
          if (iVar5 == 7) {
            iVar5 = 2;
          }
          (__this->fields).nowPoint = iVar5;
          ShakeDiceGameUIPanel__ResetChoiceBtnRemoveOnePoint(__this,(MethodInfo *)0x0);
        }
        else {
          iVar4 = 1;
          if (iVar5 != 7) {
            iVar4 = iVar5;
          }
          (__this->fields).nowPoint = iVar4;
          ShakeDiceGameUIPanel__ResetChoiceBtn(__this,(MethodInfo *)0x0);
        }
        ShakeDiceGameUIPanel__ChangeChoicePoint
                  (__this,(__this->fields).nowNumber,(__this->fields).nowPoint,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OnClickPointDownBtn @ 181d57bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnClickPointDownBtn(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  ShakeDiceGameManager_o *pSVar3;
  int iVar4;
  
  if (DAT_1826d590b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d590b = '\x01';
  }
  pUVar1 = (__this->fields).m_pointDownBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if ((pUVar1->fields).super.m_Interactable == false) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
      iVar4 = (__this->fields).nowPoint + -1;
      (__this->fields).nowPoint = iVar4;
      pSVar3 = (__this->fields).gameManager;
      if (pSVar3 != (ShakeDiceGameManager_o *)0x0) {
        if ((pSVar3->fields).IsOnePoint == false) {
          if (iVar4 == 1) {
            iVar4 = 6;
          }
          (__this->fields).nowPoint = iVar4;
          ShakeDiceGameUIPanel__ResetChoiceBtnRemoveOnePoint(__this,(MethodInfo *)0x0);
        }
        else {
          if (iVar4 == 0) {
            iVar4 = 6;
          }
          (__this->fields).nowPoint = iVar4;
          ShakeDiceGameUIPanel__ResetChoiceBtn(__this,(MethodInfo *)0x0);
        }
        ShakeDiceGameUIPanel__ChangeChoicePoint
                  (__this,(__this->fields).nowNumber,(__this->fields).nowPoint,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$ResetChoiceBtnRemoveOnePoint @ 181d57ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ResetChoiceBtnRemoveOnePoint
               (ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Button_o *pUVar2;
  undefined8 uVar3;
  
  pUVar2 = (__this->fields).m_numberLBtn;
  if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
LAB_181d57daf:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Selectable__set_interactable
            (pUVar2,(__this->fields).minNumber < (__this->fields).nowNumber,0);
  pUVar2 = (__this->fields).m_pointDownBtn;
  if ((((__this->fields).minNumber < (__this->fields).nowNumber) ||
      (iVar1 = (__this->fields).minPoint, iVar1 < (__this->fields).nowPoint)) || (iVar1 == 2)) {
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d57daf;
    uVar3 = 1;
  }
  else {
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d57daf;
    uVar3 = 0;
  }
  UnityEngine_UI_Selectable__set_interactable(pUVar2,uVar3,0);
  if ((((__this->fields).nowPoint == 6) && (2 < (__this->fields).minPoint)) &&
     ((__this->fields).minNumber == (__this->fields).nowNumber)) {
    pUVar2 = (__this->fields).m_pointUpBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d57daf;
    uVar3 = 0;
  }
  else {
    pUVar2 = (__this->fields).m_pointUpBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d57daf;
    uVar3 = 1;
  }
  UnityEngine_UI_Selectable__set_interactable(pUVar2,uVar3,0);
  return;
}


// ==== ShakeDiceGameUIPanel$$SetTip @ 181d57dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__SetTip(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b6 = '\x01';
  }
  pUVar1 = (__this->fields).ShowTipButton;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).ShowTipButton;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_ShakeDiceGameUIPanel_<SetTip>b__19_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_ShakeDiceGameUIPanel_<SetTip>b__19_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(ShakeDiceGameUIPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).HideTipButton;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).HideTipButton;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_ShakeDiceGameUIPanel_<SetTip>b__19_1__;
            *(undefined8 *)(lVar4 + 0x10) = *Method_ShakeDiceGameUIPanel_<SetTip>b__19_1__;
            *(undefined8 **)(lVar4 + 0x28) = puVar3;
            *(ShakeDiceGameUIPanel_o **)(lVar4 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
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


// ==== ShakeDiceGameUIPanel$$ResetChoiceBtn @ 181d57f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ResetChoiceBtn(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Button_o *pUVar2;
  undefined8 uVar3;
  
  pUVar2 = (__this->fields).m_numberLBtn;
  if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
LAB_181d57fdf:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Selectable__set_interactable
            (pUVar2,(__this->fields).minNumber < (__this->fields).nowNumber,0);
  pUVar2 = (__this->fields).m_pointDownBtn;
  if ((((__this->fields).minNumber < (__this->fields).nowNumber) ||
      (iVar1 = (__this->fields).minPoint, iVar1 < (__this->fields).nowPoint)) || (iVar1 == 1)) {
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d57fdf;
    uVar3 = 1;
  }
  else {
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d57fdf;
    uVar3 = 0;
  }
  UnityEngine_UI_Selectable__set_interactable(pUVar2,uVar3,0);
  if ((((__this->fields).nowPoint == 6) && (1 < (__this->fields).minPoint)) &&
     ((__this->fields).minNumber == (__this->fields).nowNumber)) {
    pUVar2 = (__this->fields).m_pointUpBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d57fdf;
    uVar3 = 0;
  }
  else {
    pUVar2 = (__this->fields).m_pointUpBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d57fdf;
    uVar3 = 1;
  }
  UnityEngine_UI_Selectable__set_interactable(pUVar2,uVar3,0);
  return;
}


// ==== ShakeDiceGameUIPanel$$ShowTip @ 181d57ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ShowTip
               (ShakeDiceGameUIPanel_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5942 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5942 = '\x01';
  }
  pUVar1 = (__this->fields).StartTipTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,1);
      pUVar1 = (__this->fields).StartTipTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Inequality(lVar5,0,0);
        if (cVar3 != '\0') {
          if (lVar5 == 0) goto LAB_181d581b3;
          UnityEngine_Animator__Play(lVar5,STR__270fd88,0,0,0);
        }
        pUVar2 = (__this->fields).StartTipText;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,word,(pUVar2->klass->vtable)._75_set_text.method);
          UnityEngine_MonoBehaviour__InvokeDelayed(__this,STR_HideTip_2734700,DAT_18236609c,0,0);
          return;
        }
      }
    }
  }
LAB_181d581b3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$SetCom @ 181d581d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DiceComUI_o *
ShakeDiceGameUIPanel__SetCom
          (ShakeDiceGameUIPanel_o *__this,bool isPlayer,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  UnityEngine_Vector2_o UVar5;
  code *pcVar6;
  DiceComUI_o *__this_00;
  undefined8 uVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector2_o local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (DAT_1826d5946 == '\0') {
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434f4 + DAT_1826bf490),&local_20);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5946 = '\x01';
  }
  if (isPlayer) {
    pUVar8 = (__this->fields).playerDiceObj;
    pUVar9 = (__this->fields).playerDiceTrans;
  }
  else {
    pUVar8 = (__this->fields).personDiceObj;
    pUVar1 = (__this->fields).PersonDiceTrans;
    if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto LAB_181d583f0;
    if ((uint)pUVar1->max_length <= (uint)cnt) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar9 = pUVar1->m_Items[cnt];
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = UnityEngine_Object__Instantiate<object>(pUVar8,pUVar9);
  if (lVar3 != 0) {
    lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar3,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UVar5 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    if (lVar4 != 0) {
      local_28 = UVar5;
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ced28 = pcVar6;
      }
      (*DAT_1826ced28)(lVar4,&local_28);
      __this_00 = (DiceComUI_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar3,Method_UnityEngine_GameObject_GetComponent<DiceComUI>__);
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(lVar3,0);
      if (cVar2 != '\0') {
        if (lVar3 == 0) goto LAB_181d583f0;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar6;
        }
        (*DAT_1826cdea0)(lVar3,0);
      }
      if (__this_00 != (DiceComUI_o *)0x0) {
        DiceComUI__SetGameManager(__this_00,(__this->fields).gameManager,(MethodInfo *)0x0);
        return __this_00;
      }
    }
  }
LAB_181d583f0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$ShowChoicePointPanel @ 181d58420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ShowChoicePointPanel
               (ShakeDiceGameUIPanel_o *__this,int32_t _number,int32_t _point,bool isFrist,
               MethodInfo *method)

{
  UnityEngine_UI_ColorBlock_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Sprite_array *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  ShakeDiceGameManager_o *pSVar7;
  undefined8 uVar8;
  intptr_t *piVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  code *pcVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  float local_res20 [2];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  if (DAT_1826d5931 == '\0') {
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4350c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5931 = '\x01';
  }
  (__this->fields).isFirst = isFrist;
  plVar10 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  local_res20[0] = (float)_number;
  lVar11 = FUN_18011de60(int_TypeInfo,local_res20);
  if (plVar10 != (longlong *)0x0) {
    if ((lVar11 != 0) &&
       (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)plVar10[3] == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    plVar10[4] = lVar11;
    local_res20[0] = (float)_point;
    lVar11 = FUN_18011de60(int_TypeInfo,local_res20);
    if ((lVar11 != 0) &&
       (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(uint *)(plVar10 + 3) < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    plVar10[5] = lVar11;
    local_res20[0] = (float)CONCAT31(local_res20[0]._1_3_,isFrist);
    lVar11 = FUN_18011de60(bool_TypeInfo,local_res20);
    if ((lVar11 != 0) &&
       (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(uint *)(plVar10 + 3) < 3) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    plVar10[6] = lVar11;
    local_res20[0] = (float)CONCAT31(local_res20[0]._1_3_,(__this->fields).isDelay);
    lVar11 = FUN_18011de60(bool_TypeInfo,local_res20);
    if ((lVar11 != 0) &&
       (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(uint *)(plVar10 + 3) < 4) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    plVar10[7] = lVar11;
    uVar13 = System_String__Format(STR_ShowChoicePointPanel__0___1____2___3_27204c0,plVar10);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar13,0);
    pUVar2 = (__this->fields).ChoicePointTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar11 = (*DAT_1826cda70)(pUVar2);
      if (lVar11 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar11,1);
        (__this->fields).minNumber = _number;
        (__this->fields).minPoint = _point;
        pUVar3 = (__this->fields).nextNumberText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar16 != (System_Object_array *)0x0) {
          if ((STR____2724a90 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(STR____2724a90,(((pSVar16->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pSVar16->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar16->m_Items[0] = STR____2724a90;
          if (pLVar15 != (LanguageTools_o *)0x0) {
            pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
            local_res20[0] = (float)_number;
            uVar18 = FUN_18011de60(int_TypeInfo,local_res20);
            uVar13 = STR__0___1_x__26de580;
            local_c8 = 0;
            uStack_c0 = 0;
            local_b8 = 0;
            uStack_b0 = 0;
            FUN_181694f60(&local_c8,pSVar17,uVar18);
            local_a8 = (undefined4)local_c8;
            uStack_a4 = local_c8._4_4_;
            uStack_a0 = (undefined4)uStack_c0;
            uStack_9c = uStack_c0._4_4_;
            local_98 = (undefined4)local_b8;
            uStack_94 = local_b8._4_4_;
            uStack_90 = (undefined4)uStack_b0;
            uStack_8c = uStack_b0._4_4_;
            uVar13 = System_String__FormatHelper(0,uVar13,&local_a8,0);
            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar13);
              pUVar4 = (__this->fields).nextPointImg;
              pUVar5 = (__this->fields).dicesNumber;
              if (pUVar5 != (UnityEngine_Sprite_array *)0x0) {
                if ((uint)pUVar5->max_length <= _point - 1U) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_sprite(pUVar4,pUVar5->m_Items[(longlong)_point + -1]);
                  pUVar3 = (__this->fields).cpOpenBtnText;
                  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar16 != (System_Object_array *)0x0) {
                    if ((STR___27339f0 != (Il2CppObject *)0x0) &&
                       (lVar11 = FUN_18011e180(STR___27339f0,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar11 == 0)) {
                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    pSVar16->m_Items[0] = STR___27339f0;
                    if ((pLVar15 != (LanguageTools_o *)0x0) &&
                       (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                       pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                (pUVar3,pSVar17,(pUVar3->klass->vtable)._75_set_text.method);
                      if (isFrist) {
                        pUVar2 = (__this->fields).CurNumberPointTrans;
                        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d58d13;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar14 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cda70 = pcVar14;
                        }
                        lVar11 = (*DAT_1826cda70)(pUVar2);
                        if (lVar11 == 0) goto LAB_181d58d13;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar14 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826ccce0 = pcVar14;
                        }
                        (*DAT_1826ccce0)(lVar11,0);
                        pUVar6 = (__this->fields).cpOpenBtn;
                        if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d58d13;
                        UnityEngine_UI_Selectable__set_interactable(pUVar6,0,0);
                        pUVar3 = (__this->fields).cpOpenBtnText;
                        pUVar6 = (__this->fields).cpOpenBtn;
                        if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d58d13;
                        pUVar1 = &(pUVar6->fields).super.m_Colors;
                        uVar13._0_4_ = (pUVar1->fields).m_DisabledColor.fields.r;
                        uVar13._4_4_ = (pUVar1->fields).m_DisabledColor.fields.g;
                        pUVar1 = &(pUVar6->fields).super.m_Colors;
                        uVar18._0_4_ = (pUVar1->fields).m_DisabledColor.fields.b;
                        uVar18._4_4_ = (pUVar1->fields).m_DisabledColor.fields.a;
                        if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d58d13;
                        local_c8 = uVar13;
                        uStack_c0 = uVar18;
                        (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar3,&local_c8,(pUVar3->klass->vtable)._23_set_color.method);
                        pUVar4 = (__this->fields).choicePointBarImg;
                        if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d58d13;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar14 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cda70 = pcVar14;
                        }
                        lVar11 = (*DAT_1826cda70)(pUVar4);
                        if (lVar11 == 0) goto LAB_181d58d13;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar14 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826ccce0 = pcVar14;
                        }
                        (*DAT_1826ccce0)(lVar11,0);
                      }
                      else {
                        pUVar4 = (__this->fields).choicePointBarImg;
                        if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d58d13;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar14 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cda70 = pcVar14;
                        }
                        lVar11 = (*DAT_1826cda70)(pUVar4);
                        if (lVar11 == 0) goto LAB_181d58d13;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar14 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826ccce0 = pcVar14;
                        }
                        (*DAT_1826ccce0)(lVar11,1);
                        pUVar2 = (__this->fields).CurNumberPointTrans;
                        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d58d13;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar14 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cda70 = pcVar14;
                        }
                        lVar11 = (*DAT_1826cda70)(pUVar2);
                        if (lVar11 == 0) goto LAB_181d58d13;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar14 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826ccce0 = pcVar14;
                        }
                        (*DAT_1826ccce0)(lVar11,1);
                        pUVar6 = (__this->fields).cpOpenBtn;
                        if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d58d13;
                        UnityEngine_UI_Selectable__set_interactable(pUVar6,1,0);
                        pUVar3 = (__this->fields).cpOpenBtnText;
                        pUVar6 = (__this->fields).cpOpenBtn;
                        if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d58d13;
                        pUVar1 = &(pUVar6->fields).super.m_Colors;
                        uVar19._0_4_ = (pUVar1->fields).m_NormalColor.fields.r;
                        uVar19._4_4_ = (pUVar1->fields).m_NormalColor.fields.g;
                        pUVar1 = &(pUVar6->fields).super.m_Colors;
                        uVar8._0_4_ = (pUVar1->fields).m_NormalColor.fields.b;
                        uVar8._4_4_ = (pUVar1->fields).m_NormalColor.fields.a;
                        if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d58d13;
                        local_c8 = uVar19;
                        uStack_c0 = uVar8;
                        (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar3,&local_c8,(pUVar3->klass->vtable)._23_set_color.method);
                        local_res20[0] = (__this->fields).jumpTime;
                        uVar18 = FUN_18011de60(float_TypeInfo,local_res20);
                        local_res20[0] = (__this->fields).StartTime;
                        uVar19 = FUN_18011de60(float_TypeInfo,local_res20);
                        local_res20[0] = (__this->fields).nowTime;
                        FUN_18011de60(float_TypeInfo,local_res20);
                        uVar13 = STR_jumpTime__0__StartTime__1__nowTime___2721010;
                        local_c8 = 0;
                        uStack_c0 = 0;
                        local_b8 = 0;
                        uStack_b0 = 0;
                        FUN_181695030(&local_c8,uVar18,uVar19);
                        local_a8 = (undefined4)local_c8;
                        uStack_a4 = local_c8._4_4_;
                        uStack_a0 = (undefined4)uStack_c0;
                        uStack_9c = uStack_c0._4_4_;
                        local_98 = (undefined4)local_b8;
                        uStack_94 = local_b8._4_4_;
                        uStack_90 = (undefined4)uStack_b0;
                        uStack_8c = uStack_b0._4_4_;
                        uVar13 = System_String__FormatHelper(0,uVar13,&local_a8);
                        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        UnityEngine_Debug__Log(uVar13,0);
                        (__this->fields).jumpTime = 60.0;
                        (__this->fields).nowTime = 0.0;
                        (__this->fields).StartTime = 0.0;
                        pUVar4 = (__this->fields).choicePointBarImg;
                        if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d58d13;
                        UnityEngine_UI_Image__set_fillAmount(pUVar4,DAT_182365f50,0);
                        pUVar4 = (__this->fields).choicePointBarImg;
                        if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d58d13;
                        local_c8._0_4_ = (__this->fields).greenColor.fields.r;
                        local_c8._4_4_ = (__this->fields).greenColor.fields.g;
                        uStack_c0._0_4_ = (__this->fields).greenColor.fields.b;
                        uStack_c0._4_4_ = (__this->fields).greenColor.fields.a;
                        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar4,&local_c8,(pUVar4->klass->vtable)._23_set_color.method);
                        (__this->fields).nowOpenBarImg = (__this->fields).choicePointBarImg;
                        (__this->fields).openWord = STR__270fd88;
                        (__this->fields).nowOpenBtnText = (UnityEngine_UI_Text_o *)0x0;
                        (__this->fields).playercall_action = (UnityEngine_Events_UnityAction_o *)0x0
                        ;
                        pUVar20 = (UnityEngine_Events_UnityAction_o *)
                                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        piVar9 = Method_ShakeDiceGameUIPanel_<ShowChoicePointPanel>b__93_0__;
                        (pUVar20->fields).super.super.method_ptr =
                             *Method_ShakeDiceGameUIPanel_<ShowChoicePointPanel>b__93_0__;
                        (pUVar20->fields).super.super.method = (intptr_t)piVar9;
                        (pUVar20->fields).super.super.m_target = (Il2CppObject *)__this;
                        (__this->fields).playercall_action = pUVar20;
                      }
                      (__this->fields).isDelay = !isFrist;
                      ShakeDiceGameUIPanel__ChangeChoicePoint
                                (__this,_number,_point,(MethodInfo *)0x0);
                      pSVar7 = (__this->fields).gameManager;
                      if (pSVar7 != (ShakeDiceGameManager_o *)0x0) {
                        if ((pSVar7->fields).IsOnePoint == false) {
                          ShakeDiceGameUIPanel__ResetChoiceBtnRemoveOnePoint
                                    (__this,(MethodInfo *)0x0);
                        }
                        else {
                          ShakeDiceGameUIPanel__ResetChoiceBtn(__this,(MethodInfo *)0x0);
                        }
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
LAB_181d58d13:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$HideChoicePointPanel @ 181d58ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__HideChoicePointPanel(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).ChoicePointTrans;
  (__this->fields).isDelay = false;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d58f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$ChangeChoicePoint @ 181d58f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ChangeChoicePoint
               (ShakeDiceGameUIPanel_o *__this,int32_t _number,int32_t _point,MethodInfo *method)

{
  ShakeDiceGameManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Sprite_array *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined8 uVar4;
  
  __this_00 = (__this->fields).gameManager;
  if (__this_00 != (ShakeDiceGameManager_o *)0x0) {
    ShakeDiceGameManager__ShowPlayerDice(__this_00,_point,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).curNumberText;
    (__this->fields).nowNumber = _number;
    (__this->fields).nowPoint = _point;
    uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar4 = System_Number__FormatInt32(_number,0,uVar4,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar2 = (__this->fields).dicesNumber;
      pUVar3 = (__this->fields).nowPointImg;
      if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
        if ((uint)pUVar2->max_length <= _point - 1U) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar3,pUVar2->m_Items[(longlong)_point + -1],0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$Update @ 181d59040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__Update(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  if ((__this->fields).isDelay == false) {
    return;
  }
  ShakeDiceGameUIPanel__DelayLoading(__this,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameUIPanel$$DelayLoading @ 181d59060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__DelayLoading(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_TimerCallback_o *__this_00;
  bool bVar3;
  char cVar4;
  code *pcVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  uint16_t *puVar11;
  uint16_t *puVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826d592a == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d592a = '\x01';
  }
  fVar18 = (__this->fields).StartTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar5 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cb4a8 = pcVar5;
  }
  fVar15 = (float)(*DAT_1826cb4a8)();
  fVar15 = fVar15 + fVar18;
  (__this->fields).StartTime = fVar15;
  fVar18 = DAT_182365f50;
  if (DAT_182365f50 <= fVar15) {
    (__this->fields).nowTime = (__this->fields).nowTime + DAT_182365f50;
    (__this->fields).StartTime = 0.0;
  }
  if ((__this->fields).nowTime < (__this->fields).jumpTime) {
    pUVar1 = (__this->fields).nowOpenBarImg;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar4 != '\0') {
      fVar15 = ((__this->fields).StartTime + (__this->fields).nowTime) / (__this->fields).jumpTime;
      pUVar1 = (__this->fields).nowOpenBarImg;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d59752;
      UnityEngine_UI_Image__set_fillAmount(pUVar1,fVar18 - fVar15,0);
      pUVar1 = (__this->fields).nowOpenBarImg;
      fVar18 = (__this->fields).greenColor.fields.r;
      fVar17 = (__this->fields).greenColor.fields.g;
      fVar16 = (__this->fields).greenColor.fields.b;
      fVar19 = (__this->fields).greenColor.fields.a;
      fVar18 = ((__this->fields).redColor.fields.r - fVar18) * fVar15 + fVar18;
      fVar17 = ((__this->fields).redColor.fields.g - fVar17) * fVar15 + fVar17;
      fVar16 = ((__this->fields).redColor.fields.b - fVar16) * fVar15 + fVar16;
      fVar19 = fVar15 * ((__this->fields).redColor.fields.a - fVar19) + fVar19;
      local_58 = CONCAT44(fVar17,fVar18);
      uStack_50 = CONCAT44(fVar19,fVar16);
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d59752;
      local_58 = CONCAT44(fVar17,fVar18);
      uStack_50 = CONCAT44(fVar19,fVar16);
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&local_58,(pUVar1->klass->vtable)._23_set_color.method);
    }
    pUVar2 = (__this->fields).nowOpenBtnText;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
    if (cVar4 == '\0') {
      return;
    }
    pSVar9 = (__this->fields).openWord;
    if (pSVar9 == STR__270fd88) {
      return;
    }
    if (((pSVar9 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
       (iVar13 = (pSVar9->fields).m_stringLength, iVar13 == (STR__270fd88->fields).m_stringLength))
    {
      puVar11 = &(pSVar9->fields).m_firstChar;
      puVar12 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
        if (((*(longlong *)puVar11 != *(longlong *)puVar12) ||
            (*(longlong *)(puVar11 + 4) != *(longlong *)(puVar12 + 4))) ||
           (*(longlong *)(puVar11 + 8) != *(longlong *)(puVar12 + 8))) {
          bVar3 = false;
          goto LAB_181d59358;
        }
        puVar11 = puVar11 + 0xc;
        puVar12 = puVar12 + 0xc;
      }
      if (0 < iVar13) {
        lVar14 = (longlong)puVar12 - (longlong)puVar11;
        do {
          if (*(int *)puVar11 != *(int *)((longlong)puVar11 + lVar14)) break;
          puVar11 = puVar11 + 2;
          iVar13 = iVar13 + -2;
        } while (0 < iVar13);
      }
      bVar3 = iVar13 < 1;
LAB_181d59358:
      if (bVar3) {
        return;
      }
    }
    pUVar2 = (__this->fields).nowOpenBtnText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    pSVar9 = (__this->fields).openWord;
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((pSVar9 != (System_String_o *)0x0) &&
         (lVar14 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
      local_res8[0] = (__this->fields).jumpTime - (__this->fields).nowTime;
      pIVar8 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)pSVar7->max_length < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar7->m_Items[1] = pIVar8;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,pSVar9,(pUVar2->klass->vtable)._75_set_text.method);
        return;
      }
    }
    goto LAB_181d59752;
  }
  pUVar2 = (__this->fields).nowOpenBtnText;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar2);
  if ((cVar4 != '\0') && (pSVar9 = (__this->fields).openWord, pSVar9 != STR__270fd88)) {
    if ((pSVar9 != (System_String_o *)0x0) &&
       ((STR__270fd88 != (System_String_o *)0x0 &&
        (iVar13 = (pSVar9->fields).m_stringLength, iVar13 == (STR__270fd88->fields).m_stringLength))
       )) {
      puVar12 = &(pSVar9->fields).m_firstChar;
      puVar11 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
        if (((*(longlong *)puVar12 != *(longlong *)puVar11) ||
            (*(longlong *)(puVar12 + 4) != *(longlong *)(puVar11 + 4))) ||
           (*(longlong *)(puVar12 + 8) != *(longlong *)(puVar11 + 8))) {
          bVar3 = false;
          goto LAB_181d59558;
        }
        puVar12 = puVar12 + 0xc;
        puVar11 = puVar11 + 0xc;
      }
      if (0 < iVar13) {
        lVar14 = (longlong)puVar11 - (longlong)puVar12;
        do {
          if (*(int *)puVar12 != *(int *)((longlong)puVar12 + lVar14)) break;
          puVar12 = puVar12 + 2;
          iVar13 = iVar13 + -2;
        } while (0 < iVar13);
      }
      bVar3 = iVar13 < 1;
LAB_181d59558:
      if (bVar3) goto LAB_181d5966d;
    }
    (__this->fields).openWord = STR__270fd88;
    pUVar2 = (__this->fields).nowOpenBtnText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    pSVar9 = (__this->fields).openWord;
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_181d59752;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar14 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
    local_res8[0] = 0.0;
    pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((uint)pSVar7->max_length < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar7->m_Items[1] = pIVar8;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar2 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181d59752;
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
              (pUVar2,pSVar9,(pUVar2->klass->vtable)._75_set_text.method);
    (__this->fields).nowOpenBtnText = (UnityEngine_UI_Text_o *)0x0;
  }
LAB_181d5966d:
  pUVar1 = (__this->fields).nowOpenBarImg;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar4 == '\0') {
LAB_181d596f6:
    (__this->fields).isDelay = false;
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).playercall_action;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
    (__this->fields).playercall_action = (UnityEngine_Events_UnityAction_o *)0x0;
    return;
  }
  pUVar1 = (__this->fields).nowOpenBarImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,0,0);
    pUVar1 = (__this->fields).nowOpenBarImg;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      local_58._0_4_ = (__this->fields).redColor.fields.r;
      local_58._4_4_ = (__this->fields).redColor.fields.g;
      uStack_50._0_4_ = (__this->fields).redColor.fields.b;
      uStack_50._4_4_ = (__this->fields).redColor.fields.a;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&local_58,(pUVar1->klass->vtable)._23_set_color.method);
      (__this->fields).nowOpenBarImg = (UnityEngine_UI_Image_o *)0x0;
      goto LAB_181d596f6;
    }
  }
LAB_181d59752:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$ShowCallTheNumber @ 181d597e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ShowCallTheNumber
               (ShakeDiceGameUIPanel_o *__this,int32_t rank,int32_t _number,int32_t _point,
               bool isJump,float _time,UnityEngine_Events_UnityAction_o *_action,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  UnityEngine_Sprite_array *pUVar6;
  UnityEngine_RectTransform_array *pUVar7;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_UI_Button_o *pUVar9;
  System_Single_array *pSVar10;
  DelayAciton_o *pDVar11;
  UnityEngine_Events_UnityEvent_o *pUVar12;
  intptr_t *piVar13;
  undefined8 *puVar14;
  char cVar15;
  code *pcVar16;
  longlong lVar17;
  UnityEngine_Events_UnityAction_o *pUVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong *plVar22;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar23;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d595a == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43504 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d595a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_181d5a234;
  FrameWork_AudioManager__PlaySound(__this_00,STR_ShakeDice_Say_271f308,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).callTheNumberRect;
  if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5a234;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar16 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cda70 = pcVar16;
  }
  lVar17 = (*DAT_1826cda70)(pUVar3);
  if (lVar17 == 0) goto LAB_181d5a234;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar16 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826ccce0 = pcVar16;
  }
  (*DAT_1826ccce0)(lVar17,1);
  pUVar3 = (__this->fields).callTheNumberRect;
  if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5a234;
  lVar17 = UnityEngine_Component__GetComponent<Renderer>
                     (pUVar3,Method_UnityEngine_Component_GetComponent<Animator>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar15 = UnityEngine_Object__op_Equality(lVar17,0,0);
  if (cVar15 != '\0') {
    if (lVar17 == 0) goto LAB_181d5a234;
    UnityEngine_Animator__Play(lVar17,STR__270fd88,0,0,0);
  }
  if (_action != (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar18 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar13 = Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar18->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar18->fields).super.super.method = (intptr_t)piVar13;
    (pUVar18->fields).super.super.m_target = (Il2CppObject *)_action;
    (__this->fields).callthenumber_action = pUVar18;
  }
  pUVar4 = (__this->fields).callTheNumberText;
  local_88 = CONCAT44(local_88._4_4_,_number);
  uVar19 = FUN_18011de60(int_TypeInfo,&local_88);
  uVar20 = STR__0_X_2718130;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694ea0(&local_78,uVar19);
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  uVar20 = System_String__FormatHelper(0,uVar20,&local_58,0);
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d5a234;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar20);
  pUVar5 = (__this->fields).callTheNumberImg;
  pUVar6 = (__this->fields).dicesNumber;
  if (pUVar6 == (UnityEngine_Sprite_array *)0x0) goto LAB_181d5a234;
  if ((uint)pUVar6->max_length <= _point - 1U) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d5a234;
  UnityEngine_UI_Image__set_sprite(pUVar5,pUVar6->m_Items[(longlong)_point + -1]);
  pUVar3 = (__this->fields).callTheNumberRect;
  pUVar7 = (__this->fields).NumberPosTrans;
  if (pUVar7 == (UnityEngine_RectTransform_array *)0x0) goto LAB_181d5a234;
  if ((uint)pUVar7->max_length <= (uint)rank) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pUVar8 = pUVar7->m_Items[rank];
  if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5a234;
  local_88 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar16 == (code *)0x0) {
      uVar20 = FUN_180116240(
                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cec70 = pcVar16;
  }
  (*DAT_1826cec70)(pUVar8,&local_88);
  if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5a234;
  local_78 = local_88;
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar16 == (code *)0x0) {
      uVar20 = FUN_180116240(
                            "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826ced28 = pcVar16;
  }
  (*DAT_1826ced28)(pUVar3,&local_78);
  pUVar3 = (__this->fields).callTheNumberBg;
  if (rank < 2) {
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5a234;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar3);
    if (lVar17 == 0) goto LAB_181d5a234;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    (*DAT_1826ccce0)(lVar17,0);
    pUVar3 = (__this->fields).callTheNumberBg180;
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5a234;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar3);
    if (lVar17 == 0) goto LAB_181d5a234;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    (*DAT_1826ccce0)(lVar17,1);
    pUVar9 = (__this->fields).jumpOpenBtn;
    if (pUVar9 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d5a234;
    lVar17 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar9,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pSVar10 = (__this->fields).jumpOpenBtnPosX;
    if (pSVar10 == (System_Single_array *)0x0) goto LAB_181d5a234;
    if ((int)pSVar10->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    fVar1 = pSVar10->m_Items[0];
    pUVar9 = (__this->fields).jumpOpenBtn;
    if ((pUVar9 == (UnityEngine_UI_Button_o *)0x0) ||
       (lVar21 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar9,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar21 == 0)) goto LAB_181d5a234;
    uVar20 = UnityEngine_RectTransform__get_anchoredPosition(lVar21,0);
    local_78._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
    local_88 = CONCAT44(local_78._4_4_,fVar1);
    local_78 = uVar20;
    if (lVar17 == 0) goto LAB_181d5a234;
    local_78 = local_88;
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240(
                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
LAB_181d59e70:
      DAT_1826ced28 = pcVar16;
    }
  }
  else {
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5a234;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar3);
    if (lVar17 == 0) goto LAB_181d5a234;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    (*DAT_1826ccce0)(lVar17,1);
    pUVar3 = (__this->fields).callTheNumberBg180;
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5a234;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar3);
    if (lVar17 == 0) goto LAB_181d5a234;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    (*DAT_1826ccce0)(lVar17,0);
    pUVar9 = (__this->fields).jumpOpenBtn;
    if (pUVar9 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d5a234;
    lVar17 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar9,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pSVar10 = (__this->fields).jumpOpenBtnPosX;
    if (pSVar10 == (System_Single_array *)0x0) goto LAB_181d5a234;
    if ((uint)pSVar10->max_length < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    fVar1 = pSVar10->m_Items[1];
    pUVar9 = (__this->fields).jumpOpenBtn;
    if ((pUVar9 == (UnityEngine_UI_Button_o *)0x0) ||
       (lVar21 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar9,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar21 == 0)) goto LAB_181d5a234;
    uVar20 = UnityEngine_RectTransform__get_anchoredPosition(lVar21,0);
    local_78._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
    local_88 = CONCAT44(local_78._4_4_,fVar1);
    local_78 = uVar20;
    if (lVar17 == 0) goto LAB_181d5a234;
    local_78 = local_88;
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240(
                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      goto LAB_181d59e70;
    }
  }
  (*DAT_1826ced28)(lVar17,&local_78);
  pUVar9 = (__this->fields).jumpOpenBtn;
  if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar9);
    if (lVar17 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar16 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccce0 = pcVar16;
      }
      (*DAT_1826ccce0)(lVar17,isJump);
      pUVar5 = (__this->fields).callTheNumBarImg;
      if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar16 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cda70 = pcVar16;
        }
        lVar17 = (*DAT_1826cda70)(pUVar5);
        if (lVar17 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar16 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ccce0 = pcVar16;
          }
          (*DAT_1826ccce0)(lVar17,isJump);
          if (isJump) {
            (__this->fields).jumpTime = _time;
            (__this->fields).nowTime = 0.0;
            (__this->fields).StartTime = 0.0;
            (__this->fields).playercall_action = (UnityEngine_Events_UnityAction_o *)0x0;
            (__this->fields).openWord = STR__270fd88;
            pUVar9 = (__this->fields).jumpOpenBtn;
            if (pUVar9 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d5a234;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar16 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cdc30 = pcVar16;
            }
            lVar17 = (*DAT_1826cdc30)(pUVar9);
            if (lVar17 == 0) goto LAB_181d5a234;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar16 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cac48 = pcVar16;
            }
            lVar17 = (*DAT_1826cac48)(lVar17,0);
            if (lVar17 == 0) goto LAB_181d5a234;
            plVar22 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars == (System_Object_array *)0x0) goto LAB_181d5a234;
            if ((STR___27339f0 != (Il2CppObject *)0x0) &&
               (lVar17 = FUN_18011e180(STR___27339f0,(((pars->obj).klass)->_1).element_class),
               lVar17 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pars->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pars->m_Items[0] = STR___27339f0;
            if ((__this_01 == (LanguageTools_o *)0x0) ||
               (pSVar23 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
               plVar22 == (longlong *)0x0)) goto LAB_181d5a234;
            (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar23,*(undefined8 *)(*plVar22 + 0x5e8));
            (__this->fields).nowOpenBtnText = (UnityEngine_UI_Text_o *)0x0;
            (__this->fields).openWord = STR__270fd88;
            pUVar5 = (__this->fields).callTheNumBarImg;
            if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d5a234;
            UnityEngine_UI_Image__set_fillAmount(pUVar5,DAT_182365f50,0);
            pUVar5 = (__this->fields).callTheNumBarImg;
            if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d5a234;
            local_78._0_4_ = (__this->fields).greenColor.fields.r;
            local_78._4_4_ = (__this->fields).greenColor.fields.g;
            uStack_70._0_4_ = (__this->fields).greenColor.fields.b;
            uStack_70._4_4_ = (__this->fields).greenColor.fields.a;
            (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                      (pUVar5,&local_78,(pUVar5->klass->vtable)._23_set_color.method);
            (__this->fields).nowOpenBarImg = (__this->fields).callTheNumBarImg;
          }
          (__this->fields).isDelay = isJump;
          pDVar11 = (__this->fields).m_delayAc;
          lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar14 = Method_ShakeDiceGameUIPanel_<ShowCallTheNumber>b__107_0__;
          *(undefined8 *)(lVar17 + 0x10) =
               *Method_ShakeDiceGameUIPanel_<ShowCallTheNumber>b__107_0__;
          *(undefined8 **)(lVar17 + 0x28) = puVar14;
          *(ShakeDiceGameUIPanel_o **)(lVar17 + 0x20) = __this;
          if ((pDVar11 != (DelayAciton_o *)0x0) &&
             (pUVar12 = (pDVar11->fields).m_event, pUVar12 != (UnityEngine_Events_UnityEvent_o *)0x0
             )) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
            pUVar12 = (pDVar11->fields).m_event;
            if (pUVar12 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar17,0);
              (pDVar11->fields).time = _time;
              (pDVar11->fields).moveTime = 0.0;
              (pDVar11->fields).IsUpdate = true;
              if ((__this->fields)._isHideShow != false) {
                (__this->fields).isDelay = false;
                (__this->fields).isSave = true;
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_181d5a234:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OnStop @ 181d5a440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnStop(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  DelayAciton_o *pDVar1;
  
  pDVar1 = (__this->fields).m_delayAc;
  (__this->fields).isSave = (__this->fields).isDelay;
  (__this->fields).isDelay = false;
  if (pDVar1 == (DelayAciton_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pDVar1->fields).isStopSave = (pDVar1->fields).IsUpdate;
  (pDVar1->fields).IsUpdate = false;
  return;
}


// ==== ShakeDiceGameUIPanel$$OnContinue @ 181d5a480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OnContinue(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  DelayAciton_o *pDVar1;
  
  pDVar1 = (__this->fields).m_delayAc;
  (__this->fields).isDelay = (__this->fields).isSave;
  if (pDVar1 == (DelayAciton_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pDVar1->fields).IsUpdate = (pDVar1->fields).isStopSave;
  return;
}


// ==== ShakeDiceGameUIPanel$$HideCallTheNumber @ 181d5a4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__HideCallTheNumber(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  DelayAciton_o *pDVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).callTheNumberRect;
  (__this->fields).playercall_action = (UnityEngine_Events_UnityAction_o *)0x0;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,0);
      pDVar2 = (__this->fields).m_delayAc;
      (__this->fields).isDelay = false;
      if (pDVar2 != (DelayAciton_o *)0x0) {
        (pDVar2->fields).IsUpdate = false;
        (pDVar2->fields).moveTime = 0.0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$ShowOpenTrans @ 181d5a5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ShowOpenTrans
               (ShakeDiceGameUIPanel_o *__this,int32_t personID,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_RectTransform_array *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Vector2_o UVar8;
  undefined8 uVar9;
  UnityEngine_Vector2_o local_res20;
  
  if (DAT_1826d58c7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4351c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_ShakeDice_Say_271f308,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).OpenTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar2);
      pUVar3 = (__this->fields).NumberPosTrans;
      if (pUVar3 != (UnityEngine_RectTransform_array *)0x0) {
        if ((uint)pUVar3->max_length <= (uint)personID) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (lVar7 != 0) {
          pUVar4 = pUVar3->m_Items[personID];
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cb658 = pcVar6;
          }
          (*DAT_1826cb658)(lVar7,pUVar4,1);
          pUVar2 = (__this->fields).OpenTrans;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UVar8 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
            if (lVar7 != 0) {
              local_res20 = UVar8;
              if (DAT_1826ced28 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ced28 = pcVar6;
              }
              (*DAT_1826ced28)(lVar7,&local_res20);
              pUVar2 = (__this->fields).OpenTrans;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar5 = UnityEngine_Object__op_Inequality(lVar7,0,0);
                if (cVar5 != '\0') {
                  if (lVar7 == 0) goto LAB_181d5aa5d;
                  UnityEngine_Animator__Play(lVar7,STR__270fd88,0,0,0);
                }
                pUVar4 = (__this->fields).openBgRect;
                if (personID < 2) {
                  if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5aa5d;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(pUVar4);
                  if (lVar7 == 0) goto LAB_181d5aa5d;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  (*DAT_1826ccce0)(lVar7,0);
                  pUVar4 = (__this->fields).openBg180Rect;
                  if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5aa5d;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(pUVar4);
                  if (lVar7 == 0) goto LAB_181d5aa5d;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  uVar9 = 1;
                }
                else {
                  if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5aa5d;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(pUVar4);
                  if (lVar7 == 0) goto LAB_181d5aa5d;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  (*DAT_1826ccce0)(lVar7,1);
                  pUVar4 = (__this->fields).openBg180Rect;
                  if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d5aa5d;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(pUVar4);
                  if (lVar7 == 0) goto LAB_181d5aa5d;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  uVar9 = 0;
                }
                (*DAT_1826ccce0)(lVar7,uVar9);
                pUVar2 = (__this->fields).OpenTrans;
                if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(pUVar2);
                  if (lVar7 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar6;
                    }
                    /* WARNING: Could not recover jumptable at 0x000181d5aa43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*DAT_1826ccce0)(lVar7,1);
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
LAB_181d5aa5d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$ShowSay @ 181d5ab90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ShowSay
               (ShakeDiceGameUIPanel_o *__this,int32_t cnt,System_String_o *word,float time,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_RectTransform_array *pUVar3;
  DelayAciton_o *pDVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  undefined8 *puVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_Vector2_o UVar10;
  undefined8 uVar11;
  UnityEngine_UI_Text_o *pUVar12;
  UnityEngine_Vector2_o local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826d58e2 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43524 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_181d5b1cb;
  FrameWork_AudioManager__PlaySound(__this_00,STR_ShakeDice_Say_271f308,(MethodInfo *)0x0);
  if (cnt < 2) {
    pUVar2 = (__this->fields).Say180Trans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(pUVar2);
    pUVar3 = (__this->fields).NumberPosTrans;
    if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto LAB_181d5b1cb;
    if ((uint)pUVar3->max_length <= (uint)cnt) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if (lVar9 == 0) goto LAB_181d5b1cb;
    UnityEngine_Transform__SetParent(lVar9,pUVar3->m_Items[cnt],0);
    pUVar2 = (__this->fields).Say180Trans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UVar10 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    if (lVar9 == 0) goto LAB_181d5b1cb;
    local_38 = UVar10;
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ced28 = pcVar8;
    }
    (*DAT_1826ced28)(lVar9,&local_38);
    pUVar2 = (__this->fields).Say180Trans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Inequality(lVar9,0,0);
    if (cVar7 != '\0') {
      if (lVar9 == 0) goto LAB_181d5b1cb;
      UnityEngine_Animator__Play(lVar9,STR__270fd88,0,0,0);
    }
    pUVar2 = (__this->fields).SayTrans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar2);
    if (lVar9 == 0) goto LAB_181d5b1cb;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,0);
    pUVar2 = (__this->fields).Say180Trans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar2);
    if (lVar9 == 0) goto LAB_181d5b1cb;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,1);
    pUVar12 = (__this->fields).Say180Text;
  }
  else {
    pUVar2 = (__this->fields).SayTrans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Inequality(lVar9,0,0);
    if (cVar7 != '\0') {
      if (lVar9 == 0) goto LAB_181d5b1cb;
      UnityEngine_Animator__Play(lVar9,STR__270fd88,0,0,0);
    }
    pUVar2 = (__this->fields).SayTrans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(pUVar2);
    pUVar3 = (__this->fields).NumberPosTrans;
    if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto LAB_181d5b1cb;
    if ((uint)pUVar3->max_length <= (uint)cnt) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if (lVar9 == 0) goto LAB_181d5b1cb;
    UnityEngine_Transform__SetParent(lVar9,pUVar3->m_Items[cnt],0);
    pUVar2 = (__this->fields).SayTrans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UVar10 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    if (lVar9 == 0) goto LAB_181d5b1cb;
    local_38 = UVar10;
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ced28 = pcVar8;
    }
    (*DAT_1826ced28)(lVar9,&local_38);
    pUVar2 = (__this->fields).SayTrans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar2);
    if (lVar9 == 0) goto LAB_181d5b1cb;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,1);
    pUVar2 = (__this->fields).Say180Trans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d5b1cb;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar2);
    if (lVar9 == 0) goto LAB_181d5b1cb;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,0);
    pUVar12 = (__this->fields).SayText;
  }
  if (pUVar12 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar12->klass->vtable)._75_set_text.methodPtr)
              (pUVar12,word,(pUVar12->klass->vtable)._75_set_text.method);
    pDVar4 = (__this->fields).m_delayAc;
    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar6 = Method_ShakeDiceGameUIPanel_<ShowSay>b__114_0__;
    *(undefined8 *)(lVar9 + 0x10) = *Method_ShakeDiceGameUIPanel_<ShowSay>b__114_0__;
    *(undefined8 **)(lVar9 + 0x28) = puVar6;
    *(ShakeDiceGameUIPanel_o **)(lVar9 + 0x20) = __this;
    if ((pDVar4 != (DelayAciton_o *)0x0) &&
       (pUVar5 = (pDVar4->fields).m_event, pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
      pUVar5 = (pDVar4->fields).m_event;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
        (pDVar4->fields).time = time - DAT_182365e44;
        (pDVar4->fields).moveTime = 0.0;
        (pDVar4->fields).IsUpdate = true;
        return;
      }
    }
  }
LAB_181d5b1cb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$ShowSettlement @ 181d5b2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ShowSettlement
               (ShakeDiceGameUIPanel_o *__this,int32_t _win,int32_t _lose,int32_t _person,
               int32_t _emotion,UnityEngine_Events_UnityAction_o *_action,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_Animator_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  undefined8 *puVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int32_t local_58 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826d58b7 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4352c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b7 = '\x01';
  }
  lVar8 = FUN_18011e230(ShakeDiceGameUIPanel_<>c__DisplayClass115_0_TypeInfo);
  if (lVar8 != 0) {
    *(ShakeDiceGameUIPanel_o **)(lVar8 + 0x10) = __this;
    *(UnityEngine_Events_UnityAction_o **)(lVar8 + 0x18) = _action;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_taozhong_26e3030,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).settlementTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(pUVar2);
        if (lVar10 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(lVar10,1);
          if (_emotion < 0) {
            fVar15 = (__this->fields).redColor.fields.r;
            fVar16 = (__this->fields).redColor.fields.g;
            fVar17 = (__this->fields).redColor.fields.b;
            fVar18 = (__this->fields).redColor.fields.a;
          }
          else {
            fVar15 = (__this->fields).greenColor.fields.r;
            fVar16 = (__this->fields).greenColor.fields.g;
            fVar17 = (__this->fields).greenColor.fields.b;
            fVar18 = (__this->fields).greenColor.fields.a;
          }
          local_48 = CONCAT44(fVar16,fVar15);
          uStack_40 = CONCAT44(fVar18,fVar17);
          pUVar3 = (__this->fields).EmotionText;
          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
            local_48 = CONCAT44(fVar16,fVar15);
            uStack_40 = (ulonglong)(uint)fVar17;
            (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3,&local_48);
            pUVar3 = (__this->fields).WinNumberText;
            local_58[0] = _win;
            uVar11 = FUN_18011de60(int_TypeInfo,local_58);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar13 != (System_Object_array *)0x0) {
              if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(STR___2721c90,(((pSVar13->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar13->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar13->m_Items[0] = STR___2721c90;
              if (pLVar12 != (LanguageTools_o *)0x0) {
                pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                uVar11 = System_String__Concat(uVar11,pSVar14,0);
                if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar11);
                  pUVar3 = (__this->fields).LoseNumberText;
                  local_58[0] = _lose;
                  uVar11 = FUN_18011de60(int_TypeInfo,local_58);
                  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar13 != (System_Object_array *)0x0) {
                    if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                       (lVar10 = FUN_18011e180(STR___2721c90,
                                               (((pSVar13->obj).klass)->_1).element_class),
                       lVar10 == 0)) {
                      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    if ((int)pSVar13->max_length == 0) {
                      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    pSVar13->m_Items[0] = STR___2721c90;
                    if (pLVar12 != (LanguageTools_o *)0x0) {
                      pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                      uVar11 = System_String__Concat(uVar11,pSVar14,0);
                      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar11);
                        pUVar3 = (__this->fields).PersonNumText;
                        local_58[0] = _person;
                        uVar11 = FUN_18011de60(int_TypeInfo,local_58);
                        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar13 != (System_Object_array *)0x0) {
                          if ((STR___26d91c8 != (Il2CppObject *)0x0) &&
                             (lVar10 = FUN_18011e180(STR___26d91c8,
                                                     (((pSVar13->obj).klass)->_1).element_class),
                             lVar10 == 0)) {
                            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          if ((int)pSVar13->max_length == 0) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          pSVar13->m_Items[0] = STR___26d91c8;
                          if (pLVar12 != (LanguageTools_o *)0x0) {
                            pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                            uVar11 = System_String__Concat(uVar11,pSVar14,0);
                            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar11);
                              pUVar3 = (__this->fields).EmotionText;
                              pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (pSVar13 != (System_Object_array *)0x0) {
                                if ((STR____2705998 != (Il2CppObject *)0x0) &&
                                   (lVar10 = FUN_18011e180(STR____2705998,
                                                           (((pSVar13->obj).klass)->_1).
                                                           element_class), lVar10 == 0)) {
                                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar11,0);
                                }
                                if ((int)pSVar13->max_length == 0) {
                                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar11,0);
                                }
                                pSVar13->m_Items[0] = STR____2705998;
                                if (pLVar12 != (LanguageTools_o *)0x0) {
                                  pSVar14 = LanguageTools__GetLanguage
                                                      (pLVar12,pSVar13,(MethodInfo *)0x0);
                                  local_58[0] = _emotion;
                                  uVar11 = FUN_18011de60(int_TypeInfo,local_58);
                                  uVar11 = System_String__Concat(pSVar14,STR___2710a28,uVar11,0);
                                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar3,uVar11,
                                               (pUVar3->klass->vtable)._75_set_text.method);
                                    pUVar4 = (__this->fields).settlementAim;
                                    if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
                                      if (DAT_1826cdea0 == (code *)0x0) {
                                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                        if (pcVar9 == (code *)0x0) {
                                          uVar11 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar11,0);
                                        }
                                        DAT_1826cdea0 = pcVar9;
                                      }
                                      (*DAT_1826cdea0)(pUVar4,1);
                                      pUVar4 = (__this->fields).settlementAim;
                                      if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
                                        UnityEngine_Animator__Play(pUVar4,STR__270fd88,0,0,0);
                                        pUVar5 = (__this->fields).settlementEvent;
                                        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                           (pUVar6 = (pUVar5->fields).m_OnClick,
                                           pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                     0x0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (pUVar6,0);
                                          pUVar5 = (__this->fields).settlementEvent;
                                          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                            pUVar6 = (pUVar5->fields).m_OnClick;
                                            lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar7 = 
                                            Method_ShakeDiceGameUIPanel_<>c__DisplayClass115_0_<ShowSettlement>b__0__
                                            ;
                                            *(undefined8 *)(lVar10 + 0x10) =
                                                 *
                                                 Method_ShakeDiceGameUIPanel_<>c__DisplayClass115_0_<ShowSettlement>b__0__
                                            ;
                                            *(undefined8 **)(lVar10 + 0x28) = puVar7;
                                            *(longlong *)(lVar10 + 0x20) = lVar8;
                                            if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                            {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (pUVar6,lVar10,0);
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$OneSettlementContinue @ 181d5b9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__OneSettlementContinue(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  
  pUVar1 = (__this->fields).settlementBtn;
  if ((pUVar1 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
  return;
}


// ==== ShakeDiceGameUIPanel$$ShowOneSettlement @ 181d5ba00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__ShowOneSettlement
               (ShakeDiceGameUIPanel_o *__this,System_String_o *name,bool _win,bool _straight,
               int32_t _ansnumber,int32_t _anspoint,UnityEngine_Events_UnityAction_o *action,
               int32_t _nownumber,int32_t _nowpoint,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Sprite_array *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  intptr_t *piVar8;
  undefined8 *puVar9;
  char cVar10;
  Il2CppObject *pIVar11;
  code *pcVar12;
  longlong lVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong *plVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  Il2CppObject *pIVar21;
  int32_t local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d5932 == '\0') {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43514 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5932 = '\x01';
  }
  pIVar11 = (Il2CppObject *)FUN_18011e230(ShakeDiceGameUIPanel_<>c__DisplayClass117_0_TypeInfo);
  if (pIVar11 != (Il2CppObject *)0x0) {
    pIVar11[1].klass = (Il2CppClass *)__this;
    pIVar11[1].monitor = action;
    pSVar16 = STR_taozhongno_26dad80;
    if (_win) {
      pSVar16 = STR_getstar_01_2704e60;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,pSVar16,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).oneSettlementTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar12 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cda70 = pcVar12;
        }
        lVar13 = (*DAT_1826cda70)(pUVar2);
        if (lVar13 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar12 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ccce0 = pcVar12;
          }
          (*DAT_1826ccce0)(lVar13,1);
          pUVar2 = (__this->fields).oneSettlementTrans;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            lVar13 = UnityEngine_Component__GetComponent<Renderer>
                               (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar10 = UnityEngine_Object__op_Inequality(lVar13,0);
            if (cVar10 != '\0') {
              if (lVar13 == 0) goto LAB_181d5c4a5;
              UnityEngine_Animator__Play(lVar13,STR__270fd88,0,0,0);
            }
            if (_win) {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d5c4a5;
              if ((STR____27305a8 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(STR____27305a8,(((pSVar15->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pIVar21 = STR____27305a8;
              if ((int)pSVar15->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
            }
            else {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d5c4a5;
              if ((STR____271cd00 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(STR____271cd00,(((pSVar15->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pIVar21 = STR____271cd00;
              if ((int)pSVar15->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
            }
            pSVar15->m_Items[0] = pIVar21;
            if (pLVar14 != (LanguageTools_o *)0x0) {
              pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).oneSettlementText;
              uVar17 = System_String__Concat(name,pSVar16,0);
              if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar17);
                pUVar2 = (__this->fields).oneSettNumberTrans;
                if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar12 == (code *)0x0) {
                      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar17,0);
                    }
                    DAT_1826cda70 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cda70)(pUVar2);
                  if (lVar13 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar12 == (code *)0x0) {
                        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar17,0);
                      }
                      DAT_1826ccce0 = pcVar12;
                    }
                    (*DAT_1826ccce0)(lVar13,!_straight);
                    pUVar2 = (__this->fields).oneSettStraightTrans;
                    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar12 == (code *)0x0) {
                          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar17,0);
                        }
                        DAT_1826cda70 = pcVar12;
                      }
                      lVar13 = (*DAT_1826cda70)(pUVar2);
                      if (lVar13 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar12 == (code *)0x0) {
                            uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826ccce0 = pcVar12;
                        }
                        (*DAT_1826ccce0)(lVar13,_straight);
                        pUVar3 = (__this->fields).ThisNumberText;
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar15 != (System_Object_array *)0x0) {
                          if ((STR____2735598 != (Il2CppObject *)0x0) &&
                             (lVar13 = FUN_18011e180(STR____2735598,
                                                     (((pSVar15->obj).klass)->_1).element_class),
                             lVar13 == 0)) {
                            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          if ((int)pSVar15->max_length == 0) {
                            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          pSVar15->m_Items[0] = STR____2735598;
                          if (pLVar14 != (LanguageTools_o *)0x0) {
                            pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                            uVar17 = System_String__Concat(pSVar16,STR___26dba48,0);
                            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar3,uVar17,(pUVar3->klass->vtable)._75_set_text.method);
                              if (!_straight) {
                                local_78[0] = _nownumber;
                                if (_nownumber < 10) {
                                  uVar18 = FUN_18011de60(int_TypeInfo,local_78);
                                  uVar17 = STR__0__26dbc50;
                                }
                                else {
                                  uVar18 = FUN_18011de60(int_TypeInfo,local_78);
                                  uVar17 = STR___0__26d6690;
                                }
                                local_70 = 0;
                                uStack_68 = 0;
                                local_60 = 0;
                                uStack_58 = 0;
                                FUN_181694ea0(&local_70,uVar18);
                                local_48 = (undefined4)local_70;
                                uStack_44 = local_70._4_4_;
                                uStack_40 = (undefined4)uStack_68;
                                uStack_3c = uStack_68._4_4_;
                                local_38 = (undefined4)local_60;
                                uStack_34 = local_60._4_4_;
                                uStack_30 = (undefined4)uStack_58;
                                uStack_2c = uStack_58._4_4_;
                                uVar17 = System_String__FormatHelper(0,uVar17,&local_48,0);
                                pUVar3 = (__this->fields).ThisNumberText;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d5c4a5;
                                if ((STR____2735598 != (Il2CppObject *)0x0) &&
                                   (lVar13 = FUN_18011e180(STR____2735598,
                                                           (((pSVar15->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar17,0);
                                }
                                if ((int)pSVar15->max_length == 0) {
                                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar17,0);
                                }
                                pSVar15->m_Items[0] = STR____2735598;
                                if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_181d5c4a5;
                                pSVar16 = LanguageTools__GetLanguage
                                                    (pLVar14,pSVar15,(MethodInfo *)0x0);
                                uVar17 = System_String__Concat
                                                   (pSVar16,STR___26dba48,uVar17,STR_X_270a848,0);
                                if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d5c4a5;
                                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar3,uVar17,(pUVar3->klass->vtable)._75_set_text.method
                                          );
                                pUVar4 = (__this->fields).ThisPointImg;
                                pUVar5 = (__this->fields).dicesNumber;
                                if (pUVar5 == (UnityEngine_Sprite_array *)0x0) goto LAB_181d5c4a5;
                                if ((uint)pUVar5->max_length <= _nowpoint - 1U) {
                                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar17,0);
                                }
                                if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d5c4a5;
                                UnityEngine_UI_Image__set_sprite
                                          (pUVar4,pUVar5->m_Items[(longlong)_nowpoint + -1],0);
                              }
                              local_78[0] = _ansnumber;
                              if (_ansnumber < 10) {
                                uVar18 = FUN_18011de60(int_TypeInfo,local_78);
                                uVar17 = STR__0__26dbc50;
                              }
                              else {
                                uVar18 = FUN_18011de60(int_TypeInfo,local_78);
                                uVar17 = STR___0__26d6690;
                              }
                              local_70 = 0;
                              uStack_68 = 0;
                              local_60 = 0;
                              uStack_58 = 0;
                              FUN_181694ea0(&local_70,uVar18);
                              local_48 = (undefined4)local_70;
                              uStack_44 = local_70._4_4_;
                              uStack_40 = (undefined4)uStack_68;
                              uStack_3c = uStack_68._4_4_;
                              local_38 = (undefined4)local_60;
                              uStack_34 = local_60._4_4_;
                              uStack_30 = (undefined4)uStack_58;
                              uStack_2c = uStack_58._4_4_;
                              uVar17 = System_String__FormatHelper(0,uVar17,&local_48,0);
                              pUVar3 = (__this->fields).NextNumberText;
                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (pSVar15 != (System_Object_array *)0x0) {
                                if ((STR____2724a90 != (Il2CppObject *)0x0) &&
                                   (lVar13 = FUN_18011e180(STR____2724a90,
                                                           (((pSVar15->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar17,0);
                                }
                                if ((int)pSVar15->max_length == 0) {
                                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar17,0);
                                }
                                pSVar15->m_Items[0] = STR____2724a90;
                                if (pLVar14 != (LanguageTools_o *)0x0) {
                                  pSVar16 = LanguageTools__GetLanguage
                                                      (pLVar14,pSVar15,(MethodInfo *)0x0);
                                  uVar17 = System_String__Concat
                                                     (pSVar16,STR___26dba48,uVar17,STR_X_270a848,0);
                                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar17)
                                    ;
                                    pUVar4 = (__this->fields).NextPointImg;
                                    pUVar5 = (__this->fields).dicesNumber;
                                    if (pUVar5 != (UnityEngine_Sprite_array *)0x0) {
                                      if ((uint)pUVar5->max_length <= _anspoint - 1U) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                        UnityEngine_UI_Image__set_sprite
                                                  (pUVar4,pUVar5->m_Items[(longlong)_anspoint + -1])
                                        ;
                                        (__this->fields).jumpTime = 4.0;
                                        (__this->fields).nowTime = 0.0;
                                        (__this->fields).StartTime = 0.0;
                                        (__this->fields).openWord = STR__270fd88;
                                        pUVar6 = (__this->fields).settlementBtn;
                                        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                          if (DAT_1826cdc30 == (code *)0x0) {
                                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                            if (pcVar12 == (code *)0x0) {
                                              uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar17,0);
                                            }
                                            DAT_1826cdc30 = pcVar12;
                                          }
                                          lVar13 = (*DAT_1826cdc30)(pUVar6);
                                          if (lVar13 != 0) {
                                            if (DAT_1826cac48 == (code *)0x0) {
                                              pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                              if (pcVar12 == (code *)0x0) {
                                                uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar17,0);
                                              }
                                              DAT_1826cac48 = pcVar12;
                                            }
                                            lVar13 = (*DAT_1826cac48)(lVar13,0);
                                            if (lVar13 != 0) {
                                              plVar19 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar15 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar15 != (System_Object_array *)0x0) {
                                                if ((STR____272b270 != (Il2CppObject *)0x0) &&
                                                   (lVar13 = FUN_18011e180(STR____272b270,
                                                                           (((pSVar15->obj).klass)->
                                                                           _1).element_class),
                                                   lVar13 == 0)) {
                                                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar17,0);
                                                }
                                                if ((int)pSVar15->max_length == 0) {
                                                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar17,0);
                                                }
                                                pSVar15->m_Items[0] = STR____272b270;
                                                if ((pLVar14 != (LanguageTools_o *)0x0) &&
                                                   (pSVar16 = LanguageTools__GetLanguage
                                                                        (pLVar14,pSVar15,
                                                                         (MethodInfo *)0x0),
                                                   plVar19 != (longlong *)0x0)) {
                                                  (**(code **)(*plVar19 + 0x5e0))
                                                            (plVar19,pSVar16,
                                                             *(undefined8 *)(*plVar19 + 0x5e8));
                                                  (__this->fields).nowOpenBtnText =
                                                       (UnityEngine_UI_Text_o *)0x0;
                                                  (__this->fields).nowOpenBarImg =
                                                       (__this->fields).settlementBarImg;
                                                  (__this->fields).isDelay = true;
                                                  (__this->fields).playercall_action =
                                                       (UnityEngine_Events_UnityAction_o *)0x0;
                                                  pUVar6 = (__this->fields).settlementBtn;
                                                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar12 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826cda70 = pcVar12;
                                                  }
                                                  lVar13 = (*DAT_1826cda70)(pUVar6);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar12 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar12;
                                                  }
                                                  (*DAT_1826ccce0)(lVar13,0);
                                                  pUVar6 = (__this->fields).settlementBtn;
                                                  if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar7 = (pUVar6->fields).m_OnClick,
                                                     pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar7,0);
                                                  pUVar6 = (__this->fields).settlementBtn;
                                                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar7 = (pUVar6->fields).m_OnClick;
                                                    lVar13 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar9 = 
                                                  Method_ShakeDiceGameUIPanel_<>c__DisplayClass117_0_<ShowOneSettlement>b__0__
                                                  ;
                                                  *(undefined8 *)(lVar13 + 0x10) =
                                                       *
                                                  Method_ShakeDiceGameUIPanel_<>c__DisplayClass117_0_<ShowOneSettlement>b__0__
                                                  ;
                                                  *(undefined8 **)(lVar13 + 0x28) = puVar9;
                                                  *(Il2CppObject **)(lVar13 + 0x20) = pIVar11;
                                                  if (pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar7,lVar13,0);
                                                    pUVar20 = (UnityEngine_Events_UnityAction_o *)
                                                              FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar8 = 
                                                  Method_ShakeDiceGameUIPanel_<>c__DisplayClass117_0_<ShowOneSettlement>b__1__
                                                  ;
                                                  (pUVar20->fields).super.super.method_ptr =
                                                       *
                                                  Method_ShakeDiceGameUIPanel_<>c__DisplayClass117_0_<ShowOneSettlement>b__1__
                                                  ;
                                                  (pUVar20->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pUVar20->fields).super.super.m_target = pIVar11;
                                                  (__this->fields).playercall_action = pUVar20;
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
LAB_181d5c4a5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$.ctor @ 181d5c650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel___ctor(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5951 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4354c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5951 = '\x01';
  }
  (__this->fields).openWord = STR__270fd88;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ShakeDiceGameUIPanel$$<SetTip>b__19_0 @ 181d5c6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__<SetTip>b__19_0(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  ShakeDiceGameManager_o *__this_00;
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5902 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4353c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5902 = '\x01';
  }
  (__this->fields)._isHideShow = true;
  __this_00 = (__this->fields).gameManager;
  if (__this_00 != (ShakeDiceGameManager_o *)0x0) {
    ShakeDiceGameManager__OnStop(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).TipWordPanel;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar1);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,1);
        pUVar2 = (__this->fields).smallGameGuideContent;
        if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$<SetTip>b__19_1 @ 181d5c840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__<SetTip>b__19_1(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  ShakeDiceGameManager_o *__this_00;
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  (__this->fields)._isHideShow = false;
  __this_00 = (__this->fields).gameManager;
  if (__this_00 != (ShakeDiceGameManager_o *)0x0) {
    ShakeDiceGameManager__OnContinue(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).TipWordPanel;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(pUVar1);
      if (lVar3 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x000181d5c8c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$<ShowChoicePointPanel>b__93_0 @ 181d5c900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__<ShowChoicePointPanel>b__93_0
               (ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5912 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43544 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5912 = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_playercall_action_2735800);
  ShakeDiceGameUIPanel__OnClickOpenBtn(__this,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameUIPanel$$<ShowCallTheNumber>b__107_0 @ 181d5c9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__<ShowCallTheNumber>b__107_0
               (ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).callTheNumberRect;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3);
      __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).callthenumber_action;
      if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel$$<ShowSay>b__114_0 @ 181d5ca70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel__<ShowSay>b__114_0(ShakeDiceGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).SayTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,0);
      pUVar1 = (__this->fields).Say180Trans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x000181d5cb65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel.<>c__DisplayClass115_0$$<ShowSettlement>b__0 @ 181d5cbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel_<>c__DisplayClass115_0__<ShowSettlement>b__0
               (ShakeDiceGameUIPanel___c__DisplayClass115_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ShakeDiceGameUIPanel_o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_TimerCallback_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5913 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5913 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).__4__this;
    if ((pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) &&
       (pUVar3 = (pSVar2->fields).settlementTrans, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar3);
      if (lVar5 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(lVar5);
        __this_01 = (FrameWork_TimerCallback_o *)(__this->fields)._action;
        if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
          FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameUIPanel.<>c__DisplayClass117_0$$<ShowOneSettlement>b__0 @ 181d5cd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel_<>c__DisplayClass117_0__<ShowOneSettlement>b__0
               (ShakeDiceGameUIPanel___c__DisplayClass117_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ShakeDiceGameUIPanel_o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_TimerCallback_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826d58fe == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51804 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58fe = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).__4__this;
    if (pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) {
      ShakeDiceGameUIPanel__HideOpenTrans(pSVar2,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).__4__this;
      if ((pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) &&
         (pUVar3 = (pSVar2->fields).oneSettlementTrans, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5);
          __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).action;
          if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
            FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
          }
          pSVar2 = (__this->fields).__4__this;
          if (pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) {
            (pSVar2->fields).playercall_action = (UnityEngine_Events_UnityAction_o *)0x0;
            pSVar2 = (__this->fields).__4__this;
            if (pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) {
              (pSVar2->fields).isDelay = false;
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


// ==== ShakeDiceGameUIPanel.<>c__DisplayClass117_0$$<ShowOneSettlement>b__1 @ 181d5cef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameUIPanel_<>c__DisplayClass117_0__<ShowOneSettlement>b__1
               (ShakeDiceGameUIPanel___c__DisplayClass117_0_o *__this,MethodInfo *method)

{
  ShakeDiceGameUIPanel_o *pSVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pSVar1 = (__this->fields).__4__this;
  if (((pSVar1 != (ShakeDiceGameUIPanel_o *)0x0) &&
      (pUVar2 = (pSVar1->fields).settlementBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
     ((pUVar2->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners();
    pSVar1 = (__this->fields).__4__this;
    if (pSVar1 != (ShakeDiceGameUIPanel_o *)0x0) {
      ShakeDiceGameUIPanel__HideOpenTrans(pSVar1,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).__4__this;
      if ((pSVar1 != (ShakeDiceGameUIPanel_o *)0x0) &&
         (pUVar3 = (pSVar1->fields).oneSettlementTrans, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5);
          __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
          if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
            FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
          }
          pSVar1 = (__this->fields).__4__this;
          if (pSVar1 != (ShakeDiceGameUIPanel_o *)0x0) {
            (pSVar1->fields).playercall_action = (UnityEngine_Events_UnityAction_o *)0x0;
            pSVar1 = (__this->fields).__4__this;
            if (pSVar1 != (ShakeDiceGameUIPanel_o *)0x0) {
              (pSVar1->fields).isDelay = false;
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


