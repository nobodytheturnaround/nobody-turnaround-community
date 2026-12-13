// ==== DailyFeedback$$Init @ 180620390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DailyFeedback__Init(DailyFeedback_o *__this,OnlineShopPanel_o *_shopPanel,MethodInfo *method)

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
  
  if (DAT_1826c3dd2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1539c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd2 = '\x01';
  }
  (__this->fields).shopPanel = _shopPanel;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields).onLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
    pUVar3 = (__this->fields).confirmBtn;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar4 = (pUVar3->fields).m_OnClick,
       pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
      pUVar3 = (__this->fields).confirmBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_OnClick;
        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_DailyFeedback_<Init>b__10_0__;
        *(undefined8 *)(lVar6 + 0x10) = *Method_DailyFeedback_<Init>b__10_0__;
        *(undefined8 **)(lVar6 + 0x28) = puVar5;
        *(DailyFeedback_o **)(lVar6 + 0x20) = __this;
        if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar6,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DailyFeedback$$ShowPanel @ 1806204a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DailyFeedback__ShowPanel(DailyFeedback_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o **ppOVar1;
  OnLineShopModel_o *pOVar2;
  DailyNoticeInfo_o *pDVar3;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar4;
  System_String_StaticFields SVar5;
  char cVar6;
  int32_t iVar7;
  code *pcVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  UnityEngine_UI_Text_o *pUVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  System_String_StaticFields local_res18;
  undefined4 *local_res20;
  undefined4 local_98 [4];
  OnLineShopSystem_o **local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826c3db1 == '\0') {
    local_78 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db1 = '\x01';
  }
  local_res20 = local_98;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  lVar9 = (*DAT_1826cda70)(__this);
  if (lVar9 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9);
    ppOVar1 = &(__this->fields).onLineShopSystem;
    local_88 = ppOVar1;
    if ((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
       (pOVar2 = ((*ppOVar1)->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
      iVar7 = OnLineShopModel__get_CreditLevel(pOVar2,(MethodInfo *)0x0);
      if ((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
         ((pOVar2 = ((*ppOVar1)->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0 &&
          (pDVar3 = (pOVar2->fields).dailyNoticeInfo, pDVar3 != (DailyNoticeInfo_o *)0x0)))) {
        pUVar15 = (__this->fields).xinyuTips;
        if ((pDVar3->fields).LastCreditLevel < iVar7) {
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
          if (pSVar12 == (System_Object_array *)0x0) goto LAB_180621084;
          if ((STR_________0___26f0fa0 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(), lVar9 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pSVar12->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar12->m_Items[0] = STR_________0___26f0fa0;
          if ((*ppOVar1 == (OnLineShopSystem_o *)0x0) ||
             (pOVar2 = ((*ppOVar1)->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0))
          goto LAB_180621084;
          iVar7 = OnLineShopModel__get_CreditLevel(pOVar2,(MethodInfo *)0x0);
          local_res18.Empty._0_4_ = iVar7;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res18);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pSVar12->obj).klass)->_1).element_class), lVar9 == 0)
             ) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((uint)pSVar12->max_length < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar12->m_Items[1] = pIVar10;
          if ((pLVar11 == (LanguageTools_o *)0x0) ||
             (pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
             pUVar15 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180621084;
          (*(pUVar15->klass->vtable)._75_set_text.methodPtr)(pUVar15,pSVar13);
        }
        else {
          if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
          (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                    (pUVar15,string_TypeInfo->static_fields->Empty);
        }
        pUVar15 = (__this->fields).orderMoneyTips;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar12 != (System_Object_array *)0x0) {
          if ((STR______26f20d8 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(STR______26f20d8,(((pSVar12->obj).klass)->_1).element_class),
             lVar9 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pSVar12->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar12->m_Items[0] = STR______26f20d8;
          if (pLVar11 != (LanguageTools_o *)0x0) {
            pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
            if (((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
                (pOVar2 = ((*ppOVar1)->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) &&
               (pDVar3 = (pOVar2->fields).dailyNoticeInfo, pDVar3 != (DailyNoticeInfo_o *)0x0)) {
              iVar7 = (pDVar3->fields).AllOrderMoney;
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar14 = System_Number__FormatInt32(iVar7,0,uVar14,0);
              uVar14 = System_String__Concat(pSVar13,STR____26f2588,uVar14,0);
              if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar15->klass->vtable)._75_set_text.methodPtr)(pUVar15,uVar14);
                if (((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
                    (pOVar2 = ((*ppOVar1)->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) &&
                   (pDVar3 = (pOVar2->fields).dailyNoticeInfo, pDVar3 != (DailyNoticeInfo_o *)0x0))
                {
                  pUVar15 = (__this->fields).feesMoneyTips;
                  if ((pDVar3->fields).AllNotHandleOrderCount < 1) {
                    if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
                    (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                              (pUVar15,string_TypeInfo->static_fields->Empty);
                  }
                  else {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar12 == (System_Object_array *)0x0) goto LAB_180621084;
                    if ((STR____________26f20b0 != (Il2CppObject *)0x0) &&
                       (lVar9 = FUN_18011e180(STR____________26f20b0,
                                              (((pSVar12->obj).klass)->_1).element_class),
                       lVar9 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar12->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar12->m_Items[0] = STR____________26f20b0;
                    if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_180621084;
                    pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                    if (((*ppOVar1 == (OnLineShopSystem_o *)0x0) ||
                        (pOVar2 = ((*ppOVar1)->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0))
                       || (pDVar3 = (pOVar2->fields).dailyNoticeInfo,
                          pDVar3 == (DailyNoticeInfo_o *)0x0)) goto LAB_180621084;
                    iVar7 = (pDVar3->fields).AllNotHandleOrderCount;
                    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    uVar14 = System_Number__FormatInt32(iVar7,0,uVar14,0);
                    uVar14 = System_String__Concat(pSVar13,STR___2710a28,uVar14,0);
                    if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
                    (*(pUVar15->klass->vtable)._75_set_text.methodPtr)(pUVar15,uVar14);
                  }
                  pUVar15 = (__this->fields).completeOrderCountTips;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar12 != (System_Object_array *)0x0) {
                    if ((STR______26f17c0 != (Il2CppObject *)0x0) &&
                       (lVar9 = FUN_18011e180(STR______26f17c0,
                                              (((pSVar12->obj).klass)->_1).element_class),
                       lVar9 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar12->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar12->m_Items[0] = STR______26f17c0;
                    if (pLVar11 != (LanguageTools_o *)0x0) {
                      pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                      if (((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
                          (pOVar2 = ((*ppOVar1)->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)
                          ) && (pDVar3 = (pOVar2->fields).dailyNoticeInfo,
                               pDVar3 != (DailyNoticeInfo_o *)0x0)) {
                        iVar7 = (pDVar3->fields).AllOrderCount;
                        uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        uVar14 = System_Number__FormatInt32(iVar7,0,uVar14,0);
                        uVar14 = System_String__Concat(pSVar13,STR___26dba48,uVar14,0);
                        if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar15->klass->vtable)._75_set_text.methodPtr)(pUVar15,uVar14);
                          if ((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
                             (pOVar2 = ((*ppOVar1)->fields)._model,
                             pOVar2 != (OnLineShopModel_o *)0x0)) {
                            if ((pOVar2->fields).isEmployeeFire == false) {
                              pUVar15 = (__this->fields).allFansTips;
                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (pSVar12 == (System_Object_array *)0x0) goto LAB_180621084;
                              if ((STR______26f2058 != (Il2CppObject *)0x0) &&
                                 (lVar9 = FUN_18011e180(STR______26f2058,
                                                        (((pSVar12->obj).klass)->_1).element_class),
                                 lVar9 == 0)) {
                                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar14,0);
                              }
                              if ((int)pSVar12->max_length == 0) {
                                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar14,0);
                              }
                              pSVar12->m_Items[0] = STR______26f2058;
                              if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_180621084;
                              pSVar13 = LanguageTools__GetLanguage
                                                  (pLVar11,pSVar12,(MethodInfo *)0x0);
                              if (((*ppOVar1 == (OnLineShopSystem_o *)0x0) ||
                                  (pOVar2 = ((*ppOVar1)->fields)._model,
                                  pOVar2 == (OnLineShopModel_o *)0x0)) ||
                                 (pDVar3 = (pOVar2->fields).dailyNoticeInfo,
                                 pDVar3 == (DailyNoticeInfo_o *)0x0)) goto LAB_180621084;
                              iVar7 = (pDVar3->fields).AllEmployeeMoney;
                              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                              uVar14 = System_Number__FormatInt32(iVar7,0,uVar14,0);
                              uVar14 = System_String__Concat(pSVar13,STR____26f2588,uVar14,0);
                              if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
                              (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar15,uVar14,(pUVar15->klass->vtable)._75_set_text.method
                                        );
                              pUVar15 = (__this->fields).allFansTips;
                              if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
                              uVar16 = _DAT_182367470;
                              uVar17 = _UNK_182367474;
                              uVar18 = _UNK_182367478;
                              uVar19 = _UNK_18236747c;
                            }
                            else {
                              (pOVar2->fields).isEmployeeFire = false;
                              pUVar15 = (__this->fields).allFansTips;
                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (pSVar12 == (System_Object_array *)0x0) goto LAB_180621084;
                              if ((STR___________________26f2300 != (Il2CppObject *)0x0) &&
                                 (lVar9 = FUN_18011e180(STR___________________26f2300,
                                                        (((pSVar12->obj).klass)->_1).element_class),
                                 lVar9 == 0)) {
                                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar14,0);
                              }
                              if ((int)pSVar12->max_length == 0) {
                                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar14,0);
                              }
                              pSVar12->m_Items[0] = STR___________________26f2300;
                              if ((pLVar11 == (LanguageTools_o *)0x0) ||
                                 (pSVar13 = LanguageTools__GetLanguage
                                                      (pLVar11,pSVar12,(MethodInfo *)0x0),
                                 pUVar15 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180621084;
                              (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar15,pSVar13,
                                         (pUVar15->klass->vtable)._75_set_text.method);
                              pUVar15 = (__this->fields).allFansTips;
                              if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
                              uVar16 = _DAT_182366fb0;
                              uVar17 = _UNK_182366fb4;
                              uVar18 = _UNK_182366fb8;
                              uVar19 = _UNK_182366fbc;
                            }
                            local_78 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
                                       CONCAT44(uVar17,uVar16);
                            uStack_70 = CONCAT44(uVar19,uVar18);
                            (*(pUVar15->klass->vtable)._23_set_color.methodPtr)(pUVar15,&local_78);
                            if (((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
                                (pOVar2 = ((*ppOVar1)->fields)._model,
                                pOVar2 != (OnLineShopModel_o *)0x0)) &&
                               (pSVar4 = (pOVar2->fields).badMoodEmployees,
                               pSVar4 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)
                                         0x0)) {
                              if ((pSVar4->fields)._size < 1) {
                                pUVar15 = (__this->fields).wuliuFeesTips;
                                if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
                                (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar15,string_TypeInfo->static_fields->Empty);
                              }
                              else {
                                local_res18.Empty = string_TypeInfo->static_fields->Empty;
                                uStack_4c = (pSVar4->fields)._version;
                                uStack_70 = (ulonglong)uStack_4c << 0x20;
                                local_68 = 0;
                                local_78._0_4_ = SUB84(pSVar4,0);
                                local_78._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
                                local_58 = (undefined4)local_78;
                                uStack_54 = local_78._4_4_;
                                uStack_50 = 0;
                                local_48 = 0;
                                local_78 = pSVar4;
                                while (SVar5.Empty = local_res18.Empty,
                                      cVar6 = FUN_180c27ae0(&local_58,
                                                                                                                        
                                                  Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                                                  ), cVar6 != '\0') {
                                  if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  uVar14 = *(undefined8 *)(local_48 + 0x18);
                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar12 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,1);
                                  if (pSVar12 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  if ((STR_______26d6888 != (Il2CppObject *)0x0) &&
                                     (lVar9 = FUN_18011e180(STR_______26d6888,
                                                            (((pSVar12->obj).klass)->_1).
                                                            element_class), lVar9 == 0)) {
                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  if ((int)pSVar12->max_length == 0) {
                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  pSVar12->m_Items[0] = STR_______26d6888;
                                  if (pLVar11 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  pSVar13 = LanguageTools__GetLanguage
                                                      (pLVar11,pSVar12,(MethodInfo *)0x0);
                                  local_res18.Empty =
                                       (System_String_o *)
                                       System_String__Concat
                                                 (SVar5.Empty,uVar14,pSVar13,STR___2705e58,0);
                                }
                                *local_res20 = 0x2d0;
                                pUVar15 = (__this->fields).wuliuFeesTips;
                                if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
                                (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar15,SVar5.Empty,
                                           (pUVar15->klass->vtable)._75_set_text.method);
                                pUVar15 = (__this->fields).wuliuFeesTips;
                                if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180621084;
                                local_78 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
                                           CONCAT44(_UNK_182366fb4,_DAT_182366fb0);
                                uStack_70 = CONCAT44(_UNK_182366fbc,_UNK_182366fb8);
                                (*(pUVar15->klass->vtable)._23_set_color.methodPtr)
                                          (pUVar15,&local_78);
                                if (((*ppOVar1 == (OnLineShopSystem_o *)0x0) ||
                                    (pOVar2 = ((*ppOVar1)->fields)._model,
                                    pOVar2 == (OnLineShopModel_o *)0x0)) ||
                                   ((pOVar2->fields).badMoodEmployees ==
                                    (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0))
                                goto LAB_180621084;
                                FUN_180002ab0();
                              }
                              pUVar15 = (__this->fields).allGoodScoreTips;
                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (pSVar12 != (System_Object_array *)0x0) {
                                if ((STR_______26f1bd0 != (Il2CppObject *)0x0) &&
                                   (lVar9 = FUN_18011e180(STR_______26f1bd0,
                                                          (((pSVar12->obj).klass)->_1).element_class
                                                         ), lVar9 == 0)) {
                                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar14,0);
                                }
                                if ((int)pSVar12->max_length == 0) {
                                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar14,0);
                                }
                                pSVar12->m_Items[0] = STR_______26f1bd0;
                                if (pLVar11 != (LanguageTools_o *)0x0) {
                                  pSVar13 = LanguageTools__GetLanguage
                                                      (pLVar11,pSVar12,(MethodInfo *)0x0);
                                  if (((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
                                      (pOVar2 = ((*ppOVar1)->fields)._model,
                                      pOVar2 != (OnLineShopModel_o *)0x0)) &&
                                     (pDVar3 = (pOVar2->fields).dailyNoticeInfo,
                                     pDVar3 != (DailyNoticeInfo_o *)0x0)) {
                                    iVar7 = (pDVar3->fields).AllGoodScoreCount;
                                    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                       (0);
                                    uVar14 = System_Number__FormatInt32(iVar7,0,uVar14,0);
                                    uVar14 = System_String__Concat(pSVar13,STR___2710a28,uVar14,0);
                                    if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                                      (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar15,uVar14,
                                                 (pUVar15->klass->vtable)._75_set_text.method);
                                      if (((*ppOVar1 != (OnLineShopSystem_o *)0x0) &&
                                          (pOVar2 = ((*ppOVar1)->fields)._model,
                                          pOVar2 != (OnLineShopModel_o *)0x0)) &&
                                         (pDVar3 = (pOVar2->fields).dailyNoticeInfo,
                                         pDVar3 != (DailyNoticeInfo_o *)0x0)) {
                                        (pDVar3->fields).isOpen = true;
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
LAB_180621084:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DailyFeedback$$<Init>b__10_0 @ 1806211f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DailyFeedback__<Init>b__10_0(DailyFeedback_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c3dae == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dae = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields).shopPanel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(__this);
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
                    /* WARNING: Could not recover jumptable at 0x0001806212f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


