// ==== GoodPromotion$$Open @ 1805f2640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodPromotion__Open(GoodPromotion_o *__this,GoodsPage_o *_goodsPage,OnLineShopItem_o *_iteminfo
                        ,UnityEngine_Sprite_o *_iconspr,int32_t _scrollIndex,
                        OnlineShopPanel_o *_panel,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar4;
  undefined8 *puVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  ItemGoodsConfig_o *pIVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  undefined4 local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c3b7e == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26494 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b7e = '\x01';
  }
  lVar8 = FUN_18011e230(GoodPromotion_<>c__DisplayClass11_0_TypeInfo);
  if (lVar8 != 0) {
    *(GoodPromotion_o **)(lVar8 + 0x10) = __this;
    *(OnlineShopPanel_o **)(lVar8 + 0x20) = _panel;
    *(GoodsPage_o **)(lVar8 + 0x28) = _goodsPage;
    *(OnLineShopItem_o **)(lVar8 + 0x30) = _iteminfo;
    *(int32_t *)(lVar8 + 0x38) = _scrollIndex;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(__this);
    if (lVar10 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar10,1);
      pUVar1 = (__this->fields).nameText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      if (((*(OnLineShopItem_o **)(lVar8 + 0x30) != (OnLineShopItem_o *)0x0) &&
          (pIVar13 = OnLineShopItem__get_itemGoodsConfig
                               (*(OnLineShopItem_o **)(lVar8 + 0x30),(MethodInfo *)0x0),
          pIVar13 != (ItemGoodsConfig_o *)0x0)) &&
         (pSVar14 = (pIVar13->fields).itemName, pSVar12 != (System_Object_array *)0x0)) {
        if ((pSVar14 != (System_String_o *)0x0) &&
           (lVar10 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class), lVar10 == 0)
           ) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar12->m_Items[0] = (Il2CppObject *)pSVar14;
        if ((pLVar11 != (LanguageTools_o *)0x0) &&
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,pSVar14,(pUVar1->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).iconIm;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar2,_iconspr,0);
            *(undefined4 *)(lVar8 + 0x18) = 0x3c381703;
            (__this->fields).curdisCountRate = 99;
            pUVar1 = (__this->fields).DisCountText;
            local_38[0] = 99;
            uVar15 = FUN_18011de60(int_TypeInfo,local_38);
            uVar15 = System_String__Concat(uVar15,STR___26d6190,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar15,(pUVar1->klass->vtable)._75_set_text.method);
              pUVar3 = (__this->fields).DisCountSlider;
              if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
                (*(pUVar3->klass->vtable)._47_set_value.methodPtr)
                          (pUVar3,0,(pUVar3->klass->vtable)._47_set_value.method);
                pUVar3 = (__this->fields).DisCountSlider;
                if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
                  pUVar4 = (pUVar3->fields).m_OnValueChanged;
                  lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction<float>_TypeInfo);
                  puVar5 = Method_GoodPromotion_<>c__DisplayClass11_0_<Open>b__0__;
                  *(undefined8 *)(lVar10 + 0x10) =
                       *Method_GoodPromotion_<>c__DisplayClass11_0_<Open>b__0__;
                  *(undefined8 **)(lVar10 + 0x28) = puVar5;
                  *(longlong *)(lVar10 + 0x20) = lVar8;
                  if (pUVar4 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
                    puVar5 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<float>_AddListener__ + 0x18)
                               + 0xc0);
                    uVar15 = (*(code *)*puVar5)(lVar10,puVar5);
                    UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar15);
                    *(undefined4 *)(lVar8 + 0x1c) = 0x3e2aaaab;
                    (__this->fields).curdisCountDays = 1;
                    pUVar1 = (__this->fields).dayText;
                    local_38[0] = 1;
                    uVar15 = FUN_18011de60(int_TypeInfo,local_38);
                    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar12 != (System_Object_array *)0x0) {
                      if ((STR___2709380 != (Il2CppObject *)0x0) &&
                         (lVar10 = FUN_18011e180(STR___2709380,
                                                 (((pSVar12->obj).klass)->_1).element_class),
                         lVar10 == 0)) {
                        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      if ((int)pSVar12->max_length == 0) {
                        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      pSVar12->m_Items[0] = STR___2709380;
                      if (pLVar11 != (LanguageTools_o *)0x0) {
                        pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                        uVar15 = System_String__Concat(uVar15,pSVar14,0);
                        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar1,uVar15,(pUVar1->klass->vtable)._75_set_text.method);
                          pUVar3 = (__this->fields).daySlider;
                          if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
                            (*(pUVar3->klass->vtable)._47_set_value.methodPtr)
                                      (pUVar3,0,(pUVar3->klass->vtable)._47_set_value.method);
                            pUVar3 = (__this->fields).daySlider;
                            if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
                              pUVar4 = (pUVar3->fields).m_OnValueChanged;
                              lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction<float>_TypeInfo)
                              ;
                              puVar5 = Method_GoodPromotion_<>c__DisplayClass11_0_<Open>b__1__;
                              *(undefined8 *)(lVar10 + 0x10) =
                                   *Method_GoodPromotion_<>c__DisplayClass11_0_<Open>b__1__;
                              *(undefined8 **)(lVar10 + 0x28) = puVar5;
                              *(longlong *)(lVar10 + 0x20) = lVar8;
                              if (pUVar4 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
                                puVar5 = (undefined8 *)
                                         **(undefined8 **)
                                           (*(longlong *)
                                             (
                                             Method_UnityEngine_Events_UnityEvent<float>_AddListener__
                                             + 0x18) + 0xc0);
                                uVar15 = (*(code *)*puVar5)(lVar10,puVar5);
                                UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar15,0);
                                pUVar6 = (__this->fields).cancelBtn;
                                if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (pUVar7 = (pUVar6->fields).m_OnClick,
                                   pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                                  pUVar6 = (__this->fields).cancelBtn;
                                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar7 = (pUVar6->fields).m_OnClick;
                                    lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar5 = Method_GoodPromotion_<>c__DisplayClass11_0_<Open>b__2__
                                    ;
                                    *(undefined8 *)(lVar10 + 0x10) =
                                         *Method_GoodPromotion_<>c__DisplayClass11_0_<Open>b__2__;
                                    *(undefined8 **)(lVar10 + 0x28) = puVar5;
                                    *(longlong *)(lVar10 + 0x20) = lVar8;
                                    if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar10,0);
                                      pUVar6 = (__this->fields).configmBtn;
                                      if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                                         (pUVar7 = (pUVar6->fields).m_OnClick,
                                         pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                         )) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar7,0);
                                        pUVar6 = (__this->fields).configmBtn;
                                        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                          pUVar7 = (pUVar6->fields).m_OnClick;
                                          lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar5 = 
                                          Method_GoodPromotion_<>c__DisplayClass11_0_<Open>b__3__;
                                          *(undefined8 *)(lVar10 + 0x10) =
                                               *
                                               Method_GoodPromotion_<>c__DisplayClass11_0_<Open>b__3__
                                          ;
                                          *(undefined8 **)(lVar10 + 0x28) = puVar5;
                                          *(longlong *)(lVar10 + 0x20) = lVar8;
                                          if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar7,lVar10,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodPromotion$$.ctor @ 1805f2bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodPromotion___ctor(GoodPromotion_o *__this,MethodInfo *method)

{
  (__this->fields).curdisCountDays = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GoodPromotion.<>c__DisplayClass11_0$$<Open>b__0 @ 1805f2c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodPromotion_<>c__DisplayClass11_0__<Open>b__0
               (GoodPromotion___c__DisplayClass11_0_o *__this,float f,MethodInfo *method)

{
  GoodPromotion_o *pGVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int32_t local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar6 = 0;
  if (DAT_1826c3b84 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b84 = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if (pGVar1 != (GoodPromotion_o *)0x0) {
    iVar4 = 0;
    do {
      if (f <= (float)iVar4 * (__this->fields).disstemp) {
        iVar6 = iVar4;
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x5a);
    (pGVar1->fields).curdisCountRate = 99 - iVar6;
    pGVar1 = (__this->fields).__4__this;
    if (pGVar1 != (GoodPromotion_o *)0x0) {
      pUVar2 = (pGVar1->fields).DisCountText;
      local_res10[0] = (pGVar1->fields).curdisCountRate;
      uVar5 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar5 = System_String__Concat(uVar5,STR___26d6190,0);
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,uVar5,(pUVar2->klass->vtable)._75_set_text.method);
        pGVar1 = (__this->fields).__4__this;
        if ((pGVar1 != (GoodPromotion_o *)0x0) &&
           (pUVar3 = (pGVar1->fields).DisCountSlider, pUVar3 != (UnityEngine_UI_Slider_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001805f2d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar3->klass->vtable)._48_SetValueWithoutNotify.methodPtr)
                    (pUVar3,(ulonglong)(uint)((float)iVar6 * (__this->fields).disstemp),
                     (pUVar3->klass->vtable)._48_SetValueWithoutNotify.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodPromotion.<>c__DisplayClass11_0$$<Open>b__1 @ 1805f2d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodPromotion_<>c__DisplayClass11_0__<Open>b__1
               (GoodPromotion___c__DisplayClass11_0_o *__this,float f,MethodInfo *method)

{
  GoodPromotion_o *pGVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  int iVar4;
  undefined8 uVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  int iVar8;
  int32_t local_res10 [2];
  
  iVar8 = 0;
  if (DAT_1826c3bb0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb0 = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if (pGVar1 != (GoodPromotion_o *)0x0) {
    iVar4 = 0;
    do {
      if (f <= (float)iVar4 * (__this->fields).daystemp) {
        iVar8 = iVar4;
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 7);
    (pGVar1->fields).curdisCountDays = iVar8 + 1;
    pGVar1 = (__this->fields).__4__this;
    if (pGVar1 != (GoodPromotion_o *)0x0) {
      pUVar2 = (pGVar1->fields).dayText;
      local_res10[0] = (pGVar1->fields).curdisCountDays;
      uVar5 = FUN_18011de60(int_TypeInfo,local_res10);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR___2709380 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR___2709380,(((pars->obj).klass)->_1).element_class), lVar6 == 0
           )) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pars->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pars->m_Items[0] = STR___2709380;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          uVar5 = System_String__Concat(uVar5,pSVar7,0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,uVar5,(pUVar2->klass->vtable)._75_set_text.method);
            pGVar1 = (__this->fields).__4__this;
            if ((pGVar1 != (GoodPromotion_o *)0x0) &&
               (pUVar3 = (pGVar1->fields).daySlider, pUVar3 != (UnityEngine_UI_Slider_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001805f2f3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar3->klass->vtable)._48_SetValueWithoutNotify.methodPtr)
                        (pUVar3,(ulonglong)(uint)((float)iVar8 * (__this->fields).daystemp),
                         (pUVar3->klass->vtable)._48_SetValueWithoutNotify.method);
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


// ==== GoodPromotion.<>c__DisplayClass11_0$$<Open>b__2 @ 1805f2f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodPromotion_<>c__DisplayClass11_0__<Open>b__2
               (GoodPromotion___c__DisplayClass11_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  GoodPromotion_o *__this_01;
  GoodsPage_o *pGVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  UnityEngine_UI_ScrollRect_o *pUVar5;
  
  if (DAT_1826c3b36 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b36 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      __this_01 = (__this->fields).__4__this;
      if (__this_01 != (GoodPromotion_o *)0x0) {
        Examination__HidePanel((Examination_o *)__this_01,(MethodInfo *)0x0);
        pGVar3 = (__this->fields)._goodsPage;
        if ((pGVar3 != (GoodsPage_o *)0x0) &&
           (pSVar4 = (pGVar3->fields).loopScrollView, pSVar4 != (ScrollView_LoopScrollView_o *)0x0))
        {
          pUVar5 = (pSVar4->fields).m_ScrollRect;
          if ((pSVar4->fields).m_Direction == 0) {
            if (pUVar5 != (UnityEngine_UI_ScrollRect_o *)0x0) {
              (pUVar5->fields).m_Horizontal = true;
              return;
            }
          }
          else if (pUVar5 != (UnityEngine_UI_ScrollRect_o *)0x0) {
            (pUVar5->fields).m_Vertical = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodPromotion.<>c__DisplayClass11_0$$<Open>b__3 @ 1805f3070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodPromotion_<>c__DisplayClass11_0__<Open>b__3
               (GoodPromotion___c__DisplayClass11_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar3;
  GoodPromotion_o *pGVar4;
  OnLineShopItem_o *pOVar5;
  GoodsPage_o *pGVar6;
  ScrollView_LoopScrollView_o *pSVar7;
  UnityEngine_UI_ScrollRect_o *pUVar8;
  
  if (DAT_1826c3b26 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b26 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_AudioManager;
    pOVar3 = (__this->fields)._panel;
    if ((pOVar3 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar3->fields).buttonClickAudio,(MethodInfo *)0x0);
      pGVar4 = (__this->fields).__4__this;
      if (pGVar4 != (GoodPromotion_o *)0x0) {
        Examination__HidePanel((Examination_o *)pGVar4,(MethodInfo *)0x0);
        pOVar5 = (__this->fields)._iteminfo;
        pGVar4 = (__this->fields).__4__this;
        if ((pGVar4 != (GoodPromotion_o *)0x0) && (pOVar5 != (OnLineShopItem_o *)0x0)) {
          (pOVar5->fields)._discountRate = (pGVar4->fields).curdisCountRate;
          pOVar5 = (__this->fields)._iteminfo;
          pGVar4 = (__this->fields).__4__this;
          if (pGVar4 != (GoodPromotion_o *)0x0) {
            iVar1 = (pGVar4->fields).curdisCountDays;
            if (pOVar5 != (OnLineShopItem_o *)0x0) {
              (pOVar5->fields)._disscountDays = iVar1;
              if (iVar1 == 0) {
                (pOVar5->fields)._discountRate = 100;
              }
              pGVar6 = (__this->fields)._goodsPage;
              if ((pGVar6 != (GoodsPage_o *)0x0) &&
                 (pSVar7 = (pGVar6->fields).loopScrollView,
                 pSVar7 != (ScrollView_LoopScrollView_o *)0x0)) {
                ScrollView_LoopScrollView__UpdateCell
                          (pSVar7,(__this->fields)._scrollIndex,(MethodInfo *)0x0);
                pGVar6 = (__this->fields)._goodsPage;
                if ((pGVar6 != (GoodsPage_o *)0x0) &&
                   (pSVar7 = (pGVar6->fields).loopScrollView,
                   pSVar7 != (ScrollView_LoopScrollView_o *)0x0)) {
                  pUVar8 = (pSVar7->fields).m_ScrollRect;
                  if ((pSVar7->fields).m_Direction == 0) {
                    if (pUVar8 != (UnityEngine_UI_ScrollRect_o *)0x0) {
                      (pUVar8->fields).m_Horizontal = true;
                      return;
                    }
                  }
                  else if (pUVar8 != (UnityEngine_UI_ScrollRect_o *)0x0) {
                    (pUVar8->fields).m_Vertical = true;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


