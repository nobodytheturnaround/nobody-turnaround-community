// ==== WareThrowPanel$$set_curCount @ 181cb8b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__set_curCount(WareThrowPanel_o *__this,int32_t value,MethodInfo *method)

{
  WareThrowPanelViewCom_o *__this_00;
  WareItemInfo_o *pWVar1;
  UnityEngine_UI_Text_o *pUVar2;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  Il2CppObject *pIVar4;
  LanguageTools_o *__this_02;
  System_Object_array *pars_00;
  ItemGoodsConfig_o *pIVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  int local_res10 [2];
  
  if (DAT_1826d55f2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57550 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f2 = '\x01';
  }
  (__this->fields)._curCount = value;
  __this_00 = (__this->fields)._viewCom;
  if (__this_00 != (WareThrowPanelViewCom_o *)0x0) {
    pUVar2 = WareThrowPanelViewCom__get_UTips_Text(__this_00,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_________0___1__27335e8 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_________0___1__27335e8,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)pars->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pars->m_Items[0] = STR_________0___1__27335e8;
      pWVar1 = (__this->fields).wItemInfo;
      if (pWVar1 != (WareItemInfo_o *)0x0) {
        local_res10[0] = (pWVar1->fields).averageprice * (__this->fields)._curCount;
        pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if ((pIVar4 != (Il2CppObject *)0x0) &&
           (lVar3 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((uint)pars->max_length < 2) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[1] = pIVar4;
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
        pWVar1 = (__this->fields).wItemInfo;
        if (((pWVar1 != (WareItemInfo_o *)0x0) &&
            (pIVar5 = WareItemInfo__get_config(pWVar1,(MethodInfo *)0x0),
            pIVar5 != (ItemGoodsConfig_o *)0x0)) &&
           (pSVar6 = (pIVar5->fields).itemName, pars_00 != (System_Object_array *)0x0)) {
          if ((pSVar6 != (System_String_o *)0x0) &&
             (lVar3 = FUN_18011e180(pSVar6,(((pars_00->obj).klass)->_1).element_class), lVar3 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pars_00->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars_00->m_Items[0] = (Il2CppObject *)pSVar6;
          if (__this_02 != (LanguageTools_o *)0x0) {
            pSVar6 = LanguageTools__GetLanguage(__this_02,pars_00,(MethodInfo *)0x0);
            if ((pSVar6 != (System_String_o *)0x0) &&
               (lVar3 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
            {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)pars->max_length < 3) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pars->m_Items[2] = (Il2CppObject *)pSVar6;
            if (__this_01 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
              pSVar6 = STR__270fd88;
              if (pSVar7 != (System_String_o *)0x0) {
                pSVar6 = pSVar7;
              }
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cb8d7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                          (pUVar2,pSVar6,(pUVar2->klass->vtable)._75_set_text.method);
                return;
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


// ==== WareThrowPanel$$OnInit @ 181cb8e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__OnInit(WareThrowPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  Il2CppObject *pIVar2;
  UnityEngine_UI_InputField_OnChangeEvent_o *pUVar3;
  undefined8 *puVar4;
  intptr_t *piVar5;
  WareThrowPanelViewCom_o *pWVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  longlong lVar9;
  UnityEngine_UI_InputField_o *pUVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5600 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5600 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  pWVar6 = (WareThrowPanelViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields)._viewCom = pWVar6;
  if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
    pUVar7 = WareThrowPanelViewCom__get_UDCancel_Button(pWVar6,(MethodInfo *)0x0);
    if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
       ((pUVar7->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners();
      pWVar6 = (__this->fields)._viewCom;
      if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
        pUVar7 = WareThrowPanelViewCom__get_UDCancel_Button(pWVar6,(MethodInfo *)0x0);
        if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar1 = (pUVar7->fields).m_OnClick;
          if ((((WareThrowPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((WareThrowPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar8 = WareThrowPanel_<>c_TypeInfo->static_fields->__9__8_0;
          if (pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((WareThrowPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((WareThrowPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar2 = (Il2CppObject *)WareThrowPanel_<>c_TypeInfo->static_fields->__9;
            pUVar8 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar5 = Method_WareThrowPanel_<>c_<OnInit>b__8_0__;
            (pUVar8->fields).super.super.method_ptr = *Method_WareThrowPanel_<>c_<OnInit>b__8_0__;
            (pUVar8->fields).super.super.method = (intptr_t)piVar5;
            (pUVar8->fields).super.super.m_target = pIVar2;
            WareThrowPanel_<>c_TypeInfo->static_fields->__9__8_0 = pUVar8;
          }
          if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar1,pUVar8,0);
            pWVar6 = (__this->fields)._viewCom;
            if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
              pUVar7 = WareThrowPanelViewCom__get_UDConfirm_Button(pWVar6,(MethodInfo *)0x0);
              if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                 ((pUVar7->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
              {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                pWVar6 = (__this->fields)._viewCom;
                if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
                  pUVar7 = WareThrowPanelViewCom__get_UDConfirm_Button(pWVar6,(MethodInfo *)0x0);
                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar1 = (pUVar7->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar4 = Method_WareThrowPanel_<OnInit>b__8_1__;
                    *(undefined8 *)(lVar9 + 0x10) = *Method_WareThrowPanel_<OnInit>b__8_1__;
                    *(undefined8 **)(lVar9 + 0x28) = puVar4;
                    *(WareThrowPanel_o **)(lVar9 + 0x20) = __this;
                    if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar9,0);
                      pWVar6 = (__this->fields)._viewCom;
                      if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
                        pUVar7 = WareThrowPanelViewCom__get_UButtonLeft_Button
                                           (pWVar6,(MethodInfo *)0x0);
                        if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                           ((pUVar7->fields).m_OnClick !=
                            (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                          pWVar6 = (__this->fields)._viewCom;
                          if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
                            pUVar7 = WareThrowPanelViewCom__get_UButtonLeft_Button
                                               (pWVar6,(MethodInfo *)0x0);
                            if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar1 = (pUVar7->fields).m_OnClick;
                              lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar4 = Method_WareThrowPanel_<OnInit>b__8_2__;
                              *(undefined8 *)(lVar9 + 0x10) =
                                   *Method_WareThrowPanel_<OnInit>b__8_2__;
                              *(undefined8 **)(lVar9 + 0x28) = puVar4;
                              *(WareThrowPanel_o **)(lVar9 + 0x20) = __this;
                              if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar9,0);
                                pWVar6 = (__this->fields)._viewCom;
                                if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
                                  pUVar7 = WareThrowPanelViewCom__get_UButtonRight_Button
                                                     (pWVar6,(MethodInfo *)0x0);
                                  if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                                     ((pUVar7->fields).m_OnClick !=
                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                                    pWVar6 = (__this->fields)._viewCom;
                                    if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
                                      pUVar7 = WareThrowPanelViewCom__get_UButtonRight_Button
                                                         (pWVar6,(MethodInfo *)0x0);
                                      if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar1 = (pUVar7->fields).m_OnClick;
                                        lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar4 = Method_WareThrowPanel_<OnInit>b__8_3__;
                                        *(undefined8 *)(lVar9 + 0x10) =
                                             *Method_WareThrowPanel_<OnInit>b__8_3__;
                                        *(undefined8 **)(lVar9 + 0x28) = puVar4;
                                        *(WareThrowPanel_o **)(lVar9 + 0x20) = __this;
                                        if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar9,0)
                                          ;
                                          pWVar6 = (__this->fields)._viewCom;
                                          if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
                                            pUVar10 = WareThrowPanelViewCom__get_UNumber_InputField
                                                                (pWVar6,(MethodInfo *)0x0);
                                            if ((pUVar10 != (UnityEngine_UI_InputField_o *)0x0) &&
                                               ((pUVar10->fields).m_OnValueChanged !=
                                                (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        ();
                                              pWVar6 = (__this->fields)._viewCom;
                                              if (pWVar6 != (WareThrowPanelViewCom_o *)0x0) {
                                                pUVar10 = 
                                                  WareThrowPanelViewCom__get_UNumber_InputField
                                                            (pWVar6,(MethodInfo *)0x0);
                                                if (pUVar10 != (UnityEngine_UI_InputField_o *)0x0) {
                                                  pUVar3 = (pUVar10->fields).m_OnValueChanged;
                                                  lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                                  puVar4 = Method_WareThrowPanel_<OnInit>b__8_4__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *Method_WareThrowPanel_<OnInit>b__8_4__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar4;
                                                  *(WareThrowPanel_o **)(lVar9 + 0x20) = __this;
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_InputField_OnChangeEvent_o *)0x0) {
                                                    puVar4 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar11 = (*(code *)*puVar4)(lVar9,puVar4);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar3,uVar11,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WareThrowPanel$$ShowPanel @ 181cb9210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__ShowPanel
               (WareThrowPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  WareItemInfo_o *pWVar3;
  UnityEngine_Events_UnityAction_int__o *pUVar4;
  WareThrowPanelViewCom_o *pWVar5;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this_00;
  bool bVar7;
  intptr_t *piVar8;
  WareItemInfo_o *pWVar9;
  UnityEngine_UI_InputField_o *pUVar10;
  undefined8 uVar11;
  UnityEngine_UI_Image_o *pUVar12;
  code *pcVar13;
  ItemGoodsConfig_o *pIVar14;
  System_String_o *name;
  System_Action_Sprite__o *action;
  UnityEngine_Events_UnityAction_int__o *pUVar15;
  int32_t local_res10 [2];
  
  if (DAT_1826d55d9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5752c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d9 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pWVar3 = (WareItemInfo_o *)objs->m_Items[0];
    if (pWVar3 == (WareItemInfo_o *)0x0) {
      pWVar9 = (WareItemInfo_o *)0x0;
    }
    else {
      bVar1 = (WareItemInfo_TypeInfo->_2).typeHierarchyDepth;
      if (((pWVar3->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)WareItemInfo_TypeInfo)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      pWVar9 = (WareItemInfo_o *)0x0;
      if (bVar7) {
        pWVar9 = pWVar3;
      }
    }
    (__this->fields).wItemInfo = pWVar9;
    if ((uint)objs->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pUVar4 = (UnityEngine_Events_UnityAction_int__o *)objs->m_Items[1];
    pUVar15 = (UnityEngine_Events_UnityAction_int__o *)0x0;
    if ((pUVar4 != (UnityEngine_Events_UnityAction_int__o *)0x0) &&
       (pUVar4->klass == UnityEngine_Events_UnityAction<int>_TypeInfo)) {
      pUVar15 = pUVar4;
    }
    (__this->fields).action = pUVar15;
    WareThrowPanel__set_curCount(__this,0,(MethodInfo *)0x0);
    pWVar3 = (__this->fields).wItemInfo;
    if (pWVar3 != (WareItemInfo_o *)0x0) {
      (__this->fields).maxCount = (pWVar3->fields).num;
      pWVar5 = (__this->fields)._viewCom;
      if (pWVar5 != (WareThrowPanelViewCom_o *)0x0) {
        pUVar10 = WareThrowPanelViewCom__get_UNumber_InputField(pWVar5,(MethodInfo *)0x0);
        iVar2 = (__this->fields)._curCount;
        uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar11 = System_Number__FormatInt32(iVar2,0,uVar11);
        if (pUVar10 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar10,uVar11,0);
          pWVar5 = (__this->fields)._viewCom;
          if (pWVar5 != (WareThrowPanelViewCom_o *)0x0) {
            pUVar12 = WareThrowPanelViewCom__get_UDIcon_Image(pWVar5,(MethodInfo *)0x0);
            if (pUVar12 != (UnityEngine_UI_Image_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar13 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cdea0 = pcVar13;
              }
              (*DAT_1826cdea0)(pUVar12);
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar6->fields).m_ResTools;
                pWVar3 = (__this->fields).wItemInfo;
                if (pWVar3 != (WareItemInfo_o *)0x0) {
                  pIVar14 = WareItemInfo__get_config(pWVar3,(MethodInfo *)0x0);
                  if (pIVar14 != (ItemGoodsConfig_o *)0x0) {
                    local_res10[0] = (pIVar14->fields).itemID;
                    uVar11 = FUN_18011de60(int_TypeInfo,local_res10);
                    name = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar11,0);
                    action = (System_Action_Sprite__o *)
                             FUN_18011e230(System_Action<Sprite>_TypeInfo);
                    piVar8 = Method_WareThrowPanel_<ShowPanel>b__10_0__;
                    (action->fields).super.super.method_ptr =
                         *Method_WareThrowPanel_<ShowPanel>b__10_0__;
                    (action->fields).super.super.method = (intptr_t)piVar8;
                    (action->fields).super.super.m_target = (Il2CppObject *)__this;
                    if (__this_00 != (ResTools_o *)0x0) {
                      ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WareThrowPanel$$HidePanel @ 181cb94c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__HidePanel(WareThrowPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d55fc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57518 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55fc = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xcd,(MethodInfo *)0x0);
  return;
}


// ==== WareThrowPanel$$<OnInit>b__8_1 @ 181cb9570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__<OnInit>b__8_1(WareThrowPanel_o *__this,MethodInfo *method)

{
  WareItemInfo_Fields *pWVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  WareItemInfo_o *pWVar4;
  UnityEngine_Events_UnityAction_int__o *pUVar5;
  
  if (DAT_1826d55bb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57534 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55bb = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar3->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(__this_01,(MethodInfo *)0x0);
      iVar2 = (__this->fields)._curCount;
      if (0 < iVar2) {
        pWVar4 = (__this->fields).wItemInfo;
        if (pWVar4 == (WareItemInfo_o *)0x0) goto LAB_181cb9662;
        pWVar1 = &pWVar4->fields;
        pWVar1->num = pWVar1->num - iVar2;
        pUVar5 = (__this->fields).action;
        if (pUVar5 != (UnityEngine_Events_UnityAction_int__o *)0x0) {
          Steamworks_SteamAPI_CheckCallbackRegistered_t__Invoke
                    (pUVar5,(__this->fields)._curCount,
                     Method_UnityEngine_Events_UnityAction<int>_Invoke__);
          return;
        }
      }
      return;
    }
  }
LAB_181cb9662:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WareThrowPanel$$<OnInit>b__8_2 @ 181cb9670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__<OnInit>b__8_2(WareThrowPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  WareThrowPanelViewCom_o *__this_01;
  UnityEngine_UI_InputField_o *pUVar3;
  undefined8 uVar4;
  
  if (DAT_1826d55af == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5753c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55af = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    WareThrowPanel__set_curCount(__this,(__this->fields)._curCount + -1,(MethodInfo *)0x0);
    if ((__this->fields)._curCount < 0) {
      WareThrowPanel__set_curCount(__this,0,(MethodInfo *)0x0);
    }
    __this_01 = (__this->fields)._viewCom;
    if (__this_01 != (WareThrowPanelViewCom_o *)0x0) {
      pUVar3 = WareThrowPanelViewCom__get_UNumber_InputField(__this_01,(MethodInfo *)0x0);
      iVar1 = (__this->fields)._curCount;
      uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar4 = System_Number__FormatInt32(iVar1,0,uVar4,0);
      if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar3,uVar4,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WareThrowPanel$$<OnInit>b__8_3 @ 181cb9780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__<OnInit>b__8_3(WareThrowPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  WareThrowPanelViewCom_o *__this_01;
  UnityEngine_UI_InputField_o *pUVar3;
  undefined8 uVar4;
  
  if (DAT_1826d565a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57544 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d565a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    WareThrowPanel__set_curCount(__this,(__this->fields)._curCount + 1,(MethodInfo *)0x0);
    iVar1 = (__this->fields).maxCount;
    if (iVar1 < (__this->fields)._curCount) {
      WareThrowPanel__set_curCount(__this,iVar1,(MethodInfo *)0x0);
    }
    __this_01 = (__this->fields)._viewCom;
    if (__this_01 != (WareThrowPanelViewCom_o *)0x0) {
      pUVar3 = WareThrowPanelViewCom__get_UNumber_InputField(__this_01,(MethodInfo *)0x0);
      iVar1 = (__this->fields)._curCount;
      uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar4 = System_Number__FormatInt32(iVar1,0,uVar4,0);
      if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar3,uVar4,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WareThrowPanel$$<OnInit>b__8_4 @ 181cb9890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__<OnInit>b__8_4(WareThrowPanel_o *__this,System_String_o *s,MethodInfo *method)

{
  int32_t iVar1;
  WareThrowPanelViewCom_o *__this_00;
  char cVar2;
  undefined8 uVar3;
  UnityEngine_UI_InputField_o *pUVar4;
  int32_t local_res8 [2];
  
  local_res8[0] = 0;
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar2 = System_Number__TryParseInt32(s,7,uVar3,local_res8,0);
  if (cVar2 == '\0') {
    WareThrowPanel__set_curCount(__this,0,(MethodInfo *)0x0);
  }
  WareThrowPanel__set_curCount(__this,local_res8[0],(MethodInfo *)0x0);
  iVar1 = (__this->fields).maxCount;
  if (iVar1 < (__this->fields)._curCount) {
    WareThrowPanel__set_curCount(__this,iVar1,(MethodInfo *)0x0);
  }
  if ((__this->fields)._curCount < 0) {
    WareThrowPanel__set_curCount(__this,0,(MethodInfo *)0x0);
  }
  __this_00 = (__this->fields)._viewCom;
  if (__this_00 != (WareThrowPanelViewCom_o *)0x0) {
    pUVar4 = WareThrowPanelViewCom__get_UNumber_InputField(__this_00,(MethodInfo *)0x0);
    iVar1 = (__this->fields)._curCount;
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar3 = System_Number__FormatInt32(iVar1,0,uVar3,0);
    if (pUVar4 != (UnityEngine_UI_InputField_o *)0x0) {
      UnityEngine_UI_InputField__SetText(pUVar4,uVar3,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WareThrowPanel$$<ShowPanel>b__10_0 @ 181cb9970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel__<ShowPanel>b__10_0
               (WareThrowPanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  WareThrowPanelViewCom_o *pWVar1;
  char cVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5604 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5754c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5604 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pWVar1 = (__this->fields)._viewCom;
  if ((pWVar1 != (WareThrowPanelViewCom_o *)0x0) &&
     (pUVar3 = WareThrowPanelViewCom__get_UDIcon_Image(pWVar1,(MethodInfo *)0x0),
     pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar3,o,0);
    pWVar1 = (__this->fields)._viewCom;
    if ((pWVar1 != (WareThrowPanelViewCom_o *)0x0) &&
       (pUVar3 = WareThrowPanelViewCom__get_UDIcon_Image(pWVar1,(MethodInfo *)0x0),
       pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WareThrowPanel.<>c$$.cctor @ 181cb9aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel_<>c___cctor(MethodInfo *method)

{
  WareThrowPanel___c_o *pWVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d565d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d565d = '\x01';
  }
  pWVar1 = (WareThrowPanel___c_o *)FUN_18011e230(WareThrowPanel_<>c_TypeInfo);
  WareThrowPanel_<>c_TypeInfo->static_fields->__9 = pWVar1;
  return;
}


// ==== WareThrowPanel.<>c$$<OnInit>b__8_0 @ 181cb9b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareThrowPanel_<>c__<OnInit>b__8_0(WareThrowPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826d55d1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


