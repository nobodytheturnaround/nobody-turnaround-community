// ==== wareUpgradePanel$$OnInit @ 181787e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void wareUpgradePanel__OnInit(wareUpgradePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf439 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf439 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._WarehouseSystem = (pFVar2->fields).GetWarehouseSystem;
    pUVar3 = (__this->fields).caneclBtn;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar4 = (pUVar3->fields).m_OnClick,
       pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
      pUVar3 = (__this->fields).caneclBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_OnClick;
        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_wareUpgradePanel_<OnInit>b__11_0__;
        *(undefined8 *)(lVar6 + 0x10) = *Method_wareUpgradePanel_<OnInit>b__11_0__;
        *(undefined8 **)(lVar6 + 0x28) = puVar5;
        *(wareUpgradePanel_o **)(lVar6 + 0x20) = __this;
        if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar6,0);
          pUVar3 = (__this->fields).upgradeBtn;
          if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar4 = (pUVar3->fields).m_OnClick,
             pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
            pUVar3 = (__this->fields).upgradeBtn;
            if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar4 = (pUVar3->fields).m_OnClick;
              lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar5 = Method_wareUpgradePanel_<OnInit>b__11_1__;
              *(undefined8 *)(lVar6 + 0x10) = *Method_wareUpgradePanel_<OnInit>b__11_1__;
              *(undefined8 **)(lVar6 + 0x28) = puVar5;
              *(wareUpgradePanel_o **)(lVar6 + 0x20) = __this;
              if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar6,0);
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


// ==== wareUpgradePanel$$ShowPanel @ 181787f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void wareUpgradePanel__ShowPanel
               (wareUpgradePanel_o *__this,WarehousePanel_o *warehousePanel,int32_t _upgrade,
               MethodInfo *method)

{
  byte bVar1;
  UnityEngine_GameObject_o *pUVar2;
  WarehouseSystem_o *pWVar3;
  WarehouseModel_o *pWVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_Dictionary_string__int__o *pSVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  code *pcVar16;
  UnityEngine_UI_Text_o *pUVar17;
  int32_t local_res18 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826cf457 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf457 = '\x01';
  }
  (__this->fields)._warehousePanel = warehousePanel;
  (__this->fields).curType = _upgrade;
  if (_upgrade == 0) {
    pUVar2 = (__this->fields).ShelfObj;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18178921f;
    UnityEngine_GameObject__SetActive(pUVar2,1);
    pUVar2 = (__this->fields).CuringObj;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18178921f;
    UnityEngine_GameObject__SetActive(pUVar2,0);
    pUVar17 = (__this->fields).nextLvText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
    if ((STR______272a258 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR______272a258,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar9->m_Items[0] = STR______272a258;
    if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
    pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
    pWVar3 = (__this->fields)._WarehouseSystem;
    if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
       (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
    goto LAB_18178921f;
    local_res18[0] = (pWVar4->fields)._shelfLevel + 1;
    uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar13 = STR__0__Lv__1__27299d0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694f60(&local_58,pSVar11,uVar12);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
    if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
    (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
    pUVar17 = (__this->fields).nextLvTipsText;
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
    if ((STR______272a0a0 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR______272a0a0,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar9->m_Items[0] = STR______272a0a0;
    if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
    pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar6 = (pFVar5->fields).m_DataManager, pFVar6 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar7 = (pFVar6->fields).OnlineShopConfigDic,
       pSVar7 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) goto LAB_18178921f;
    local_res18[0] =
         System_Collections_Generic_Dictionary<object,_int>__get_Item
                   (pSVar7,STR_WareHouseShelvesLv_2729b10,
                    Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar13 = STR__0___2729dc8;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar12);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
    uVar13 = System_String__Concat(STR___2705950,pSVar11,STR___2710a28,uVar13,0);
    if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
    (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
    pUVar17 = (__this->fields).consumeMoneyTips;
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
    if ((STR_______0_______2729fc8 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(), lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar9->m_Items[0] = STR_______0_______2729fc8;
    pWVar3 = (__this->fields)._WarehouseSystem;
    if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
       (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
    goto LAB_18178921f;
    local_res18[0] = WarehouseModel__get_ShlfLevelMoney(pWVar4,(MethodInfo *)0x0);
    pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(pIVar14,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((uint)pSVar9->max_length < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar9->m_Items[1] = pIVar14;
    if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
    pSVar15 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
    pSVar11 = STR__270fd88;
    if (pSVar15 != (System_String_o *)0x0) {
      pSVar11 = pSVar15;
    }
    if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
    (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,pSVar11);
    pUVar17 = (__this->fields).Title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
    if ((STR______2729930 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR______2729930,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pIVar14 = STR______2729930;
    if ((int)pSVar9->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
LAB_18178911f:
    pSVar9->m_Items[0] = pIVar14;
    if ((pLVar8 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
       pUVar17 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18178921f;
    (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
              (pUVar17,pSVar11,(pUVar17->klass->vtable)._75_set_text.method);
  }
  else {
    if (_upgrade == 1) {
      pUVar2 = (__this->fields).ShelfObj;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18178921f;
      UnityEngine_GameObject__SetActive(pUVar2,0);
      pUVar2 = (__this->fields).CuringObj;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18178921f;
      UnityEngine_GameObject__SetActive(pUVar2,1);
      pUVar17 = (__this->fields).nextLvText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR______272a258 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR______272a258,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR______272a258;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      local_res18[0] = (pWVar4->fields)._VentilatecuringLevel + 1;
      uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar13 = STR__0__Lv__1__27299d0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694f60(&local_58,pSVar11,uVar12);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
      pUVar17 = (__this->fields).nextLvTipsText;
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR_______2729f60 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR_______2729f60,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR_______2729f60;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      bVar1 = (pWVar4->fields)._VentilatecuringLevel;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      local_res18[0] = (uint)OptionValue_TypeInfo->static_fields->VentilateRate * (uint)bVar1;
      uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar13 = STR__0____272a2f0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar12);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
      uVar13 = System_String__Concat(STR___2705950,pSVar11,STR___26dba48,uVar13,0);
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
      pUVar17 = (__this->fields).consumeMoneyTips;
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR_______0_________272a228 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(), lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR_______0_________272a228;
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      local_res18[0] = WarehouseModel__get_VentilatecuringMoney(pWVar4,(MethodInfo *)0x0);
      pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar14,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((uint)pSVar9->max_length < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[1] = pIVar14;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar15 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pSVar11 = STR__270fd88;
      if (pSVar15 != (System_String_o *)0x0) {
        pSVar11 = pSVar15;
      }
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,pSVar11);
      pUVar17 = (__this->fields).Title;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR________27299f0 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR________27299f0,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pIVar14 = STR________27299f0;
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      goto LAB_18178911f;
    }
    if (_upgrade == 2) {
      pUVar2 = (__this->fields).ShelfObj;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18178921f;
      UnityEngine_GameObject__SetActive(pUVar2,0);
      pUVar2 = (__this->fields).CuringObj;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18178921f;
      UnityEngine_GameObject__SetActive(pUVar2,1);
      pUVar17 = (__this->fields).nextLvText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR______272a258 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR______272a258,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR______272a258;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      local_res18[0] = (pWVar4->fields)._InsectcuringLevel + 1;
      uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar13 = STR__0__Lv__1__27299d0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694f60(&local_58,pSVar11,uVar12);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
      pUVar17 = (__this->fields).nextLvTipsText;
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR_______2729f60 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR_______2729f60,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR_______2729f60;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      bVar1 = (pWVar4->fields)._InsectcuringLevel;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      local_res18[0] = (uint)OptionValue_TypeInfo->static_fields->InsectRate * (uint)bVar1;
      uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar13 = STR__0____272a2f0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar12);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
      uVar13 = System_String__Concat(STR___2705950,pSVar11,STR___26dba48,uVar13,0);
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
      pUVar17 = (__this->fields).consumeMoneyTips;
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR_______0_________272a250 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(), lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR_______0_________272a250;
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      local_res18[0] = WarehouseModel__get_InsectcuringMoney(pWVar4,(MethodInfo *)0x0);
      pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar14,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((uint)pSVar9->max_length < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[1] = pIVar14;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar15 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pSVar11 = STR__270fd88;
      if (pSVar15 != (System_String_o *)0x0) {
        pSVar11 = pSVar15;
      }
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,pSVar11);
      pUVar17 = (__this->fields).Title;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR________272a090 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR________272a090,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pIVar14 = STR________272a090;
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      goto LAB_18178911f;
    }
    if (_upgrade == 3) {
      pUVar2 = (__this->fields).ShelfObj;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18178921f;
      UnityEngine_GameObject__SetActive(pUVar2,0);
      pUVar2 = (__this->fields).CuringObj;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18178921f;
      UnityEngine_GameObject__SetActive(pUVar2,1);
      pUVar17 = (__this->fields).nextLvText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR______272a258 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR______272a258,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR______272a258;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      local_res18[0] = (pWVar4->fields)._ThermostatcuringLevel + 1;
      uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar13 = STR__0__Lv__1__27299d0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694f60(&local_58,pSVar11,uVar12);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
      pUVar17 = (__this->fields).nextLvTipsText;
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR_______2729f60 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR_______2729f60,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR_______2729f60;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      bVar1 = (pWVar4->fields)._ThermostatcuringLevel;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      local_res18[0] = (uint)OptionValue_TypeInfo->static_fields->InsectRate * (uint)bVar1;
      uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar13 = STR__0____272a2f0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar12);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
      uVar13 = System_String__Concat(STR___2705950,pSVar11,STR___26dba48,uVar13,0);
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
      pUVar17 = (__this->fields).consumeMoneyTips;
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR_______0_________272a158 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(), lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = STR_______0_________272a158;
      pWVar3 = (__this->fields)._WarehouseSystem;
      if ((pWVar3 == (WarehouseSystem_o *)0x0) ||
         (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 == (WarehouseModel_o *)0x0))
      goto LAB_18178921f;
      local_res18[0] = WarehouseModel__get_ThermostatcuringMoney(pWVar4,(MethodInfo *)0x0);
      pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar14,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((uint)pSVar9->max_length < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[1] = pIVar14;
      if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_18178921f;
      pSVar15 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      pSVar11 = STR__270fd88;
      if (pSVar15 != (System_String_o *)0x0) {
        pSVar11 = pSVar15;
      }
      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18178921f;
      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,pSVar11);
      pUVar17 = (__this->fields).Title;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_18178921f;
      if ((STR________2729e98 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR________2729e98,(((pSVar9->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pIVar14 = STR________2729e98;
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      goto LAB_18178911f;
    }
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar16 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cda70 = pcVar16;
  }
  lVar10 = (*DAT_1826cda70)(__this);
  if (lVar10 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
                    /* WARNING: Could not recover jumptable at 0x0001817891d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826ccce0)(lVar10,1);
    return;
  }
LAB_18178921f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== wareUpgradePanel$$<OnInit>b__11_0 @ 181789490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void wareUpgradePanel__<OnInit>b__11_0(wareUpgradePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826cf46e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf46e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== wareUpgradePanel$$<OnInit>b__11_1 @ 181789540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void wareUpgradePanel__<OnInit>b__11_1(wareUpgradePanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  uint8_t *puVar2;
  byte bVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  WarehouseSystem_o *pWVar5;
  WarehouseModel_o *pWVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  FrameWork_DataManager_o *pFVar9;
  System_Collections_Generic_Dictionary_string__int__o *pSVar10;
  FrameWork_MessageManager_o *pFVar11;
  FrameWork_UIManager_o *pFVar12;
  WarehousePanel_o *__this_01;
  int32_t iVar13;
  int iVar14;
  System_Object_array *pSVar15;
  Il2CppObject *pIVar16;
  longlong lVar17;
  undefined8 uVar18;
  TransitionPanel_o *pTVar19;
  longlong *plVar20;
  LanguageTools_o *pLVar21;
  Il2CppObject *pIVar22;
  System_String_o *pSVar23;
  longlong lVar24;
  System_Object_array *pars;
  int local_res18 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826cf470 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf470 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    iVar13 = 0;
    iVar14 = (__this->fields).curType;
    if (iVar14 == 0) {
      pWVar5 = (__this->fields)._WarehouseSystem;
      if ((pWVar5 == (WarehouseSystem_o *)0x0) ||
         (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 == (WarehouseModel_o *)0x0))
      goto LAB_18178a752;
      iVar13 = WarehouseModel__get_ShlfLevelMoney(pWVar6,(MethodInfo *)0x0);
    }
    else if (iVar14 == 1) {
      pWVar5 = (__this->fields)._WarehouseSystem;
      if ((pWVar5 == (WarehouseSystem_o *)0x0) ||
         (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 == (WarehouseModel_o *)0x0))
      goto LAB_18178a752;
      iVar13 = WarehouseModel__get_VentilatecuringMoney(pWVar6,(MethodInfo *)0x0);
    }
    else if (iVar14 == 2) {
      pWVar5 = (__this->fields)._WarehouseSystem;
      if ((pWVar5 == (WarehouseSystem_o *)0x0) ||
         (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 == (WarehouseModel_o *)0x0))
      goto LAB_18178a752;
      iVar13 = WarehouseModel__get_InsectcuringMoney(pWVar6,(MethodInfo *)0x0);
    }
    else if (iVar14 == 3) {
      pWVar5 = (__this->fields)._WarehouseSystem;
      if ((pWVar5 == (WarehouseSystem_o *)0x0) ||
         (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 == (WarehouseModel_o *)0x0))
      goto LAB_18178a752;
      iVar13 = WarehouseModel__get_ThermostatcuringMoney(pWVar6,(MethodInfo *)0x0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 != (PlayerConf_o *)0x0)) {
      pfVar1 = &(pPVar8->fields)._money;
      if (*pfVar1 <= (float)iVar13 && (float)iVar13 != *pfVar1) {
        pFVar12 = (pFVar4->fields).m_UIManager;
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______26ef3c8 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(STR______26ef3c8,(((pars->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pars->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pars->m_Items[0] = STR______26ef3c8;
          if ((pLVar21 != (LanguageTools_o *)0x0) &&
             (pSVar23 = LanguageTools__GetLanguage(pLVar21,pars,(MethodInfo *)0x0),
             pSVar15 != (System_Object_array *)0x0)) {
            if ((pSVar23 != (System_String_o *)0x0) &&
               (lVar17 = FUN_18011e180(pSVar23,(((pSVar15->obj).klass)->_1).element_class),
               lVar17 == 0)) {
              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            pSVar15->m_Items[0] = (Il2CppObject *)pSVar23;
            if (pFVar12 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(pFVar12,0xc,true,pSVar15,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      else {
        iVar14 = (__this->fields).curType;
        if (iVar14 == 0) {
          pWVar5 = (__this->fields)._WarehouseSystem;
          if (pWVar5 == (WarehouseSystem_o *)0x0) goto LAB_18178a752;
          if (DAT_1826d560c == '\0') {
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57670 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57674 + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d560c = '\x01';
          }
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) goto LAB_18178a752;
          bVar3 = (pWVar6->fields)._shelfLevel;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar9 = (pFVar4->fields).m_DataManager, pFVar9 == (FrameWork_DataManager_o *)0x0))
             || (pSVar10 = (pFVar9->fields).OnlineShopConfigDic,
                pSVar10 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))
          goto LAB_18178a752;
          iVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                             (pSVar10,STR_WareHouseShelvesMaxLv_272dd00,
                              Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          if (iVar14 <= (int)(uint)bVar3) {
            return;
          }
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) goto LAB_18178a752;
          puVar2 = &(pWVar6->fields)._shelfLevel;
          *puVar2 = *puVar2 + 1;
          pIVar22 = STR____________0__2729980;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18178a752;
          pFVar11 = (pFVar4->fields).m_MessageManager;
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18178a752;
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = pIVar16;
          uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar16 = (Il2CppObject *)System_Number__FormatInt32(-iVar13,0,uVar18);
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((uint)pSVar15->max_length < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[1] = pIVar16;
          if (pFVar11 == (FrameWork_MessageManager_o *)0x0) goto LAB_18178a752;
          FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0xbb9,pSVar15,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar12 = (pFVar4->fields).m_UIManager, pFVar12 == (FrameWork_UIManager_o *)0x0))
          goto LAB_18178a752;
          pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar12,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18178a752;
          if ((pIVar22 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar22,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = pIVar22;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar9 = (pFVar4->fields).m_DataManager, pFVar9 == (FrameWork_DataManager_o *)0x0))
             || (pSVar10 = (pFVar9->fields).OnlineShopConfigDic,
                pSVar10 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))
          goto LAB_18178a752;
          local_res18[0] =
               System_Collections_Generic_Dictionary<object,_int>__get_Item
                         (pSVar10,STR_WareHouseShelvesLv_2729b10);
          pIVar22 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar22 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar22,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((uint)pSVar15->max_length < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[1] = pIVar22;
          if ((pLVar21 == (LanguageTools_o *)0x0) ||
             (pSVar23 = LanguageTools__GetLanguage(pLVar21,pSVar15,(MethodInfo *)0x0),
             plVar20 == (longlong *)0x0)) goto LAB_18178a752;
          if ((pSVar23 != (System_String_o *)0x0) &&
             (lVar17 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar20 + 0x40)), lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)plVar20[3] == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          plVar20[4] = (longlong)pSVar23;
          local_res18[0] = 1;
          lVar17 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar17 != 0) &&
             (lVar24 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar24 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if (*(uint *)(plVar20 + 3) < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
        }
        else if (iVar14 == 1) {
          pWVar5 = (__this->fields)._WarehouseSystem;
          if (pWVar5 == (WarehouseSystem_o *)0x0) goto LAB_18178a752;
          if (DAT_1826d55dd == '\0') {
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57680 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57684 + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d55dd = '\x01';
          }
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) goto LAB_18178a752;
          bVar3 = (pWVar6->fields)._VentilatecuringLevel;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar9 = (pFVar4->fields).m_DataManager, pFVar9 == (FrameWork_DataManager_o *)0x0))
             || (pSVar10 = (pFVar9->fields).OnlineShopConfigDic,
                pSVar10 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))
          goto LAB_18178a752;
          iVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                             (pSVar10,STR_WareHouseEquipMaxLv_2735560,
                              Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          if (iVar14 <= (int)(uint)bVar3) {
            return;
          }
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) goto LAB_18178a752;
          puVar2 = &(pWVar6->fields)._VentilatecuringLevel;
          *puVar2 = *puVar2 + 1;
          pIVar22 = STR________________0___27298e0;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18178a752;
          pFVar11 = (pFVar4->fields).m_MessageManager;
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18178a752;
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = pIVar16;
          uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar16 = (Il2CppObject *)System_Number__FormatInt32(-iVar13,0,uVar18);
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((uint)pSVar15->max_length < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[1] = pIVar16;
          if (pFVar11 == (FrameWork_MessageManager_o *)0x0) goto LAB_18178a752;
          FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0xbb9,pSVar15,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar12 = (pFVar4->fields).m_UIManager, pFVar12 == (FrameWork_UIManager_o *)0x0))
          goto LAB_18178a752;
          pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar12,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18178a752;
          if ((pIVar22 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar22,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = pIVar22;
          pWVar5 = (__this->fields)._WarehouseSystem;
          if ((pWVar5 == (WarehouseSystem_o *)0x0) ||
             (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 == (WarehouseModel_o *)0x0))
          goto LAB_18178a752;
          bVar3 = (pWVar6->fields)._VentilatecuringLevel;
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          local_res18[0] = (uint)OptionValue_TypeInfo->static_fields->VentilateRate * (uint)bVar3;
          pIVar22 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar22 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar22,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((uint)pSVar15->max_length < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[1] = pIVar22;
          if ((pLVar21 == (LanguageTools_o *)0x0) ||
             (pSVar23 = LanguageTools__GetLanguage(pLVar21,pSVar15,(MethodInfo *)0x0),
             plVar20 == (longlong *)0x0)) goto LAB_18178a752;
          if ((pSVar23 != (System_String_o *)0x0) &&
             (lVar17 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar20 + 0x40)), lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)plVar20[3] == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          plVar20[4] = (longlong)pSVar23;
          local_res18[0] = 1;
          lVar17 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar17 != 0) &&
             (lVar24 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar24 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if (*(uint *)(plVar20 + 3) < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
        }
        else if (iVar14 == 2) {
          pWVar5 = (__this->fields)._WarehouseSystem;
          if (pWVar5 == (WarehouseSystem_o *)0x0) goto LAB_18178a752;
          if (DAT_1826d5630 == '\0') {
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57668 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5766c + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5630 = '\x01';
          }
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) goto LAB_18178a752;
          bVar3 = (pWVar6->fields)._InsectcuringLevel;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar9 = (pFVar4->fields).m_DataManager, pFVar9 == (FrameWork_DataManager_o *)0x0))
             || (pSVar10 = (pFVar9->fields).OnlineShopConfigDic,
                pSVar10 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))
          goto LAB_18178a752;
          iVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                             (pSVar10,STR_WareHouseEquipMaxLv_2735560,
                              Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          if (iVar14 <= (int)(uint)bVar3) {
            return;
          }
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) goto LAB_18178a752;
          puVar2 = &(pWVar6->fields)._InsectcuringLevel;
          *puVar2 = *puVar2 + 1;
          pIVar22 = STR________________0___272a288;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18178a752;
          pFVar11 = (pFVar4->fields).m_MessageManager;
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18178a752;
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = pIVar16;
          uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar16 = (Il2CppObject *)System_Number__FormatInt32(-iVar13,0,uVar18);
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((uint)pSVar15->max_length < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[1] = pIVar16;
          if (pFVar11 == (FrameWork_MessageManager_o *)0x0) goto LAB_18178a752;
          FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0xbb9,pSVar15,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar12 = (pFVar4->fields).m_UIManager, pFVar12 == (FrameWork_UIManager_o *)0x0))
          goto LAB_18178a752;
          pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar12,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18178a752;
          if ((pIVar22 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar22,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = pIVar22;
          pWVar5 = (__this->fields)._WarehouseSystem;
          if ((pWVar5 == (WarehouseSystem_o *)0x0) ||
             (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 == (WarehouseModel_o *)0x0))
          goto LAB_18178a752;
          bVar3 = (pWVar6->fields)._InsectcuringLevel;
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          local_res18[0] = (uint)OptionValue_TypeInfo->static_fields->InsectRate * (uint)bVar3;
          pIVar22 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar22 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar22,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((uint)pSVar15->max_length < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[1] = pIVar22;
          if ((pLVar21 == (LanguageTools_o *)0x0) ||
             (pSVar23 = LanguageTools__GetLanguage(pLVar21,pSVar15,(MethodInfo *)0x0),
             plVar20 == (longlong *)0x0)) goto LAB_18178a752;
          if ((pSVar23 != (System_String_o *)0x0) &&
             (lVar17 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar20 + 0x40)), lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)plVar20[3] == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          plVar20[4] = (longlong)pSVar23;
          local_res18[0] = 1;
          lVar17 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar17 != 0) &&
             (lVar24 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar24 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if (*(uint *)(plVar20 + 3) < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
        }
        else {
          if (iVar14 != 3) {
            return;
          }
          pWVar5 = (__this->fields)._WarehouseSystem;
          if (pWVar5 == (WarehouseSystem_o *)0x0) goto LAB_18178a752;
          if (DAT_1826d5662 == '\0') {
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57678 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5767c + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5662 = '\x01';
          }
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) goto LAB_18178a752;
          bVar3 = (pWVar6->fields)._ThermostatcuringLevel;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar9 = (pFVar4->fields).m_DataManager, pFVar9 == (FrameWork_DataManager_o *)0x0))
             || (pSVar10 = (pFVar9->fields).OnlineShopConfigDic,
                pSVar10 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))
          goto LAB_18178a752;
          iVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                             (pSVar10,STR_WareHouseEquipMaxLv_2735560,
                              Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          if (iVar14 <= (int)(uint)bVar3) {
            return;
          }
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) goto LAB_18178a752;
          puVar2 = &(pWVar6->fields)._ThermostatcuringLevel;
          *puVar2 = *puVar2 + 1;
          pIVar22 = STR________________0___2729dd0;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18178a752;
          pFVar11 = (pFVar4->fields).m_MessageManager;
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18178a752;
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = pIVar16;
          uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar16 = (Il2CppObject *)System_Number__FormatInt32(-iVar13,0,uVar18);
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((uint)pSVar15->max_length < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[1] = pIVar16;
          if (pFVar11 == (FrameWork_MessageManager_o *)0x0) goto LAB_18178a752;
          FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0xbb9,pSVar15,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar12 = (pFVar4->fields).m_UIManager, pFVar12 == (FrameWork_UIManager_o *)0x0))
          goto LAB_18178a752;
          pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar12,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18178a752;
          if ((pIVar22 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar22,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = pIVar22;
          pWVar5 = (__this->fields)._WarehouseSystem;
          if ((pWVar5 == (WarehouseSystem_o *)0x0) ||
             (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 == (WarehouseModel_o *)0x0))
          goto LAB_18178a752;
          bVar3 = (pWVar6->fields)._ThermostatcuringLevel;
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          local_res18[0] = (uint)OptionValue_TypeInfo->static_fields->ThermostatRate * (uint)bVar3;
          pIVar22 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar22 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(pIVar22,(((pSVar15->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((uint)pSVar15->max_length < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[1] = pIVar22;
          if ((pLVar21 == (LanguageTools_o *)0x0) ||
             (pSVar23 = LanguageTools__GetLanguage(pLVar21,pSVar15,(MethodInfo *)0x0),
             plVar20 == (longlong *)0x0)) goto LAB_18178a752;
          if ((pSVar23 != (System_String_o *)0x0) &&
             (lVar17 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar20 + 0x40)), lVar17 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)plVar20[3] == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          plVar20[4] = (longlong)pSVar23;
          local_res18[0] = 1;
          lVar17 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar17 != 0) &&
             (lVar24 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar24 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if (*(uint *)(plVar20 + 3) < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
        }
        plVar20[5] = lVar17;
        if (pTVar19 != (TransitionPanel_o *)0x0) {
          (*(pTVar19->klass->vtable)._10_ShowPanel.methodPtr)(pTVar19);
          Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
          __this_01 = (__this->fields)._warehousePanel;
          if (__this_01 != (WarehousePanel_o *)0x0) {
            WarehousePanel__OpenMainPanel(__this_01,-1,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18178a752:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


