// ==== OnLineSetPricePanel$$OnInit @ 180910b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineSetPricePanel__OnInit(OnLineSetPricePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  OnLineSetPricePanelViewCom_o *pOVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4df8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3765c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4df8 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  pOVar4 = (OnLineSetPricePanelViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields)._viewCom = pOVar4;
  if (pOVar4 != (OnLineSetPricePanelViewCom_o *)0x0) {
    pUVar5 = OnLineSetPricePanelViewCom__get_UDCancelBtn_Button(pOVar4,(MethodInfo *)0x0);
    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
       ((pUVar5->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners();
      pOVar4 = (__this->fields)._viewCom;
      if (pOVar4 != (OnLineSetPricePanelViewCom_o *)0x0) {
        pUVar5 = OnLineSetPricePanelViewCom__get_UDCancelBtn_Button(pOVar4,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar1 = (pUVar5->fields).m_OnClick;
          if ((((OnLineSetPricePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OnLineSetPricePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar6 = OnLineSetPricePanel_<>c_TypeInfo->static_fields->__9__1_0;
          if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((OnLineSetPricePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OnLineSetPricePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar2 = (Il2CppObject *)OnLineSetPricePanel_<>c_TypeInfo->static_fields->__9;
            pUVar6 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar3 = Method_OnLineSetPricePanel_<>c_<OnInit>b__1_0__;
            (pUVar6->fields).super.super.method_ptr =
                 *Method_OnLineSetPricePanel_<>c_<OnInit>b__1_0__;
            (pUVar6->fields).super.super.method = (intptr_t)piVar3;
            (pUVar6->fields).super.super.m_target = pIVar2;
            OnLineSetPricePanel_<>c_TypeInfo->static_fields->__9__1_0 = pUVar6;
          }
          if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar1,pUVar6,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineSetPricePanel$$ShowPanel @ 180910d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineSetPricePanel__ShowPanel
               (OnLineSetPricePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int iVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_DataManager_o *__this_00;
  OnLineSetPricePanelViewCom_o *pOVar7;
  FrameWork_PlayerManager_o *pFVar8;
  WarehouseSystem_o *__this_01;
  PurchaseSystem_o *pPVar9;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar10;
  undefined8 *puVar11;
  ResTools_o *__this_02;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar12;
  intptr_t *piVar13;
  int32_t iVar14;
  Il2CppObject *pIVar15;
  ItemGoodsConfig_o *pIVar16;
  UnityEngine_UI_Text_o *pUVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  longlong lVar20;
  System_String_o *pSVar21;
  WareItemInfo_o *pWVar22;
  undefined8 uVar23;
  UnityEngine_UI_Button_o *pUVar24;
  UnityEngine_UI_Slider_o *pUVar25;
  undefined8 uVar26;
  System_Action_Sprite__o *action;
  Il2CppClass *pIVar27;
  int32_t local_res20 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c4e52 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37664 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e52 = '\x01';
  }
  pIVar15 = (Il2CppObject *)FUN_18011e230(OnLineSetPricePanel_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar15 != (Il2CppObject *)0x0) {
    pIVar15[1].klass = (Il2CppClass *)__this;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pIVar4 = objs->m_Items[0];
      if (pIVar4 != (Il2CppObject *)0x0) {
        if ((pIVar4->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar4);
        }
        *(undefined4 *)((longlong)&pIVar15[1].monitor + 4) = *(undefined4 *)&pIVar4[1].klass;
        if ((uint)objs->max_length < 2) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pIVar5 = (Il2CppClass *)objs->m_Items[1];
        pIVar27 = (Il2CppClass *)0x0;
        if ((pIVar5 != (Il2CppClass *)0x0) &&
           ((pIVar5->_1).image == UnityEngine_Events_UnityAction_TypeInfo)) {
          pIVar27 = pIVar5;
        }
        pIVar15[2].klass = pIVar27;
        if ((uint)objs->max_length < 3) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pIVar4 = objs->m_Items[2];
        if (pIVar4 != (Il2CppObject *)0x0) {
          if ((pIVar4->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pIVar4);
          }
          (__this->fields).openType = *(int32_t *)&pIVar4[1].klass;
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar6->fields).m_DataManager,
             __this_00 != (FrameWork_DataManager_o *)0x0)) {
            pIVar16 = FrameWork_DataManager__GetItemConfig
                                (__this_00,*(int32_t *)((longlong)&pIVar15[1].monitor + 4),
                                 (MethodInfo *)0x0);
            pOVar7 = (__this->fields)._viewCom;
            if (pOVar7 != (OnLineSetPricePanelViewCom_o *)0x0) {
              pUVar17 = OnLineSetPricePanelViewCom__get_UItemName_Text(pOVar7,(MethodInfo *)0x0);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if ((pIVar16 != (ItemGoodsConfig_o *)0x0) &&
                 (pSVar21 = (pIVar16->fields).itemName, pSVar19 != (System_Object_array *)0x0)) {
                if ((pSVar21 != (System_String_o *)0x0) &&
                   (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class),
                   lVar20 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)pSVar19->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
                if ((pLVar18 != (LanguageTools_o *)0x0) &&
                   (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
                   pUVar17 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,pSVar21);
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                     ((pFVar8 = (pFVar6->fields).m_PlayerManager,
                      pFVar8 != (FrameWork_PlayerManager_o *)0x0 &&
                      (__this_01 = (pFVar8->fields).GetWarehouseSystem,
                      __this_01 != (WarehouseSystem_o *)0x0)))) {
                    pWVar22 = WarehouseSystem__GetWareitemInfo
                                        (__this_01,*(int32_t *)((longlong)&pIVar15[1].monitor + 4),
                                         (MethodInfo *)0x0);
                    pOVar7 = (__this->fields)._viewCom;
                    if ((pOVar7 != (OnLineSetPricePanelViewCom_o *)0x0) &&
                       (pUVar17 = OnLineSetPricePanelViewCom__get_UTradePrice_Text
                                            (pOVar7,(MethodInfo *)0x0),
                       pWVar22 != (WareItemInfo_o *)0x0)) {
                      local_res20[0] = (pWVar22->fields).averageprice;
                      uVar23 = FUN_18011de60(int_TypeInfo,local_res20);
                      uVar23 = System_String__Concat(STR___27360b0,uVar23,0);
                      if (pUVar17 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar23);
                        iVar2 = (pIVar16->fields).basePrice;
                        iVar3 = (pIVar16->fields).gpm;
                        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        iVar14 = UnityEngine_Mathf__FloorToInt
                                           (((float)iVar3 * DAT_182365c88 + DAT_182365f50) *
                                            (float)iVar2,0);
                        (__this->fields).guidePrice = iVar14;
                        (__this->fields).curPrice = iVar14;
                        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                            (pFVar8 = (pFVar6->fields).m_PlayerManager,
                            pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
                           (pPVar9 = (pFVar8->fields).GetPurchaseSystem,
                           pPVar9 != (PurchaseSystem_o *)0x0)) {
                          iVar14 = PurchaseSystem__GetRetailPrice
                                             (pPVar9,*(int32_t *)((longlong)&pIVar15[1].monitor + 4)
                                              ,(MethodInfo *)0x0);
                          (__this->fields).retailPrice = iVar14;
                          if (((__this->fields).curPrice == iVar14) &&
                             ((__this->fields).openType == 2)) {
                            pOVar7 = (__this->fields)._viewCom;
                            if ((pOVar7 == (OnLineSetPricePanelViewCom_o *)0x0) ||
                               (pUVar24 = OnLineSetPricePanelViewCom__get_UDConfirmBtn_Button
                                                    (pOVar7,(MethodInfo *)0x0),
                               pUVar24 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_180911625;
                            uVar23 = 0;
                          }
                          else {
                            pOVar7 = (__this->fields)._viewCom;
                            if ((pOVar7 == (OnLineSetPricePanelViewCom_o *)0x0) ||
                               (pUVar24 = OnLineSetPricePanelViewCom__get_UDConfirmBtn_Button
                                                    (pOVar7,(MethodInfo *)0x0),
                               pUVar24 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_180911625;
                            uVar23 = 1;
                          }
                          UnityEngine_UI_Selectable__set_interactable(pUVar24,uVar23,0);
                          *(undefined4 *)&pIVar15[1].monitor = 0x3d4ccccd;
                          pOVar7 = (__this->fields)._viewCom;
                          if (((pOVar7 != (OnLineSetPricePanelViewCom_o *)0x0) &&
                              (pUVar25 = OnLineSetPricePanelViewCom__get_USlider_Slider
                                                   (pOVar7,(MethodInfo *)0x0),
                              pUVar25 != (UnityEngine_UI_Slider_o *)0x0)) &&
                             ((pUVar25->fields).m_OnValueChanged !=
                              (UnityEngine_UI_Slider_SliderEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                            pOVar7 = (__this->fields)._viewCom;
                            if ((pOVar7 != (OnLineSetPricePanelViewCom_o *)0x0) &&
                               (pUVar25 = OnLineSetPricePanelViewCom__get_USlider_Slider
                                                    (pOVar7,(MethodInfo *)0x0),
                               pUVar25 != (UnityEngine_UI_Slider_o *)0x0)) {
                              pUVar10 = (pUVar25->fields).m_OnValueChanged;
                              lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction<float>_TypeInfo)
                              ;
                              puVar11 = 
                              Method_OnLineSetPricePanel_<>c__DisplayClass8_0_<ShowPanel>b__0__;
                              *(undefined8 *)(lVar20 + 0x10) =
                                   *
                                   Method_OnLineSetPricePanel_<>c__DisplayClass8_0_<ShowPanel>b__0__
                              ;
                              *(undefined8 **)(lVar20 + 0x28) = puVar11;
                              *(Il2CppObject **)(lVar20 + 0x20) = pIVar15;
                              if (pUVar10 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
                                puVar11 = (undefined8 *)
                                          **(undefined8 **)
                                            (*(longlong *)
                                              (
                                              Method_UnityEngine_Events_UnityEvent<float>_AddListener__
                                              + 0x18) + 0xc0);
                                uVar23 = (*(code *)*puVar11)(lVar20,puVar11);
                                UnityEngine_Events_UnityEventBase__AddCall(pUVar10,uVar23);
                                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                                    (pFVar8 = (pFVar6->fields).m_PlayerManager,
                                    pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
                                   (pPVar9 = (pFVar8->fields).GetPurchaseSystem,
                                   pPVar9 != (PurchaseSystem_o *)0x0)) {
                                  iVar14 = PurchaseSystem__GetXiaoLiang
                                                     (pPVar9,*(int32_t *)
                                                              ((longlong)&pIVar15[1].monitor + 4),
                                                      (MethodInfo *)0x0);
                                  (__this->fields).xialling = iVar14;
                                  pOVar7 = (__this->fields)._viewCom;
                                  if (pOVar7 != (OnLineSetPricePanelViewCom_o *)0x0) {
                                    pUVar17 = OnLineSetPricePanelViewCom__get_UGuidancePrice_Text
                                                        (pOVar7,(MethodInfo *)0x0);
                                    local_res20[0] = (__this->fields).guidePrice;
                                    uVar23 = FUN_18011de60(int_TypeInfo,local_res20);
                                    uVar23 = System_String__Concat(STR___27360b0,uVar23,0);
                                    if (pUVar17 != (UnityEngine_UI_Text_o *)0x0) {
                                      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar17,uVar23,
                                                 (pUVar17->klass->vtable)._75_set_text.method);
                                      iVar2 = (__this->fields).xialling;
                                      pOVar7 = (__this->fields)._viewCom;
                                      if (iVar2 == 0) {
                                        if (pOVar7 == (OnLineSetPricePanelViewCom_o *)0x0)
                                        goto LAB_180911625;
                                        pUVar17 = OnLineSetPricePanelViewCom__get_USliderValue_Text
                                                            (pOVar7,(MethodInfo *)0x0);
                                        iVar14 = (__this->fields).guidePrice;
                                        uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                           (0);
                                        uVar23 = System_Number__FormatInt32(iVar14,0,uVar23,0);
                                        if (pUVar17 == (UnityEngine_UI_Text_o *)0x0)
                                        goto LAB_180911625;
                                        (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar17,uVar23,
                                                   (pUVar17->klass->vtable)._75_set_text.method);
                                        pOVar7 = (__this->fields)._viewCom;
                                        if ((pOVar7 == (OnLineSetPricePanelViewCom_o *)0x0) ||
                                           (pUVar17 = OnLineSetPricePanelViewCom__get_UYuGuText_Text
                                                                (pOVar7,(MethodInfo *)0x0),
                                           pUVar17 == (UnityEngine_UI_Text_o *)0x0))
                                        goto LAB_180911625;
                                        local_78 = _DAT_182366ff0;
                                        uStack_70 = _UNK_182366ff8;
                                        (*(pUVar17->klass->vtable)._23_set_color.methodPtr)
                                                  (pUVar17,&local_78,
                                                   (pUVar17->klass->vtable)._23_set_color.method);
                                        pOVar7 = (__this->fields)._viewCom;
                                        if ((pOVar7 == (OnLineSetPricePanelViewCom_o *)0x0) ||
                                           (pUVar25 = OnLineSetPricePanelViewCom__get_USlider_Slider
                                                                (pOVar7,(MethodInfo *)0x0),
                                           pUVar25 == (UnityEngine_UI_Slider_o *)0x0))
                                        goto LAB_180911625;
                                        (*(pUVar25->klass->vtable)._48_SetValueWithoutNotify.
                                          methodPtr)(pUVar25);
                                        pOVar7 = (__this->fields)._viewCom;
                                        if (pOVar7 == (OnLineSetPricePanelViewCom_o *)0x0)
                                        goto LAB_180911625;
                                        pUVar17 = OnLineSetPricePanelViewCom__get_UYuGuText_Text
                                                            (pOVar7,(MethodInfo *)0x0);
                                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                          FUN_180125050();
                                        }
                                        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                        pSVar19 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,1);
                                        if (pSVar19 == (System_Object_array *)0x0)
                                        goto LAB_180911625;
                                        if ((STR______26f9cc0 != (Il2CppObject *)0x0) &&
                                           (lVar20 = FUN_18011e180(STR______26f9cc0,
                                                                   (((pSVar19->obj).klass)->_1).
                                                                   element_class), lVar20 == 0)) {
                                          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar23,0);
                                        }
                                        if ((int)pSVar19->max_length == 0) {
                                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar23,0);
                                        }
                                        pSVar19->m_Items[0] = STR______26f9cc0;
                                        if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_180911625;
                                        pSVar21 = LanguageTools__GetLanguage
                                                            (pLVar18,pSVar19,(MethodInfo *)0x0);
                                        local_res20[0] = 0;
                                        uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
                                        uVar23 = STR__0___1___2716bd8;
                                        local_78 = 0;
                                        uStack_70 = 0;
                                        local_68 = 0;
                                        uStack_60 = 0;
                                        FUN_181694f60(&local_78,pSVar21,uVar26);
                                        local_58 = local_78;
                                        uStack_50 = uStack_70;
                                        local_48 = local_68;
                                        uStack_40 = uStack_60;
                                        uVar23 = System_String__FormatHelper(0,uVar23,&local_58,0);
                                        if (pUVar17 == (UnityEngine_UI_Text_o *)0x0)
                                        goto LAB_180911625;
                                        (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar17,uVar23,
                                                   (pUVar17->klass->vtable)._75_set_text.method);
                                      }
                                      else {
                                        fVar1 = *(float *)&pIVar15[1].monitor;
                                        if (((pOVar7 == (OnLineSetPricePanelViewCom_o *)0x0) ||
                                            (pUVar25 = 
                                                  OnLineSetPricePanelViewCom__get_USlider_Slider
                                                            (pOVar7,(MethodInfo *)0x0),
                                            pUVar25 == (UnityEngine_UI_Slider_o *)0x0)) ||
                                           (pUVar10 = (pUVar25->fields).m_OnValueChanged,
                                           pUVar10 == (UnityEngine_UI_Slider_SliderEvent_o *)0x0))
                                        goto LAB_180911625;
                                        UnityEngine_Events_UnityEvent<float>__Invoke
                                                  (pUVar10,fVar1 * DAT_182366598 -
                                                           (float)(iVar2 / 10) * fVar1,
                                                                                                      
                                                  Method_UnityEngine_Events_UnityEvent<float>_Invoke__
                                                  );
                                      }
                                      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                                        __this_02 = (pFVar6->fields).m_ResTools;
                                        local_res20[0] =
                                             *(int32_t *)((longlong)&pIVar15[1].monitor + 4);
                                        uVar23 = FUN_18011de60(int_TypeInfo,local_res20);
                                        pSVar21 = (System_String_o *)
                                                  System_String__Concat(STR_item__26f53d8,uVar23,0);
                                        action = (System_Action_Sprite__o *)
                                                 FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                        piVar13 = 
                                        Method_OnLineSetPricePanel_<>c__DisplayClass8_0_<ShowPanel>b__1__
                                        ;
                                        (action->fields).super.super.method_ptr =
                                             *
                                             Method_OnLineSetPricePanel_<>c__DisplayClass8_0_<ShowPanel>b__1__
                                        ;
                                        (action->fields).super.super.method = (intptr_t)piVar13;
                                        (action->fields).super.super.m_target = pIVar15;
                                        if (__this_02 != (ResTools_o *)0x0) {
                                          ResTools__LoadSprite
                                                    (__this_02,pSVar21,action,(MethodInfo *)0x0);
                                          pOVar7 = (__this->fields)._viewCom;
                                          if (((pOVar7 != (OnLineSetPricePanelViewCom_o *)0x0) &&
                                              (pUVar24 = 
                                                  OnLineSetPricePanelViewCom__get_UDConfirmBtn_Button
                                                            (pOVar7,(MethodInfo *)0x0),
                                              pUVar24 != (UnityEngine_UI_Button_o *)0x0)) &&
                                             ((pUVar24->fields).m_OnClick !=
                                              (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                                            pOVar7 = (__this->fields)._viewCom;
                                            if ((pOVar7 != (OnLineSetPricePanelViewCom_o *)0x0) &&
                                               (pUVar24 = 
                                                  OnLineSetPricePanelViewCom__get_UDConfirmBtn_Button
                                                            (pOVar7,(MethodInfo *)0x0),
                                               pUVar24 != (UnityEngine_UI_Button_o *)0x0)) {
                                              pUVar12 = (pUVar24->fields).m_OnClick;
                                              lVar20 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar11 = 
                                              Method_OnLineSetPricePanel_<>c__DisplayClass8_0_<ShowPanel>b__2__
                                              ;
                                              *(undefined8 *)(lVar20 + 0x10) =
                                                   *
                                                  Method_OnLineSetPricePanel_<>c__DisplayClass8_0_<ShowPanel>b__2__
                                              ;
                                              *(undefined8 **)(lVar20 + 0x28) = puVar11;
                                              *(Il2CppObject **)(lVar20 + 0x20) = pIVar15;
                                              if (pUVar12 !=
                                                  (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                              {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (pUVar12,lVar20,0);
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
LAB_180911625:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineSetPricePanel$$HidePanel @ 1809116b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineSetPricePanel__HidePanel(OnLineSetPricePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4ea6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37650 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ea6 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xcb,(MethodInfo *)0x0);
  return;
}


// ==== OnLineSetPricePanel.<>c$$.cctor @ 180911760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineSetPricePanel_<>c___cctor(MethodInfo *method)

{
  OnLineSetPricePanel___c_o *pOVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e73 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e73 = '\x01';
  }
  pOVar1 = (OnLineSetPricePanel___c_o *)FUN_18011e230(OnLineSetPricePanel_<>c_TypeInfo);
  OnLineSetPricePanel_<>c_TypeInfo->static_fields->__9 = pOVar1;
  return;
}


// ==== OnLineSetPricePanel.<>c$$<OnInit>b__1_0 @ 1809117e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineSetPricePanel_<>c__<OnInit>b__1_0(OnLineSetPricePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c4de4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4de4 = '\x01';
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


// ==== OnLineSetPricePanel.<>c__DisplayClass8_0$$<ShowPanel>b__0 @ 1809118a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineSetPricePanel_<>c__DisplayClass8_0__<ShowPanel>b__0
               (OnLineSetPricePanel___c__DisplayClass8_0_o *__this,float f,MethodInfo *method)

{
  float fVar1;
  OnLineSetPricePanel_o *pOVar2;
  OnLineSetPricePanelViewCom_o *pOVar3;
  int iVar4;
  int32_t iVar5;
  UnityEngine_UI_Text_o *pUVar6;
  undefined8 uVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  UnityEngine_UI_Slider_o *pUVar13;
  UnityEngine_UI_Button_o *pUVar14;
  int iVar15;
  int local_res10 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar15 = 0;
  if (DAT_1826c4e03 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d54 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e03 = '\x01';
  }
  pOVar2 = (__this->fields).__4__this;
  if (pOVar2 == (OnLineSetPricePanel_o *)0x0) goto LAB_180911dd1;
  iVar4 = 0;
  do {
    if (f <= (float)iVar4 * (__this->fields).stemp) {
      iVar15 = iVar4;
      break;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x15);
  iVar4 = (pOVar2->fields).guidePrice;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar5 = UnityEngine_Mathf__FloorToInt((float)(iVar4 * iVar15) * DAT_182365d18);
  (pOVar2->fields).curPrice = iVar5;
  pOVar2 = (__this->fields).__4__this;
  if ((pOVar2 == (OnLineSetPricePanel_o *)0x0) ||
     (pOVar3 = (pOVar2->fields)._viewCom, pOVar3 == (OnLineSetPricePanelViewCom_o *)0x0))
  goto LAB_180911dd1;
  pUVar6 = OnLineSetPricePanelViewCom__get_USliderValue_Text(pOVar3,(MethodInfo *)0x0);
  pOVar2 = (__this->fields).__4__this;
  if (pOVar2 == (OnLineSetPricePanel_o *)0x0) goto LAB_180911dd1;
  iVar5 = (pOVar2->fields).curPrice;
  uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  System_Number__FormatInt32(iVar5,0,uVar7,0);
  if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180911dd1;
  (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6);
  iVar4 = (10 - iVar15) * 10;
  pOVar2 = (__this->fields).__4__this;
  if (pOVar2 == (OnLineSetPricePanel_o *)0x0) goto LAB_180911dd1;
  (pOVar2->fields).xialling = iVar4;
  pOVar2 = (__this->fields).__4__this;
  if (iVar4 < -99) {
    iVar4 = -0x62;
LAB_180911a29:
    if ((pOVar2 == (OnLineSetPricePanel_o *)0x0) ||
       (pOVar3 = (pOVar2->fields)._viewCom, pOVar3 == (OnLineSetPricePanelViewCom_o *)0x0))
    goto LAB_180911dd1;
    pUVar6 = OnLineSetPricePanelViewCom__get_UYuGuText_Text(pOVar3,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_180911dd1;
    if ((STR______26f9cc0 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR______26f9cc0,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pSVar9->m_Items[0] = STR______26f9cc0;
    if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_180911dd1;
    pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
    local_res10[0] = iVar4;
    uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar7 = STR__0__1___26fa250;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694f60(&local_78,pSVar11,uVar12);
    local_58 = local_78;
    uStack_50 = uStack_70;
    local_48 = local_68;
    uStack_40 = uStack_60;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_58,0);
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180911dd1;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,uVar7,(pUVar6->klass->vtable)._75_set_text.method);
    pOVar2 = (__this->fields).__4__this;
    if (((pOVar2 == (OnLineSetPricePanel_o *)0x0) ||
        (pOVar3 = (pOVar2->fields)._viewCom, pOVar3 == (OnLineSetPricePanelViewCom_o *)0x0)) ||
       (pUVar6 = OnLineSetPricePanelViewCom__get_UYuGuText_Text(pOVar3,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180911dd1;
    local_78 = _DAT_182366fb0;
    uStack_70 = _UNK_182366fb8;
  }
  else {
    if (iVar4 < 0) goto LAB_180911a29;
    if ((pOVar2 == (OnLineSetPricePanel_o *)0x0) ||
       (pOVar3 = (pOVar2->fields)._viewCom, pOVar3 == (OnLineSetPricePanelViewCom_o *)0x0))
    goto LAB_180911dd1;
    pUVar6 = OnLineSetPricePanelViewCom__get_UYuGuText_Text(pOVar3,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_180911dd1;
    if ((STR______26f9cc0 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR______26f9cc0,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pSVar9->m_Items[0] = STR______26f9cc0;
    if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_180911dd1;
    pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
    local_res10[0] = iVar4;
    uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar7 = STR__0___1___2716bd8;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694f60(&local_78,pSVar11,uVar12);
    local_58 = local_78;
    uStack_50 = uStack_70;
    local_48 = local_68;
    uStack_40 = uStack_60;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_58,0);
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180911dd1;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,uVar7,(pUVar6->klass->vtable)._75_set_text.method);
    pOVar2 = (__this->fields).__4__this;
    if (((pOVar2 == (OnLineSetPricePanel_o *)0x0) ||
        (pOVar3 = (pOVar2->fields)._viewCom, pOVar3 == (OnLineSetPricePanelViewCom_o *)0x0)) ||
       (pUVar6 = OnLineSetPricePanelViewCom__get_UYuGuText_Text(pOVar3,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180911dd1;
    local_78 = _DAT_182366ff0;
    uStack_70 = _UNK_182366ff8;
  }
  (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
            (pUVar6,&local_78,(pUVar6->klass->vtable)._23_set_color.method);
  fVar1 = (__this->fields).stemp;
  pOVar2 = (__this->fields).__4__this;
  if (((pOVar2 != (OnLineSetPricePanel_o *)0x0) &&
      (pOVar3 = (pOVar2->fields)._viewCom, pOVar3 != (OnLineSetPricePanelViewCom_o *)0x0)) &&
     (pUVar13 = OnLineSetPricePanelViewCom__get_USlider_Slider(pOVar3,(MethodInfo *)0x0),
     pUVar13 != (UnityEngine_UI_Slider_o *)0x0)) {
    (*(pUVar13->klass->vtable)._48_SetValueWithoutNotify.methodPtr)
              (pUVar13,(ulonglong)(uint)((float)iVar15 * fVar1),
               (pUVar13->klass->vtable)._48_SetValueWithoutNotify.method);
    pOVar2 = (__this->fields).__4__this;
    if (pOVar2 != (OnLineSetPricePanel_o *)0x0) {
      if (((pOVar2->fields).curPrice == (pOVar2->fields).retailPrice) &&
         ((pOVar2->fields).openType == 2)) {
        pOVar3 = (pOVar2->fields)._viewCom;
        if ((pOVar3 != (OnLineSetPricePanelViewCom_o *)0x0) &&
           (pUVar14 = OnLineSetPricePanelViewCom__get_UDConfirmBtn_Button(pOVar3,(MethodInfo *)0x0),
           pUVar14 != (UnityEngine_UI_Button_o *)0x0)) {
          uVar7 = 0;
LAB_180911d80:
          UnityEngine_UI_Selectable__set_interactable(pUVar14,uVar7,0);
          return;
        }
      }
      else {
        pOVar3 = (pOVar2->fields)._viewCom;
        if ((pOVar3 != (OnLineSetPricePanelViewCom_o *)0x0) &&
           (pUVar14 = OnLineSetPricePanelViewCom__get_UDConfirmBtn_Button(pOVar3,(MethodInfo *)0x0),
           pUVar14 != (UnityEngine_UI_Button_o *)0x0)) {
          uVar7 = 1;
          goto LAB_180911d80;
        }
      }
    }
  }
LAB_180911dd1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineSetPricePanel.<>c__DisplayClass8_0$$<ShowPanel>b__1 @ 180911e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineSetPricePanel_<>c__DisplayClass8_0__<ShowPanel>b__1
               (OnLineSetPricePanel___c__DisplayClass8_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  OnLineSetPricePanel_o *pOVar1;
  OnLineSetPricePanelViewCom_o *pOVar2;
  char cVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e60 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e60 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pOVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pOVar1 = (__this->fields).__4__this;
  if (((pOVar1 != (OnLineSetPricePanel_o *)0x0) &&
      (pOVar2 = (pOVar1->fields)._viewCom, pOVar2 != (OnLineSetPricePanelViewCom_o *)0x0)) &&
     (pUVar4 = OnLineSetPricePanelViewCom__get_UIcon_Image(pOVar2,(MethodInfo *)0x0),
     pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar4,s,0);
    pOVar1 = (__this->fields).__4__this;
    if (((pOVar1 != (OnLineSetPricePanel_o *)0x0) &&
        (pOVar2 = (pOVar1->fields)._viewCom, pOVar2 != (OnLineSetPricePanelViewCom_o *)0x0)) &&
       (pUVar4 = OnLineSetPricePanelViewCom__get_UIcon_Image(pOVar2,(MethodInfo *)0x0),
       pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdea0 = pcVar5;
      }
      (*DAT_1826cdea0)(pUVar4,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineSetPricePanel.<>c__DisplayClass8_0$$<ShowPanel>b__2 @ 180911f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineSetPricePanel_<>c__DisplayClass8_0__<ShowPanel>b__2
               (OnLineSetPricePanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_PlayerManager_o *pFVar5;
  PurchaseSystem_o *pPVar6;
  OnLineSetPricePanel_o *pOVar7;
  PurchaseModel_o *pPVar8;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar9;
  undefined8 *puVar10;
  FrameWork_TimerCallback_o *__this_02;
  int iVar11;
  longlong lVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4e66 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52da4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e66 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar4->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(__this_01,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
        pPVar6 = (pFVar5->fields).GetPurchaseSystem;
        iVar1 = (__this->fields).itemid;
        pOVar7 = (__this->fields).__4__this;
        if (pOVar7 != (OnLineSetPricePanel_o *)0x0) {
          iVar2 = (pOVar7->fields).curPrice;
          iVar3 = (pOVar7->fields).xialling;
          if (pPVar6 != (PurchaseSystem_o *)0x0) {
            if (DAT_1826d56e8 == '\0') {
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae48 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae4c + DAT_1826bf490),
                            &local_38);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d56e8 = '\x01';
            }
            pPVar8 = (pPVar6->fields).purchaseModel;
            if ((pPVar8 != (PurchaseModel_o *)0x0) &&
               (pSVar9 = (pPVar8->fields).PurchaseGoodDic,
               pSVar9 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) {
              puVar10 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_ContainsKey__
                             + 0x18) + 0xc0) + 0x88);
              iVar11 = (*(code *)*puVar10)(pSVar9,iVar1,puVar10);
              if (iVar11 < 0) {
LAB_18091217e:
                __this_02 = (FrameWork_TimerCallback_o *)(__this->fields).action;
                if (__this_02 != (FrameWork_TimerCallback_o *)0x0) {
                  FrameWork_TimerCallback__Invoke(__this_02,(MethodInfo *)0x0);
                }
                return;
              }
              pPVar8 = (pPVar6->fields).purchaseModel;
              if ((pPVar8 != (PurchaseModel_o *)0x0) &&
                 (pSVar9 = (pPVar8->fields).PurchaseGoodDic,
                 pSVar9 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) {
                lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar9,iVar1,
                                    Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_get_Item__
                                   );
                if (lVar12 != 0) {
                  *(int32_t *)(lVar12 + 0x48) = iVar2;
                  pPVar8 = (pPVar6->fields).purchaseModel;
                  if ((pPVar8 != (PurchaseModel_o *)0x0) &&
                     (pSVar9 = (pPVar8->fields).PurchaseGoodDic,
                     pSVar9 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0
                     )) {
                    lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar9,iVar1,
                                        Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_get_Item__
                                       );
                    if (lVar12 != 0) {
                      *(int32_t *)(lVar12 + 0x4c) = iVar3;
                      goto LAB_18091217e;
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


