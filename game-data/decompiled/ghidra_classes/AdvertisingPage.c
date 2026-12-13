// ==== AdvertisingPage$$Open @ 18054db00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvertisingPage__Open
               (AdvertisingPage_o *__this,GoodsPage_o *_goodsPage,OnlineShopPanel_o *_panel,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *pOVar3;
  UnityEngine_UI_Text_o *pUVar4;
  OnLineShopModel_o *pOVar5;
  UnityEngine_UI_Slider_o *pUVar6;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar7;
  undefined8 *puVar8;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar10;
  longlong lVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar15;
  int32_t local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c385b == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1148 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114c + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c385b = '\x01';
  }
  lVar11 = FUN_18011e230(AdvertisingPage_<>c__DisplayClass9_0_TypeInfo);
  if (lVar11 != 0) {
    *(AdvertisingPage_o **)(lVar11 + 0x10) = __this;
    *(OnlineShopPanel_o **)(lVar11 + 0x28) = _panel;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(__this);
    if (lVar13 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ccce0 = pcVar12;
      }
      (*DAT_1826ccce0)(lVar13);
      (__this->fields).goodsPage = _goodsPage;
      (__this->fields).totaladDays = 1;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
        pOVar3 = (pFVar2->fields).GetOnLineShopSystem;
        *(OnLineShopSystem_o **)(lVar11 + 0x20) = pOVar3;
        pUVar4 = (__this->fields).everyadMoneyTxt;
        if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
           (pOVar5 = (pOVar3->fields)._model, pOVar5 != (OnLineShopModel_o *)0x0)) {
          local_38[0] = OnLineShopModel__get_AdPriceDaily(pOVar5,(MethodInfo *)0x0);
          uVar14 = FUN_18011de60(int_TypeInfo,local_38);
          uVar14 = System_String__Concat(STR___27360b0,uVar14,0);
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
            if ((*(longlong *)(lVar11 + 0x20) != 0) &&
               (pOVar5 = *(OnLineShopModel_o **)(*(longlong *)(lVar11 + 0x20) + 0x18),
               pOVar5 != (OnLineShopModel_o *)0x0)) {
              local_38[0] = OnLineShopModel__get_AdPriceDaily(pOVar5,(MethodInfo *)0x0);
              local_38[0] = local_38[0] * (__this->fields).totaladDays;
              (__this->fields).totalMoney = local_38[0];
              pUVar4 = (__this->fields).totaladMoneyTxt;
              uVar14 = FUN_18011de60(int_TypeInfo,local_38);
              uVar14 = System_String__Concat(STR___27360b0,uVar14,0);
              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                          (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
                (__this->fields).totaladDays = 1;
                if ((*(longlong *)(lVar11 + 0x20) != 0) &&
                   (pOVar5 = *(OnLineShopModel_o **)(*(longlong *)(lVar11 + 0x20) + 0x18),
                   pOVar5 != (OnLineShopModel_o *)0x0)) {
                  local_38[0] = OnLineShopModel__get_AdPriceDaily(pOVar5,(MethodInfo *)0x0);
                  local_38[0] = local_38[0] * (__this->fields).totaladDays;
                  (__this->fields).totalMoney = local_38[0];
                  pUVar4 = (__this->fields).totaladMoneyTxt;
                  uVar14 = FUN_18011de60(int_TypeInfo,local_38);
                  uVar14 = System_String__Concat(STR___27360b0,uVar14,0);
                  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar14);
                    pUVar4 = (__this->fields).adTimeTxt;
                    local_38[0] = (__this->fields).totaladDays;
                    uVar14 = FUN_18011de60(int_TypeInfo,local_38);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pars != (System_Object_array *)0x0) {
                      if ((STR___2709380 != (Il2CppObject *)0x0) &&
                         (lVar13 = FUN_18011e180(STR___2709380,
                                                 (((pars->obj).klass)->_1).element_class),
                         lVar13 == 0)) {
                        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      if ((int)pars->max_length == 0) {
                        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      pars->m_Items[0] = STR___2709380;
                      if (__this_00 != (LanguageTools_o *)0x0) {
                        pSVar15 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                        uVar14 = System_String__Concat(uVar14,pSVar15,0);
                        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
                          pUVar6 = (__this->fields).addaysslider;
                          if (pUVar6 != (UnityEngine_UI_Slider_o *)0x0) {
                            (*(pUVar6->klass->vtable)._47_set_value.methodPtr)
                                      (pUVar6,0,(pUVar6->klass->vtable)._47_set_value.method);
                            *(undefined4 *)(lVar11 + 0x18) = 0x3e2aaaab;
                            pUVar6 = (__this->fields).addaysslider;
                            if ((pUVar6 != (UnityEngine_UI_Slider_o *)0x0) &&
                               (pUVar7 = (pUVar6->fields).m_OnValueChanged,
                               pUVar7 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                              pUVar6 = (__this->fields).addaysslider;
                              if (pUVar6 != (UnityEngine_UI_Slider_o *)0x0) {
                                pUVar7 = (pUVar6->fields).m_OnValueChanged;
                                lVar13 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<float>_TypeInfo);
                                puVar8 = Method_AdvertisingPage_<>c__DisplayClass9_0_<Open>b__0__;
                                *(undefined8 *)(lVar13 + 0x10) =
                                     *Method_AdvertisingPage_<>c__DisplayClass9_0_<Open>b__0__;
                                *(undefined8 **)(lVar13 + 0x28) = puVar8;
                                *(longlong *)(lVar13 + 0x20) = lVar11;
                                if (pUVar7 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
                                  puVar8 = (undefined8 *)
                                           **(undefined8 **)
                                             (*(longlong *)
                                               (
                                               Method_UnityEngine_Events_UnityEvent<float>_AddListener__
                                               + 0x18) + 0xc0);
                                  uVar14 = (*(code *)*puVar8)(lVar13,puVar8);
                                  UnityEngine_Events_UnityEventBase__AddCall(pUVar7,uVar14,0);
                                  pUVar9 = (__this->fields).cancelBtn;
                                  if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                                     (pUVar10 = (pUVar9->fields).m_OnClick,
                                     pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                  {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0)
                                    ;
                                    pUVar9 = (__this->fields).cancelBtn;
                                    if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar10 = (pUVar9->fields).m_OnClick;
                                      lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      puVar8 = 
                                      Method_AdvertisingPage_<>c__DisplayClass9_0_<Open>b__1__;
                                      *(undefined8 *)(lVar13 + 0x10) =
                                           *Method_AdvertisingPage_<>c__DisplayClass9_0_<Open>b__1__
                                      ;
                                      *(undefined8 **)(lVar13 + 0x28) = puVar8;
                                      *(longlong *)(lVar13 + 0x20) = lVar11;
                                      if (pUVar10 !=
                                          (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar10,lVar13,0)
                                        ;
                                        pUVar9 = (__this->fields).configmBtn;
                                        if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                                           (pUVar10 = (pUVar9->fields).m_OnClick,
                                           pUVar10 !=
                                           (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (pUVar10,0);
                                          pUVar9 = (__this->fields).configmBtn;
                                          if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                                            pUVar10 = (pUVar9->fields).m_OnClick;
                                            lVar13 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar8 = 
                                            Method_AdvertisingPage_<>c__DisplayClass9_0_<Open>b__2__
                                            ;
                                            *(undefined8 *)(lVar13 + 0x10) =
                                                 *
                                                 Method_AdvertisingPage_<>c__DisplayClass9_0_<Open>b__2__
                                            ;
                                            *(undefined8 **)(lVar13 + 0x28) = puVar8;
                                            *(longlong *)(lVar13 + 0x20) = lVar11;
                                            if (pUVar10 !=
                                                (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (pUVar10,lVar13,0);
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


// ==== AdvertisingPage.<>c__DisplayClass9_0$$<Open>b__0 @ 18054e0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvertisingPage_<>c__DisplayClass9_0__<Open>b__0
               (AdvertisingPage___c__DisplayClass9_0_o *__this,float f,MethodInfo *method)

{
  AdvertisingPage_o *pAVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *__this_00;
  AdvertisingPage_o *pAVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Slider_o *pUVar5;
  int iVar6;
  int32_t iVar7;
  undefined8 uVar8;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  int iVar11;
  int32_t local_res10 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar11 = 0;
  if (DAT_1826c37e8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f44 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e8 = '\x01';
  }
  pAVar1 = (__this->fields).__4__this;
  if (pAVar1 != (AdvertisingPage_o *)0x0) {
    iVar6 = 0;
    do {
      if (f <= (float)iVar6 * (__this->fields).daystemp) {
        iVar11 = iVar6;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 7);
    (pAVar1->fields).totaladDays = iVar11 + 1;
    pAVar1 = (__this->fields).__4__this;
    pOVar2 = (__this->fields).shopSystem;
    if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
       (__this_00 = (pOVar2->fields)._model, __this_00 != (OnLineShopModel_o *)0x0)) {
      iVar7 = OnLineShopModel__get_AdPriceDaily(__this_00,(MethodInfo *)0x0);
      pAVar3 = (__this->fields).__4__this;
      if ((pAVar3 != (AdvertisingPage_o *)0x0) && (pAVar1 != (AdvertisingPage_o *)0x0)) {
        (pAVar1->fields).totalMoney = iVar7 * (pAVar3->fields).totaladDays;
        pAVar1 = (__this->fields).__4__this;
        if (pAVar1 != (AdvertisingPage_o *)0x0) {
          pUVar4 = (pAVar1->fields).totaladMoneyTxt;
          local_res10[0] = (pAVar1->fields).totalMoney;
          uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar8 = System_String__Concat(STR___27360b0,uVar8,0);
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar8);
            pAVar1 = (__this->fields).__4__this;
            if (pAVar1 != (AdvertisingPage_o *)0x0) {
              pUVar4 = (pAVar1->fields).adTimeTxt;
              local_res10[0] = (pAVar1->fields).totaladDays;
              uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pars != (System_Object_array *)0x0) {
                if ((STR___2709380 != (Il2CppObject *)0x0) &&
                   (lVar9 = FUN_18011e180(STR___2709380,(((pars->obj).klass)->_1).element_class),
                   lVar9 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pars->m_Items[0] = STR___2709380;
                if (__this_01 != (LanguageTools_o *)0x0) {
                  pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
                  uVar8 = System_String__Concat(uVar8,pSVar10,0);
                  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                              (pUVar4,uVar8,(pUVar4->klass->vtable)._75_set_text.method);
                    pAVar1 = (__this->fields).__4__this;
                    if ((pAVar1 != (AdvertisingPage_o *)0x0) &&
                       (pUVar5 = (pAVar1->fields).addaysslider,
                       pUVar5 != (UnityEngine_UI_Slider_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018054e31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pUVar5->klass->vtable)._48_SetValueWithoutNotify.methodPtr)
                                (pUVar5,(ulonglong)(uint)((float)iVar11 * (__this->fields).daystemp)
                                 ,(pUVar5->klass->vtable)._48_SetValueWithoutNotify.method);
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


// ==== AdvertisingPage.<>c__DisplayClass9_0$$<Open>b__1 @ 18054e350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvertisingPage_<>c__DisplayClass9_0__<Open>b__1
               (AdvertisingPage___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  Examination_o *__this_01;
  
  if (DAT_1826c37f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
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


// ==== AdvertisingPage.<>c__DisplayClass9_0$$<Open>b__2 @ 18054e410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvertisingPage_<>c__DisplayClass9_0__<Open>b__2
               (AdvertisingPage___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  AdvertisingPage_o *pAVar7;
  FrameWork_MessageManager_o *__this_01;
  OnLineShopSystem_o *pOVar8;
  OnLineShopModel_o *pOVar9;
  GoodsPage_o *pGVar10;
  Examination_o *__this_02;
  FrameWork_UIManager_o *__this_03;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  LanguageTools_o *__this_04;
  System_Object_array *pars;
  System_String_o *pSVar15;
  float fVar16;
  undefined4 local_res18 [4];
  
  if (DAT_1826c3847 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3847 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_AudioManager;
    pOVar4 = (__this->fields)._panel;
    if ((pOVar4 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar4->fields).buttonClickAudio,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (((pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
           (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) &&
          (pAVar7 = (__this->fields).__4__this, pAVar7 != (AdvertisingPage_o *)0x0)))) {
        fVar16 = (float)(pAVar7->fields).totalMoney;
        pfVar1 = &(pPVar6->fields)._money;
        if (*pfVar1 <= fVar16 && fVar16 != *pfVar1) {
          __this_03 = (pFVar3->fields).m_UIManager;
          pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_04 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(STR________2706ae8,(((pars->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pars->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pars->m_Items[0] = STR________2706ae8;
            if ((__this_04 != (LanguageTools_o *)0x0) &&
               (pSVar15 = LanguageTools__GetLanguage(__this_04,pars,(MethodInfo *)0x0),
               pSVar11 != (System_Object_array *)0x0)) {
              if ((pSVar15 != (System_String_o *)0x0) &&
                 (lVar13 = FUN_18011e180(pSVar15,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar11->m_Items[0] = (Il2CppObject *)pSVar15;
              if (__this_03 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_03,0xc,true,pSVar11,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        else {
          __this_01 = (pFVar3->fields).m_MessageManager;
          pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar11 != (System_Object_array *)0x0) {
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pSVar11->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar11->m_Items[0] = pIVar12;
            pAVar7 = (__this->fields).__4__this;
            if (pAVar7 != (AdvertisingPage_o *)0x0) {
              iVar2 = (pAVar7->fields).totalMoney;
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar12 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar14);
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((uint)pSVar11->max_length < 2) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar11->m_Items[1] = pIVar12;
              if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_01,0xbb9,pSVar11,(MethodInfo *)0x0);
                pOVar8 = (__this->fields).shopSystem;
                if (pOVar8 != (OnLineShopSystem_o *)0x0) {
                  pOVar9 = (pOVar8->fields)._model;
                  pAVar7 = (__this->fields).__4__this;
                  if ((pAVar7 != (AdvertisingPage_o *)0x0) && (pOVar9 != (OnLineShopModel_o *)0x0))
                  {
                    (pOVar9->fields)._adremainTime = (pAVar7->fields).totaladDays;
                    pAVar7 = (__this->fields).__4__this;
                    if ((pAVar7 != (AdvertisingPage_o *)0x0) &&
                       ((pGVar10 = (pAVar7->fields).goodsPage, pGVar10 != (GoodsPage_o *)0x0 &&
                        (pOVar4 = (pGVar10->fields).onLineShopPanel,
                        pOVar4 != (OnlineShopPanel_o *)0x0)))) {
                      OnlineShopPanel__RefreshPlayerMoney(pOVar4,(MethodInfo *)0x0);
                      __this_02 = (Examination_o *)(__this->fields).__4__this;
                      if ((__this_02 != (Examination_o *)0x0) &&
                         ((__this_02->fields).autoRepairmanSprite != (UnityEngine_Sprite_o *)0x0)) {
                        Examination__HidePanel(__this_02,(MethodInfo *)0x0);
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


