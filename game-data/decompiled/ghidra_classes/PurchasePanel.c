// ==== PurchasePanel.<DelayShow>d__39$$MoveNext @ 18023cd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel_<DelayShow>d__39__MoveNext
               (PurchasePanel__DelayShow_d__39_o *__this,MethodInfo *method)

{
  FUN_181ce2e00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PurchasePanel.<UpdateChildSprite>d__41$$MoveNext @ 18023cd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel_<UpdateChildSprite>d__41__MoveNext
               (PurchasePanel__UpdateChildSprite_d__41_o *__this,MethodInfo *method)

{
  FUN_181ce3160(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PurchasePanel$$get_TotalTradePrice @ 180a3e680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchasePanel__get_TotalTradePrice(PurchasePanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._totaltrandePrice;
}


// ==== PurchasePanel$$set_TotalTradePrice @ 181cdaba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__set_TotalTradePrice(PurchasePanel_o *__this,int32_t value,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int iVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  int iVar9;
  float fVar10;
  int local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d56bb == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad6c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56bb = '\x01';
  }
  (__this->fields)._totaltrandePrice = value;
  pUVar4 = (__this->fields).totaltrandePriceText;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar5 = System_Number__FormatInt32(value,0,uVar5,0);
  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
              (pUVar4,uVar5,(pUVar4->klass->vtable)._75_set_text.method);
    iVar9 = (__this->fields).persionShip;
    iVar2 = (__this->fields)._totaltrandePrice;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    fVar1 = DAT_1823666f8;
    iVar3 = OptionValue_TypeInfo->static_fields->MoneyDiscount;
    fVar10 = (float)(iVar2 / iVar3) + (float)(int)((float)iVar9 / DAT_182366598);
    if (OptionValue_TypeInfo->static_fields->MaxDiscount * DAT_1823666f8 < fVar10) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo,(longlong)iVar2 % (longlong)iVar3 & 0xffffffff);
      }
      fVar10 = OptionValue_TypeInfo->static_fields->MaxDiscount * fVar1;
    }
    (__this->fields).curDiscountRate = fVar1 - fVar10;
    pUVar4 = (__this->fields).discountRateText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____26db558 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR____26db558,(((pars->obj).klass)->_1).element_class), lVar6 == 0)
         ) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pars->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pars->m_Items[0] = STR____26db558;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        local_res10[0] = (int)(__this->fields).curDiscountRate;
        uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar5 = STR____0___272ae18;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar8);
        local_38 = local_58;
        uStack_30 = uStack_50;
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        uVar5 = System_String__FormatHelper(0,uVar5,&local_38,0);
        uVar5 = System_String__Concat(STR___2705950,pSVar7,uVar5,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,uVar5,(pUVar4->klass->vtable)._75_set_text.method);
          fVar1 = (__this->fields).curDiscountRate;
          iVar9 = (__this->fields)._totaltrandePrice;
          if (fVar1 == 0.0) {
            (__this->fields).TotalDiscountRatePrice = iVar9;
          }
          else {
            iVar9 = (int)(fVar1 * DAT_182365c88 * (float)iVar9);
            (__this->fields).TotalDiscountRatePrice = iVar9;
            pUVar4 = (__this->fields).discountValueText;
            uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar5 = System_Number__FormatInt32(iVar9,0,uVar5,0);
            if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdaef8;
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,uVar5,(pUVar4->klass->vtable)._75_set_text.method);
          }
          return;
        }
      }
    }
  }
LAB_181cdaef8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel$$OnInit @ 181cdaf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__OnInit(PurchasePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  intptr_t *piVar6;
  undefined8 *puVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  longlong lVar9;
  
  if (DAT_1826d5680 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad10 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5680 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((PurchasePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((PurchasePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (PurchasePanel_<>c_TypeInfo->static_fields->__9__31_0 ==
          (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((PurchasePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((PurchasePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)PurchasePanel_<>c_TypeInfo->static_fields->__9;
        pUVar8 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar6 = Method_PurchasePanel_<>c_<OnInit>b__31_0__;
        (pUVar8->fields).super.super.method_ptr = *Method_PurchasePanel_<>c_<OnInit>b__31_0__;
        (pUVar8->fields).super.super.method = (intptr_t)piVar6;
        (pUVar8->fields).super.super.m_target = pIVar3;
        PurchasePanel_<>c_TypeInfo->static_fields->__9__31_0 = pUVar8;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2);
        PurchasePanel__set_TotalTradePrice(__this,0,(MethodInfo *)0x0);
        (__this->fields).TotalDiscountRatePrice = 0;
        pUVar1 = (__this->fields).purchaseButton;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).purchaseButton;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar7 = Method_PurchasePanel_<OnInit>b__31_1__;
            *(undefined8 *)(lVar9 + 0x10) = *Method_PurchasePanel_<OnInit>b__31_1__;
            *(undefined8 **)(lVar9 + 0x28) = puVar7;
            *(PurchasePanel_o **)(lVar9 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar5 = (pFVar4->fields).m_PlayerManager,
                 pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                (__this->fields)._purchaseSystem = (pFVar5->fields).GetPurchaseSystem;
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


// ==== PurchasePanel$$RefreshKuCun @ 181cdb130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__RefreshKuCun(PurchasePanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RestaurantSystem_o *pRVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  PlayerConf_o *pPVar7;
  WarehouseSystem_o *pWVar8;
  WarehouseModel_o *pWVar9;
  int iVar10;
  int32_t iVar11;
  int32_t iVar12;
  undefined8 uVar13;
  code *pcVar14;
  longlong lVar15;
  UnityEngine_GameObject_o *pUVar16;
  longlong *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_UI_Text_o *pUVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int32_t local_res8 [2];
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
  
  if (DAT_1826d56a9 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad24 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a9 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields).purChaseType == 1) {
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar3->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) goto LAB_181cdbe49;
    fVar22 = (pPVar7->fields)._money;
    pUVar21 = (__this->fields).myGoldText;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar22 = Tools__FloatToN2(fVar22,(MethodInfo *)0x0);
    uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar13 = System_Number__FormatSingle(fVar22,0,uVar13,0);
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdbe49;
    (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,uVar13);
    pUVar21 = (__this->fields).myGoldText;
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdbe49;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(pUVar21);
    if (lVar15 == 0) goto LAB_181cdbe49;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar14 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cabe8 = pcVar14;
    }
    lVar15 = (*DAT_1826cabe8)(lVar15);
    if ((lVar15 == 0) ||
       (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar15,Method_UnityEngine_Component_GetComponent<Image>__), lVar15 == 0)
       ) goto LAB_181cdbe49;
    UnityEngine_UI_Image__set_sprite(lVar15,(__this->fields).normalMoneySprite);
    pUVar20 = (__this->fields).kucunTransform;
    if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
       (lVar15 = UnityEngine_Transform__Find(pUVar20,STR_HuoJiaPic_26dcfc0), lVar15 == 0))
    goto LAB_181cdbe49;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    pUVar16 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
    Extension__SetVisable(pUVar16,true,(MethodInfo *)0x0);
    if (((__this->fields).kucunTransform == (UnityEngine_Transform_o *)0x0) ||
       (lVar15 = UnityEngine_Transform__Find(), lVar15 == 0)) goto LAB_181cdbe49;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    pUVar16 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
    Extension__SetVisable(pUVar16,false,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pWVar8 = (pFVar3->fields).GetWarehouseSystem, pWVar8 == (WarehouseSystem_o *)0x0))
    goto LAB_181cdbe49;
    pUVar20 = (__this->fields).kucunTransform;
    if ((pWVar8->fields)._isHave == false) {
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_181cdbe49;
      lVar15 = UnityEngine_Transform__Find(pUVar20,STR_Text_2712788,0);
      if (DAT_1826c4cea == '\0') {
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if ((lVar15 == 0) ||
         (plVar17 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
         plVar17 == (longlong *)0x0)) goto LAB_181cdbe49;
      (**(code **)(*plVar17 + 0x5e0))(plVar17,STR_0_0_2721998,*(undefined8 *)(*plVar17 + 0x5e8));
      pUVar20 = (__this->fields).kucunTransform;
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_181cdbe49;
      lVar15 = UnityEngine_Transform__Find(pUVar20,STR_Text_2712788,0);
      if (DAT_1826c4cea == '\0') {
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar15 == 0) goto LAB_181cdbe49;
      pUVar21 = (UnityEngine_UI_Text_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
LAB_181cdbe21:
      uVar23 = _DAT_182366fc0;
      uVar24 = _UNK_182366fc4;
      uVar25 = _UNK_182366fc8;
      uVar26 = _UNK_182366fcc;
      if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdbe49;
      goto LAB_181cdbcca;
    }
    if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_181cdbe49;
    lVar15 = UnityEngine_Transform__Find(pUVar20,STR_Text_2712788,0);
    if (DAT_1826c4cea == '\0') {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),&local_78)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar15 == 0) goto LAB_181cdbe49;
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pWVar8 = (pFVar3->fields).GetWarehouseSystem, pWVar8 == (WarehouseSystem_o *)0x0 ||
        (pWVar9 = (pWVar8->fields).warehouseModel, pWVar9 == (WarehouseModel_o *)0x0))))
    goto LAB_181cdbe49;
    local_res8[0] = WarehouseModel__get_ItemCount(pWVar9,(MethodInfo *)0x0);
    uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar13 = STR__0___27362f8;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar18);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    uVar13 = System_String__FormatHelper(0,uVar13,&local_58,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pWVar8 = (pFVar3->fields).GetWarehouseSystem, pWVar8 == (WarehouseSystem_o *)0x0 ||
        (pWVar9 = (pWVar8->fields).warehouseModel, pWVar9 == (WarehouseModel_o *)0x0))))
    goto LAB_181cdbe49;
    local_res8[0] = WarehouseModel__get_wareTotalCount(pWVar9,(MethodInfo *)0x0);
    uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar18 = STR__0__26dbc50;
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
    uVar18 = System_String__FormatHelper(0,uVar18,&local_58,0);
    uVar13 = System_String__Concat(uVar13,uVar18,0);
    if (plVar17 == (longlong *)0x0) goto LAB_181cdbe49;
    (**(code **)(*plVar17 + 0x5e0))(plVar17,uVar13,*(undefined8 *)(*plVar17 + 0x5e8));
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pWVar8 = (pFVar3->fields).GetWarehouseSystem, pWVar8 == (WarehouseSystem_o *)0x0)) ||
       (pWVar9 = (pWVar8->fields).warehouseModel, pWVar9 == (WarehouseModel_o *)0x0))
    goto LAB_181cdbe49;
    iVar11 = WarehouseModel__get_ItemCount(pWVar9,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pWVar8 = (pFVar3->fields).GetWarehouseSystem, pWVar8 == (WarehouseSystem_o *)0x0 ||
        (pWVar9 = (pWVar8->fields).warehouseModel, pWVar9 == (WarehouseModel_o *)0x0))))
    goto LAB_181cdbe49;
    iVar12 = WarehouseModel__get_wareTotalCount(pWVar9,(MethodInfo *)0x0);
    pUVar20 = (__this->fields).kucunTransform;
    if (iVar12 <= iVar11) goto LAB_181cdb5dd;
  }
  else {
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pRVar4 = (pFVar3->fields).restaurantSystem, pRVar4 == (RestaurantSystem_o *)0x0))
    goto LAB_181cdbe49;
    iVar11 = (pRVar4->fields)._money;
    pUVar21 = (__this->fields).myGoldText;
    uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar13 = System_Number__FormatInt32(iVar11,0,uVar13,0);
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdbe49;
    (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,uVar13);
    pUVar21 = (__this->fields).myGoldText;
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdbe49;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(pUVar21);
    if (lVar15 == 0) goto LAB_181cdbe49;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar14 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cabe8 = pcVar14;
    }
    lVar15 = (*DAT_1826cabe8)(lVar15);
    if (((lVar15 == 0) ||
        (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<Image>__), lVar15 == 0
        )) || ((UnityEngine_UI_Image__set_sprite(lVar15,(__this->fields).cantingMoneySprite),
               (__this->fields).kucunTransform == (UnityEngine_Transform_o *)0x0 ||
               (lVar15 = UnityEngine_Transform__Find(), lVar15 == 0)))) goto LAB_181cdbe49;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    pUVar16 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
    Extension__SetVisable(pUVar16,false,(MethodInfo *)0x0);
    pUVar20 = (__this->fields).kucunTransform;
    if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
       (lVar15 = UnityEngine_Transform__Find(pUVar20,STR_BingGuiPic_2716698), lVar15 == 0))
    goto LAB_181cdbe49;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    pUVar16 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
    Extension__SetVisable(pUVar16,true,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pRVar4 = (pFVar3->fields).restaurantSystem, pRVar4 == (RestaurantSystem_o *)0x0))
    goto LAB_181cdbe49;
    if ((pRVar4->fields).isCreate == false) {
      pUVar20 = (__this->fields).kucunTransform;
      if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
        lVar15 = UnityEngine_Transform__Find(pUVar20,STR_Text_2712788,0);
        if (DAT_1826c4cea == '\0') {
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_78);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if ((lVar15 != 0) &&
           (plVar17 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar17 != (longlong *)0x0)) {
          (**(code **)(*plVar17 + 0x5e0))(plVar17,STR_0_0_2721998,*(undefined8 *)(*plVar17 + 0x5e8))
          ;
          pUVar20 = (__this->fields).kucunTransform;
          if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
            lVar15 = UnityEngine_Transform__Find(pUVar20,STR_Text_2712788,0);
            if (DAT_1826c4cea == '\0') {
              local_78 = 0;
              uStack_70 = 0;
              local_68 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                            &local_78);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4cea = '\x01';
            }
            if ((lVar15 != 0) &&
               (plVar17 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
               plVar17 != (longlong *)0x0)) {
              local_78 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
              uStack_70 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
              (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_78,*(undefined8 *)(*plVar17 + 0x2a8));
              pUVar21 = (__this->fields).myGoldText;
              if (pUVar21 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                          (pUVar21,STR_0_26d6b90,(pUVar21->klass->vtable)._75_set_text.method);
                return;
              }
            }
          }
        }
      }
      goto LAB_181cdbe49;
    }
    pFVar5 = (pFVar2->fields).m_DataManager;
    if (pFVar5 == (FrameWork_DataManager_o *)0x0) goto LAB_181cdbe49;
    pSVar6 = (pFVar5->fields).restaurantConfig;
    iVar1 = (pRVar4->fields).curIceBoxBuildNum;
    if (pSVar6 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_181cdbe49;
    iVar10 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar6,STR_CoolerCapacity_26ddc20,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar10 = iVar10 * iVar1;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pRVar4 = (pFVar3->fields).restaurantSystem, pRVar4 == (RestaurantSystem_o *)0x0))
    goto LAB_181cdbe49;
    iVar11 = RestaurantSystem__GetWarehouseVegtablesNum(pRVar4,(MethodInfo *)0x0);
    pUVar20 = (__this->fields).kucunTransform;
    if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_181cdbe49;
    lVar15 = UnityEngine_Transform__Find(pUVar20,STR_Text_2712788,0);
    if (DAT_1826c4cea == '\0') {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),&local_78)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar15 == 0) goto LAB_181cdbe49;
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    local_res8[0] = iVar11;
    uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar13 = STR__0___27362f8;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar18);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    uVar18 = System_String__FormatHelper(0,uVar13,&local_58,0);
    local_res8[0] = iVar10;
    uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar13 = STR__0__26dbc50;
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
    uVar13 = System_String__FormatHelper(0,uVar13,&local_58,0);
    uVar13 = System_String__Concat(uVar18,uVar13,0);
    if (plVar17 == (longlong *)0x0) goto LAB_181cdbe49;
    (**(code **)(*plVar17 + 0x5e0))(plVar17,uVar13,*(undefined8 *)(*plVar17 + 0x5e8));
    pUVar20 = (__this->fields).kucunTransform;
    if (iVar10 <= iVar11) {
LAB_181cdb5dd:
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_181cdbe49;
      pUVar20 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar20,STR_Text_2712788,0);
      pUVar21 = Extension__Text(pUVar20,(MethodInfo *)0x0);
      goto LAB_181cdbe21;
    }
  }
  if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
    pUVar20 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar20,STR_Text_2712788,0);
    pUVar21 = Extension__Text(pUVar20,(MethodInfo *)0x0);
    if (pUVar21 != (UnityEngine_UI_Text_o *)0x0) {
      uVar23 = _DAT_182367410;
      uVar24 = _UNK_182367414;
      uVar25 = _UNK_182367418;
      uVar26 = _UNK_18236741c;
LAB_181cdbcca:
      local_78 = CONCAT44(uVar24,uVar23);
      uStack_70 = CONCAT44(uVar26,uVar25);
      (*(pUVar21->klass->vtable)._23_set_color.methodPtr)
                (pUVar21,&local_78,(pUVar21->klass->vtable)._23_set_color.method);
      return;
    }
  }
LAB_181cdbe49:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel$$OnWillShowPanel @ 181cdbef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__OnWillShowPanel(PurchasePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e7 = '\x01';
  }
  pUVar1 = (__this->fields).ItemTitleText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,string_TypeInfo->static_fields->Empty,
               (pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).tradePriceChangeText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,string_TypeInfo->static_fields->Empty,
                 (pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).goodStockText;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,string_TypeInfo->static_fields->Empty,
                   (pUVar1->klass->vtable)._75_set_text.method);
        pUVar1 = (__this->fields).profitText;
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cdc00a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,string_TypeInfo->static_fields->Empty,
                     (pUVar1->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel$$ShowPanel @ 181cdc020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__ShowPanel(PurchasePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o **ppSVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *__this_00;
  PlayerDataSystem_o *__this_01;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar5;
  UnityEngine_UI_Text_o *pUVar6;
  XCharts_LineChart_o *pXVar7;
  XCharts_Series_o *pXVar8;
  System_Collections_Generic_List_Serie__o *pSVar9;
  XCharts_Serie_o *pXVar10;
  PurchaseSystem_o *pPVar11;
  PurchaseModel_o *pPVar12;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar13;
  FrameWork_PlayerManager_o *pFVar14;
  WarehouseSystem_o *__this_02;
  FrameWork_DataManager_o *pFVar15;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar16;
  RestaurantSystem_o *__this_03;
  undefined8 *puVar17;
  PurchaseGoodItem_o *pPVar18;
  char cVar19;
  int32_t iVar20;
  System_Object_array *pSVar21;
  Il2CppObject *pIVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  NPCFriendShip_o *pNVar26;
  LanguageTools_o *pLVar27;
  System_String_o *pSVar28;
  longlong lVar29;
  ItemGoodsConfig_o *pIVar30;
  code *pcVar31;
  UnityEngine_GameObject_o *pUVar32;
  longlong *plVar33;
  Il2CppObject *pIVar34;
  float fVar35;
  int32_t local_res10 [2];
  longlong *local_a8;
  longlong lStack_a0;
  PurchaseGoodItem_o *local_98;
  undefined8 uStack_90;
  longlong *local_88;
  longlong *plStack_80;
  PurchaseGoodItem_o *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  PurchasePanel_o *local_60;
  undefined8 local_58;
  
  if (DAT_1826d56ca == '\0') {
    local_88 = (longlong *)0x0;
    plStack_80 = (longlong *)0x0;
    local_78 = (PurchaseGoodItem_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ca = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181cdce86;
  __this_00 = (pFVar4->fields).m_MessageManager;
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
  pIVar22 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_181cdce86;
  if ((pIVar22 != (Il2CppObject *)0x0) &&
     (lVar23 = FUN_18011e180(pIVar22,(((pSVar21->obj).klass)->_1).element_class), lVar23 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar21->m_Items[0] = pIVar22;
  if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_181cdce86;
  FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pSVar21,(MethodInfo *)0x0);
  (__this->fields).openType = 0;
  (__this->fields).npcid = 0;
  if (objs == (System_Object_array *)0x0) goto LAB_181cdce86;
  if ((int)objs->max_length == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pIVar22 = objs->m_Items[0];
  lVar23 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar23 == 0) goto LAB_181cdce86;
  if (*(int *)(lVar23 + 0x18) == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  *(undefined2 *)(lVar23 + 0x20) = 0x23;
  if (pIVar22 == (Il2CppObject *)0x0) goto LAB_181cdce86;
  pIVar34 = (Il2CppObject *)0x0;
  if (pIVar22->klass == (Il2CppClass *)string_TypeInfo) {
    pIVar34 = pIVar22;
  }
  if ((pIVar34 == (Il2CppObject *)0x0) ||
     (lVar23 = System_String__SplitInternal(pIVar34,lVar23,0x7fffffff,0,0), lVar23 == 0))
  goto LAB_181cdce86;
  if (*(int *)(lVar23 + 0x18) == 2) {
    uVar24 = *(undefined8 *)(lVar23 + 0x20);
    uVar25 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar20 = System_Number__ParseInt32(uVar24,7,uVar25);
    (__this->fields).openType = iVar20;
    if (*(uint *)(lVar23 + 0x18) < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    uVar24 = *(undefined8 *)(lVar23 + 0x28);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar20 = System_Number__ParseInt32(uVar24,7);
    (__this->fields).npcid = iVar20;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar14 = (pFVar4->fields).m_PlayerManager, pFVar14 == (FrameWork_PlayerManager_o *)0x0))
       || (__this_01 = (pFVar14->fields).GetPlayerDataSystem, __this_01 == (PlayerDataSystem_o *)0x0
          )) goto LAB_181cdce86;
    pNVar26 = PlayerDataSystem__GetNPCShipInfo(__this_01,iVar20,(MethodInfo *)0x0);
    if (pNVar26 == (NPCFriendShip_o *)0x0) {
      iVar20 = 0;
    }
    else {
      iVar20 = (pNVar26->fields).friendship;
    }
    (__this->fields).persionShip = iVar20;
    pUVar6 = (__this->fields).shopfriendship;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181cdce86;
    if ((STR________color__FFF4C8__0___color__2720998 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(STR________color__FFF4C8__0___color__2720998,
                               (((pSVar21->obj).klass)->_1).element_class), lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR________color__FFF4C8__0___color__2720998;
    local_res10[0] = (__this->fields).persionShip;
    pIVar22 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if ((pIVar22 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(pIVar22,(((pSVar21->obj).klass)->_1).element_class), lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar21->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[1] = pIVar22;
    if ((pLVar27 == (LanguageTools_o *)0x0) ||
       (pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar21,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181cdce86;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,pSVar28);
    fVar35 = (float)(__this->fields).persionShip / DAT_182366598;
    pUVar6 = (__this->fields).discountRateText;
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181cdce86;
    if ((STR____26db558 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(STR____26db558,(((pSVar21->obj).klass)->_1).element_class),
       lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR____26db558;
    if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_181cdce86;
    pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar21,(MethodInfo *)0x0);
    local_res10[0] = 100 - (int)fVar35;
    uVar25 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar24 = STR____0___272ae18;
    local_a8 = (longlong *)0x0;
    lStack_a0 = 0;
    local_98 = (PurchaseGoodItem_o *)0x0;
    uStack_90 = 0;
    FUN_181694ea0(&local_a8,uVar25);
    local_88 = local_a8;
    plStack_80 = (longlong *)lStack_a0;
    local_78 = local_98;
    uStack_70 = (undefined4)uStack_90;
    uStack_6c = uStack_90._4_4_;
    uVar24 = System_String__FormatHelper(0,uVar24,&local_88,0);
    uVar24 = System_String__Concat(STR___2705950,pSVar28,uVar24,0);
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdce86;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,uVar24,(pUVar6->klass->vtable)._75_set_text.method);
    pUVar6 = (__this->fields).discountValueText;
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdce86;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,STR_0_26d6b90,(pUVar6->klass->vtable)._75_set_text.method);
  }
  else {
    if ((int)objs->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pIVar22 = objs->m_Items[0];
    pIVar34 = (Il2CppObject *)0x0;
    if ((pIVar22 != (Il2CppObject *)0x0) && (pIVar22->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar34 = pIVar22;
    }
    uVar24 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar20 = System_Number__ParseInt32(pIVar34,7,uVar24);
    (__this->fields).openType = iVar20;
  }
  (__this->fields).purChaseType = (4 < (__this->fields).openType) + 1;
  ppSVar2 = &(__this->fields)._purchaseUIItemList;
  pSVar5 = *ppSVar2;
  if (pSVar5 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
  goto LAB_181cdce86;
  iVar3 = (pSVar5->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar5->fields)._items,0,iVar3,0);
    (pSVar5->fields)._size = 0;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar3 = (__this->fields).purChaseType;
  if (iVar3 == 1) {
    pUVar6 = (__this->fields).panelTitle;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181cdce86;
    if ((STR______2730d20 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(STR______2730d20,(((pSVar21->obj).klass)->_1).element_class),
       lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR______2730d20;
    if ((pLVar27 == (LanguageTools_o *)0x0) ||
       (pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar21,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181cdce86;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,pSVar28);
    (__this->fields).iconprefix = STR_item__26f53d8;
    pXVar7 = (__this->fields).lineChart;
    if (pXVar7 == (XCharts_LineChart_o *)0x0) goto LAB_181cdce86;
    lVar23 = XCharts_BaseChart__get_title(pXVar7,0);
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181cdce86;
    if ((STR________272de68 != (Il2CppObject *)0x0) &&
       (lVar29 = FUN_18011e180(STR________272de68,(((pSVar21->obj).klass)->_1).element_class),
       lVar29 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR________272de68;
    if ((pLVar27 == (LanguageTools_o *)0x0) ||
       (pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar21,(MethodInfo *)0x0), lVar23 == 0))
    goto LAB_181cdce86;
    XCharts_Title__set_text(lVar23,pSVar28);
    pXVar7 = (__this->fields).lineChart;
    if ((pXVar7 == (XCharts_LineChart_o *)0x0) ||
       ((pXVar8 = (pXVar7->fields).super.super.m_Series, pXVar8 == (XCharts_Series_o *)0x0 ||
        (pSVar9 = (pXVar8->fields).m_Series,
        pSVar9 == (System_Collections_Generic_List_Serie__o *)0x0)))) goto LAB_181cdce86;
    if ((pSVar9->fields)._size == 0) {
LAB_181cdd02c:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pXVar10 = ((pSVar9->fields)._items)->m_Items[0];
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181cdce86;
    if ((STR_______27228f8 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(STR_______27228f8,(((pSVar21->obj).klass)->_1).element_class),
       lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR_______27228f8;
    if ((pLVar27 == (LanguageTools_o *)0x0) ||
       (pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar21,(MethodInfo *)0x0),
       pXVar10 == (XCharts_Serie_o *)0x0)) goto LAB_181cdce86;
    XCharts_Serie__set_name(pXVar10,pSVar28);
    pXVar7 = (__this->fields).lineChart;
    if ((pXVar7 == (XCharts_LineChart_o *)0x0) ||
       ((pXVar8 = (pXVar7->fields).super.super.m_Series, pXVar8 == (XCharts_Series_o *)0x0 ||
        (pSVar9 = (pXVar8->fields).m_Series,
        pSVar9 == (System_Collections_Generic_List_Serie__o *)0x0)))) goto LAB_181cdce86;
    if ((uint)(pSVar9->fields)._size < 2) goto LAB_181cdd02c;
    pXVar10 = ((pSVar9->fields)._items)->m_Items[1];
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181cdce86;
    if ((STR_____2734290 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(STR_____2734290,(((pSVar21->obj).klass)->_1).element_class),
       lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR_____2734290;
    if ((pLVar27 == (LanguageTools_o *)0x0) ||
       (pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar21,(MethodInfo *)0x0),
       pXVar10 == (XCharts_Serie_o *)0x0)) goto LAB_181cdce86;
    XCharts_Serie__set_name(pXVar10,pSVar28);
    pXVar7 = (__this->fields).lineChart;
    if (pXVar7 == (XCharts_LineChart_o *)0x0) goto LAB_181cdce86;
    XCharts_BaseChart__RefreshChart(pXVar7,0);
    pPVar11 = (__this->fields)._purchaseSystem;
    if ((((pPVar11 == (PurchaseSystem_o *)0x0) ||
         (pPVar12 = (pPVar11->fields).purchaseModel, pPVar12 == (PurchaseModel_o *)0x0)) ||
        (pSVar13 = (pPVar12->fields).PurchaseGoodDic,
        pSVar13 == (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) ||
       (lVar23 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                           (pSVar13,
                            Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_get_Values__
                           ), lVar23 == 0)) goto LAB_181cdce86;
    local_88 = *(longlong **)(lVar23 + 0x10);
    local_78 = (PurchaseGoodItem_o *)0x0;
    if (local_88 == (longlong *)0x0) goto LAB_181cdce86;
    plStack_80 = (longlong *)((ulonglong)*(uint *)((longlong)local_88 + 0x24) << 0x20);
    local_78 = (PurchaseGoodItem_o *)0x0;
    lStack_a0 = (longlong)plStack_80;
    local_98 = (PurchaseGoodItem_o *)0x0;
    local_a8 = local_88;
    while (cVar19 = FUN_180f57050(&local_a8), pPVar18 = local_98, cVar19 != '\0') {
      if (local_98 == (PurchaseGoodItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar30 = PurchaseGoodItem__get_itemGoodsConfig(local_98,(MethodInfo *)0x0);
      if (pIVar30 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar30->fields).itemType == (__this->fields).openType) {
        pIVar30 = PurchaseGoodItem__get_itemGoodsConfig(pPVar18,(MethodInfo *)0x0);
        if (pIVar30 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar30->fields).npcID == (__this->fields).npcid) {
          lVar23 = FUN_18011e230(PurchasePanel_PurchaseUIItem_TypeInfo);
          if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(int32_t *)(lVar23 + 0x10) = (pPVar18->fields).configid;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar14 = (pFVar4->fields).m_PlayerManager;
          if (pFVar14 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          __this_02 = (pFVar14->fields).GetWarehouseSystem;
          if (__this_02 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar20 = WarehouseSystem__GetItemCount
                             (__this_02,(pPVar18->fields).configid,(MethodInfo *)0x0);
          *(int32_t *)(lVar23 + 0x14) = iVar20;
          *(PurchaseGoodItem_o **)(lVar23 + 0x20) = pPVar18;
          *(undefined4 *)(lVar23 + 0x18) = 0;
          *(undefined1 *)(lVar23 + 0x1c) = 0;
          if (*ppSVar2 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add(*ppSVar2,lVar23);
        }
      }
    }
    pUVar6 = (__this->fields).VegeIntroduceText;
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdce86;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar31 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar31 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cda70 = pcVar31;
    }
    pUVar32 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar6);
    if (pUVar32 == (UnityEngine_GameObject_o *)0x0) goto LAB_181cdce86;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar31 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      goto LAB_181cdcd43;
    }
LAB_181cdcd4a:
    (*DAT_1826ccce0)(pUVar32);
  }
  else if (iVar3 == 2) {
    pUVar6 = (__this->fields).panelTitle;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181cdce86;
    if ((STR______272df00 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(STR______272df00,(((pSVar21->obj).klass)->_1).element_class),
       lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR______272df00;
    if ((pLVar27 == (LanguageTools_o *)0x0) ||
       (pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar21,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181cdce86;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,pSVar28,(pUVar6->klass->vtable)._75_set_text.method);
    (__this->fields).iconprefix = STR_Veg__26d6728;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar15 = (pFVar4->fields).m_DataManager, pFVar15 == (FrameWork_DataManager_o *)0x0))
    goto LAB_181cdce86;
    pSVar16 = (pFVar15->fields).ItemVegetablesConfigList;
    lVar23 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
    puVar17 = Method_PurchasePanel_<ShowPanel>b__38_0__;
    *(undefined8 *)(lVar23 + 0x10) = *Method_PurchasePanel_<ShowPanel>b__38_0__;
    *(undefined8 **)(lVar23 + 0x28) = puVar17;
    *(PurchasePanel_o **)(lVar23 + 0x20) = __this;
    if ((pSVar16 == (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) ||
       (plVar33 = (longlong *)System_Collections_Generic_List<ulong>__FindAll(pSVar16,lVar23),
       plVar33 == (longlong *)0x0)) goto LAB_181cdce86;
    plStack_80 = (longlong *)((ulonglong)*(uint *)((longlong)plVar33 + 0x1c) << 0x20);
    local_78 = (PurchaseGoodItem_o *)0x0;
    lStack_a0 = (longlong)plStack_80;
    local_98 = (PurchaseGoodItem_o *)0x0;
    local_a8 = plVar33;
    local_88 = plVar33;
    while (cVar19 = FUN_180c27ae0(&local_a8), cVar19 != '\0') {
      lVar23 = FUN_18011e230(PurchasePanel_PurchaseUIItem_TypeInfo);
      pPVar18 = local_98;
      if (local_98 == (PurchaseGoodItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int32_t *)(lVar23 + 0x10) = (local_98->fields).configid;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar14 = (pFVar4->fields).m_PlayerManager;
      if (pFVar14 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_03 = (pFVar14->fields).restaurantSystem;
      if (__this_03 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar20 = RestaurantSystem__GetWarehouseVegtablesById
                         (__this_03,(local_98->fields).configid,(MethodInfo *)0x0);
      *(int32_t *)(lVar23 + 0x14) = iVar20;
      *(PurchaseGoodItem_o **)(lVar23 + 0x28) = pPVar18;
      *(undefined4 *)(lVar23 + 0x18) = 0;
      *(undefined1 *)(lVar23 + 0x1c) = 0;
      if (*ppSVar2 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(*ppSVar2,lVar23);
    }
    pUVar32 = (__this->fields).DetailObj;
    if (pUVar32 == (UnityEngine_GameObject_o *)0x0) goto LAB_181cdce86;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar31 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
LAB_181cdcd43:
      DAT_1826ccce0 = pcVar31;
    }
    goto LAB_181cdcd4a;
  }
  PurchasePanel__RefreshKuCun(__this,(MethodInfo *)0x0);
  pXVar7 = (__this->fields).lineChart;
  if (pXVar7 != (XCharts_LineChart_o *)0x0) {
    (*(pXVar7->klass->vtable)._99_ClearData.methodPtr)
              (pXVar7,(pXVar7->klass->vtable)._99_ClearData.method);
    if (*ppSVar2 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
      if (0 < ((*ppSVar2)->fields)._size) {
        if (DAT_1826d56c9 == '\0') {
          local_a8 = (longlong *)0x0;
          lStack_a0 = 0;
          local_98 = (PurchaseGoodItem_o *)0x0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad00 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad04 + DAT_1826bf490),
                        &local_a8);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d56c9 = '\x01';
        }
        local_88 = (longlong *)((ulonglong)local_88 & 0xffffffff);
        local_58 = 0;
        local_60 = __this;
        lVar23 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar23 == 0) goto LAB_181cdce86;
        if (((*(longlong *)(lVar23 + 0x40) != 0) &&
            (plVar33 = *(longlong **)(*(longlong *)(lVar23 + 0x40) + 0x18),
            plVar33 != (longlong *)0x0)) ||
           (plVar33 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
           plVar33 != (longlong *)0x0)) {
          (**(code **)(*plVar33 + 400))(plVar33,*(undefined8 *)(*plVar33 + 0x198));
        }
        lStack_a0 = 0;
        local_98 = (PurchaseGoodItem_o *)0x0;
        uStack_90 = 0;
        local_78 = (PurchaseGoodItem_o *)0x0;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        local_88 = (longlong *)CONCAT44(local_88._4_4_,0xffffffff);
        local_a8 = plVar33;
        plStack_80 = plVar33;
        FUN_181c9d6f0(&local_a8,&local_88,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PurchasePanel_<DelayShow>d__39>__
                     );
      }
      return;
    }
  }
LAB_181cdce86:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel$$DelayShow @ 181cdd0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__DelayShow(PurchasePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  PurchasePanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d56c9 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad04 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c9 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cdd15b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cdd15b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9d6f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PurchasePanel_<DelayShow>d__39>__
               );
  return;
}


// ==== PurchasePanel$$HidePanel @ 181cdd1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__HidePanel(PurchasePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  char cVar4;
  int iVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined1 local_res8 [8];
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_68;
  int iStack_60;
  undefined4 uStack_5c;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSStack_38;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_1826d56fb == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad08 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56fb = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).addSpriteDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
    local_88 = 0;
    uStack_80 = 0;
    uStack_70 = 2;
    uStack_90 = (ulonglong)(uint)(pSVar1->fields).version;
    local_78 = 0;
    uStack_48 = uStack_90;
    local_40 = 0;
    pSStack_38 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                 0x0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 2;
    uStack_24 = 0;
    local_98 = pSVar1;
    local_50 = pSVar1;
    while( true ) {
      cVar4 = FUN_180c86f50(&local_50,
                            Method_System_Collections_Generic_Dictionary_Enumerator<string,_AsyncOperationHandle<Sprite>>_MoveNext__
                           );
      pSVar1 = pSStack_38;
      lVar7 = 
      Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__;
      if (cVar4 == '\0') break;
      if (pSStack_38 !=
          (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
        lVar2 = *(longlong *)
                 (
                 Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
                 + 0x18);
        if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar2);
        }
        lVar7 = *(longlong *)(lVar7 + 0x18);
        if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar7);
        }
        iVar5 = (**(code **)**(undefined8 **)(lVar7 + 0xc0))(pSVar1,**(undefined8 **)(lVar2 + 0xc0))
        ;
        if (iVar5 == local_30) {
          uStack_5c = 0;
          local_68 = pSVar1;
          iStack_60 = local_30;
          if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_98 = local_68;
          uStack_90 = CONCAT44(uStack_5c,iStack_60);
          UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_98,0);
        }
      }
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(__this_00,0x92,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar3->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res8[0] = 0;
        pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
        if (pParam != (System_Object_array *)0x0) {
          if (pIVar6 != (Il2CppObject *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
          }
          if ((int)pParam->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[0] = pIVar6;
          if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_01,0x138b,pParam,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel$$UpdateChildSprite @ 181cdd4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__UpdateChildSprite
               (PurchasePanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *plStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  UnityEngine_GameObject_o *pUStack_40;
  ulonglong local_38;
  PurchasePanel_o *pPStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5696 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad54 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5696 = '\x01';
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_38 = (ulonglong)(uint)index;
  pUStack_40 = go;
  pPStack_30 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cdd596;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cdd596:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_181c9d7e0(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PurchasePanel_<UpdateChildSprite>d__41>__
               );
  return;
}


// ==== PurchasePanel$$UpdateTotalPrice @ 181cdd600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__UpdateTotalPrice(PurchasePanel_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_string__int__o *pSVar5;
  FrameWork_PlayerManager_o *pFVar6;
  RestaurantSystem_o *pRVar7;
  UnityEngine_Transform_o *pUVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  char cVar11;
  int iVar12;
  int32_t iVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  System_String_o *pSVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  PurchasePanel_o *local_res8;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *local_60;
  longlong lStack_58;
  longlong local_50;
  undefined8 uStack_48;
  
  local_res8 = __this;
  if (DAT_1826d56b9 == '\0') {
    local_88 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b9 = '\x01';
  }
  iVar20 = 0;
  iVar21 = 0;
  pSVar2 = (__this->fields)._purchaseUIItemList;
  if (pSVar2 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
    uVar9 = (ulonglong)(uint)(pSVar2->fields)._version;
    uStack_80 = uVar9 << 0x20;
    local_78 = 0;
    lStack_58 = uVar9 << 0x20;
    local_50 = 0;
    local_88 = pSVar2;
    local_60 = pSVar2;
    while (cVar11 = FUN_180c27ae0(&local_60,
                                  Method_System_Collections_Generic_List_Enumerator<PurchasePanel_PurchaseUIItem>_MoveNext__
                                 ), cVar11 != '\0') {
      if (local_50 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar12 = *(int *)(local_50 + 0x18);
      if (*(longlong *)(local_50 + 0x20) == 0) {
        if (*(longlong *)(local_50 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar20 = iVar20 + iVar12 * *(int *)(*(longlong *)(local_50 + 0x28) + 0x34);
        iVar21 = iVar21 + iVar12;
      }
      else {
        iVar20 = iVar20 + iVar12 * *(int *)(*(longlong *)(local_50 + 0x20) + 0x3c);
        iVar21 = iVar21 + iVar12;
      }
    }
    PurchasePanel__set_TotalTradePrice(__this,iVar20,(MethodInfo *)0x0);
    if ((__this->fields).purChaseType != 2) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 != (FrameWork_DataManager_o *)0x0)) {
      pSVar5 = (pFVar4->fields).restaurantConfig;
      pFVar6 = (pFVar3->fields).m_PlayerManager;
      if ((pFVar6 != (FrameWork_PlayerManager_o *)0x0) &&
         ((pRVar7 = (pFVar6->fields).restaurantSystem, pRVar7 != (RestaurantSystem_o *)0x0 &&
          (iVar20 = (pRVar7->fields).curIceBoxBuildNum,
          pSVar5 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)))) {
        iVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar5,STR_CoolerCapacity_26ddc20,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        iVar12 = iVar12 * iVar20;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           ((pFVar6 = (pFVar3->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0
            && (pRVar7 = (pFVar6->fields).restaurantSystem, pRVar7 != (RestaurantSystem_o *)0x0))))
        {
          iVar13 = RestaurantSystem__GetWarehouseVegtablesNum(pRVar7,(MethodInfo *)0x0);
          pUVar8 = (__this->fields).kucunTransform;
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            lVar14 = UnityEngine_Transform__Find(pUVar8,STR_Text_2712788,0);
            if (DAT_1826c4cea == '\0') {
              local_60 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0;
              lStack_58 = 0;
              local_50 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                            &local_60);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4cea = '\x01';
            }
            if (lVar14 != 0) {
              plVar15 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
              local_res8._0_4_ = iVar13 + iVar21;
              uVar16 = FUN_18011de60(int_TypeInfo,&local_res8);
              uVar10 = STR__0___27362f8;
              local_60 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0;
              lStack_58 = 0;
              local_50 = 0;
              uStack_48 = 0;
              FUN_181694ea0(&local_60,uVar16);
              local_88 = local_60;
              uStack_80 = lStack_58;
              local_78 = local_50;
              uStack_70 = (undefined4)uStack_48;
              uStack_6c = uStack_48._4_4_;
              pSVar17 = (System_String_o *)System_String__FormatHelper(0,uVar10,&local_88,0);
              local_res8 = (PurchasePanel_o *)CONCAT44(local_res8._4_4_,iVar12);
              uVar16 = FUN_18011de60(int_TypeInfo,&local_res8);
              uVar10 = STR__0__26dbc50;
              local_60 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0;
              lStack_58 = 0;
              local_50 = 0;
              uStack_48 = 0;
              FUN_181694ea0(&local_60,uVar16);
              local_88 = local_60;
              uStack_80 = lStack_58;
              local_78 = local_50;
              uStack_70 = (undefined4)uStack_48;
              uStack_6c = uStack_48._4_4_;
              pSVar18 = (System_String_o *)System_String__FormatHelper(0,uVar10,&local_88,0);
              if (DAT_1826c7a10 == '\0') {
                local_60 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0;
                lStack_58 = 0;
                local_50 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                              &local_60);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7a10 = '\x01';
              }
              if ((pSVar17 == (System_String_o *)0x0) ||
                 (iVar20 = (pSVar17->fields).m_stringLength, iVar20 == 0)) {
                if ((pSVar18 == (System_String_o *)0x0) || ((pSVar18->fields).m_stringLength == 0))
                {
                  pSVar18 = string_TypeInfo->static_fields->Empty;
                }
              }
              else if ((pSVar18 == (System_String_o *)0x0) ||
                      (iVar1 = (pSVar18->fields).m_stringLength, iVar1 == 0)) {
                pSVar18 = pSVar17;
              }
              else {
                pSVar19 = (System_String_o *)FUN_180125890(iVar1 + iVar20);
                System_String__FillStringChecked(pSVar19,0,pSVar17,0);
                System_String__FillStringChecked(pSVar19,iVar20,pSVar18,0);
                pSVar18 = pSVar19;
              }
              if (plVar15 != (longlong *)0x0) {
                (**(code **)(*plVar15 + 0x5e0))(plVar15,pSVar18,*(undefined8 *)(*plVar15 + 0x5e8));
                pUVar8 = (__this->fields).kucunTransform;
                if (iVar12 < iVar13 + iVar21) {
                  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                    lVar14 = UnityEngine_Transform__Find(pUVar8,STR_Text_2712788,0);
                    if (DAT_1826c4cea == '\0') {
                      local_60 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)
                                 0x0;
                      lStack_58 = 0;
                      local_50 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                     DAT_1826bf490),&local_60);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cea = '\x01';
                    }
                    if ((lVar14 != 0) &&
                       (plVar15 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar14,
                                             Method_UnityEngine_Component_GetComponent<Text>__),
                       plVar15 != (longlong *)0x0)) {
                      uVar22 = _DAT_1823670b0;
                      uVar23 = _UNK_1823670b4;
                      uVar24 = _UNK_1823670b8;
                      uVar25 = _UNK_1823670bc;
                      goto LAB_181cddbb9;
                    }
                  }
                }
                else if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                  lVar14 = UnityEngine_Transform__Find(pUVar8,STR_Text_2712788,0);
                  if (DAT_1826c4cea == '\0') {
                    local_60 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)
                               0x0;
                    lStack_58 = 0;
                    local_50 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                   DAT_1826bf490),&local_60);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cea = '\x01';
                  }
                  if ((lVar14 != 0) &&
                     (plVar15 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar14,Method_UnityEngine_Component_GetComponent<Text>__)
                     , plVar15 != (longlong *)0x0)) {
                    uVar22 = _DAT_182367420;
                    uVar23 = _UNK_182367424;
                    uVar24 = _UNK_182367428;
                    uVar25 = _UNK_18236742c;
LAB_181cddbb9:
                    local_88 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)
                               CONCAT44(uVar23,uVar22);
                    uStack_80 = CONCAT44(uVar25,uVar24);
                    (**(code **)(*plVar15 + 0x2a0))
                              (plVar15,&local_88,*(undefined8 *)(*plVar15 + 0x2a8));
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


// ==== PurchasePanel$$AllDisAble @ 181cddc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__AllDisAble(PurchasePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar1;
  PurchasePanel_PurchaseUIItem_array *pPVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *_target;
  UnityEngine_Transform_o *pUVar7;
  undefined8 uVar8;
  int iVar9;
  uint uStack_40;
  
  if (DAT_1826d5691 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3acf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3acfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5691 = '\x01';
  }
  iVar9 = 0;
  do {
    pUVar7 = (__this->fields).contentParent;
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) {
LAB_181cddf71:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar4 = (*DAT_1826ca918)(pUVar7);
    if (iVar4 <= iVar9) {
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
        iVar9 = (pSVar1->fields)._version;
        uStack_40 = 0;
        while( true ) {
          if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((iVar9 != (pSVar1->fields)._version) || ((uint)(pSVar1->fields)._size <= uStack_40)) {
            if ((*(byte *)(*(longlong *)
                            (
                            Method_System_Collections_Generic_List_Enumerator<PurchasePanel_PurchaseUIItem>_MoveNext__
                            + 0x18) + 0x12e) & 1) == 0) {
              FUN_180114120();
            }
            if (iVar9 != (pSVar1->fields)._version) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowInvalidOperationException(0x20);
            }
            return;
          }
          pPVar2 = (pSVar1->fields)._items;
          if (pPVar2 == (PurchasePanel_PurchaseUIItem_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar6 = (longlong)(int)uStack_40;
          if ((uint)pPVar2->max_length <= uStack_40) break;
          uStack_40 = uStack_40 + 1;
          if (pPVar2->m_Items[lVar6] == (PurchasePanel_PurchaseUIItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (pPVar2->m_Items[lVar6]->fields).isSelected = false;
        }
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      goto LAB_181cddf71;
    }
    pUVar7 = (__this->fields).contentParent;
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_181cddf71;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(pUVar7);
    if (lVar6 == 0) goto LAB_181cddf71;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar6);
    if (_target == (UnityEngine_GameObject_o *)0x0) goto LAB_181cddf71;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cc9b8 = pcVar5;
    }
    cVar3 = (*DAT_1826cc9b8)(_target);
    if (cVar3 != '\0') {
      pUVar7 = UIFindHelper__FindDeepChild(_target,STR_Bg__1__272f308,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_181cddf71;
      lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7);
      if (lVar6 == 0) goto LAB_181cddf71;
      cVar3 = UnityEngine_GameObject__get_activeSelf(lVar6);
      if (cVar3 != '\0') {
        pUVar7 = UIFindHelper__FindDeepChild(_target,STR_Bg__1__272f308,(MethodInfo *)0x0);
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_181cddf71;
        lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7);
        if (lVar6 == 0) goto LAB_181cddf71;
        UnityEngine_GameObject__SetActive(lVar6);
      }
    }
    iVar9 = iVar9 + 1;
  } while( true );
}


// ==== PurchasePanel$$ToggleValue @ 181cddf80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__ToggleValue(PurchasePanel_o *__this,int32_t index,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar5;
  PurchasePanel_PurchaseUIItem_o *pPVar6;
  UnityEngine_UI_Text_o *pUVar7;
  FrameWork_PlayerManager_o *pFVar8;
  RestaurantSystem_o *__this_01;
  PurchaseGoodItem_o *pPVar9;
  undefined4 uVar10;
  System_String_o *pSVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  ItemGoodsConfig_o *pIVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  
  if (DAT_1826d56da == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56da = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pSVar5 = (__this->fields)._purchaseUIItemList;
    if (pSVar5 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
      if ((uint)(pSVar5->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar6 = ((pSVar5->fields)._items)->m_Items[index];
      if ((__this->fields).purChaseType == 1) {
        if ((pPVar6 != (PurchasePanel_PurchaseUIItem_o *)0x0) &&
           (pPVar9 = (pPVar6->fields).iteminfo, pPVar9 != (PurchaseGoodItem_o *)0x0)) {
          pUVar7 = (__this->fields).tradePriceChangeText;
          pIVar15 = PurchaseGoodItem__get_itemGoodsConfig(pPVar9,(MethodInfo *)0x0);
          if (pIVar15 != (ItemGoodsConfig_o *)0x0) {
            iVar1 = (pIVar15->fields).basePrice;
            pPVar9 = (pPVar6->fields).iteminfo;
            if ((pPVar9 != (PurchaseGoodItem_o *)0x0) &&
               (pIVar15 = PurchaseGoodItem__get_itemGoodsConfig(pPVar9,(MethodInfo *)0x0),
               pIVar15 != (ItemGoodsConfig_o *)0x0)) {
              iVar2 = (pIVar15->fields).gpm;
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              uVar10 = UnityEngine_Mathf__FloorToInt
                                 (((float)iVar2 * DAT_182365c88 + DAT_182365f50) * (float)iVar1,0);
              uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar17 = System_Number__FormatInt32(uVar10,0,uVar17,0);
              if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                          (pUVar7,uVar17,(pUVar7->klass->vtable)._75_set_text.method);
                pUVar7 = (__this->fields).profitText;
                pPVar9 = (pPVar6->fields).iteminfo;
                if ((pPVar9 != (PurchaseGoodItem_o *)0x0) &&
                   (pIVar15 = PurchaseGoodItem__get_itemGoodsConfig(pPVar9,(MethodInfo *)0x0),
                   pIVar15 != (ItemGoodsConfig_o *)0x0)) {
                  iVar3 = (pIVar15->fields).basePrice;
                  uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar17 = System_Number__FormatInt32(iVar3,0,uVar17,0);
                  if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                              (pUVar7,uVar17,(pUVar7->klass->vtable)._75_set_text.method);
                    pUVar7 = (__this->fields).goodStockText;
                    pPVar9 = (pPVar6->fields).iteminfo;
                    if ((pPVar9 != (PurchaseGoodItem_o *)0x0) &&
                       (pIVar15 = PurchaseGoodItem__get_itemGoodsConfig(pPVar9,(MethodInfo *)0x0),
                       pIVar15 != (ItemGoodsConfig_o *)0x0)) {
                      iVar1 = (pIVar15->fields).basePrice;
                      pPVar9 = (pPVar6->fields).iteminfo;
                      if ((pPVar9 != (PurchaseGoodItem_o *)0x0) &&
                         (pIVar15 = PurchaseGoodItem__get_itemGoodsConfig(pPVar9,(MethodInfo *)0x0),
                         pIVar15 != (ItemGoodsConfig_o *)0x0)) {
                        UnityEngine_Mathf__FloorToInt
                                  (((float)(pIVar15->fields).gpm * DAT_182365c88 + DAT_182365f50) *
                                   (float)iVar1);
                        pPVar9 = (pPVar6->fields).iteminfo;
                        if ((pPVar9 != (PurchaseGoodItem_o *)0x0) &&
                           (pIVar15 = PurchaseGoodItem__get_itemGoodsConfig
                                                (pPVar9,(MethodInfo *)0x0),
                           pIVar15 != (ItemGoodsConfig_o *)0x0)) {
                          uVar10 = UnityEngine_Mathf__FloorToInt();
                          uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar17 = System_Number__FormatInt32(uVar10,0,uVar17,0);
                          if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,uVar17);
                            pUVar7 = (__this->fields).ItemTitleText;
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                            pPVar9 = (pPVar6->fields).iteminfo;
                            if (((pPVar9 != (PurchaseGoodItem_o *)0x0) &&
                                (pIVar15 = PurchaseGoodItem__get_itemGoodsConfig
                                                     (pPVar9,(MethodInfo *)0x0),
                                pIVar15 != (ItemGoodsConfig_o *)0x0)) &&
                               (pSVar11 = (pIVar15->fields).firstName,
                               pSVar13 != (System_Object_array *)0x0)) {
                              if ((pSVar11 != (System_String_o *)0x0) &&
                                 (lVar14 = FUN_18011e180(pSVar11,(((pSVar13->obj).klass)->_1).
                                                                 element_class), lVar14 == 0)) {
                                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              if ((int)pSVar13->max_length == 0) {
                                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              pSVar13->m_Items[0] = (Il2CppObject *)pSVar11;
                              if (pLVar12 != (LanguageTools_o *)0x0) {
                                pSVar11 = LanguageTools__GetLanguage
                                                    (pLVar12,pSVar13,(MethodInfo *)0x0);
                                pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                                pPVar9 = (pPVar6->fields).iteminfo;
                                if (((pPVar9 != (PurchaseGoodItem_o *)0x0) &&
                                    (pIVar15 = PurchaseGoodItem__get_itemGoodsConfig
                                                         (pPVar9,(MethodInfo *)0x0),
                                    pIVar15 != (ItemGoodsConfig_o *)0x0)) &&
                                   (pSVar16 = (pIVar15->fields).itemName,
                                   pSVar13 != (System_Object_array *)0x0)) {
                                  if ((pSVar16 != (System_String_o *)0x0) &&
                                     (lVar14 = FUN_18011e180(pSVar16,(((pSVar13->obj).klass)->_1).
                                                                     element_class), lVar14 == 0)) {
                                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar17,0);
                                  }
                                  if ((int)pSVar13->max_length == 0) {
                                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar17,0);
                                  }
                                  pSVar13->m_Items[0] = (Il2CppObject *)pSVar16;
                                  if (pLVar12 != (LanguageTools_o *)0x0) {
                                    pSVar16 = LanguageTools__GetLanguage
                                                        (pLVar12,pSVar13,(MethodInfo *)0x0);
                                    uVar17 = System_String__Concat(pSVar11,pSVar16,0);
                                    if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                                      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar7,uVar17);
                                      PurchasePanel__SetChartInfo
                                                (__this,(pPVar6->fields).iteminfo,(MethodInfo *)0x0)
                                      ;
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
      else {
        pUVar7 = (__this->fields).VegeIntroduceText;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar8 = (pFVar4->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0)
             ) && (__this_01 = (pFVar8->fields).restaurantSystem,
                  __this_01 != (RestaurantSystem_o *)0x0)) &&
           (pSVar11 = RestaurantSystem__GetBugVegDesc(__this_01,(MethodInfo *)0x0),
           pUVar7 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar11);
          pUVar7 = (__this->fields).ItemTitleText;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar13 != (System_Object_array *)0x0) {
            if ((STR______2723c00 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(STR______2723c00,(((pSVar13->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[0] = STR______2723c00;
            if ((pLVar12 != (LanguageTools_o *)0x0) &&
               (pSVar11 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
               pUVar7 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                        (pUVar7,pSVar11,(pUVar7->klass->vtable)._75_set_text.method);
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


// ==== PurchasePanel$$SetChartInfo @ 181cde580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__SetChartInfo
               (PurchasePanel_o *__this,PurchaseGoodItem_o *_item,MethodInfo *method)

{
  uint uVar1;
  XCharts_LineChart_o *pXVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar4 = 0;
  if (DAT_1826d56b6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad2c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b6 = '\x01';
  }
  pXVar2 = (__this->fields).lineChart;
  if (((pXVar2 != (XCharts_LineChart_o *)0x0) &&
      ((*(pXVar2->klass->vtable)._99_ClearData.methodPtr)
                 (pXVar2,(pXVar2->klass->vtable)._99_ClearData.method),
      _item != (PurchaseGoodItem_o *)0x0)) &&
     (pSVar3 = (_item->fields).RecordTradeList,
     pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
    if ((pSVar3->fields)._size == 0) {
      return;
    }
    pSVar3 = (_item->fields).RecordRetailList;
    if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((pSVar3->fields)._size == 0) {
        return;
      }
      uVar5 = 0;
      lVar6 = 0x20;
      lVar7 = 0x20;
      while (pSVar3 = (_item->fields).RecordTradeList,
            pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar5) goto LAB_181cde6c4;
        pXVar2 = (__this->fields).lineChart;
        if (uVar1 <= uVar5) goto LAB_181cde740;
        if (pXVar2 == (XCharts_LineChart_o *)0x0) break;
        (*(pXVar2->klass->vtable)._106_AddData.methodPtr)
                  (pXVar2,1,(double)*(int *)((longlong)((pSVar3->fields)._items)->m_Items +
                                            lVar7 + -0x20),0,
                   (pXVar2->klass->vtable)._106_AddData.method);
        uVar5 = uVar5 + 1;
        lVar7 = lVar7 + 4;
      }
    }
  }
LAB_181cde748:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181cde6c4:
  pSVar3 = (_item->fields).RecordRetailList;
  if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181cde748;
  uVar5 = (pSVar3->fields)._size;
  pXVar2 = (__this->fields).lineChart;
  if ((int)uVar5 <= (int)uVar4) {
    if (pXVar2 != (XCharts_LineChart_o *)0x0) {
      XCharts_BaseChart__RefreshChart(pXVar2,0,uVar4);
      return;
    }
    goto LAB_181cde748;
  }
  if (uVar5 <= uVar4) {
LAB_181cde740:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  if (pXVar2 == (XCharts_LineChart_o *)0x0) goto LAB_181cde748;
  (*(pXVar2->klass->vtable)._106_AddData.methodPtr)
            (pXVar2,0,(double)*(int *)((longlong)((pSVar3->fields)._items)->m_Items + lVar6 + -0x20)
             ,0,(pXVar2->klass->vtable)._106_AddData.method);
  uVar4 = uVar4 + 1;
  lVar6 = lVar6 + 4;
  goto LAB_181cde6c4;
}


// ==== PurchasePanel$$UpdateChildGameObject @ 181cde750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__UpdateChildGameObject
               (PurchasePanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar1;
  PurchasePanel_PurchaseUIItem_o *pPVar2;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PurchaseSystem_o *__this_00;
  PurchaseGoodItem_o *pPVar6;
  ItemVegetablesConfig_o *pIVar7;
  char cVar8;
  bool bVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  code *pcVar13;
  longlong lVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_UI_Image_o *pUVar16;
  undefined8 *puVar17;
  UnityEngine_GameObject_o *obj;
  ItemGoodsConfig_o *pIVar18;
  UnityEngine_UI_Text_o *pUVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  System_String_o *pSVar22;
  System_String_o *pSVar23;
  longlong *plVar24;
  longlong *plVar25;
  int32_t iVar26;
  int iVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  int32_t local_58 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826d56ac == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad48 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ac = '\x01';
  }
  lVar10 = FUN_18011e230(PurchasePanel_<>c__DisplayClass46_0_TypeInfo);
  if (lVar10 == 0) goto LAB_181cdfb46;
  *(PurchasePanel_o **)(lVar10 + 0x10) = __this;
  *(UnityEngine_GameObject_o **)(lVar10 + 0x20) = go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(__this);
  if (cVar8 != '\0') {
    return;
  }
  uVar11 = *(undefined8 *)(lVar10 + 0x20);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(uVar11);
  if (cVar8 != '\0') {
    return;
  }
  *(int32_t *)(lVar10 + 0x18) = index;
  pSVar22 = (__this->fields).iconprefix;
  pSVar1 = (__this->fields)._purchaseUIItemList;
  if ((__this->fields).purChaseType == 1) {
    if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
    goto LAB_181cdfb46;
    if ((uint)(pSVar1->fields)._size <= (uint)index) goto LAB_181cdfb3e;
    pPVar2 = ((pSVar1->fields)._items)->m_Items[index];
    if ((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
       (pPVar6 = (pPVar2->fields).iteminfo, pPVar6 == (PurchaseGoodItem_o *)0x0))
    goto LAB_181cdfb46;
    pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(pPVar6,(MethodInfo *)0x0);
  }
  else {
    if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
    goto LAB_181cdfb46;
    if ((uint)(pSVar1->fields)._size <= (uint)index) goto LAB_181cdfb3e;
    pPVar2 = ((pSVar1->fields)._items)->m_Items[index];
    if (pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) goto LAB_181cdfb46;
    pIVar18 = (ItemGoodsConfig_o *)(pPVar2->fields).VegetableInfo;
  }
  if (pIVar18 == (ItemGoodsConfig_o *)0x0) goto LAB_181cdfb46;
  local_58[0] = (pIVar18->fields).itemID;
  uVar11 = FUN_18011de60(int_TypeInfo,local_58);
  lVar12 = System_String__Concat(pSVar22,uVar11);
  pSVar22 = STR_GoodsPic_26eadb0;
  lVar14 = *(longlong *)(lVar10 + 0x20);
  if (lVar14 == 0) goto LAB_181cdfb46;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar13 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar13;
  }
  lVar14 = (*DAT_1826cbf40)(lVar14);
  if (lVar14 == 0) goto LAB_181cdfb46;
  lVar14 = UnityEngine_Transform__Find(lVar14,pSVar22);
  if (DAT_1826c4cb8 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb8 = '\x01';
  }
  if (((lVar14 == 0) ||
      (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar14,Method_UnityEngine_Component_GetComponent<Image>__), lVar14 == 0))
     || (*(longlong *)(lVar14 + 200) == 0)) goto LAB_181cdfb46;
  lVar14 = UnityEngine_Object__get_name(*(longlong *)(lVar14 + 200),0);
  if (lVar14 == lVar12) {
LAB_181cdeb5e:
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_GoodsPic_26eadb0,
                         (MethodInfo *)0x0);
    pUVar16 = Extension__Image(pUVar15,(MethodInfo *)0x0);
    uVar28 = _DAT_182367630;
    uVar29 = _UNK_182367634;
    uVar30 = _UNK_182367638;
    uVar31 = _UNK_18236763c;
    if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181cdfb46;
  }
  else {
    if (((lVar14 != 0) && (lVar12 != 0)) &&
       (iVar27 = *(int *)(lVar14 + 0x10), iVar27 == *(int *)(lVar12 + 0x10))) {
      plVar25 = (longlong *)(lVar14 + 0x14);
      plVar24 = (longlong *)(lVar12 + 0x14);
      if (0xb < iVar27) {
        do {
          if (((*plVar25 != *plVar24) ||
              (*(longlong *)((longlong)plVar24 + (lVar14 - lVar12) + 8) != plVar24[1])) ||
             (*(longlong *)((longlong)plVar24 + (lVar14 - lVar12) + 0x10) != plVar24[2])) {
            bVar9 = true;
            goto LAB_181cdea8e;
          }
          plVar25 = plVar25 + 3;
          plVar24 = plVar24 + 3;
          iVar27 = iVar27 + -0xc;
        } while (0xb < iVar27);
      }
      if (0 < iVar27) {
        lVar14 = (longlong)plVar24 - (longlong)plVar25;
        do {
          if ((int)*plVar25 != *(int *)((longlong)plVar25 + lVar14)) break;
          plVar25 = (longlong *)((longlong)plVar25 + 4);
          iVar27 = iVar27 + -2;
        } while (0 < iVar27);
      }
      bVar9 = 0 < iVar27;
LAB_181cdea8e:
      if (!bVar9) goto LAB_181cdeb5e;
    }
    pSVar3 = (__this->fields).addSpriteDic;
    if (pSVar3 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                  0x0) goto LAB_181cdfb46;
    iVar27 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                             + 0x18) + 0xc0) + 0x88))(pSVar3,lVar12);
    if (-1 < iVar27) {
      pUVar15 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_GoodsPic_26eadb0,
                           (MethodInfo *)0x0);
      pUVar16 = Extension__Image(pUVar15,(MethodInfo *)0x0);
      if ((__this->fields).addSpriteDic ==
          (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0)
      goto LAB_181cdfb46;
      puVar17 = (undefined8 *)FUN_180018f50(&local_48);
      local_48 = *puVar17;
      uStack_40 = puVar17[1];
      uVar11 = FUN_1817d3be0(&local_48,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181cdfb46;
      UnityEngine_UI_Image__set_sprite(pUVar16,uVar11);
      goto LAB_181cdeb5e;
    }
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_GoodsPic_26eadb0,
                         (MethodInfo *)0x0);
    pUVar16 = Extension__Image(pUVar15,(MethodInfo *)0x0);
    if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181cdfb46;
    uVar28 = _DAT_182366cd0;
    uVar29 = _UNK_182366cd4;
    uVar30 = _UNK_182366cd8;
    uVar31 = _UNK_182366cdc;
  }
  local_48 = CONCAT44(uVar29,uVar28);
  uStack_40 = CONCAT44(uVar31,uVar30);
  (*(pUVar16->klass->vtable)._23_set_color.methodPtr)(pUVar16,&local_48);
  uVar11 = STR_ReXiao_2720f00;
  lVar14 = *(longlong *)(lVar10 + 0x20);
  if (lVar14 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(lVar14);
    if ((lVar14 == 0) || (lVar14 = UnityEngine_Transform__Find(lVar14,uVar11), lVar14 == 0))
    goto LAB_181cdfb46;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar13 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar13;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar14);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_181cdfb46;
    __this_00 = (pFVar5->fields).GetPurchaseSystem;
    pSVar1 = (__this->fields)._purchaseUIItemList;
    if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
    goto LAB_181cdfb46;
    if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
    pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
    if ((((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
         (pPVar6 = (pPVar2->fields).iteminfo, pPVar6 == (PurchaseGoodItem_o *)0x0)) ||
        (pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(pPVar6,(MethodInfo *)0x0),
        pIVar18 == (ItemGoodsConfig_o *)0x0)) || (__this_00 == (PurchaseSystem_o *)0x0))
    goto LAB_181cdfb46;
    bVar9 = PurchaseSystem__isBestSell(__this_00,(pIVar18->fields).itemID,(MethodInfo *)0x0);
    Extension__SetVisable(obj,bVar9,(MethodInfo *)0x0);
    pSVar1 = (__this->fields)._purchaseUIItemList;
    if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
    goto LAB_181cdfb46;
    if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
    pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
    if (pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) goto LAB_181cdfb46;
    if ((pPVar2->fields).isSelected == false) {
      pUVar15 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_Bg__1__272f308,
                           (MethodInfo *)0x0);
      if ((pUVar15 == (UnityEngine_Transform_o *)0x0) ||
         (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (pUVar15,0), lVar14 == 0)) goto LAB_181cdfb46;
      uVar11 = 0;
    }
    else {
      pUVar15 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_Bg__1__272f308,
                           (MethodInfo *)0x0);
      if ((pUVar15 == (UnityEngine_Transform_o *)0x0) ||
         (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (pUVar15,0), lVar14 == 0)) goto LAB_181cdfb46;
      uVar11 = 1;
    }
    UnityEngine_GameObject__SetActive(lVar14,uVar11);
    if ((__this->fields).purChaseType == 1) {
      pUVar15 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_Name_26d64b8,
                           (MethodInfo *)0x0);
      pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
      goto LAB_181cdfb46;
      if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
      pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
      if ((((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
           (pPVar6 = (pPVar2->fields).iteminfo, pPVar6 == (PurchaseGoodItem_o *)0x0)) ||
          (pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(pPVar6,(MethodInfo *)0x0),
          pIVar18 == (ItemGoodsConfig_o *)0x0)) ||
         (pSVar22 = (pIVar18->fields).firstName, pSVar21 == (System_Object_array *)0x0))
      goto LAB_181cdfb46;
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar14 = FUN_18011e180(pSVar22,(((pSVar21->obj).klass)->_1).element_class), lVar14 == 0))
      {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar21->m_Items[0] = (Il2CppObject *)pSVar22;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181cdfb46;
      pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
      goto LAB_181cdfb46;
      if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
      pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
      if (((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
          (pPVar6 = (pPVar2->fields).iteminfo, pPVar6 == (PurchaseGoodItem_o *)0x0)) ||
         ((pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(pPVar6,(MethodInfo *)0x0),
          pIVar18 == (ItemGoodsConfig_o *)0x0 ||
          (pSVar23 = (pIVar18->fields).itemName, pSVar21 == (System_Object_array *)0x0))))
      goto LAB_181cdfb46;
      if ((pSVar23 != (System_String_o *)0x0) &&
         (lVar14 = FUN_18011e180(pSVar23,(((pSVar21->obj).klass)->_1).element_class), lVar14 == 0))
      {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar21->m_Items[0] = (Il2CppObject *)pSVar23;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181cdfb46;
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      uVar11 = System_String__Concat(pSVar22,pSVar23,0);
      if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdfb46;
      (*(pUVar19->klass->vtable)._75_set_text.methodPtr)(pUVar19,uVar11);
      pUVar15 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_UnitPrice_2731b80,
                           (MethodInfo *)0x0);
      pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
      goto LAB_181cdfb46;
      if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
      pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
      if ((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
         (pPVar6 = (pPVar2->fields).iteminfo, pPVar6 == (PurchaseGoodItem_o *)0x0))
      goto LAB_181cdfb46;
      iVar26 = (pPVar6->fields)._tradePrice;
      uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      System_Number__FormatInt32(iVar26,0,uVar11,0);
      if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdfb46;
      (*(pUVar19->klass->vtable)._75_set_text.methodPtr)(pUVar19);
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
      goto LAB_181cdfb46;
      if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
      pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
      if ((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
         (pPVar6 = (pPVar2->fields).iteminfo, pPVar6 == (PurchaseGoodItem_o *)0x0))
      goto LAB_181cdfb46;
      iVar27 = (pPVar6->fields)._tradePrice;
      pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(pPVar6,(MethodInfo *)0x0);
      if (pIVar18 == (ItemGoodsConfig_o *)0x0) goto LAB_181cdfb46;
      if ((pIVar18->fields).basePrice < iVar27) {
        pUVar15 = UIFindHelper__FindDeepChild
                            (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_UnitPrice_2731b80,
                             (MethodInfo *)0x0);
        pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
        if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdfb46;
        uVar28 = _DAT_182366fb0;
        uVar29 = _UNK_182366fb4;
        uVar30 = _UNK_182366fb8;
        uVar31 = _UNK_182366fbc;
      }
      else {
        pSVar1 = (__this->fields)._purchaseUIItemList;
        if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
        goto LAB_181cdfb46;
        if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
        pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
        if ((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
           (pPVar6 = (pPVar2->fields).iteminfo, pPVar6 == (PurchaseGoodItem_o *)0x0))
        goto LAB_181cdfb46;
        iVar27 = (pPVar6->fields)._tradePrice;
        pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(pPVar6,(MethodInfo *)0x0);
        if (pIVar18 == (ItemGoodsConfig_o *)0x0) goto LAB_181cdfb46;
        if (iVar27 < (pIVar18->fields).basePrice) {
          pUVar15 = UIFindHelper__FindDeepChild
                              (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_UnitPrice_2731b80,
                               (MethodInfo *)0x0);
          pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
          if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdfb46;
          uVar28 = _DAT_182366ff0;
          uVar29 = _UNK_182366ff4;
          uVar30 = _UNK_182366ff8;
          uVar31 = _UNK_182366ffc;
        }
        else {
          pUVar15 = UIFindHelper__FindDeepChild
                              (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_UnitPrice_2731b80,
                               (MethodInfo *)0x0);
          pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
          if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdfb46;
          uVar28 = _DAT_1823674d0;
          uVar29 = _UNK_1823674d4;
          uVar30 = _UNK_1823674d8;
          uVar31 = _UNK_1823674dc;
        }
      }
      local_48 = CONCAT44(uVar29,uVar28);
      uStack_40 = CONCAT44(uVar31,uVar30);
      (*(pUVar19->klass->vtable)._23_set_color.methodPtr)(pUVar19,&local_48);
    }
    else {
      pUVar15 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_Name_26d64b8,
                           (MethodInfo *)0x0);
      pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
      goto LAB_181cdfb46;
      if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
      pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
      if (((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
          (pIVar7 = (pPVar2->fields).VegetableInfo, pIVar7 == (ItemVegetablesConfig_o *)0x0)) ||
         (pSVar22 = (pIVar7->fields).firstName, pSVar21 == (System_Object_array *)0x0))
      goto LAB_181cdfb46;
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar14 = FUN_18011e180(pSVar22,(((pSVar21->obj).klass)->_1).element_class), lVar14 == 0))
      {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar21->m_Items[0] = (Il2CppObject *)pSVar22;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181cdfb46;
      pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
      goto LAB_181cdfb46;
      if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
      pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
      if (((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
          (pIVar7 = (pPVar2->fields).VegetableInfo, pIVar7 == (ItemVegetablesConfig_o *)0x0)) ||
         (pSVar23 = (pIVar7->fields).itemName, pSVar21 == (System_Object_array *)0x0))
      goto LAB_181cdfb46;
      if ((pSVar23 != (System_String_o *)0x0) &&
         (lVar14 = FUN_18011e180(pSVar23,(((pSVar21->obj).klass)->_1).element_class), lVar14 == 0))
      {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar21->m_Items[0] = (Il2CppObject *)pSVar23;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181cdfb46;
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      uVar11 = System_String__Concat(pSVar22,pSVar23,0);
      if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdfb46;
      (*(pUVar19->klass->vtable)._75_set_text.methodPtr)(pUVar19,uVar11);
      pUVar15 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_UnitPrice_2731b80,
                           (MethodInfo *)0x0);
      pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
      goto LAB_181cdfb46;
      if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
      pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
      if ((pPVar2 == (PurchasePanel_PurchaseUIItem_o *)0x0) ||
         (pIVar7 = (pPVar2->fields).VegetableInfo, pIVar7 == (ItemVegetablesConfig_o *)0x0))
      goto LAB_181cdfb46;
      iVar26 = (pIVar7->fields).price;
      uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar11 = System_Number__FormatInt32(iVar26,0,uVar11,0);
      if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cdfb46;
      (*(pUVar19->klass->vtable)._75_set_text.methodPtr)(pUVar19,uVar11);
    }
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_Own_271d9e8,
                         (MethodInfo *)0x0);
    pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
    pSVar1 = (__this->fields)._purchaseUIItemList;
    if (pSVar1 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
      if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) {
LAB_181cdfb3e:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
      if (pPVar2 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
        iVar26 = (pPVar2->fields).HoldCount;
        uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar11 = System_Number__FormatInt32(iVar26,0,uVar11,0);
        if (pUVar19 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar19->klass->vtable)._75_set_text.methodPtr)(pUVar19,uVar11);
          pUVar15 = UIFindHelper__FindDeepChild
                              (*(UnityEngine_GameObject_o **)(lVar10 + 0x20),STR_TotalPrice_2730f58,
                               (MethodInfo *)0x0);
          pUVar19 = Extension__Text(pUVar15,(MethodInfo *)0x0);
          pSVar1 = (__this->fields)._purchaseUIItemList;
          if (pSVar1 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
            if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18)) goto LAB_181cdfb3e;
            pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
            if (pPVar2 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
              pPVar6 = (pPVar2->fields).iteminfo;
              iVar27 = (pPVar2->fields).purchaseCount;
              if (pPVar6 == (PurchaseGoodItem_o *)0x0) {
                pIVar7 = (pPVar2->fields).VegetableInfo;
                if (pIVar7 == (ItemVegetablesConfig_o *)0x0) goto LAB_181cdfb46;
                iVar26 = (pIVar7->fields).price;
              }
              else {
                iVar26 = (pPVar6->fields)._tradePrice;
              }
              uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar11 = System_Number__FormatInt32(iVar26 * iVar27,0,uVar11,0);
              if (pUVar19 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar19->klass->vtable)._75_set_text.methodPtr)
                          (pUVar19,uVar11,(pUVar19->klass->vtable)._75_set_text.method);
                uVar11 = STR_Quantity_number_2725d40;
                lVar14 = *(longlong *)(lVar10 + 0x20);
                if (lVar14 != 0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cbf40 = pcVar13;
                  }
                  lVar14 = (*DAT_1826cbf40)(lVar14);
                  if (lVar14 != 0) {
                    lVar14 = UnityEngine_Transform__Find(lVar14,uVar11,0);
                    if (DAT_1826c4cea == '\0') {
                      local_48 = 0;
                      uStack_40 = 0;
                      local_38 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                     DAT_1826bf490),&local_48);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cea = '\x01';
                    }
                    if (lVar14 != 0) {
                      plVar25 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar14,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      pSVar1 = (__this->fields)._purchaseUIItemList;
                      if (pSVar1 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o
                                     *)0x0) {
                        if ((uint)(pSVar1->fields)._size <= *(uint *)(lVar10 + 0x18))
                        goto LAB_181cdfb3e;
                        pPVar2 = ((pSVar1->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x18)];
                        if (pPVar2 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
                          iVar26 = (pPVar2->fields).purchaseCount;
                          uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar11 = System_Number__FormatInt32(iVar26,0,uVar11,0);
                          if (plVar25 != (longlong *)0x0) {
                            (**(code **)(*plVar25 + 0x5e0))
                                      (plVar25,uVar11,*(undefined8 *)(*plVar25 + 0x5e8));
                            uVar11 = STR_Quantity_button1_26d6c40;
                            lVar14 = *(longlong *)(lVar10 + 0x20);
                            if (lVar14 != 0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar13 == (code *)0x0) {
                                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cbf40 = pcVar13;
                              }
                              lVar14 = (*DAT_1826cbf40)(lVar14);
                              if (lVar14 != 0) {
                                lVar14 = UnityEngine_Transform__Find(lVar14,uVar11,0);
                                if (DAT_1826c4cd5 == '\0') {
                                  local_48 = 0;
                                  uStack_40 = 0;
                                  local_38 = 0;
                                  FUN_18011c660(*(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23240
                                                 + DAT_1826bf490),
                                                *(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23244
                                                 + DAT_1826bf490),&local_48);
                                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                  DAT_1826c4cd5 = '\x01';
                                }
                                if (((lVar14 != 0) &&
                                    (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar14 != 0)) &&
                                   (*(longlong *)(lVar14 + 0xf8) != 0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                            (*(longlong *)(lVar14 + 0xf8),0);
                                  uVar11 = STR_Quantity_button1_26d6c40;
                                  lVar14 = *(longlong *)(lVar10 + 0x20);
                                  if (lVar14 != 0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar13 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826cbf40 = pcVar13;
                                    }
                                    lVar14 = (*DAT_1826cbf40)(lVar14);
                                    if (lVar14 != 0) {
                                      lVar14 = UnityEngine_Transform__Find(lVar14,uVar11,0);
                                      if (DAT_1826c4cd5 == '\0') {
                                        local_48 = 0;
                                        uStack_40 = 0;
                                        local_38 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x23240 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x23244 + DAT_1826bf490),&local_48);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826c4cd5 = '\x01';
                                      }
                                      if ((lVar14 != 0) &&
                                         (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar14 != 0)) {
                                        lVar14 = *(longlong *)(lVar14 + 0xf8);
                                        lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar17 = 
                                        Method_PurchasePanel_<>c__DisplayClass46_0_<UpdateChildGameObject>b__0__
                                        ;
                                        *(undefined8 *)(lVar12 + 0x10) =
                                             *
                                             Method_PurchasePanel_<>c__DisplayClass46_0_<UpdateChildGameObject>b__0__
                                        ;
                                        *(undefined8 **)(lVar12 + 0x28) = puVar17;
                                        *(longlong *)(lVar12 + 0x20) = lVar10;
                                        if (lVar14 != 0) {
                                          UnityEngine_Events_UnityEvent__AddListener
                                                    (lVar14,lVar12,0);
                                          lVar14 = *(longlong *)(lVar10 + 0x20);
                                          if (DAT_1826c4d14 == '\0') {
                                            local_48 = 0;
                                            uStack_40 = 0;
                                            local_38 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x23238 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x2323c + DAT_1826bf490),&local_48);
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c4d14 = '\x01';
                                          }
                                          if (((lVar14 != 0) &&
                                              (lVar14 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  ), lVar14 != 0)) &&
                                             (*(longlong *)(lVar14 + 0xf8) != 0)) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (*(longlong *)(lVar14 + 0xf8),0);
                                            lVar14 = *(longlong *)(lVar10 + 0x20);
                                            if (DAT_1826c4d14 == '\0') {
                                              local_48 = 0;
                                              uStack_40 = 0;
                                              local_38 = 0;
                                              FUN_18011c660(*(undefined4 *)
                                                             ((longlong)
                                                              *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                              0x23238 + DAT_1826bf490),
                                                            *(undefined4 *)
                                                             ((longlong)
                                                              *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                              0x2323c + DAT_1826bf490),&local_48);
                                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                              DAT_1826c4d14 = '\x01';
                                            }
                                            if ((lVar14 != 0) &&
                                               (lVar14 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  ), lVar14 != 0)) {
                                              lVar14 = *(longlong *)(lVar14 + 0xf8);
                                              lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar17 = 
                                              Method_PurchasePanel_<>c__DisplayClass46_0_<UpdateChildGameObject>b__1__
                                              ;
                                              *(undefined8 *)(lVar12 + 0x10) =
                                                   *
                                                  Method_PurchasePanel_<>c__DisplayClass46_0_<UpdateChildGameObject>b__1__
                                              ;
                                              *(undefined8 **)(lVar12 + 0x28) = puVar17;
                                              *(longlong *)(lVar12 + 0x20) = lVar10;
                                              if (lVar14 != 0) {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (lVar14,lVar12,0);
                                                uVar11 = STR_Quantity_button2_2734140;
                                                lVar14 = *(longlong *)(lVar10 + 0x20);
                                                if (lVar14 != 0) {
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cbf40)(lVar14);
                                                  if (lVar14 != 0) {
                                                    lVar14 = UnityEngine_Transform__Find
                                                                       (lVar14,uVar11,0);
                                                    if (DAT_1826c4cd5 == '\0') {
                                                      local_48 = 0;
                                                      uStack_40 = 0;
                                                      local_38 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23240 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23244 + DAT_1826bf490),
                                                                    &local_48);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cd5 = '\x01';
                                                    }
                                                    if (((lVar14 != 0) &&
                                                        (lVar14 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar14 != 0)) &&
                                                  (*(longlong *)(lVar14 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar14 + 0xf8),0);
                                                  uVar11 = STR_Quantity_button2_2734140;
                                                  lVar14 = *(longlong *)(lVar10 + 0x20);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cbf40)(lVar14);
                                                  if (lVar14 != 0) {
                                                    lVar14 = UnityEngine_Transform__Find
                                                                       (lVar14,uVar11,0);
                                                    if (DAT_1826c4cd5 == '\0') {
                                                      local_48 = 0;
                                                      uStack_40 = 0;
                                                      local_38 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23240 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23244 + DAT_1826bf490),
                                                                    &local_48);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cd5 = '\x01';
                                                    }
                                                    if ((lVar14 != 0) &&
                                                       (lVar14 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar14 != 0)) {
                                                    lVar14 = *(longlong *)(lVar14 + 0xf8);
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar17 = 
                                                  Method_PurchasePanel_<>c__DisplayClass46_0_<UpdateChildGameObject>b__2__
                                                  ;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *
                                                  Method_PurchasePanel_<>c__DisplayClass46_0_<UpdateChildGameObject>b__2__
                                                  ;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar17;
                                                  *(longlong *)(lVar12 + 0x20) = lVar10;
                                                  if (lVar14 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar14,lVar12,0);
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
  }
LAB_181cdfb46:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel$$.ctor @ 181cdfc90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel___ctor(PurchasePanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar2;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e3 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)
           FUN_18011e230(System_Collections_Generic_List<PurchasePanel_PurchaseUIItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<PurchasePanel_PurchaseUIItem>__ctor__);
  (__this->fields)._purchaseUIItemList = pSVar2;
  pSVar3 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TypeInfo
                        );
  if (pSVar3 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (
               Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>__ctor__
               + 0x18) + 0xc0);
  (*(code *)*puVar1)(pSVar3,0,0,puVar1);
  (__this->fields).addSpriteDic = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PurchasePanel$$<OnInit>b__31_1 @ 181cdfd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel__<OnInit>b__31_1(PurchasePanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  RestaurantSystem_o *pRVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  longlong lVar9;
  Il2CppClass *pIVar10;
  Il2CppClass *pIVar11;
  void *pvVar12;
  System_String_c *pSVar13;
  PlayerConf_o *pPVar14;
  WarehouseSystem_o *pWVar15;
  WarehouseModel_o *pWVar16;
  FrameWork_MessageManager_o *pFVar17;
  PlayerDataModel_o *pPVar18;
  TrafficSystem_o *pTVar19;
  bool bVar20;
  char cVar21;
  int iVar22;
  int32_t iVar23;
  int32_t iVar24;
  int iVar25;
  UnityEngine_Transform_o *pUVar26;
  UnityEngine_UI_Text_o *pUVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  TransitionPanel_o *pTVar30;
  longlong *plVar31;
  LanguageTools_o *pLVar32;
  System_Object_array *pSVar33;
  Il2CppObject *pIVar34;
  System_String_o *pSVar35;
  System_String_o *pSVar36;
  longlong *plVar37;
  longlong *plVar38;
  System_Object_array *pSVar39;
  WareItemInfo_o *itemInfo;
  Il2CppObject *pIVar40;
  uint uVar41;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar42;
  System_Collections_Generic_Dictionary_int__int__o *pSVar43;
  FrameWork_UIManager_o *pFVar44;
  longlong lVar45;
  bool bVar46;
  longlong lVar47;
  undefined8 *puVar48;
  float fVar49;
  int32_t local_res8 [2];
  
  if (DAT_1826d566c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d566c = '\x01';
  }
  bVar46 = false;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields).purChaseType == 1) {
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar14 = (pFVar4->fields).PlayerConf, pPVar14 == (PlayerConf_o *)0x0)) goto LAB_181ce1e62;
    fVar49 = (float)(__this->fields).TotalDiscountRatePrice;
    pfVar1 = &(pPVar14->fields)._money;
    if (*pfVar1 <= fVar49 && fVar49 != *pfVar1) {
      pFVar44 = (pFVar3->fields).m_UIManager;
      pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
      if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
         (lVar45 = FUN_18011e180(STR________2706ae8,(((pSVar39->obj).klass)->_1).element_class),
         lVar45 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar39->m_Items[0] = STR________2706ae8;
      if ((pLVar32 == (LanguageTools_o *)0x0) ||
         (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
         pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
      if ((pSVar35 != (System_String_o *)0x0) &&
         (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class), lVar45 == 0))
      {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar33->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
    }
    else {
      pWVar15 = (pFVar4->fields).GetWarehouseSystem;
      if (pWVar15 == (WarehouseSystem_o *)0x0) goto LAB_181ce1e62;
      if ((pWVar15->fields)._isHave == false) {
        pFVar44 = (pFVar3->fields).m_UIManager;
        pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
        if ((STR________________271a7e8 != (Il2CppObject *)0x0) &&
           (lVar45 = FUN_18011e180(STR________________271a7e8,
                                   (((pSVar39->obj).klass)->_1).element_class), lVar45 == 0)) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar39->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pSVar39->m_Items[0] = STR________________271a7e8;
        if ((pLVar32 == (LanguageTools_o *)0x0) ||
           (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
           pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
        if ((pSVar35 != (System_String_o *)0x0) &&
           (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class), lVar45 == 0)
           ) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar33->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
      }
      else if ((pWVar15->fields)._isLock == false) {
        pWVar16 = (pWVar15->fields).warehouseModel;
        if (pWVar16 == (WarehouseModel_o *)0x0) goto LAB_181ce1e62;
        iVar23 = WarehouseModel__get_ItemCount(pWVar16,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pWVar15 = (pFVar4->fields).GetWarehouseSystem,
                  pWVar15 == (WarehouseSystem_o *)0x0)) ||
           (pWVar16 = (pWVar15->fields).warehouseModel, pWVar16 == (WarehouseModel_o *)0x0))
        goto LAB_181ce1e62;
        iVar24 = WarehouseModel__get_wareTotalCount(pWVar16,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (iVar23 < iVar24) {
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || ((pWVar15 = (pFVar4->fields).GetWarehouseSystem,
                     pWVar15 == (WarehouseSystem_o *)0x0 ||
                     (pWVar16 = (pWVar15->fields).warehouseModel, pWVar16 == (WarehouseModel_o *)0x0
                     )))) goto LAB_181ce1e62;
          iVar23 = WarehouseModel__get_ItemCount(pWVar16,(MethodInfo *)0x0);
          uVar41 = 0;
          pSVar42 = (__this->fields)._purchaseUIItemList;
          if (pSVar42 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
          goto LAB_181ce1e62;
          uVar2 = (pSVar42->fields)._size;
          lVar47 = 0x20;
          lVar45 = 0x20;
          while ((int)uVar41 < (int)uVar2) {
            if (uVar2 <= uVar41) goto LAB_181ce2038;
            lVar9 = *(longlong *)((longlong)((pSVar42->fields)._items)->m_Items + lVar45 + -0x20);
            if (lVar9 == 0) goto LAB_181ce1e62;
            iVar25 = *(int *)(lVar9 + 0x18);
            if (iVar25 < 1) {
              uVar41 = uVar41 + 1;
              lVar45 = lVar45 + 8;
            }
            else {
              iVar23 = iVar23 + iVar25;
              uVar41 = uVar41 + 1;
              lVar45 = lVar45 + 8;
            }
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || ((pWVar15 = (pFVar4->fields).GetWarehouseSystem,
                     pWVar15 == (WarehouseSystem_o *)0x0 ||
                     (pWVar16 = (pWVar15->fields).warehouseModel, pWVar16 == (WarehouseModel_o *)0x0
                     )))) goto LAB_181ce1e62;
          iVar24 = WarehouseModel__get_wareTotalCount(pWVar16,(MethodInfo *)0x0);
          if (iVar23 <= iVar24) {
            uVar41 = 0;
            pSVar42 = (__this->fields)._purchaseUIItemList;
            if (pSVar42 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
              while ((int)uVar41 < (pSVar42->fields)._size) {
                if (pSVar42 ==
                    (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
                goto LAB_181ce1e62;
                if ((uint)(pSVar42->fields)._size <= uVar41) goto LAB_181ce2038;
                lVar45 = *(longlong *)
                          ((longlong)((pSVar42->fields)._items)->m_Items + lVar47 + -0x20);
                if (lVar45 == 0) goto LAB_181ce1e62;
                if (0 < *(int *)(lVar45 + 0x18)) {
                  bVar46 = true;
                  itemInfo = (WareItemInfo_o *)FUN_18011e230(WareItemInfo_TypeInfo);
                  (itemInfo->fields).Durability = 100;
                  (itemInfo->fields).itemmID = *(int32_t *)(lVar45 + 0x10);
                  (itemInfo->fields).num = *(int32_t *)(lVar45 + 0x18);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                     pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_181ce1e62;
                  pWVar15 = (pFVar4->fields).GetWarehouseSystem;
                  if ((*(longlong *)(lVar45 + 0x20) == 0) || (pWVar15 == (WarehouseSystem_o *)0x0))
                  goto LAB_181ce1e62;
                  WarehouseSystem__AddItem
                            (pWVar15,itemInfo,*(int32_t *)(*(longlong *)(lVar45 + 0x20) + 0x3c),
                             (MethodInfo *)0x0);
                }
                uVar41 = uVar41 + 1;
                lVar47 = lVar47 + 8;
                pSVar42 = (__this->fields)._purchaseUIItemList;
                if (pSVar42 ==
                    (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
                goto LAB_181ce1e62;
              }
              if (!bVar46) goto LAB_181ce1822;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                pFVar17 = (pFVar3->fields).m_MessageManager;
                pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                local_res8[0] = 0;
                pIVar34 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                if (pSVar33 != (System_Object_array *)0x0) {
                  if (pIVar34 != (Il2CppObject *)0x0) {
                    pIVar10 = (((pSVar33->obj).klass)->_1).element_class;
                    pIVar11 = pIVar34->klass;
                    cVar21 = FUN_180110520(pIVar10,pIVar11);
                    if (cVar21 == '\0') {
                      if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_181ce2040:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                           (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                           cVar21 != '\x13')) && (cVar21 != '\x1e')) ||
                         (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                          (lVar45 = FUN_180137c50(pIVar34), lVar45 == 0)))) {
                        pIVar40 = (Il2CppObject *)0x0;
                        if (pIVar10 == DAT_1826be1d8) {
                          pIVar40 = pIVar34;
                        }
                        if (pIVar40 == (Il2CppObject *)0x0) goto LAB_181ce2040;
                      }
                    }
                  }
                  if ((int)pSVar33->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar33->m_Items[0] = pIVar34;
                  iVar25 = (__this->fields).TotalDiscountRatePrice;
                  uVar28 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  pIVar34 = (Il2CppObject *)System_Number__FormatInt32(-iVar25,0,uVar28);
                  if (pIVar34 != (Il2CppObject *)0x0) {
                    pIVar10 = (((pSVar33->obj).klass)->_1).element_class;
                    pIVar11 = pIVar34->klass;
                    cVar21 = FUN_180110520(pIVar10,pIVar11);
                    if (cVar21 == '\0') {
                      if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_181ce2060:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                           (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                           cVar21 != '\x13')) && (cVar21 != '\x1e')) ||
                         (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                          (lVar45 = FUN_180137c50(pIVar34), lVar45 == 0)))) {
                        pIVar40 = (Il2CppObject *)0x0;
                        if (pIVar10 == DAT_1826be1d8) {
                          pIVar40 = pIVar34;
                        }
                        if (pIVar40 == (Il2CppObject *)0x0) goto LAB_181ce2060;
                      }
                    }
                  }
                  if ((uint)pSVar33->max_length < 2) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar33->m_Items[1] = pIVar34;
                  if (pFVar17 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (pFVar17,0xbb9,pSVar33,(MethodInfo *)0x0);
                    iVar25 = (__this->fields).TotalDiscountRatePrice;
                    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050(OptionValue_TypeInfo);
                    }
                    if ((iVar25 < OptionValue_TypeInfo->static_fields->FriendMoney) ||
                       (iVar25 = (__this->fields).npcid, iVar25 == 0)) goto LAB_181ce0fe7;
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                       ((((pFVar4 = (pFVar3->fields).m_PlayerManager,
                          pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
                          (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                          pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                         (pPVar18 = (pPVar5->fields).model, pPVar18 != (PlayerDataModel_o *)0x0)) &&
                        (pSVar43 = (pPVar18->fields).addnpcshipNumDic,
                        pSVar43 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)))) {
                      puVar48 = *(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                     + 0x18) + 0xc0) + 0x88);
                      iVar25 = (*(code *)*puVar48)(pSVar43,iVar25,puVar48);
                      if ((-1 < iVar25) &&
                         (iVar25 = FUN_18000aba0(pSVar43,(__this->fields).npcid), iVar25 != 0))
                      goto LAB_181ce0fe7;
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                        pFVar17 = (pFVar3->fields).m_MessageManager;
                        pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                        local_res8[0] = 9;
                        pIVar34 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8)
                        ;
                        if (pSVar33 != (System_Object_array *)0x0) {
                          if ((pIVar34 != (Il2CppObject *)0x0) &&
                             (lVar45 = FUN_18011e180(pIVar34,(((pSVar33->obj).klass)->_1).
                                                             element_class), lVar45 == 0)) {
                            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar28,0);
                          }
                          if ((int)pSVar33->max_length == 0) {
                            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar28,0);
                          }
                          pSVar33->m_Items[0] = pIVar34;
                          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          pIVar34 = (Il2CppObject *)System_Number__FormatSingle();
                          if ((pIVar34 != (Il2CppObject *)0x0) &&
                             (lVar45 = FUN_18011e180(pIVar34,(((pSVar33->obj).klass)->_1).
                                                             element_class), lVar45 == 0)) {
                            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar28,0);
                          }
                          if ((uint)pSVar33->max_length < 2) {
                            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar28,0);
                          }
                          pSVar33->m_Items[1] = pIVar34;
                          local_res8[0] = (__this->fields).npcid;
                          pIVar34 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                          if ((pIVar34 != (Il2CppObject *)0x0) &&
                             (lVar45 = FUN_18011e180(pIVar34,(((pSVar33->obj).klass)->_1).
                                                             element_class), lVar45 == 0)) {
                            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar28,0);
                          }
                          if ((uint)pSVar33->max_length < 3) {
                            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar28,0);
                          }
                          pSVar33->m_Items[2] = pIVar34;
                          if (pFVar17 != (FrameWork_MessageManager_o *)0x0) {
                            FrameWork_MessageManager__DelayDispatchMessage
                                      (pFVar17,0xbb9,pSVar33,(MethodInfo *)0x0);
                            puVar48 = *(undefined8 **)
                                       (*(longlong *)
                                         (*(longlong *)
                                           (
                                           Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                           + 0x18) + 0xc0) + 0x88);
                            iVar25 = (*(code *)*puVar48)(pSVar43,(__this->fields).npcid,puVar48);
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (iVar25 < 0) {
                              if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                                  (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                                  pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                                 ((pPVar18 = (pPVar5->fields).model,
                                  pPVar18 != (PlayerDataModel_o *)0x0 &&
                                  (pSVar43 = (pPVar18->fields).addnpcshipNumDic,
                                  pSVar43 !=
                                  (System_Collections_Generic_Dictionary_int__int__o *)0x0)))) {
                                puVar48 = *(undefined8 **)
                                           (*(longlong *)
                                             (*(longlong *)
                                               (
                                               Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                               + 0x18) + 0xc0) + 0x90);
                                uVar28 = 2;
                                iVar25 = 1;
                                iVar23 = (__this->fields).npcid;
LAB_181ce0fdf:
                                (*(code *)*puVar48)(pSVar43,iVar23,iVar25,uVar28,puVar48);
                                goto LAB_181ce0fe7;
                              }
                            }
                            else if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                     pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                                    ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                                     pPVar5 != (PlayerDataSystem_o *)0x0 &&
                                     (pPVar18 = (pPVar5->fields).model,
                                     pPVar18 != (PlayerDataModel_o *)0x0)))) {
                              iVar23 = (__this->fields).npcid;
                              pSVar43 = (pPVar18->fields).addnpcshipNumDic;
                              if (pSVar43 !=
                                  (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                                iVar25 = FUN_18000aba0(pSVar43,iVar23);
                                puVar48 = *(undefined8 **)
                                           (*(longlong *)
                                             (*(longlong *)
                                               (
                                               Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__
                                               + 0x18) + 0xc0) + 0x90);
                                iVar25 = iVar25 + 1;
                                uVar28 = 1;
                                goto LAB_181ce0fdf;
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
            goto LAB_181ce1e62;
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce1e62;
          pFVar44 = (pFVar3->fields).m_UIManager;
          pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
          if ((STR_______________2735148 != (Il2CppObject *)0x0) &&
             (lVar45 = FUN_18011e180(STR_______________2735148,
                                     (((pSVar39->obj).klass)->_1).element_class), lVar45 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar39->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar39->m_Items[0] = STR_______________2735148;
          if ((pLVar32 == (LanguageTools_o *)0x0) ||
             (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
             pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
          if ((pSVar35 != (System_String_o *)0x0) &&
             (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class),
             lVar45 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar33->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
        }
        else {
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce1e62;
          pFVar44 = (pFVar3->fields).m_UIManager;
          pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
          if ((STR______2723d28 != (Il2CppObject *)0x0) &&
             (lVar45 = FUN_18011e180(STR______2723d28,(((pSVar39->obj).klass)->_1).element_class),
             lVar45 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar39->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar39->m_Items[0] = STR______2723d28;
          if ((pLVar32 == (LanguageTools_o *)0x0) ||
             (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
             pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
          if ((pSVar35 != (System_String_o *)0x0) &&
             (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class),
             lVar45 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar33->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
        }
      }
      else {
        pFVar44 = (pFVar3->fields).m_UIManager;
        pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
        if ((STR______________27172d8 != (Il2CppObject *)0x0) &&
           (lVar45 = FUN_18011e180(STR______________27172d8,
                                   (((pSVar39->obj).klass)->_1).element_class), lVar45 == 0)) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar39->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pSVar39->m_Items[0] = STR______________27172d8;
        if ((pLVar32 == (LanguageTools_o *)0x0) ||
           (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
           pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
        if ((pSVar35 != (System_String_o *)0x0) &&
           (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class), lVar45 == 0)
           ) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar33->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
      }
    }
  }
  else {
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
    goto LAB_181ce1e62;
    bVar20 = PlayerDataSystem__isHoldId(pPVar5,0x15,(MethodInfo *)0x0);
    if (bVar20) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pRVar6 = (pFVar4->fields).restaurantSystem, pRVar6 == (RestaurantSystem_o *)0x0))
      goto LAB_181ce1e62;
      if ((pRVar6->fields)._money < (__this->fields).TotalDiscountRatePrice) {
        pFVar44 = (pFVar3->fields).m_UIManager;
        pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
        if ((STR________26fb540 != (Il2CppObject *)0x0) &&
           (lVar45 = FUN_18011e180(STR________26fb540,(((pSVar39->obj).klass)->_1).element_class),
           lVar45 == 0)) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar39->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pSVar39->m_Items[0] = STR________26fb540;
        if ((pLVar32 == (LanguageTools_o *)0x0) ||
           (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
           pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
        if ((pSVar35 != (System_String_o *)0x0) &&
           (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class), lVar45 == 0)
           ) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar33->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
      }
      else {
        pFVar7 = (pFVar3->fields).m_DataManager;
        if (pFVar7 == (FrameWork_DataManager_o *)0x0) goto LAB_181ce1e62;
        iVar25 = (pRVar6->fields).curIceBoxBuildNum;
        pSVar8 = (pFVar7->fields).restaurantConfig;
        if (pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)
        goto LAB_181ce1e62;
        iVar22 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_CoolerCapacity_26ddc20,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        iVar22 = iVar22 * iVar25;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (pRVar6 = (pFVar4->fields).restaurantSystem, pRVar6 == (RestaurantSystem_o *)0x0))
        goto LAB_181ce1e62;
        iVar23 = RestaurantSystem__GetWarehouseVegtablesNum(pRVar6,(MethodInfo *)0x0);
        pUVar26 = (__this->fields).kucunTransform;
        if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_181ce1e62;
        pUVar26 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar26,STR_Text_2712788,0)
        ;
        pUVar27 = Extension__Text(pUVar26,(MethodInfo *)0x0);
        local_res8[0] = iVar23;
        uVar28 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar28 = System_String__Format(STR__0___27362f8,uVar28,0);
        local_res8[0] = iVar22;
        uVar29 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar29 = System_String__Format(STR__0__26dbc50,uVar29,0);
        uVar28 = System_String__Concat(uVar28,uVar29,0);
        if (pUVar27 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce1e62;
        (*(pUVar27->klass->vtable)._75_set_text.methodPtr)(pUVar27,uVar28);
        if (iVar23 < iVar22) {
          uVar41 = 0;
          pSVar42 = (__this->fields)._purchaseUIItemList;
          if (pSVar42 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
          goto LAB_181ce1e62;
          uVar2 = (pSVar42->fields)._size;
          lVar45 = 0x20;
          lVar47 = 0x20;
          while ((int)uVar41 < (int)uVar2) {
            if (uVar2 <= uVar41) goto LAB_181ce2038;
            lVar9 = *(longlong *)((longlong)((pSVar42->fields)._items)->m_Items + lVar47 + -0x20);
            if (lVar9 == 0) goto LAB_181ce1e62;
            iVar25 = *(int *)(lVar9 + 0x18);
            if (iVar25 < 1) {
              uVar41 = uVar41 + 1;
              lVar47 = lVar47 + 8;
            }
            else {
              iVar23 = iVar23 + iVar25;
              uVar41 = uVar41 + 1;
              lVar47 = lVar47 + 8;
            }
          }
          if (iVar23 <= iVar22) {
            uVar41 = 0;
            do {
              if ((pSVar42->fields)._size <= (int)uVar41) {
                if (bVar46) {
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar4 = (pFVar3->fields).m_PlayerManager,
                      pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pRVar6 = (pFVar4->fields).restaurantSystem,
                     pRVar6 != (RestaurantSystem_o *)0x0)) {
                    RestaurantSystem__set_Money
                              (pRVar6,(pRVar6->fields)._money -
                                      (__this->fields).TotalDiscountRatePrice,(MethodInfo *)0x0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar44 = (pFVar3->fields).m_UIManager,
                       pFVar44 != (FrameWork_UIManager_o *)0x0)) {
                      pTVar30 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                          (pFVar44,8,
                                           Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                      plVar31 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      pIVar34 = STR________0___26fbdd0;
                      if (pSVar33 != (System_Object_array *)0x0) {
                        if (STR________0___26fbdd0 != (Il2CppObject *)0x0) {
                          pIVar10 = (((pSVar33->obj).klass)->_1).element_class;
                          pIVar11 = STR________0___26fbdd0->klass;
                          cVar21 = FUN_180110520(pIVar10,pIVar11);
                          if (cVar21 == '\0') {
                            if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_181ce1f08:
                              uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar28,0);
                            }
                            if (((((((pIVar10->_2).flags & 0x20) == 0) &&
                                  (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                                  cVar21 != '\x13')) && (cVar21 != '\x1e')) ||
                                ((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                                 (*(longlong *)((longlong)pvVar12 + 0x28) == 0)))) ||
                               (lVar45 = FUN_180137c50(pIVar34), lVar45 == 0)) {
                              pIVar40 = (Il2CppObject *)0x0;
                              if (pIVar10 == DAT_1826be1d8) {
                                pIVar40 = pIVar34;
                              }
                              if (pIVar40 == (Il2CppObject *)0x0) goto LAB_181ce1f08;
                            }
                          }
                        }
                        if ((int)pSVar33->max_length == 0) {
                          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar28,0);
                        }
                        pSVar33->m_Items[0] = STR________0___26fbdd0;
                        local_res8[0] = (__this->fields).TotalDiscountRatePrice;
                        pIVar34 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if (pIVar34 != (Il2CppObject *)0x0) {
                          pIVar10 = (((pSVar33->obj).klass)->_1).element_class;
                          pIVar11 = pIVar34->klass;
                          cVar21 = FUN_180110520(pIVar10,pIVar11);
                          if (cVar21 == '\0') {
                            if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_181ce1f28:
                              uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar28,0);
                            }
                            if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                 (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                                 cVar21 != '\x13')) && (cVar21 != '\x1e')) ||
                               (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                                 (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                (lVar45 = FUN_180137c50(pIVar34), lVar45 == 0)))) {
                              pIVar40 = (Il2CppObject *)0x0;
                              if (pIVar10 == DAT_1826be1d8) {
                                pIVar40 = pIVar34;
                              }
                              if (pIVar40 == (Il2CppObject *)0x0) goto LAB_181ce1f28;
                            }
                          }
                        }
                        if ((uint)pSVar33->max_length < 2) {
                          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar28,0);
                        }
                        pSVar33->m_Items[1] = pIVar34;
                        if ((pLVar32 != (LanguageTools_o *)0x0) &&
                           (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar33,(MethodInfo *)0x0),
                           plVar31 != (longlong *)0x0)) {
                          if (pSVar35 != (System_String_o *)0x0) {
                            pIVar10 = *(Il2CppClass **)(*plVar31 + 0x40);
                            pSVar13 = pSVar35->klass;
                            cVar21 = FUN_180110520(pIVar10,pSVar13);
                            if (cVar21 == '\0') {
                              if (((pSVar13->_2).bitflags2 & 8) == 0) {
LAB_181ce1e68:
                                uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar28,0);
                              }
                              if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                   (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                                   cVar21 != '\x13')) && (cVar21 != '\x1e')) ||
                                 (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                                   (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                  (lVar45 = FUN_180137c50(pSVar35), lVar45 == 0)))) {
                                pSVar36 = (System_String_o *)0x0;
                                if (pIVar10 == DAT_1826be1d8) {
                                  pSVar36 = pSVar35;
                                }
                                if (pSVar36 == (System_String_o *)0x0) goto LAB_181ce1e68;
                              }
                            }
                          }
                          if ((int)plVar31[3] == 0) {
                            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar28,0);
                          }
                          plVar31[4] = (longlong)pSVar35;
                          local_res8[0] = 2;
                          plVar37 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
                          if (plVar37 != (longlong *)0x0) {
                            pIVar10 = *(Il2CppClass **)(*plVar31 + 0x40);
                            lVar45 = *plVar37;
                            cVar21 = FUN_180110520(pIVar10,lVar45);
                            if (cVar21 == '\0') {
                              if ((*(byte *)(lVar45 + 0x12f) & 8) == 0) {
LAB_181ce1f58:
                                uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar28,0);
                              }
                              if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                   (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                                   cVar21 != '\x13')) && (cVar21 != '\x1e')) ||
                                 (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                                   (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                  (lVar45 = FUN_180137c50(plVar37), lVar45 == 0)))) {
                                plVar38 = (longlong *)0x0;
                                if (pIVar10 == DAT_1826be1d8) {
                                  plVar38 = plVar37;
                                }
                                if (plVar38 == (longlong *)0x0) goto LAB_181ce1f58;
                              }
                            }
                          }
                          if (*(uint *)(plVar31 + 3) < 2) {
                            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar28,0);
                          }
                          plVar31[5] = (longlong)plVar37;
                          if (pTVar30 != (TransitionPanel_o *)0x0) {
                            (*(pTVar30->klass->vtable)._10_ShowPanel.methodPtr)
                                      (pTVar30,plVar31,(pTVar30->klass->vtable)._10_ShowPanel.method
                                      );
LAB_181ce0fe7:
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((__this->fields).purChaseType == 2) {
                              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                 (pFVar44 = (pFVar3->fields).m_UIManager,
                                 pFVar44 == (FrameWork_UIManager_o *)0x0)) goto LAB_181ce1e62;
                              pTVar30 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                                  (pFVar44,8,
                                                   Method_FrameWork_UIManager_GetPanel<TipsPanel>__)
                              ;
                              plVar31 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              pIVar34 = STR__________26de738;
                              if (pSVar33 == (System_Object_array *)0x0) goto LAB_181ce1e62;
                              if (STR__________26de738 != (Il2CppObject *)0x0) {
                                pIVar10 = (((pSVar33->obj).klass)->_1).element_class;
                                pIVar11 = STR__________26de738->klass;
                                cVar21 = FUN_180110520(pIVar10,pIVar11);
                                if (cVar21 == '\0') {
                                  if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_181ce2190:
                                    uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar28,0);
                                  }
                                  if (((((((pIVar10->_2).flags & 0x20) == 0) &&
                                        (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits
                                                           + 2), cVar21 != '\x13')) &&
                                       (cVar21 != '\x1e')) ||
                                      ((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0
                                       || (*(longlong *)((longlong)pvVar12 + 0x28) == 0)))) ||
                                     (lVar45 = FUN_180137c50(pIVar34), lVar45 == 0)) {
                                    pIVar40 = (Il2CppObject *)0x0;
                                    if (pIVar10 == DAT_1826be1d8) {
                                      pIVar40 = pIVar34;
                                    }
                                    if (pIVar40 == (Il2CppObject *)0x0) goto LAB_181ce2190;
                                  }
                                }
                              }
                              if ((int)pSVar33->max_length == 0) {
                                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar28,0);
                              }
                              pSVar33->m_Items[0] = STR__________26de738;
                              if ((pLVar32 == (LanguageTools_o *)0x0) ||
                                 (pSVar35 = LanguageTools__GetLanguage
                                                      (pLVar32,pSVar33,(MethodInfo *)0x0),
                                 plVar31 == (longlong *)0x0)) goto LAB_181ce1e62;
                              if (pSVar35 != (System_String_o *)0x0) {
                                pIVar10 = *(Il2CppClass **)(*plVar31 + 0x40);
                                pSVar13 = pSVar35->klass;
                                cVar21 = FUN_180110520(pIVar10,pSVar13);
                                if (cVar21 == '\0') {
                                  if (((pSVar13->_2).bitflags2 & 8) == 0) {
LAB_181ce21b0:
                                    uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar28,0);
                                  }
                                  if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                       (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits +
                                                          2), cVar21 != '\x13')) &&
                                      (cVar21 != '\x1e')) ||
                                     (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0
                                       || (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                      (lVar45 = FUN_180137c50(pSVar35), lVar45 == 0)))) {
                                    pSVar36 = (System_String_o *)0x0;
                                    if (pIVar10 == DAT_1826be1d8) {
                                      pSVar36 = pSVar35;
                                    }
                                    if (pSVar36 == (System_String_o *)0x0) goto LAB_181ce21b0;
                                  }
                                }
                              }
                              if ((int)plVar31[3] == 0) {
                                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar28,0);
                              }
                              plVar31[4] = (longlong)pSVar35;
                              local_res8[0] = 1;
                              plVar37 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
                              if (plVar37 != (longlong *)0x0) {
                                pIVar10 = *(Il2CppClass **)(*plVar31 + 0x40);
                                lVar45 = *plVar37;
                                cVar21 = FUN_180110520(pIVar10,lVar45);
                                if (cVar21 == '\0') {
                                  if ((*(byte *)(lVar45 + 0x12f) & 8) == 0) {
LAB_181ce21d0:
                                    uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar28,0);
                                  }
                                  if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                       (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits +
                                                          2), cVar21 != '\x13')) &&
                                      (cVar21 != '\x1e')) ||
                                     (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0
                                       || (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                      (lVar45 = FUN_180137c50(plVar37), lVar45 == 0)))) {
                                    plVar38 = (longlong *)0x0;
                                    if (pIVar10 == DAT_1826be1d8) {
                                      plVar38 = plVar37;
                                    }
                                    if (plVar38 == (longlong *)0x0) goto LAB_181ce21d0;
                                  }
                                }
                              }
                              if (*(uint *)(plVar31 + 3) < 2) {
                                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar28,0);
                              }
                              plVar31[5] = (longlong)plVar37;
                              if (pTVar30 == (TransitionPanel_o *)0x0) goto LAB_181ce1e62;
                              (*(pTVar30->klass->vtable)._10_ShowPanel.methodPtr)(pTVar30,plVar31);
                            }
                            else {
                              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                 (pTVar19 = (pFVar4->fields).GetTrafficSystem,
                                 pTVar19 == (TrafficSystem_o *)0x0)) goto LAB_181ce1e62;
                              pFVar44 = (pFVar3->fields).m_UIManager;
                              if ((pTVar19->fields).selectTraffic == 1) {
                                if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_181ce1e62;
                                pTVar30 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                                    (pFVar44,8,
                                                                                                          
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                plVar31 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                pIVar34 = STR____________2720018;
                                if (pSVar33 == (System_Object_array *)0x0) goto LAB_181ce1e62;
                                if (STR____________2720018 != (Il2CppObject *)0x0) {
                                  pIVar10 = (((pSVar33->obj).klass)->_1).element_class;
                                  pIVar11 = STR____________2720018->klass;
                                  cVar21 = FUN_180110520(pIVar10,pIVar11);
                                  if (cVar21 == '\0') {
                                    if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_181ce20e0:
                                      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar28,0);
                                    }
                                    if (((((((pIVar10->_2).flags & 0x20) == 0) &&
                                          (cVar21 = *(char *)((longlong)
                                                              &(pIVar10->_1).byval_arg.bits + 2),
                                          cVar21 != '\x13')) && (cVar21 != '\x1e')) ||
                                        ((pvVar12 = (pIVar10->_1).interopData,
                                         pvVar12 == (void *)0x0 ||
                                         (*(longlong *)((longlong)pvVar12 + 0x28) == 0)))) ||
                                       (lVar45 = FUN_180137c50(pIVar34), lVar45 == 0)) {
                                      pIVar40 = (Il2CppObject *)0x0;
                                      if (pIVar10 == DAT_1826be1d8) {
                                        pIVar40 = pIVar34;
                                      }
                                      if (pIVar40 == (Il2CppObject *)0x0) goto LAB_181ce20e0;
                                    }
                                  }
                                }
                                if ((int)pSVar33->max_length == 0) {
                                  uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar28,0);
                                }
                                pSVar33->m_Items[0] = STR____________2720018;
                                if ((pLVar32 == (LanguageTools_o *)0x0) ||
                                   (pSVar35 = LanguageTools__GetLanguage
                                                        (pLVar32,pSVar33,(MethodInfo *)0x0),
                                   plVar31 == (longlong *)0x0)) goto LAB_181ce1e62;
                                if (pSVar35 != (System_String_o *)0x0) {
                                  pIVar10 = *(Il2CppClass **)(*plVar31 + 0x40);
                                  pSVar13 = pSVar35->klass;
                                  cVar21 = FUN_180110520(pIVar10,pSVar13);
                                  if (cVar21 == '\0') {
                                    if (((pSVar13->_2).bitflags2 & 8) == 0) {
LAB_181ce2100:
                                      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar28,0);
                                    }
                                    if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                         (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits
                                                            + 2), cVar21 != '\x13')) &&
                                        (cVar21 != '\x1e')) ||
                                       (((pvVar12 = (pIVar10->_1).interopData,
                                         pvVar12 == (void *)0x0 ||
                                         (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                        (lVar45 = FUN_180137c50(pSVar35), lVar45 == 0)))) {
                                      pSVar36 = (System_String_o *)0x0;
                                      if (pIVar10 == DAT_1826be1d8) {
                                        pSVar36 = pSVar35;
                                      }
                                      if (pSVar36 == (System_String_o *)0x0) goto LAB_181ce2100;
                                    }
                                  }
                                }
                                if ((int)plVar31[3] == 0) {
                                  uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar28,0);
                                }
                                plVar31[4] = (longlong)pSVar35;
                                local_res8[0] = 1;
                                plVar37 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
                                if (plVar37 != (longlong *)0x0) {
                                  pIVar10 = *(Il2CppClass **)(*plVar31 + 0x40);
                                  lVar45 = *plVar37;
                                  cVar21 = FUN_180110520(pIVar10,lVar45);
                                  if (cVar21 == '\0') {
                                    if ((*(byte *)(lVar45 + 0x12f) & 8) == 0) {
LAB_181ce2120:
                                      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar28,0);
                                    }
                                    if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                         (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits
                                                            + 2), cVar21 != '\x13')) &&
                                        (cVar21 != '\x1e')) ||
                                       (((pvVar12 = (pIVar10->_1).interopData,
                                         pvVar12 == (void *)0x0 ||
                                         (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                        (lVar45 = FUN_180137c50(plVar37), lVar45 == 0)))) {
                                      plVar38 = (longlong *)0x0;
                                      if (pIVar10 == DAT_1826be1d8) {
                                        plVar38 = plVar37;
                                      }
                                      if (plVar38 == (longlong *)0x0) goto LAB_181ce2120;
                                    }
                                  }
                                }
                                if (*(uint *)(plVar31 + 3) < 2) {
                                  uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar28,0);
                                }
                              }
                              else {
                                if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_181ce1e62;
                                pTVar30 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                                    (pFVar44,8,
                                                                                                          
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                plVar31 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                pIVar34 = STR____________2718148;
                                if (pSVar33 == (System_Object_array *)0x0) goto LAB_181ce1e62;
                                if (STR____________2718148 != (Il2CppObject *)0x0) {
                                  pIVar10 = (((pSVar33->obj).klass)->_1).element_class;
                                  pIVar11 = STR____________2718148->klass;
                                  cVar21 = FUN_180110520(pIVar10,pIVar11);
                                  if (cVar21 == '\0') {
                                    if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_181ce2130:
                                      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar28,0);
                                    }
                                    if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                         (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits
                                                            + 2), cVar21 != '\x13')) &&
                                        (cVar21 != '\x1e')) ||
                                       (((pvVar12 = (pIVar10->_1).interopData,
                                         pvVar12 == (void *)0x0 ||
                                         (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                        (lVar45 = FUN_180137c50(pIVar34), lVar45 == 0)))) {
                                      pIVar40 = (Il2CppObject *)0x0;
                                      if (pIVar10 == DAT_1826be1d8) {
                                        pIVar40 = pIVar34;
                                      }
                                      if (pIVar40 == (Il2CppObject *)0x0) goto LAB_181ce2130;
                                    }
                                  }
                                }
                                if ((int)pSVar33->max_length == 0) {
                                  uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar28,0);
                                }
                                pSVar33->m_Items[0] = STR____________2718148;
                                if ((pLVar32 == (LanguageTools_o *)0x0) ||
                                   (pSVar35 = LanguageTools__GetLanguage
                                                        (pLVar32,pSVar33,(MethodInfo *)0x0),
                                   plVar31 == (longlong *)0x0)) goto LAB_181ce1e62;
                                if (pSVar35 != (System_String_o *)0x0) {
                                  pIVar10 = *(Il2CppClass **)(*plVar31 + 0x40);
                                  pSVar13 = pSVar35->klass;
                                  cVar21 = FUN_180110520(pIVar10,pSVar13);
                                  if (cVar21 == '\0') {
                                    if (((pSVar13->_2).bitflags2 & 8) == 0) {
LAB_181ce2150:
                                      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar28,0);
                                    }
                                    if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                         (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits
                                                            + 2), cVar21 != '\x13')) &&
                                        (cVar21 != '\x1e')) ||
                                       (((pvVar12 = (pIVar10->_1).interopData,
                                         pvVar12 == (void *)0x0 ||
                                         (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                        (lVar45 = FUN_180137c50(pSVar35), lVar45 == 0)))) {
                                      pSVar36 = (System_String_o *)0x0;
                                      if (pIVar10 == DAT_1826be1d8) {
                                        pSVar36 = pSVar35;
                                      }
                                      if (pSVar36 == (System_String_o *)0x0) goto LAB_181ce2150;
                                    }
                                  }
                                }
                                if ((int)plVar31[3] == 0) {
                                  uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar28,0);
                                }
                                plVar31[4] = (longlong)pSVar35;
                                local_res8[0] = 1;
                                plVar37 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
                                if (plVar37 != (longlong *)0x0) {
                                  pIVar10 = *(Il2CppClass **)(*plVar31 + 0x40);
                                  lVar45 = *plVar37;
                                  cVar21 = FUN_180110520(pIVar10,lVar45);
                                  if (cVar21 == '\0') {
                                    if ((*(byte *)(lVar45 + 0x12f) & 8) == 0) {
LAB_181ce2170:
                                      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar28,0);
                                    }
                                    if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                         (cVar21 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits
                                                            + 2), cVar21 != '\x13')) &&
                                        (cVar21 != '\x1e')) ||
                                       (((pvVar12 = (pIVar10->_1).interopData,
                                         pvVar12 == (void *)0x0 ||
                                         (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                        (lVar45 = FUN_180137c50(plVar37), lVar45 == 0)))) {
                                      plVar38 = (longlong *)0x0;
                                      if (pIVar10 == DAT_1826be1d8) {
                                        plVar38 = plVar37;
                                      }
                                      if (plVar38 == (longlong *)0x0) goto LAB_181ce2170;
                                    }
                                  }
                                }
                                if (*(uint *)(plVar31 + 3) < 2) {
                                  uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar28,0);
                                }
                              }
                              plVar31[5] = (longlong)plVar37;
                              if (pTVar30 == (TransitionPanel_o *)0x0) goto LAB_181ce1e62;
                              (*(pTVar30->klass->vtable)._10_ShowPanel.methodPtr)(pTVar30,plVar31);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                 (pTVar19 = (pFVar4->fields).GetTrafficSystem,
                                 pTVar19 == (TrafficSystem_o *)0x0)) goto LAB_181ce1e62;
                              (pTVar19->fields).isshipment = true;
                            }
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                              pFVar44 = (pFVar3->fields).m_UIManager;
                              pSVar33 = (System_Object_array *)
                                        Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                                  (Method_System_Array_Empty<object>__);
                              if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_181ce1e62;
                              bVar46 = false;
                              iVar23 = 7;
                              goto LAB_181ce1805;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
LAB_181ce1822:
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar44 = (pFVar3->fields).m_UIManager,
                     pFVar44 != (FrameWork_UIManager_o *)0x0)) {
                    pTVar30 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                        (pFVar44,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__)
                    ;
                    plVar31 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar33 != (System_Object_array *)0x0) {
                      if ((STR_________26d7b58 != (Il2CppObject *)0x0) &&
                         (lVar45 = FUN_18011e180(STR_________26d7b58,
                                                 (((pSVar33->obj).klass)->_1).element_class),
                         lVar45 == 0)) {
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((int)pSVar33->max_length == 0) {
                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      pSVar33->m_Items[0] = STR_________26d7b58;
                      if ((pLVar32 != (LanguageTools_o *)0x0) &&
                         (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar33,(MethodInfo *)0x0),
                         plVar31 != (longlong *)0x0)) {
                        if ((pSVar35 != (System_String_o *)0x0) &&
                           (lVar45 = FUN_18011e180(pSVar35,*(undefined8 *)(*plVar31 + 0x40)),
                           lVar45 == 0)) {
                          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar28,0);
                        }
                        if ((int)plVar31[3] == 0) {
                          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar28,0);
                        }
                        plVar31[4] = (longlong)pSVar35;
                        local_res8[0] = 2;
                        lVar45 = FUN_18011de60(int_TypeInfo,local_res8);
                        if ((lVar45 != 0) &&
                           (lVar47 = FUN_18011e180(lVar45,*(undefined8 *)(*plVar31 + 0x40)),
                           lVar47 == 0)) {
                          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar28,0);
                        }
                        if (*(uint *)(plVar31 + 3) < 2) {
                          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar28,0);
                        }
                        plVar31[5] = lVar45;
                        if (pTVar30 != (TransitionPanel_o *)0x0) {
                          (*(pTVar30->klass->vtable)._10_ShowPanel.methodPtr)
                                    (pTVar30,plVar31,(pTVar30->klass->vtable)._10_ShowPanel.method);
                          return;
                        }
                      }
                    }
                  }
                }
                goto LAB_181ce1e62;
              }
              if (pSVar42 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
              goto LAB_181ce1e62;
              if ((uint)(pSVar42->fields)._size <= uVar41) {
LAB_181ce2038:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar47 = *(longlong *)((longlong)((pSVar42->fields)._items)->m_Items + lVar45 + -0x20)
              ;
              if (lVar47 == 0) goto LAB_181ce1e62;
              if (0 < *(int *)(lVar47 + 0x18)) {
                bVar46 = true;
                if ((((*(longlong *)(lVar47 + 0x28) == 0) ||
                     (pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
                     pFVar3 == (FrameWork_GameManager_o *)0x0)) ||
                    (pFVar4 = (pFVar3->fields).m_PlayerManager,
                    pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pRVar6 = (pFVar4->fields).restaurantSystem, pRVar6 == (RestaurantSystem_o *)0x0)
                   ) goto LAB_181ce1e62;
                RestaurantSystem__AddWarehouseVegtables
                          (pRVar6,*(int32_t *)(*(longlong *)(lVar47 + 0x28) + 0x10),
                           *(int *)(lVar47 + 0x18),true,(MethodInfo *)0x0);
              }
              uVar41 = uVar41 + 1;
              lVar45 = lVar45 + 8;
              pSVar42 = (__this->fields)._purchaseUIItemList;
              if (pSVar42 == (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
              goto LAB_181ce1e62;
            } while( true );
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce1e62;
          pFVar44 = (pFVar3->fields).m_UIManager;
          pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
          if ((STR_________________27278e8 != (Il2CppObject *)0x0) &&
             (lVar45 = FUN_18011e180(STR_________________27278e8,
                                     (((pSVar39->obj).klass)->_1).element_class), lVar45 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar39->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar39->m_Items[0] = STR_________________27278e8;
          if ((pLVar32 == (LanguageTools_o *)0x0) ||
             (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
             pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
          if ((pSVar35 != (System_String_o *)0x0) &&
             (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class),
             lVar45 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar33->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
        }
        else {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce1e62;
          pFVar44 = (pFVar3->fields).m_UIManager;
          pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
          if ((STR________2722138 != (Il2CppObject *)0x0) &&
             (lVar45 = FUN_18011e180(STR________2722138,(((pSVar39->obj).klass)->_1).element_class),
             lVar45 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar39->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar39->m_Items[0] = STR________2722138;
          if ((pLVar32 == (LanguageTools_o *)0x0) ||
             (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
             pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
          if ((pSVar35 != (System_String_o *)0x0) &&
             (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class),
             lVar45 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar33->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
        }
      }
    }
    else {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce1e62;
      pFVar44 = (pFVar3->fields).m_UIManager;
      pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar39 == (System_Object_array *)0x0) goto LAB_181ce1e62;
      if ((STR___________26dac08 != (Il2CppObject *)0x0) &&
         (lVar45 = FUN_18011e180(STR___________26dac08,(((pSVar39->obj).klass)->_1).element_class),
         lVar45 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar39->m_Items[0] = STR___________26dac08;
      if ((pLVar32 == (LanguageTools_o *)0x0) ||
         (pSVar35 = LanguageTools__GetLanguage(pLVar32,pSVar39,(MethodInfo *)0x0),
         pSVar33 == (System_Object_array *)0x0)) goto LAB_181ce1e62;
      if ((pSVar35 != (System_String_o *)0x0) &&
         (lVar45 = FUN_18011e180(pSVar35,(((pSVar33->obj).klass)->_1).element_class), lVar45 == 0))
      {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar33->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
    }
  }
  pSVar33->m_Items[0] = (Il2CppObject *)pSVar35;
  if (pFVar44 != (FrameWork_UIManager_o *)0x0) {
    bVar46 = true;
    iVar23 = 0xc;
LAB_181ce1805:
    FrameWork_UIManager__ShowPanel(pFVar44,iVar23,bVar46,pSVar33,(MethodInfo *)0x0);
    return;
  }
LAB_181ce1e62:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel.<>c$$.cctor @ 181ce2360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel_<>c___cctor(MethodInfo *method)

{
  PurchasePanel___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d568e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d568e = '\x01';
  }
  pPVar1 = (PurchasePanel___c_o *)FUN_18011e230(PurchasePanel_<>c_TypeInfo);
  PurchasePanel_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PurchasePanel.<>c$$<OnInit>b__31_0 @ 181ce23e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel_<>c__<OnInit>b__31_0(PurchasePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826d56c0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel.<>c__DisplayClass41_0$$<UpdateChildSprite>b__0 @ 181ce24a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel_<>c__DisplayClass41_0__<UpdateChildSprite>b__0
               (PurchasePanel___c__DisplayClass41_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d56bc == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5250c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56bc = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  uVar6 = STR_GoodsPic_26eadb0;
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,uVar6,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar4 != 0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar4,o,0);
        pUVar1 = (__this->fields).go;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cbf40 = pcVar3;
          }
          lVar4 = (*DAT_1826cbf40)(pUVar1);
          if (((lVar4 != 0) &&
              (lVar4 = UnityEngine_Transform__Find(lVar4,STR_GoodsPic_26eadb0,0), lVar4 != 0)) &&
             (plVar5 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
             plVar5 != (longlong *)0x0)) {
            local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
            uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
            (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel.<>c__DisplayClass46_0$$<UpdateChildGameObject>b__0 @ 181ce2720

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel_<>c__DisplayClass46_0__<UpdateChildGameObject>b__0
               (PurchasePanel___c__DisplayClass46_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int32_t iVar3;
  PurchasePanel_o *pPVar4;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar5;
  PurchasePanel_PurchaseUIItem_o *pPVar6;
  PurchaseGoodItem_o *__this_00;
  UnityEngine_GameObject_o *pUVar7;
  ScrollView_LoopScrollView_o *__this_01;
  ItemGoodsConfig_o *pIVar8;
  code *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a7 = '\x01';
  }
  pPVar4 = (__this->fields).__4__this;
  if (pPVar4 != (PurchasePanel_o *)0x0) {
    pSVar5 = (pPVar4->fields)._purchaseUIItemList;
    uVar1 = (__this->fields).num;
    if (pSVar5 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
      if ((uint)(pSVar5->fields)._size <= uVar1) {
LAB_181ce29b7:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar1];
      if (pPVar6 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
        iVar2 = (pPVar6->fields).purchaseCount;
        __this_00 = (pPVar6->fields).iteminfo;
        if (__this_00 != (PurchaseGoodItem_o *)0x0) {
          pIVar8 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
          if (pIVar8 != (ItemGoodsConfig_o *)0x0) {
            (pPVar6->fields).purchaseCount = iVar2 - (pIVar8->fields).itemBoxful;
            pPVar4 = (__this->fields).__4__this;
            if (pPVar4 != (PurchasePanel_o *)0x0) {
              pSVar5 = (pPVar4->fields)._purchaseUIItemList;
              uVar1 = (__this->fields).num;
              if (pSVar5 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
              {
                if ((uint)(pSVar5->fields)._size <= uVar1) goto LAB_181ce29b7;
                pPVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar1];
                if (pPVar6 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
                  if ((pPVar6->fields).purchaseCount < 0) {
                    (pPVar6->fields).purchaseCount = 0;
                  }
                  uVar12 = STR_Quantity_number_2725d40;
                  pUVar7 = (__this->fields).go;
                  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar9 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cbf40 = pcVar9;
                    }
                    lVar10 = (*DAT_1826cbf40)(pUVar7);
                    if (lVar10 != 0) {
                      lVar10 = UnityEngine_Transform__Find(lVar10,uVar12,0);
                      if (DAT_1826c4cea == '\0') {
                        local_28 = 0;
                        local_20 = 0;
                        local_18 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                       DAT_1826bf490),&local_28);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cea = '\x01';
                      }
                      if (lVar10 != 0) {
                        plVar11 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar10,
                                             Method_UnityEngine_Component_GetComponent<Text>__);
                        pPVar4 = (__this->fields).__4__this;
                        if (pPVar4 != (PurchasePanel_o *)0x0) {
                          pSVar5 = (pPVar4->fields)._purchaseUIItemList;
                          uVar1 = (__this->fields).num;
                          if (pSVar5 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o
                                         *)0x0) {
                            if ((uint)(pSVar5->fields)._size <= uVar1) goto LAB_181ce29b7;
                            pPVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar1];
                            if (pPVar6 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
                              iVar3 = (pPVar6->fields).purchaseCount;
                              uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                              System_Number__FormatInt32(iVar3,0,uVar12,0);
                              if (plVar11 != (longlong *)0x0) {
                                (**(code **)(*plVar11 + 0x5e0))(plVar11);
                                pPVar4 = (__this->fields).__4__this;
                                if (pPVar4 != (PurchasePanel_o *)0x0) {
                                  PurchasePanel__UpdateTotalPrice(pPVar4,(MethodInfo *)0x0);
                                  pPVar4 = (__this->fields).__4__this;
                                  if ((pPVar4 != (PurchasePanel_o *)0x0) &&
                                     (__this_01 = (pPVar4->fields).loopScrollView,
                                     __this_01 != (ScrollView_LoopScrollView_o *)0x0)) {
                                    ScrollView_LoopScrollView__UpdateCell
                                              (__this_01,(__this->fields).num,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchasePanel.<>c__DisplayClass46_0$$<UpdateChildGameObject>b__1 @ 181ce29e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel_<>c__DisplayClass46_0__<UpdateChildGameObject>b__1
               (PurchasePanel___c__DisplayClass46_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  PurchasePanel_o *pPVar2;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar3;
  PurchasePanel_PurchaseUIItem_o *pPVar4;
  ScrollView_LoopScrollView_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56d0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d0 = '\x01';
  }
  pPVar2 = (__this->fields).__4__this;
  if (pPVar2 != (PurchasePanel_o *)0x0) {
    pSVar3 = (pPVar2->fields)._purchaseUIItemList;
    uVar1 = (__this->fields).num;
    if (pSVar3 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_181ce2afb:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pPVar4 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
        if ((pPVar4->fields).isSelected != false) {
          return;
        }
        PurchasePanel__AllDisAble(pPVar2,(MethodInfo *)0x0);
        pPVar2 = (__this->fields).__4__this;
        if (pPVar2 != (PurchasePanel_o *)0x0) {
          pSVar3 = (pPVar2->fields)._purchaseUIItemList;
          uVar1 = (__this->fields).num;
          if (pSVar3 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_181ce2afb;
            pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if (pPVar4 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
              (pPVar4->fields).isSelected = true;
              pPVar2 = (__this->fields).__4__this;
              if ((pPVar2 != (PurchasePanel_o *)0x0) &&
                 (__this_00 = (pPVar2->fields).loopScrollView,
                 __this_00 != (ScrollView_LoopScrollView_o *)0x0)) {
                ScrollView_LoopScrollView__UpdateCell
                          (__this_00,(__this->fields).num,(MethodInfo *)0x0);
                pPVar2 = (__this->fields).__4__this;
                if (pPVar2 != (PurchasePanel_o *)0x0) {
                  PurchasePanel__ToggleValue(pPVar2,(__this->fields).num,(MethodInfo *)0x0);
                  return;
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


// ==== PurchasePanel.<>c__DisplayClass46_0$$<UpdateChildGameObject>b__2 @ 181ce2b10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchasePanel_<>c__DisplayClass46_0__<UpdateChildGameObject>b__2
               (PurchasePanel___c__DisplayClass46_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int32_t iVar3;
  PurchasePanel_o *pPVar4;
  System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *pSVar5;
  PurchasePanel_PurchaseUIItem_o *pPVar6;
  PurchaseGoodItem_o *pPVar7;
  UnityEngine_GameObject_o *pUVar8;
  ScrollView_LoopScrollView_o *__this_00;
  ItemGoodsConfig_o *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56c7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c7 = '\x01';
  }
  pPVar4 = (__this->fields).__4__this;
  if (pPVar4 != (PurchasePanel_o *)0x0) {
    pSVar5 = (pPVar4->fields)._purchaseUIItemList;
    uVar1 = (__this->fields).num;
    if (pSVar5 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0) {
      if ((uint)(pSVar5->fields)._size <= uVar1) {
LAB_181ce2dce:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar1];
      if (pPVar6 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
        iVar2 = (pPVar6->fields).purchaseCount;
        pPVar7 = (pPVar6->fields).iteminfo;
        if (pPVar7 != (PurchaseGoodItem_o *)0x0) {
          pIVar9 = PurchaseGoodItem__get_itemGoodsConfig(pPVar7,(MethodInfo *)0x0);
          if (pIVar9 != (ItemGoodsConfig_o *)0x0) {
            (pPVar6->fields).purchaseCount = (pIVar9->fields).itemBoxful + iVar2;
            pPVar4 = (__this->fields).__4__this;
            if (pPVar4 != (PurchasePanel_o *)0x0) {
              pSVar5 = (pPVar4->fields)._purchaseUIItemList;
              uVar1 = (__this->fields).num;
              if (pSVar5 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o *)0x0)
              {
                if ((uint)(pSVar5->fields)._size <= uVar1) goto LAB_181ce2dce;
                pPVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar1];
                if (pPVar6 == (PurchasePanel_PurchaseUIItem_o *)0x0) goto LAB_181ce2dd6;
                iVar2 = (pPVar6->fields).purchaseCount;
                if (999 < iVar2) {
                  pPVar7 = (pPVar6->fields).iteminfo;
                  if (pPVar7 == (PurchaseGoodItem_o *)0x0) goto LAB_181ce2dd6;
                  pIVar9 = PurchaseGoodItem__get_itemGoodsConfig(pPVar7,(MethodInfo *)0x0);
                  if (pIVar9 == (ItemGoodsConfig_o *)0x0) goto LAB_181ce2dd6;
                  (pPVar6->fields).purchaseCount = iVar2 - (pIVar9->fields).itemBoxful;
                }
                uVar13 = STR_Quantity_number_2725d40;
                pUVar8 = (__this->fields).go;
                if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar10 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cbf40 = pcVar10;
                  }
                  lVar11 = (*DAT_1826cbf40)(pUVar8);
                  if (lVar11 != 0) {
                    lVar11 = UnityEngine_Transform__Find(lVar11,uVar13,0);
                    if (DAT_1826c4cea == '\0') {
                      local_28 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cea = '\x01';
                    }
                    if (lVar11 != 0) {
                      plVar12 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar11,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      pPVar4 = (__this->fields).__4__this;
                      if (pPVar4 != (PurchasePanel_o *)0x0) {
                        pSVar5 = (pPVar4->fields)._purchaseUIItemList;
                        uVar1 = (__this->fields).num;
                        if (pSVar5 != (System_Collections_Generic_List_PurchasePanel_PurchaseUIItem__o
                                       *)0x0) {
                          if ((uint)(pSVar5->fields)._size <= uVar1) goto LAB_181ce2dce;
                          pPVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar1];
                          if (pPVar6 != (PurchasePanel_PurchaseUIItem_o *)0x0) {
                            iVar3 = (pPVar6->fields).purchaseCount;
                            uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                            System_Number__FormatInt32(iVar3,0,uVar13,0);
                            if (plVar12 != (longlong *)0x0) {
                              (**(code **)(*plVar12 + 0x5e0))(plVar12);
                              pPVar4 = (__this->fields).__4__this;
                              if (pPVar4 != (PurchasePanel_o *)0x0) {
                                PurchasePanel__UpdateTotalPrice(pPVar4,(MethodInfo *)0x0);
                                pPVar4 = (__this->fields).__4__this;
                                if ((pPVar4 != (PurchasePanel_o *)0x0) &&
                                   (__this_00 = (pPVar4->fields).loopScrollView,
                                   __this_00 != (ScrollView_LoopScrollView_o *)0x0)) {
                                  ScrollView_LoopScrollView__UpdateCell
                                            (__this_00,(__this->fields).num,(MethodInfo *)0x0);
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
LAB_181ce2dd6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


