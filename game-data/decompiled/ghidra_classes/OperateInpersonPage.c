// ==== OperateInpersonPage$$GetStemp @ 18054e070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OperateInpersonPage__GetStemp
                  (OperateInpersonPage_o *__this,float onestemp,float value,int32_t totalnum,
                  MethodInfo *method)

{
  int iVar1;
  
  iVar1 = 0;
  if (-1 < totalnum) {
    do {
      if (value <= (float)iVar1 * onestemp) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 <= totalnum);
  }
  return 0;
}


// ==== OperateInpersonPage$$ShowPanel @ 18062e0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperateInpersonPage__ShowPanel
               (OperateInpersonPage_o *__this,OnlineShopPanel_o *_onlineShopPanel,MethodInfo *method
               )

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  UnityEngine_UI_Slider_o *pUVar7;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  code *pcVar17;
  System_Object_array *pSVar18;
  FrameWork_UIManager_o *__this_00;
  int32_t local_res20 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3e3c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37b34 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e3c = '\x01';
  }
  lVar11 = FUN_18011e230(OperateInpersonPage_<>c__DisplayClass8_0_TypeInfo);
  if (lVar11 != 0) {
    *(OperateInpersonPage_o **)(lVar11 + 0x10) = __this;
    pUVar1 = (__this->fields).warningText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,string_TypeInfo->static_fields->Empty,
                 (pUVar1->klass->vtable)._75_set_text.method);
      (__this->fields).onlineShopPanel = _onlineShopPanel;
      pUVar2 = (__this->fields).closeBtn;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
        pUVar2 = (__this->fields).closeBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar3 = (pUVar2->fields).m_OnClick;
          lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar9 = Method_OperateInpersonPage_<>c__DisplayClass8_0_<ShowPanel>b__0__;
          *(undefined8 *)(lVar12 + 0x10) =
               *Method_OperateInpersonPage_<>c__DisplayClass8_0_<ShowPanel>b__0__;
          *(undefined8 **)(lVar12 + 0x28) = puVar9;
          *(longlong *)(lVar12 + 0x20) = lVar11;
          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar12,0);
            pUVar2 = (__this->fields).startBtn;
            if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar3 = (pUVar2->fields).m_OnClick,
               pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
              pUVar2 = (__this->fields).startBtn;
              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar3 = (pUVar2->fields).m_OnClick;
                lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar9 = Method_OperateInpersonPage_<>c__DisplayClass8_0_<ShowPanel>b__1__;
                *(undefined8 *)(lVar12 + 0x10) =
                     *Method_OperateInpersonPage_<>c__DisplayClass8_0_<ShowPanel>b__1__;
                *(undefined8 **)(lVar12 + 0x28) = puVar9;
                *(longlong *)(lVar12 + 0x20) = lVar11;
                if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar12,0);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
                    iVar10 = (pPVar6->fields).hour;
                    if (iVar10 < 0x15) {
                      iVar10 = -iVar10;
                      if (1 < iVar10 + 0x15) {
                        iVar10 = iVar10 + 0x14;
                        *(int *)(lVar11 + 0x1c) = iVar10;
                        *(float *)(lVar11 + 0x18) = DAT_182365f50 / (float)iVar10;
                        (__this->fields).JumpHourTime = 1;
                        pUVar7 = (__this->fields).hourSlider;
                        if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
                          (*(pUVar7->klass->vtable)._47_set_value.methodPtr)(pUVar7,0);
                          pUVar1 = (__this->fields).hourText;
                          local_res20[0] = (__this->fields).JumpHourTime;
                          uVar13 = FUN_18011de60(int_TypeInfo,local_res20);
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar15 != (System_Object_array *)0x0) {
                            if ((STR____2708f28 != (Il2CppObject *)0x0) &&
                               (lVar12 = FUN_18011e180(STR____2708f28,
                                                       (((pSVar15->obj).klass)->_1).element_class),
                               lVar12 == 0)) {
                              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            if ((int)pSVar15->max_length == 0) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            pSVar15->m_Items[0] = STR____2708f28;
                            if (pLVar14 != (LanguageTools_o *)0x0) {
                              pSVar16 = LanguageTools__GetLanguage
                                                  (pLVar14,pSVar15,(MethodInfo *)0x0);
                              uVar13 = System_String__Concat(uVar13,pSVar16,0);
                              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar1,uVar13,(pUVar1->klass->vtable)._75_set_text.method
                                          );
                                *(undefined4 *)(lVar11 + 0x20) = 0;
                                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                                   pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                                  if (((pFVar5->fields)._curmaptype - 1U & 0xfffffff7) != 0) {
                                    pPVar6 = (pFVar5->fields).PlayerConf;
                                    if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_18062e73c;
                                    *(int *)(lVar11 + 0x20) = 0x13 - (pPVar6->fields).hour;
                                  }
                                  pUVar7 = (__this->fields).hourSlider;
                                  if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) &&
                                     (pUVar8 = (pUVar7->fields).m_OnValueChanged,
                                     pUVar8 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                                    pUVar7 = (__this->fields).hourSlider;
                                    if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
                                      pUVar8 = (pUVar7->fields).m_OnValueChanged;
                                      lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<float>_TypeInfo);
                                      puVar9 = 
                                      Method_OperateInpersonPage_<>c__DisplayClass8_0_<ShowPanel>b__2__
                                      ;
                                      *(undefined8 *)(lVar12 + 0x10) =
                                           *
                                           Method_OperateInpersonPage_<>c__DisplayClass8_0_<ShowPanel>b__2__
                                      ;
                                      *(undefined8 **)(lVar12 + 0x28) = puVar9;
                                      *(longlong *)(lVar12 + 0x20) = lVar11;
                                      if (pUVar8 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
                                        puVar9 = (undefined8 *)
                                                 **(undefined8 **)
                                                   (*(longlong *)
                                                     (
                                                  Method_UnityEngine_Events_UnityEvent<float>_AddListener__
                                                  + 0x18) + 0xc0);
                                        uVar13 = (*(code *)*puVar9)(lVar12,puVar9);
                                        UnityEngine_Events_UnityEventBase__AddCall(pUVar8,uVar13,0);
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar17 == (code *)0x0) {
                                            uVar13 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar13,0);
                                          }
                                          DAT_1826cda70 = pcVar17;
                                        }
                                        lVar11 = (*DAT_1826cda70)(__this);
                                        if (lVar11 != 0) {
                                          UnityEngine_GameObject__SetActive(lVar11,1,0);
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
                        goto LAB_18062e73c;
                      }
                      __this_00 = (pFVar4->fields).m_UIManager;
                      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar18 == (System_Object_array *)0x0) goto LAB_18062e73c;
                      if ((STR_____________26ef548 != (Il2CppObject *)0x0) &&
                         (lVar11 = FUN_18011e180(STR_____________26ef548,
                                                 (((pSVar18->obj).klass)->_1).element_class),
                         lVar11 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)pSVar18->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pSVar18->m_Items[0] = STR_____________26ef548;
                      if ((pLVar14 == (LanguageTools_o *)0x0) ||
                         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar18,(MethodInfo *)0x0),
                         pSVar15 == (System_Object_array *)0x0)) goto LAB_18062e73c;
                      if ((pSVar16 != (System_String_o *)0x0) &&
                         (lVar11 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class)
                         , lVar11 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)pSVar15->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                    }
                    else {
                      __this_00 = (pFVar4->fields).m_UIManager;
                      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar18 == (System_Object_array *)0x0) goto LAB_18062e73c;
                      if ((STR_____________26ef548 != (Il2CppObject *)0x0) &&
                         (lVar11 = FUN_18011e180(STR_____________26ef548,
                                                 (((pSVar18->obj).klass)->_1).element_class),
                         lVar11 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)pSVar18->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pSVar18->m_Items[0] = STR_____________26ef548;
                      if ((pLVar14 == (LanguageTools_o *)0x0) ||
                         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar18,(MethodInfo *)0x0),
                         pSVar15 == (System_Object_array *)0x0)) goto LAB_18062e73c;
                      if ((pSVar16 != (System_String_o *)0x0) &&
                         (lVar11 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class)
                         , lVar11 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)pSVar15->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                    }
                    pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
                    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                      FrameWork_UIManager__ShowPanel(__this_00,0xc,true,pSVar15,(MethodInfo *)0x0);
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
LAB_18062e73c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OperateInpersonPage$$StartSelfOperate @ 18062e7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperateInpersonPage__StartSelfOperate(OperateInpersonPage_o *__this,MethodInfo *method)

{
  int32_t jumpHour;
  OnlineShopPanel_o *_onlineShopPanel;
  SelfOperateAnimPage_o *__this_00;
  
  Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
  _onlineShopPanel = (__this->fields).onlineShopPanel;
  jumpHour = (__this->fields).JumpHourTime;
  if (_onlineShopPanel != (OnlineShopPanel_o *)0x0) {
    (*(_onlineShopPanel->klass->vtable)._6_OnFrozen.methodPtr)
              (_onlineShopPanel,(_onlineShopPanel->klass->vtable)._6_OnFrozen.method);
    __this_00 = (_onlineShopPanel->fields)._SelfOperateAnimPage;
    if (__this_00 != (SelfOperateAnimPage_o *)0x0) {
      SelfOperateAnimPage__ShowPanel(__this_00,_onlineShopPanel,jumpHour,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OperateInpersonPage.<>c__DisplayClass8_0$$<ShowPanel>b__0 @ 18062e850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperateInpersonPage_<>c__DisplayClass8_0__<ShowPanel>b__0
               (OperateInpersonPage___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OperateInpersonPage_o *pOVar2;
  OnlineShopPanel_o *pOVar3;
  Examination_o *__this_01;
  
  if (DAT_1826c3e6d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e6d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields).__4__this;
    if (((pOVar2 != (OperateInpersonPage_o *)0x0) &&
        (pOVar3 = (pOVar2->fields).onlineShopPanel, pOVar3 != (OnlineShopPanel_o *)0x0)) &&
       (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar3->fields).buttonClickAudio,(MethodInfo *)0x0);
      __this_01 = (Examination_o *)(__this->fields).__4__this;
      if (__this_01 != (Examination_o *)0x0) {
        Examination__HidePanel(__this_01,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OperateInpersonPage.<>c__DisplayClass8_0$$<ShowPanel>b__1 @ 18062e910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperateInpersonPage_<>c__DisplayClass8_0__<ShowPanel>b__1
               (OperateInpersonPage___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  int32_t jumpHour;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OperateInpersonPage_o *pOVar2;
  OnlineShopPanel_o *pOVar3;
  Examination_o *__this_01;
  SelfOperateAnimPage_o *__this_02;
  
  if (DAT_1826c3e23 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e23 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields).__4__this;
    if (((pOVar2 != (OperateInpersonPage_o *)0x0) &&
        (pOVar3 = (pOVar2->fields).onlineShopPanel, pOVar3 != (OnlineShopPanel_o *)0x0)) &&
       (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar3->fields).buttonClickAudio,(MethodInfo *)0x0);
      __this_01 = (Examination_o *)(__this->fields).__4__this;
      if (__this_01 != (Examination_o *)0x0) {
        Examination__HidePanel(__this_01,(MethodInfo *)0x0);
        pOVar3 = (OnlineShopPanel_o *)(__this_01->fields).electricwelderSprite;
        jumpHour = *(int32_t *)&(__this_01->fields).DeliveryClerkSprite;
        if (pOVar3 != (OnlineShopPanel_o *)0x0) {
          (*(pOVar3->klass->vtable)._6_OnFrozen.methodPtr)
                    (pOVar3,(pOVar3->klass->vtable)._6_OnFrozen.method);
          __this_02 = (pOVar3->fields)._SelfOperateAnimPage;
          if (__this_02 != (SelfOperateAnimPage_o *)0x0) {
            SelfOperateAnimPage__ShowPanel(__this_02,pOVar3,jumpHour,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OperateInpersonPage.<>c__DisplayClass8_0$$<ShowPanel>b__2 @ 18062ea20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperateInpersonPage_<>c__DisplayClass8_0__<ShowPanel>b__2
               (OperateInpersonPage___c__DisplayClass8_0_o *__this,float f,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  OperateInpersonPage_o *pOVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Slider_o *pUVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  int iVar11;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3e95 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52db0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52db4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e95 = '\x01';
  }
  pOVar3 = (__this->fields).__4__this;
  if ((pOVar3 != (OperateInpersonPage_o *)0x0) &&
     (pUVar4 = (pOVar3->fields).warningText, pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,string_TypeInfo->static_fields->Empty);
    iVar2 = (__this->fields).temp;
    pOVar3 = (__this->fields).__4__this;
    if (pOVar3 != (OperateInpersonPage_o *)0x0) {
      iVar11 = 0;
      if (-1 < iVar2) {
        do {
          if (f <= (float)iVar11 * (__this->fields).disstemp) goto LAB_18062eb08;
          iVar11 = iVar11 + 1;
        } while (iVar11 <= iVar2);
      }
      iVar11 = 0;
LAB_18062eb08:
      iVar2 = (__this->fields).maxcurstemp;
      if ((iVar2 != 0) && (iVar2 < iVar11)) {
        iVar11 = iVar2 + -1;
        pUVar4 = (pOVar3->fields).warningText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar7 == (System_Object_array *)0x0) goto LAB_18062ed2b;
        if ((STR__________20_00_______26ef0a8 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(STR__________20_00_______26ef0a8,
                                  (((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar7->m_Items[0] = STR__________20_00_______26ef0a8;
        if ((pLVar6 == (LanguageTools_o *)0x0) ||
           (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
           pUVar4 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18062ed2b;
        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                  (pUVar4,pSVar9,(pUVar4->klass->vtable)._75_set_text.method);
      }
      fVar1 = (__this->fields).disstemp;
      pOVar3 = (__this->fields).__4__this;
      if (pOVar3 != (OperateInpersonPage_o *)0x0) {
        (pOVar3->fields).JumpHourTime = iVar11 + 1;
        pOVar3 = (__this->fields).__4__this;
        if ((pOVar3 != (OperateInpersonPage_o *)0x0) &&
           (pUVar5 = (pOVar3->fields).hourSlider, pUVar5 != (UnityEngine_UI_Slider_o *)0x0)) {
          (*(pUVar5->klass->vtable)._48_SetValueWithoutNotify.methodPtr)
                    (pUVar5,(ulonglong)(uint)((float)iVar11 * fVar1));
          pOVar3 = (__this->fields).__4__this;
          if (pOVar3 != (OperateInpersonPage_o *)0x0) {
            pUVar4 = (pOVar3->fields).hourText;
            local_res8[0] = (pOVar3->fields).JumpHourTime;
            uVar10 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar7 != (System_Object_array *)0x0) {
              if ((STR____2708f28 != (Il2CppObject *)0x0) &&
                 (lVar8 = FUN_18011e180(STR____2708f28,(((pSVar7->obj).klass)->_1).element_class),
                 lVar8 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)pSVar7->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar7->m_Items[0] = STR____2708f28;
              if (pLVar6 != (LanguageTools_o *)0x0) {
                pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
                uVar10 = System_String__Concat(uVar10,pSVar9,0);
                if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018062ed14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                            (pUVar4,uVar10,(pUVar4->klass->vtable)._75_set_text.method);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18062ed2b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


