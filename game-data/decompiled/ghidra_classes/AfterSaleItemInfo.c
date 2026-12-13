// ==== AfterSaleItemInfo$$SetInfo @ 18054e800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSaleItemInfo__SetInfo
               (AfterSaleItemInfo_o *__this,OnLineOrderInfo_o *_orderInfo,AfterSalePage_o *_salePage
               ,int32_t _index,OnlineShopPanel_o *_onlineShopPanel,RecruitEmployeInfo_o *kefu,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  OnLineOrderInfo_o *pOVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  undefined8 *puVar6;
  longlong lVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  System_String_o *pSVar12;
  code *pcVar13;
  UnityEngine_GameObject_o *pUVar14;
  undefined8 uVar15;
  ItemGoodsConfig_o *pIVar16;
  bool isShow;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3821 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11d4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3821 = '\x01';
  }
  lVar7 = FUN_18011e230(AfterSaleItemInfo_<>c__DisplayClass12_0_TypeInfo);
  if (lVar7 != 0) {
    *(OnlineShopPanel_o **)(lVar7 + 0x10) = _onlineShopPanel;
    *(AfterSaleItemInfo_o **)(lVar7 + 0x18) = __this;
    *(AfterSalePage_o **)(lVar7 + 0x20) = _salePage;
    pUVar2 = (__this->fields).kefuTips;
    if ((pUVar2 != (UnityEngine_UI_Text_o *)0x0) &&
       ((*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,string_TypeInfo->static_fields->Empty),
       _orderInfo != (OnLineOrderInfo_o *)0x0)) {
      if (((_orderInfo->fields).isLock == false) || (kefu == (RecruitEmployeInfo_o *)0x0)) {
        pUVar3 = (__this->fields).refuseBtn;
        if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18054eed0;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar13;
        }
        pUVar14 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
        Extension__SetVisable(pUVar14,true,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).confirmBtn;
        if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18054eed0;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar13;
        }
        pUVar14 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
        isShow = true;
      }
      else {
        pUVar2 = (__this->fields).kefuTips;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar11 = (kefu->fields).name;
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_18054eed0;
        if ((pSVar11 != (System_String_o *)0x0) &&
           (lVar10 = FUN_18011e180(pSVar11,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar11;
        if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18054eed0;
        pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_18054eed0;
        if ((STR________2708ea8 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR________2708ea8,(((pSVar9->obj).klass)->_1).element_class),
           lVar10 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar9->m_Items[0] = STR________2708ea8;
        if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18054eed0;
        pSVar12 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        System_String__Concat(pSVar11,pSVar12,0);
        if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18054eed0;
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2);
        pUVar3 = (__this->fields).refuseBtn;
        if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18054eed0;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar13;
        }
        pUVar14 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
        Extension__SetVisable(pUVar14,false,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).confirmBtn;
        if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18054eed0;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar13;
        }
        pUVar14 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
        isShow = false;
      }
      Extension__SetVisable(pUVar14,isShow,(MethodInfo *)0x0);
      (__this->fields).afterSalePage = *(AfterSalePage_o **)(lVar7 + 0x20);
      (__this->fields).orderInfo = _orderInfo;
      (__this->fields).saleIndex = _index;
      pUVar2 = (__this->fields).orderIDText;
      iVar1 = (_orderInfo->fields)._orderid;
      uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar15 = System_Number__FormatInt32(iVar1,0,uVar15,0);
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar15);
        pUVar2 = (__this->fields).orderNameText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
        pOVar4 = (__this->fields).orderInfo;
        if (((pOVar4 != (OnLineOrderInfo_o *)0x0) &&
            (pIVar16 = OnLineOrderInfo__get_itemGoodsConfig(pOVar4,(MethodInfo *)0x0),
            pIVar16 != (ItemGoodsConfig_o *)0x0)) &&
           (pSVar11 = (pIVar16->fields).itemName, pSVar9 != (System_Object_array *)0x0)) {
          if ((pSVar11 != (System_String_o *)0x0) &&
             (lVar10 = FUN_18011e180(pSVar11,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0
             )) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar9->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar9->m_Items[0] = (Il2CppObject *)pSVar11;
          if ((pLVar8 != (LanguageTools_o *)0x0) &&
             (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
             pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,pSVar11,(pUVar2->klass->vtable)._75_set_text.method);
            pUVar2 = (__this->fields).orderCountText;
            iVar1 = (_orderInfo->fields)._shopCount;
            uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar15 = System_Number__FormatInt32(iVar1,0,uVar15,0);
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                        (pUVar2,uVar15,(pUVar2->klass->vtable)._75_set_text.method);
              pUVar2 = (__this->fields).orderPriceText;
              iVar1 = (_orderInfo->fields)._totalPrice;
              uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar15 = System_Number__FormatInt32(iVar1,0,uVar15,0);
              uVar15 = System_String__Concat(STR___27360b0,uVar15,0);
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar15);
                pUVar2 = (__this->fields).orderConsigneeNameTxt;
                pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar11 = (_orderInfo->fields)._consigneeName;
                if (pSVar9 != (System_Object_array *)0x0) {
                  if ((pSVar11 != (System_String_o *)0x0) &&
                     (lVar10 = FUN_18011e180(pSVar11,(((pSVar9->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if ((int)pSVar9->max_length == 0) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pSVar9->m_Items[0] = (Il2CppObject *)pSVar11;
                  if ((pLVar8 != (LanguageTools_o *)0x0) &&
                     (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
                     pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,pSVar11,(pUVar2->klass->vtable)._75_set_text.method);
                    pUVar2 = (__this->fields).orderRemainTimeTxt;
                    pOVar4 = (__this->fields).orderInfo;
                    if (pOVar4 != (OnLineOrderInfo_o *)0x0) {
                      iVar1 = (pOVar4->fields)._remainTime;
                      uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      uVar15 = System_Number__FormatInt32(iVar1,0,uVar15,0);
                      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar2,uVar15,(pUVar2->klass->vtable)._75_set_text.method);
                        pUVar3 = (__this->fields).refuseBtn;
                        if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar5 = (pUVar3->fields).m_OnClick,
                           pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                          pUVar3 = (__this->fields).refuseBtn;
                          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar5 = (pUVar3->fields).m_OnClick;
                            lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar6 = Method_AfterSaleItemInfo_<>c__DisplayClass12_0_<SetInfo>b__0__;
                            *(undefined8 *)(lVar10 + 0x10) =
                                 *Method_AfterSaleItemInfo_<>c__DisplayClass12_0_<SetInfo>b__0__;
                            *(undefined8 **)(lVar10 + 0x28) = puVar6;
                            *(longlong *)(lVar10 + 0x20) = lVar7;
                            if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar10,0);
                              pUVar3 = (__this->fields).confirmBtn;
                              if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar5 = (pUVar3->fields).m_OnClick,
                                 pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                                pUVar3 = (__this->fields).confirmBtn;
                                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar5 = (pUVar3->fields).m_OnClick;
                                  lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar6 = 
                                  Method_AfterSaleItemInfo_<>c__DisplayClass12_0_<SetInfo>b__1__;
                                  *(undefined8 *)(lVar10 + 0x10) =
                                       *
                                       Method_AfterSaleItemInfo_<>c__DisplayClass12_0_<SetInfo>b__1__
                                  ;
                                  *(undefined8 **)(lVar10 + 0x28) = puVar6;
                                  *(longlong *)(lVar10 + 0x20) = lVar7;
                                  if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar10,0);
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
LAB_18054eed0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AfterSaleItemInfo$$DeleteItem @ 18054efb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSaleItemInfo__DeleteItem(AfterSaleItemInfo_o *__this,MethodInfo *method)

{
  AfterSalePage_o *__this_00;
  
  __this_00 = (__this->fields).afterSalePage;
  if (__this_00 == (AfterSalePage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AfterSalePage__DeleteOrderItem(__this_00,(__this->fields).saleIndex,(MethodInfo *)0x0);
  return;
}


// ==== AfterSaleItemInfo.<>c__DisplayClass12_0$$<SetInfo>b__0 @ 18054efe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSaleItemInfo_<>c__DisplayClass12_0__<SetInfo>b__0
               (AfterSaleItemInfo___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *_onlineShopPanel;
  SelfOperateAnimPage_o *__this_00;
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3860 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3860 = '\x01';
  }
  _onlineShopPanel = (__this->fields)._onlineShopPanel;
  if (_onlineShopPanel != (OnlineShopPanel_o *)0x0) {
    __this_00 = (_onlineShopPanel->fields)._SelfOperateAnimPage;
    action = (__this->fields).__9__2;
    if (action == (UnityEngine_Events_UnityAction_o *)0x0) {
      action = (UnityEngine_Events_UnityAction_o *)
               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar1 = Method_AfterSaleItemInfo_<>c__DisplayClass12_0_<SetInfo>b__2__;
      (action->fields).super.super.method_ptr =
           *Method_AfterSaleItemInfo_<>c__DisplayClass12_0_<SetInfo>b__2__;
      (action->fields).super.super.method = (intptr_t)piVar1;
      (action->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__2 = action;
    }
    if (__this_00 != (SelfOperateAnimPage_o *)0x0) {
      SelfOperateAnimPage__ShowPanel(__this_00,_onlineShopPanel,3,0x14,action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AfterSaleItemInfo.<>c__DisplayClass12_0$$<SetInfo>b__2 @ 18054f0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSaleItemInfo_<>c__DisplayClass12_0__<SetInfo>b__2
               (AfterSaleItemInfo___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *__this_00;
  AfterSaleItemInfo_o *pAVar3;
  AfterSalePage_o *pAVar4;
  ProcessReturnGoodResultPanel_o *__this_01;
  ReturnGoodRefuseInfo_o *goodRefuseInfo;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3868 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3868 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetOnLineShopSystem;
    pAVar3 = (__this->fields).__4__this;
    if ((pAVar3 != (AfterSaleItemInfo_o *)0x0) && (__this_00 != (OnLineShopSystem_o *)0x0)) {
      goodRefuseInfo =
           OnLineShopSystem__ProcessReturnGoodRefuse
                     (__this_00,(pAVar3->fields).orderInfo,true,false,(MethodInfo *)0x0);
      pAVar3 = (__this->fields).__4__this;
      if ((pAVar3 != (AfterSaleItemInfo_o *)0x0) &&
         (pAVar4 = (pAVar3->fields).afterSalePage, pAVar4 != (AfterSalePage_o *)0x0)) {
        AfterSalePage__DeleteOrderItem(pAVar4,(pAVar3->fields).saleIndex,(MethodInfo *)0x0);
        pAVar4 = (__this->fields)._salePage;
        if ((pAVar4 != (AfterSalePage_o *)0x0) &&
           (__this_01 = (pAVar4->fields).processReturnGoodResultPanel,
           __this_01 != (ProcessReturnGoodResultPanel_o *)0x0)) {
          ProcessReturnGoodResultPanel__ShowPanelRefused(__this_01,goodRefuseInfo,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AfterSaleItemInfo.<>c__DisplayClass12_0$$<SetInfo>b__1 @ 18054f1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSaleItemInfo_<>c__DisplayClass12_0__<SetInfo>b__1
               (AfterSaleItemInfo___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *_onlineShopPanel;
  SelfOperateAnimPage_o *__this_00;
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3804 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3804 = '\x01';
  }
  _onlineShopPanel = (__this->fields)._onlineShopPanel;
  if (_onlineShopPanel != (OnlineShopPanel_o *)0x0) {
    __this_00 = (_onlineShopPanel->fields)._SelfOperateAnimPage;
    action = (__this->fields).__9__3;
    if (action == (UnityEngine_Events_UnityAction_o *)0x0) {
      action = (UnityEngine_Events_UnityAction_o *)
               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar1 = Method_AfterSaleItemInfo_<>c__DisplayClass12_0_<SetInfo>b__3__;
      (action->fields).super.super.method_ptr =
           *Method_AfterSaleItemInfo_<>c__DisplayClass12_0_<SetInfo>b__3__;
      (action->fields).super.super.method = (intptr_t)piVar1;
      (action->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__3 = action;
    }
    if (__this_00 != (SelfOperateAnimPage_o *)0x0) {
      SelfOperateAnimPage__ShowPanel(__this_00,_onlineShopPanel,3,0x14,action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AfterSaleItemInfo.<>c__DisplayClass12_0$$<SetInfo>b__3 @ 18054f2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSaleItemInfo_<>c__DisplayClass12_0__<SetInfo>b__3
               (AfterSaleItemInfo___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *__this_00;
  AfterSaleItemInfo_o *pAVar3;
  AfterSalePage_o *pAVar4;
  ProcessReturnGoodResultPanel_o *__this_01;
  ReturnGoodAgreeInfo_o *_goodAgreeInfo;
  
  if (DAT_1826c386a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c386a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetOnLineShopSystem;
    pAVar3 = (__this->fields).__4__this;
    if ((pAVar3 != (AfterSaleItemInfo_o *)0x0) && (__this_00 != (OnLineShopSystem_o *)0x0)) {
      _goodAgreeInfo =
           OnLineShopSystem__ProcessReturnGoodAgree
                     (__this_00,(pAVar3->fields).orderInfo,(MethodInfo *)0x0);
      pAVar3 = (__this->fields).__4__this;
      if ((pAVar3 != (AfterSaleItemInfo_o *)0x0) &&
         (pAVar4 = (pAVar3->fields).afterSalePage, pAVar4 != (AfterSalePage_o *)0x0)) {
        AfterSalePage__DeleteOrderItem(pAVar4,(pAVar3->fields).saleIndex,(MethodInfo *)0x0);
        if (_goodAgreeInfo != (ReturnGoodAgreeInfo_o *)0x0) {
          pAVar4 = (__this->fields)._salePage;
          if ((pAVar4 == (AfterSalePage_o *)0x0) ||
             (__this_01 = (pAVar4->fields).processReturnGoodResultPanel,
             __this_01 == (ProcessReturnGoodResultPanel_o *)0x0)) goto LAB_18054f3b3;
          ProcessReturnGoodResultPanel__ShowPanelAgree(__this_01,_goodAgreeInfo,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_18054f3b3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


