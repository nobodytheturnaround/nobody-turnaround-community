// ==== HouseDetailPanel$$OnWillShowPanel @ 180682fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel__OnWillShowPanel(HouseDetailPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  NightEventSystem_o *pNVar6;
  NightLabel_o *pNVar7;
  intptr_t *piVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  bool bVar11;
  longlong lVar12;
  HouseDetailPanelViewCom_o *pHVar13;
  UnityEngine_UI_Text_o *pUVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  longlong lVar17;
  System_String_o *pSVar18;
  HouseConfig_o *pHVar19;
  undefined8 uVar20;
  System_String_o *pSVar21;
  UnityEngine_UI_Button_o *pUVar22;
  UnityEngine_Transform_o *pUVar23;
  code *pcVar24;
  UnityEngine_GameObject_o *pUVar25;
  Il2CppObject *pIVar26;
  UnityEngine_Events_UnityAction_o *pUVar27;
  int32_t local_res18 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c3f70 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f70 = '\x01';
  }
  lVar12 = FUN_18011e230(HouseDetailPanel_<>c__DisplayClass2_0_TypeInfo);
  if (lVar12 != 0) {
    *(HouseDetailPanel_o **)(lVar12 + 0x10) = __this;
    pHVar13 = (HouseDetailPanelViewCom_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<HouseDetailPanelViewCom>__
                        );
    (__this->fields).viewCom = pHVar13;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
      *(HomeSystem_o **)(lVar12 + 0x18) = (pFVar4->fields).GetHomeSystem;
      pHVar13 = (__this->fields).viewCom;
      if (pHVar13 != (HouseDetailPanelViewCom_o *)0x0) {
        pUVar14 = HouseDetailPanelViewCom__get_URentText_Text(pHVar13,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar16 != (System_Object_array *)0x0) {
          if ((STR______26e57d0 != (Il2CppObject *)0x0) &&
             (lVar17 = FUN_18011e180(STR______26e57d0,(((pSVar16->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar16->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar16->m_Items[0] = STR______26e57d0;
          if (pLVar15 != (LanguageTools_o *)0x0) {
            pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
            if ((*(HomeSystem_o **)(lVar12 + 0x18) != (HomeSystem_o *)0x0) &&
               (pHVar19 = HomeSystem__get_CurHouseConfigInfo
                                    (*(HomeSystem_o **)(lVar12 + 0x18),(MethodInfo *)0x0),
               pHVar19 != (HouseConfig_o *)0x0)) {
              local_res18[0] = (pHVar19->fields).houseValue;
              uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
              pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar16 != (System_Object_array *)0x0) {
                if ((STR___26f5ae8 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(STR___26f5ae8,(((pSVar16->obj).klass)->_1).element_class)
                   , lVar17 == 0)) {
                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                if ((int)pSVar16->max_length == 0) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                pSVar16->m_Items[0] = STR___26f5ae8;
                if (pLVar15 != (LanguageTools_o *)0x0) {
                  pSVar21 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                  uVar10 = STR__0____1___2__26e64b8;
                  local_68 = 0;
                  uStack_60 = 0;
                  local_58 = 0;
                  uStack_50 = 0;
                  FUN_181695030(&local_68,pSVar18,uVar20,pSVar21);
                  local_48 = (undefined4)local_68;
                  uStack_44 = local_68._4_4_;
                  uStack_40 = (undefined4)uStack_60;
                  uStack_3c = uStack_60._4_4_;
                  local_38 = (undefined4)local_58;
                  uStack_34 = local_58._4_4_;
                  uStack_30 = (undefined4)uStack_50;
                  uStack_2c = uStack_50._4_4_;
                  System_String__FormatHelper(0,uVar10,&local_48,0);
                  if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar14->klass->vtable)._75_set_text.methodPtr)(pUVar14);
                    HouseDetailPanel__RefreshDetailInfo(__this,(MethodInfo *)0x0);
                    pHVar13 = (__this->fields).viewCom;
                    if (pHVar13 != (HouseDetailPanelViewCom_o *)0x0) {
                      pUVar14 = HouseDetailPanelViewCom__get_UElectricalExpenses_Text
                                          (pHVar13,(MethodInfo *)0x0);
                      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar16 != (System_Object_array *)0x0) {
                        if ((STR______26e5e40 != (Il2CppObject *)0x0) &&
                           (lVar17 = FUN_18011e180(STR______26e5e40,
                                                   (((pSVar16->obj).klass)->_1).element_class),
                           lVar17 == 0)) {
                          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar20,0);
                        }
                        if ((int)pSVar16->max_length == 0) {
                          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar20,0);
                        }
                        pSVar16->m_Items[0] = STR______26e5e40;
                        if (pLVar15 != (LanguageTools_o *)0x0) {
                          pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                          if (*(HomeSystem_o **)(lVar12 + 0x18) != (HomeSystem_o *)0x0) {
                            local_res18[0] =
                                 HomeSystem__GetEveryElectFeets
                                           (*(HomeSystem_o **)(lVar12 + 0x18),(MethodInfo *)0x0);
                            uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
                            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pSVar16 != (System_Object_array *)0x0) {
                              if ((STR___26f46f8 != (Il2CppObject *)0x0) &&
                                 (lVar17 = FUN_18011e180(STR___26f46f8,
                                                         (((pSVar16->obj).klass)->_1).element_class)
                                 , lVar17 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if ((int)pSVar16->max_length == 0) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              pSVar16->m_Items[0] = STR___26f46f8;
                              if (pLVar15 != (LanguageTools_o *)0x0) {
                                pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar15,pSVar16,(MethodInfo *)0x0);
                                uVar10 = STR__0____1___2___26e5d50;
                                local_68 = 0;
                                uStack_60 = 0;
                                local_58 = 0;
                                uStack_50 = 0;
                                FUN_181695030(&local_68,pSVar18,uVar20,pSVar21);
                                local_48 = (undefined4)local_68;
                                uStack_44 = local_68._4_4_;
                                uStack_40 = (undefined4)uStack_60;
                                uStack_3c = uStack_60._4_4_;
                                local_38 = (undefined4)local_58;
                                uStack_34 = local_58._4_4_;
                                uStack_30 = (undefined4)uStack_50;
                                uStack_2c = uStack_50._4_4_;
                                uVar20 = System_String__FormatHelper(0,uVar10,&local_48,0);
                                if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar14,uVar20,
                                             (pUVar14->klass->vtable)._75_set_text.method);
                                  pHVar13 = (__this->fields).viewCom;
                                  if (((pHVar13 != (HouseDetailPanelViewCom_o *)0x0) &&
                                      (pUVar22 = HouseDetailPanelViewCom__get_URechargeButton_Button
                                                           (pHVar13,(MethodInfo *)0x0),
                                      pUVar22 != (UnityEngine_UI_Button_o *)0x0)) &&
                                     ((pUVar22->fields).m_OnClick !=
                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                                    pHVar13 = (__this->fields).viewCom;
                                    if ((pHVar13 != (HouseDetailPanelViewCom_o *)0x0) &&
                                       (pUVar22 = HouseDetailPanelViewCom__get_URechargeButton_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                       pUVar22 != (UnityEngine_UI_Button_o *)0x0)) {
                                      pUVar5 = (pUVar22->fields).m_OnClick;
                                      lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      puVar9 = 
                                      Method_HouseDetailPanel_<>c__DisplayClass2_0_<OnWillShowPanel>b__0__
                                      ;
                                      *(undefined8 *)(lVar17 + 0x10) =
                                           *
                                           Method_HouseDetailPanel_<>c__DisplayClass2_0_<OnWillShowPanel>b__0__
                                      ;
                                      *(undefined8 **)(lVar17 + 0x28) = puVar9;
                                      *(longlong *)(lVar17 + 0x20) = lVar12;
                                      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar17,0);
                                        pHVar13 = (__this->fields).viewCom;
                                        if (((pHVar13 != (HouseDetailPanelViewCom_o *)0x0) &&
                                            (pUVar22 = 
                                                  HouseDetailPanelViewCom__get_UDCloseChargeBtn_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                            pUVar22 != (UnityEngine_UI_Button_o *)0x0)) &&
                                           ((pUVar22->fields).m_OnClick !=
                                            (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                                          pHVar13 = (__this->fields).viewCom;
                                          if ((pHVar13 != (HouseDetailPanelViewCom_o *)0x0) &&
                                             (pUVar22 = 
                                                  HouseDetailPanelViewCom__get_UDCloseChargeBtn_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                             pUVar22 != (UnityEngine_UI_Button_o *)0x0)) {
                                            pUVar5 = (pUVar22->fields).m_OnClick;
                                            lVar17 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar9 = 
                                            Method_HouseDetailPanel_<>c__DisplayClass2_0_<OnWillShowPanel>b__1__
                                            ;
                                            *(undefined8 *)(lVar17 + 0x10) =
                                                 *
                                                 Method_HouseDetailPanel_<>c__DisplayClass2_0_<OnWillShowPanel>b__1__
                                            ;
                                            *(undefined8 **)(lVar17 + 0x28) = puVar9;
                                            *(longlong *)(lVar17 + 0x20) = lVar12;
                                            if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                            {
                                              UnityEngine_Events_UnityEvent__AddListener(pUVar5);
                                              pHVar13 = (__this->fields).viewCom;
                                              if ((pHVar13 != (HouseDetailPanelViewCom_o *)0x0) &&
                                                 (pUVar23 = 
                                                  HouseDetailPanelViewCom__get_UDChargePanel_Transform
                                                            (pHVar13,(MethodInfo *)0x0),
                                                 pUVar23 != (UnityEngine_Transform_o *)0x0)) {
                                                if (DAT_1826cda70 == (code *)0x0) {
                                                  pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar24 == (code *)0x0) {
                                                    uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar20,0);
                                                  }
                                                  DAT_1826cda70 = pcVar24;
                                                }
                                                pUVar25 = (UnityEngine_GameObject_o *)
                                                          (*DAT_1826cda70)(pUVar23);
                                                Extension__SetVisable
                                                          (pUVar25,false,(MethodInfo *)0x0);
                                                pHVar13 = (__this->fields).viewCom;
                                                if (pHVar13 != (HouseDetailPanelViewCom_o *)0x0) {
                                                  pUVar22 = 
                                                  HouseDetailPanelViewCom__get_UDCharge100Btn_Button
                                                            (pHVar13,(MethodInfo *)0x0);
                                                  HouseDetailPanel__ChargeFunction
                                                            (__this,pUVar22,100,(MethodInfo *)0x0);
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if (pHVar13 != (HouseDetailPanelViewCom_o *)0x0) {
                                                    pUVar22 = 
                                                  HouseDetailPanelViewCom__get_UDCharge200Btn_Button
                                                            (pHVar13,(MethodInfo *)0x0);
                                                  HouseDetailPanel__ChargeFunction
                                                            (__this,pUVar22,200,(MethodInfo *)0x0);
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if (pHVar13 != (HouseDetailPanelViewCom_o *)0x0) {
                                                    pUVar22 = 
                                                  HouseDetailPanelViewCom__get_UDCharge300Btn_Button
                                                            (pHVar13,(MethodInfo *)0x0);
                                                  HouseDetailPanel__ChargeFunction
                                                            (__this,pUVar22,300,(MethodInfo *)0x0);
                                                  if (*(HomeSystem_o **)(lVar12 + 0x18) !=
                                                      (HomeSystem_o *)0x0) {
                                                    bVar11 = HomeSystem__isOwneHouse
                                                                       (*(HomeSystem_o **)
                                                                         (lVar12 + 0x18),
                                                                        (NightLabel_o *)0x0,
                                                                        (MethodInfo *)0x0);
                                                    pHVar13 = (__this->fields).viewCom;
                                                    if (bVar11) {
                                                      if (pHVar13 ==
                                                          (HouseDetailPanelViewCom_o *)0x0)
                                                      goto LAB_180683d65;
                                                      pUVar14 = 
                                                  HouseDetailPanelViewCom__get_UTitle_Text
                                                            (pHVar13,(MethodInfo *)0x0);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar15 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar16 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar16 == (System_Object_array *)0x0)
                                                  goto LAB_180683d65;
                                                  if ((STR______26e61a8 != (Il2CppObject *)0x0) &&
                                                     (lVar12 = FUN_18011e180(STR______26e61a8,
                                                                             (((pSVar16->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar12 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar16->m_Items[0] = STR______26e61a8;
                                                  if ((pLVar15 == (LanguageTools_o *)0x0) ||
                                                     (LanguageTools__GetLanguage
                                                                (pLVar15,pSVar16,(MethodInfo *)0x0),
                                                     pUVar14 == (UnityEngine_UI_Text_o *)0x0))
                                                  goto LAB_180683d65;
                                                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar14);
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if ((pHVar13 == (HouseDetailPanelViewCom_o *)0x0)
                                                     || (pUVar22 = 
                                                  HouseDetailPanelViewCom__get_URentHouseButton_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                                  pUVar22 == (UnityEngine_UI_Button_o *)0x0))
                                                  goto LAB_180683d65;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar24 == (code *)0x0) {
                                                    uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar20,0);
                                                  }
                                                  DAT_1826cda70 = pcVar24;
                                                  }
                                                  pUVar25 = (UnityEngine_GameObject_o *)
                                                            (*DAT_1826cda70)(pUVar22);
                                                  Extension__SetVisable
                                                            (pUVar25,false,(MethodInfo *)0x0);
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if (pHVar13 == (HouseDetailPanelViewCom_o *)0x0)
                                                  goto LAB_180683d65;
                                                  pUVar14 = 
                                                  HouseDetailPanelViewCom__get_UDaysRemainText_Text
                                                            (pHVar13,(MethodInfo *)0x0);
                                                  pLVar15 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar16 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar16 == (System_Object_array *)0x0)
                                                  goto LAB_180683d65;
                                                  if ((STR______26e5240 != (Il2CppObject *)0x0) &&
                                                     (lVar12 = FUN_18011e180(STR______26e5240,
                                                                             (((pSVar16->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar12 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar16->m_Items[0] = STR______26e5240;
                                                  if (pLVar15 == (LanguageTools_o *)0x0)
                                                  goto LAB_180683d65;
                                                  pSVar18 = LanguageTools__GetLanguage
                                                                      (pLVar15,pSVar16,
                                                                       (MethodInfo *)0x0);
                                                  System_String__Concat(pSVar18,STR____26e5ea0,0);
                                                  if (pUVar14 == (UnityEngine_UI_Text_o *)0x0)
                                                  goto LAB_180683d65;
                                                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar14);
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if (pHVar13 == (HouseDetailPanelViewCom_o *)0x0)
                                                  goto LAB_180683d65;
                                                  pUVar14 = 
                                                  HouseDetailPanelViewCom__get_URentText_Text
                                                            (pHVar13,(MethodInfo *)0x0);
                                                  pLVar15 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar16 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar16 == (System_Object_array *)0x0)
                                                  goto LAB_180683d65;
                                                  if ((STR______26e57d0 != (Il2CppObject *)0x0) &&
                                                     (lVar12 = FUN_18011e180(STR______26e57d0,
                                                                             (((pSVar16->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar12 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar16->m_Items[0] = STR______26e57d0;
                                                  if (pLVar15 == (LanguageTools_o *)0x0)
                                                  goto LAB_180683d65;
                                                  pSVar18 = LanguageTools__GetLanguage
                                                                      (pLVar15,pSVar16,
                                                                       (MethodInfo *)0x0);
                                                  uVar20 = System_String__Concat
                                                                     (pSVar18,STR____26e5ea0,0);
                                                  if (pUVar14 == (UnityEngine_UI_Text_o *)0x0)
                                                  goto LAB_180683d65;
                                                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar14,uVar20,
                                                             (pUVar14->klass->vtable)._75_set_text.
                                                             method);
                                                  }
                                                  else {
                                                    if (pHVar13 == (HouseDetailPanelViewCom_o *)0x0)
                                                    goto LAB_180683d65;
                                                    pUVar14 = 
                                                  HouseDetailPanelViewCom__get_UTitle_Text
                                                            (pHVar13,(MethodInfo *)0x0);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar15 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar16 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar16 == (System_Object_array *)0x0)
                                                  goto LAB_180683d65;
                                                  if ((STR_______26e4d58 != (Il2CppObject *)0x0) &&
                                                     (lVar17 = FUN_18011e180(STR_______26e4d58,
                                                                             (((pSVar16->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar17 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar16->m_Items[0] = STR_______26e4d58;
                                                  if ((pLVar15 == (LanguageTools_o *)0x0) ||
                                                     (LanguageTools__GetLanguage
                                                                (pLVar15,pSVar16,(MethodInfo *)0x0),
                                                     pUVar14 == (UnityEngine_UI_Text_o *)0x0))
                                                  goto LAB_180683d65;
                                                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar14);
                                                  pFVar3 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                     (((pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                       pFVar4 == (FrameWork_PlayerManager_o *)0x0 ||
                                                       (pNVar6 = (pFVar4->fields).nightSystem,
                                                       pNVar6 == (NightEventSystem_o *)0x0)) ||
                                                      (pNVar7 = (pNVar6->fields)._curNightLabel,
                                                      pNVar7 == (NightLabel_o *)0x0))))
                                                  goto LAB_180683d65;
                                                  iVar1 = (pNVar7->fields).maxDays;
                                                  iVar2 = (pNVar7->fields).continueDay;
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if (pHVar13 == (HouseDetailPanelViewCom_o *)0x0)
                                                  goto LAB_180683d65;
                                                  pUVar14 = 
                                                  HouseDetailPanelViewCom__get_UDaysRemainText_Text
                                                            (pHVar13,(MethodInfo *)0x0);
                                                  pLVar15 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar16 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar16 == (System_Object_array *)0x0)
                                                  goto LAB_180683d65;
                                                  if ((STR______26e5240 != (Il2CppObject *)0x0) &&
                                                     (lVar17 = FUN_18011e180(STR______26e5240,
                                                                             (((pSVar16->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar17 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar16->m_Items[0] = STR______26e5240;
                                                  if (pLVar15 == (LanguageTools_o *)0x0)
                                                  goto LAB_180683d65;
                                                  pSVar18 = LanguageTools__GetLanguage
                                                                      (pLVar15,pSVar16,
                                                                       (MethodInfo *)0x0);
                                                  pLVar15 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar16 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,2);
                                                  if (pSVar16 == (System_Object_array *)0x0)
                                                  goto LAB_180683d65;
                                                  if ((STR__0___26e5a60 != (Il2CppObject *)0x0) &&
                                                     (lVar17 = FUN_18011e180(STR__0___26e5a60,
                                                                             (((pSVar16->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar17 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar16->m_Items[0] = STR__0___26e5a60;
                                                  local_res18[0] = iVar1 - iVar2;
                                                  pIVar26 = (Il2CppObject *)
                                                            FUN_18011de60(int_TypeInfo,local_res18);
                                                  if ((pIVar26 != (Il2CppObject *)0x0) &&
                                                     (lVar17 = FUN_18011e180(pIVar26,(((pSVar16->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar17 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((uint)pSVar16->max_length < 2) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar16->m_Items[1] = pIVar26;
                                                  if (pLVar15 == (LanguageTools_o *)0x0)
                                                  goto LAB_180683d65;
                                                  pSVar21 = LanguageTools__GetLanguage
                                                                      (pLVar15,pSVar16,
                                                                       (MethodInfo *)0x0);
                                                  System_String__Concat
                                                            (pSVar18,STR___2710b88,pSVar21,0);
                                                  if (pUVar14 == (UnityEngine_UI_Text_o *)0x0)
                                                  goto LAB_180683d65;
                                                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar14);
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if ((pHVar13 == (HouseDetailPanelViewCom_o *)0x0)
                                                     || (pUVar22 = 
                                                  HouseDetailPanelViewCom__get_URentHouseButton_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                                  pUVar22 == (UnityEngine_UI_Button_o *)0x0))
                                                  goto LAB_180683d65;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar24 == (code *)0x0) {
                                                    uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar20,0);
                                                  }
                                                  DAT_1826cda70 = pcVar24;
                                                  }
                                                  pUVar25 = (UnityEngine_GameObject_o *)
                                                            (*DAT_1826cda70)(pUVar22);
                                                  Extension__SetVisable
                                                            (pUVar25,true,(MethodInfo *)0x0);
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if (((pHVar13 == (HouseDetailPanelViewCom_o *)0x0)
                                                      || (pUVar22 = 
                                                  HouseDetailPanelViewCom__get_URentHouseButton_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                                  pUVar22 == (UnityEngine_UI_Button_o *)0x0)) ||
                                                  ((pUVar22->fields).m_OnClick ==
                                                   (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                                  )) goto LAB_180683d65;
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            ();
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if ((pHVar13 == (HouseDetailPanelViewCom_o *)0x0)
                                                     || (pUVar22 = 
                                                  HouseDetailPanelViewCom__get_URentHouseButton_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                                  pUVar22 == (UnityEngine_UI_Button_o *)0x0))
                                                  goto LAB_180683d65;
                                                  pUVar5 = (pUVar22->fields).m_OnClick;
                                                  lVar17 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar9 = 
                                                  Method_HouseDetailPanel_<>c__DisplayClass2_0_<OnWillShowPanel>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar17 + 0x10) =
                                                       *
                                                  Method_HouseDetailPanel_<>c__DisplayClass2_0_<OnWillShowPanel>b__3__
                                                  ;
                                                  *(undefined8 **)(lVar17 + 0x28) = puVar9;
                                                  *(longlong *)(lVar17 + 0x20) = lVar12;
                                                  if (pUVar5 == (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  goto LAB_180683d65;
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar5,lVar17,0);
                                                  }
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if (((pHVar13 != (HouseDetailPanelViewCom_o *)0x0)
                                                      && (pUVar22 = 
                                                  HouseDetailPanelViewCom__get_UDCloseButton_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                                  pUVar22 != (UnityEngine_UI_Button_o *)0x0)) &&
                                                  ((pUVar22->fields).m_OnClick !=
                                                   (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            ();
                                                  pHVar13 = (__this->fields).viewCom;
                                                  if ((pHVar13 != (HouseDetailPanelViewCom_o *)0x0)
                                                     && (pUVar22 = 
                                                  HouseDetailPanelViewCom__get_UDCloseButton_Button
                                                            (pHVar13,(MethodInfo *)0x0),
                                                  pUVar22 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar5 = (pUVar22->fields).m_OnClick;
                                                    if ((((HouseDetailPanel_<>c_TypeInfo->_2).
                                                          bitflags2 & 2) != 0) &&
                                                       ((HouseDetailPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar27 = HouseDetailPanel_<>c_TypeInfo->
                                                              static_fields->__9__2_2;
                                                    if (pUVar27 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((HouseDetailPanel_<>c_TypeInfo->_2).
                                                            bitflags2 & 2) != 0) &&
                                                         ((HouseDetailPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar26 = (Il2CppObject *)
                                                                HouseDetailPanel_<>c_TypeInfo->
                                                                static_fields->__9;
                                                      pUVar27 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar8 = 
                                                  Method_HouseDetailPanel_<>c_<OnWillShowPanel>b__2_2__
                                                  ;
                                                  (pUVar27->fields).super.super.method_ptr =
                                                       *
                                                  Method_HouseDetailPanel_<>c_<OnWillShowPanel>b__2_2__
                                                  ;
                                                  (pUVar27->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pUVar27->fields).super.super.m_target = pIVar26;
                                                  HouseDetailPanel_<>c_TypeInfo->static_fields->
                                                  __9__2_2 = pUVar27;
                                                  }
                                                  if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar5,pUVar27,0);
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
LAB_180683d65:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel$$RefreshDetailInfo @ 180683f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel__RefreshDetailInfo(HouseDetailPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  HomeSystem_o *__this_00;
  HomeModel_o *pHVar5;
  HouseDetailPanelViewCom_o *__this_01;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar6;
  ResTools_o *__this_02;
  bool bVar7;
  ulonglong uVar8;
  intptr_t *piVar9;
  JiaJuInfo_o *__this_03;
  char cVar10;
  UnityEngine_UI_Text_o *pUVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  HouseConfig_o *pHVar18;
  UnityEngine_Transform_o *pUVar19;
  code *pcVar20;
  Il2CppObject *pIVar21;
  ItemJiaDianConfig_o *pIVar22;
  Il2CppClass *pIVar23;
  UnityEngine_GameObject_o *obj;
  System_String_o *pSVar24;
  System_Action_Sprite__o *action;
  uint16_t *puVar25;
  uint16_t *puVar26;
  uint uVar27;
  int32_t iVar28;
  int iVar29;
  int32_t iVar30;
  int32_t iVar31;
  HouseDetailPanelViewCom_o **ppHVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  HouseDetailPanel_o *local_res8;
  int32_t local_res18 [2];
  int32_t local_res20;
  undefined4 local_c8 [4];
  int32_t local_b8;
  int32_t local_b4;
  int32_t local_b0;
  System_Collections_Generic_List_JiaJuInfo__o *local_a8;
  longlong lStack_a0;
  JiaJuInfo_o *local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  HouseDetailPanelViewCom_o **local_88;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  System_Collections_Generic_List_JiaJuInfo__o *local_68;
  longlong lStack_60;
  JiaJuInfo_o *local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  
  local_res8 = __this;
  if (DAT_1826c3ff8 == '\0') {
    local_a8 = (System_Collections_Generic_List_JiaJuInfo__o *)0x0;
    lStack_a0 = 0;
    local_98 = (JiaJuInfo_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c58 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ff8 = '\x01';
  }
  local_48 = local_c8;
  pSVar2 = (__this->fields).childGoList;
  if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar29 = (pSVar2->fields)._size;
    if (0 < iVar29) {
      uVar27 = iVar29 - 1;
      if (-1 < (int)uVar27) {
        do {
          pSVar2 = (__this->fields).childGoList;
          if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806851cd;
          if ((uint)(pSVar2->fields)._size <= uVar27) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy();
          uVar27 = uVar27 - 1;
        } while (-1 < (int)uVar27);
      }
      pSVar2 = (__this->fields).childGoList;
      if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806851cd;
      iVar29 = (pSVar2->fields)._size;
      if (0 < iVar29) {
        System_Array__Clear((pSVar2->fields)._items,0,iVar29,0);
        (pSVar2->fields)._size = 0;
      }
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if (pFVar4 != (FrameWork_PlayerManager_o *)0x0) {
        __this_00 = (pFVar4->fields).GetHomeSystem;
        ppHVar32 = &(__this->fields).viewCom;
        local_88 = ppHVar32;
        if (*ppHVar32 != (HouseDetailPanelViewCom_o *)0x0) {
          pUVar11 = HouseDetailPanelViewCom__get_UElectFeetsText_Text(*ppHVar32,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar13 != (System_Object_array *)0x0) {
            if ((STR____26e5050 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(STR____26e5050,(((pSVar13->obj).klass)->_1).element_class),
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
            pSVar13->m_Items[0] = STR____26e5050;
            if (((pLVar12 != (LanguageTools_o *)0x0) &&
                (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                __this_00 != (HomeSystem_o *)0x0)) &&
               (pHVar5 = (__this_00->fields).model, pHVar5 != (HomeModel_o *)0x0)) {
              local_res18[0] = (pHVar5->fields).ElectFeets;
              uVar16 = FUN_18011de60(int_TypeInfo,local_res18);
              uVar17 = STR__0____1__26e6aa0;
              local_68 = (System_Collections_Generic_List_JiaJuInfo__o *)0x0;
              lStack_60 = 0;
              local_58 = (JiaJuInfo_o *)0x0;
              uStack_50 = 0;
              FUN_181694f60(&local_68,pSVar15,uVar16);
              local_a8 = local_68;
              lStack_a0 = lStack_60;
              local_98 = local_58;
              uStack_90 = (undefined4)uStack_50;
              uStack_8c = uStack_50._4_4_;
              uVar17 = System_String__FormatHelper(0,uVar17,&local_a8,0);
              if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                          (pUVar11,uVar17,(pUVar11->klass->vtable)._75_set_text.method);
                pHVar5 = (__this_00->fields).model;
                if (pHVar5 != (HomeModel_o *)0x0) {
                  __this_01 = *ppHVar32;
                  if ((pHVar5->fields).ElectFeets < 1) {
                    if ((__this_01 == (HouseDetailPanelViewCom_o *)0x0) ||
                       (pUVar11 = HouseDetailPanelViewCom__get_UElectFeetsText_Text
                                            (__this_01,(MethodInfo *)0x0),
                       pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806851cd;
                    uVar33 = _DAT_182366fb0;
                    uVar34 = _UNK_182366fb4;
                    uStack_70 = _UNK_182366fb8;
                    uStack_6c = _UNK_182366fbc;
                  }
                  else {
                    if ((__this_01 == (HouseDetailPanelViewCom_o *)0x0) ||
                       (pUVar11 = HouseDetailPanelViewCom__get_UElectFeetsText_Text
                                            (__this_01,(MethodInfo *)0x0),
                       pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806851cd;
                    uVar33 = _DAT_182367170;
                    uVar34 = _UNK_182367174;
                    uStack_70 = _UNK_182367178;
                    uStack_6c = _UNK_18236717c;
                  }
                  local_78 = CONCAT44(uVar34,uVar33);
                  (*(pUVar11->klass->vtable)._23_set_color.methodPtr)(pUVar11);
                  pHVar18 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0);
                  if (pHVar18 != (HouseConfig_o *)0x0) {
                    iVar31 = (pHVar18->fields).attValue;
                    local_res20 = iVar31;
                    pHVar18 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0);
                    if (pHVar18 != (HouseConfig_o *)0x0) {
                      iVar28 = (pHVar18->fields).emoValue;
                      local_res18[0] = iVar28;
                      pHVar18 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0);
                      if (pHVar18 != (HouseConfig_o *)0x0) {
                        iVar30 = (pHVar18->fields).CleanChange;
                        local_b4 = iVar30;
                        pHVar18 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0);
                        if (pHVar18 != (HouseConfig_o *)0x0) {
                          local_b0 = (pHVar18->fields).HygineValue;
                          if ((*ppHVar32 != (HouseDetailPanelViewCom_o *)0x0) &&
                             (pUVar19 = HouseDetailPanelViewCom__get_UAppliancesUse_Transform
                                                  (*ppHVar32,(MethodInfo *)0x0),
                             pUVar19 != (UnityEngine_Transform_o *)0x0)) {
                            if (DAT_1826cabe8 == (code *)0x0) {
                              pcVar20 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                              if (pcVar20 == (code *)0x0) {
                                uVar17 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cabe8 = pcVar20;
                            }
                            local_78 = (*DAT_1826cabe8)(pUVar19);
                            pHVar5 = (__this_00->fields).model;
                            if (pHVar5 != (HomeModel_o *)0x0) {
                              if (0 < (pHVar5->fields).ElectFeets) {
                                pSVar6 = (pHVar5->fields).JiaJuInfoList;
                                if (pSVar6 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0)
                                goto LAB_1806851cd;
                                uVar8 = (ulonglong)(uint)(pSVar6->fields)._version;
                                lStack_a0 = uVar8 << 0x20;
                                local_98 = (JiaJuInfo_o *)0x0;
                                lStack_60 = uVar8 << 0x20;
                                local_58 = (JiaJuInfo_o *)0x0;
                                local_a8 = pSVar6;
                                local_68 = pSVar6;
                                while( true ) {
                                  cVar10 = FUN_180c27ae0(&local_68);
                                  __this_03 = local_58;
                                  if (cVar10 == '\0') break;
                                  if (local_58 == (JiaJuInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  if ((local_58->fields).isShow != false) {
                                    pIVar21 = (Il2CppObject *)
                                              FUN_18011e230(
                                                  HouseDetailPanel_<>c__DisplayClass4_0_TypeInfo);
                                    pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                    if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    if ((pIVar22->fields).itemType != 1) {
                                      pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                      if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      local_res20 = iVar31 + (pIVar22->fields).attValue;
                                    }
                                    pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                    if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    local_res18[0] = iVar28 + (pIVar22->fields).emoValue;
                                    if (*ppHVar32 == (HouseDetailPanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    pUVar19 = HouseDetailPanelViewCom__get_UAppliancesUse_Transform
                                                        (*ppHVar32,(MethodInfo *)0x0);
                                    if (pUVar19 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                       (pUVar19,0);
                                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pIVar23 = (Il2CppClass *)
                                              UnityEngine_Object__Instantiate<object>
                                                        (uVar17,local_78);
                                    if (pIVar21 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    pIVar21[1].klass = pIVar23;
                                    if (pIVar23 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    lVar14 = UnityEngine_GameObject__get_transform(pIVar23,0);
                                    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    pUVar19 = (UnityEngine_Transform_o *)
                                              UnityEngine_Transform__Find(lVar14);
                                    pUVar11 = Extension__Text(pUVar19,(MethodInfo *)0x0);
                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar13 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo);
                                    pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                    if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    pSVar15 = (pIVar22->fields).itemName;
                                    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    if ((pSVar15 != (System_String_o *)0x0) &&
                                       (lVar14 = FUN_18011e180(pSVar15,(((pSVar13->obj).klass)->_1).
                                                                       element_class), lVar14 == 0))
                                    {
                                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar17,0);
                                    }
                                    if ((int)pSVar13->max_length == 0) {
                                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar17,0);
                                    }
                                    pSVar13->m_Items[0] = (Il2CppObject *)pSVar15;
                                    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                                    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
                                    pSVar15 = string_TypeInfo->static_fields->Empty;
                                    pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                    if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    if ((pIVar22->fields).attValue < 1) {
                                      pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                      if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      if ((pIVar22->fields).emoValue < 1) {
                                        pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0)
                                        ;
                                        if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        if ((pIVar22->fields).foodValue < 1) goto LAB_1806847e8;
                                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                          FUN_180125050();
                                        }
                                        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                        pSVar13 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,1);
                                        if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        if ((STR_______2710080 != (Il2CppObject *)0x0) &&
                                           (lVar14 = FUN_18011e180(STR_______2710080,
                                                                   (((pSVar13->obj).klass)->_1).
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
                                        pSVar13->m_Items[0] = STR_______2710080;
                                        if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        pSVar15 = LanguageTools__GetLanguage
                                                            (pLVar12,pSVar13,(MethodInfo *)0x0);
                                        pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0)
                                        ;
                                        if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        local_b8 = (pIVar22->fields).foodValue;
                                      }
                                      else {
                                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                          FUN_180125050();
                                        }
                                        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                        pSVar13 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,1);
                                        if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        if ((STR____2705998 != (Il2CppObject *)0x0) &&
                                           (lVar14 = FUN_18011e180(STR____2705998,
                                                                   (((pSVar13->obj).klass)->_1).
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
                                        pSVar13->m_Items[0] = STR____2705998;
                                        if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        pSVar15 = LanguageTools__GetLanguage
                                                            (pLVar12,pSVar13,(MethodInfo *)0x0);
                                        pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0)
                                        ;
                                        if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        local_b8 = (pIVar22->fields).emoValue;
                                      }
                                      uVar17 = FUN_18011de60(int_TypeInfo,&local_b8);
                                      pSVar15 = (System_String_o *)
                                                System_String__Concat
                                                          (pSVar15,STR___2710a28,uVar17,0);
                                    }
                                    else {
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar13 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
                                         (lVar14 = FUN_18011e180(STR____2703ce0,
                                                                 (((pSVar13->obj).klass)->_1).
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
                                      pSVar13->m_Items[0] = STR____2703ce0;
                                      if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      pSVar15 = LanguageTools__GetLanguage
                                                          (pLVar12,pSVar13,(MethodInfo *)0x0);
                                      pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                      if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      local_b8 = (pIVar22->fields).attValue;
                                      uVar17 = FUN_18011de60(int_TypeInfo,&local_b8);
                                      pSVar15 = (System_String_o *)
                                                System_String__Concat
                                                          (pSVar15,STR___2710a28,uVar17,0);
                                    }
LAB_1806847e8:
                                    if (pIVar21[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    lVar14 = UnityEngine_GameObject__get_transform
                                                       (pIVar21[1].klass,0);
                                    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    pUVar19 = (UnityEngine_Transform_o *)
                                              UnityEngine_Transform__Find
                                                        (lVar14,STR_p_emotion_26e6490,0);
                                    pUVar11 = Extension__Text(pUVar19,(MethodInfo *)0x0);
                                    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0(0);
                                    }
                                    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar11,pSVar15);
                                    pSVar24 = string_TypeInfo->static_fields->Empty;
                                    if (pSVar15 == pSVar24) {
LAB_1806848f2:
                                      if (pIVar21[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      lVar14 = UnityEngine_GameObject__get_transform
                                                         (pIVar21[1].klass,0);
                                      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      lVar14 = UnityEngine_Transform__Find(lVar14);
                                      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      obj = (UnityEngine_GameObject_o *)
                                            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                      (lVar14);
                                      Extension__SetVisable(obj,false,(MethodInfo *)0x0);
                                    }
                                    else if (((pSVar15 != (System_String_o *)0x0) &&
                                             (pSVar24 != (System_String_o *)0x0)) &&
                                            (iVar29 = (pSVar15->fields).m_stringLength,
                                            iVar29 == (pSVar24->fields).m_stringLength)) {
                                      puVar26 = &(pSVar15->fields).m_firstChar;
                                      puVar25 = &(pSVar24->fields).m_firstChar;
                                      for (; 0xb < iVar29; iVar29 = iVar29 + -0xc) {
                                        if (((*(longlong *)puVar26 != *(longlong *)puVar25) ||
                                            (*(longlong *)
                                              ((longlong)puVar25 +
                                              (longlong)pSVar15 + (8 - (longlong)pSVar24)) !=
                                             *(longlong *)(puVar25 + 4))) ||
                                           (*(longlong *)
                                             ((longlong)puVar25 +
                                             (longlong)pSVar15 + (0x10 - (longlong)pSVar24)) !=
                                            *(longlong *)(puVar25 + 8))) {
                                          bVar7 = false;
                                          goto LAB_1806848ee;
                                        }
                                        puVar26 = puVar26 + 0xc;
                                        puVar25 = puVar25 + 0xc;
                                      }
                                      if (0 < iVar29) {
                                        lVar14 = (longlong)puVar25 - (longlong)puVar26;
                                        do {
                                          if (*(int *)puVar26 !=
                                              *(int *)((longlong)puVar26 + lVar14)) break;
                                          puVar26 = puVar26 + 2;
                                          iVar29 = iVar29 + -2;
                                        } while (0 < iVar29);
                                      }
                                      bVar7 = iVar29 < 1;
LAB_1806848ee:
                                      if (bVar7) goto LAB_1806848f2;
                                    }
                                    if (pIVar21[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    lVar14 = UnityEngine_GameObject__get_transform
                                                       (pIVar21[1].klass,0);
                                    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    pUVar19 = (UnityEngine_Transform_o *)
                                              UnityEngine_Transform__Find(lVar14);
                                    pUVar11 = Extension__Text(pUVar19,(MethodInfo *)0x0);
                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar13 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,1);
                                    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    if ((STR____26e4ec8 != (Il2CppObject *)0x0) &&
                                       (lVar14 = FUN_18011e180(STR____26e4ec8,
                                                               (((pSVar13->obj).klass)->_1).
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
                                    pSVar13->m_Items[0] = STR____26e4ec8;
                                    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    pSVar15 = LanguageTools__GetLanguage
                                                        (pLVar12,pSVar13,(MethodInfo *)0x0);
                                    pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                    if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    local_b8 = (pIVar22->fields).costMoney;
                                    uVar17 = FUN_18011de60(int_TypeInfo,&local_b8);
                                    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar13 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,1);
                                    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    if ((STR___26f46f8 != (Il2CppObject *)0x0) &&
                                       (lVar14 = FUN_18011e180(STR___26f46f8,
                                                               (((pSVar13->obj).klass)->_1).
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
                                    pSVar13->m_Items[0] = STR___26f46f8;
                                    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    pSVar24 = LanguageTools__GetLanguage
                                                        (pLVar12,pSVar13,(MethodInfo *)0x0);
                                    uVar17 = System_String__Format
                                                       (STR__0____1___2__26e4e70,pSVar15,uVar17,
                                                        pSVar24,0);
                                    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar11,uVar17,
                                               (pUVar11->klass->vtable)._75_set_text.method);
                                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    __this_02 = (pFVar3->fields).m_ResTools;
                                    pIVar22 = JiaJuInfo__get_config(__this_03,(MethodInfo *)0x0);
                                    if (pIVar22 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    local_b8 = (pIVar22->fields).itemID;
                                    uVar17 = FUN_18011de60(int_TypeInfo,&local_b8);
                                    pSVar15 = (System_String_o *)
                                              System_String__Concat(STR_Gear__26ea948,uVar17,0);
                                    action = (System_Action_Sprite__o *)
                                             FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                    piVar9 = 
                                    Method_HouseDetailPanel_<>c__DisplayClass4_0_<RefreshDetailInfo>b__0__
                                    ;
                                    (action->fields).super.super.method_ptr =
                                         *
                                         Method_HouseDetailPanel_<>c__DisplayClass4_0_<RefreshDetailInfo>b__0__
                                    ;
                                    (action->fields).super.super.method = (intptr_t)piVar9;
                                    (action->fields).super.super.m_target = pIVar21;
                                    if (__this_02 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    ResTools__LoadSprite(__this_02,pSVar15,action,(MethodInfo *)0x0)
                                    ;
                                    if (pIVar21[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    UnityEngine_GameObject__SetActive(pIVar21[1].klass,1,0);
                                    pSVar2 = (local_res8->fields).childGoList;
                                    if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)
                                                  0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    System_Collections_Generic_List<lossItemInfo>__Add
                                              (pSVar2,pIVar21[1].klass);
                                    ppHVar32 = local_88;
                                    iVar31 = local_res20;
                                    iVar28 = local_res18[0];
                                  }
                                }
                                *local_48 = 0x41d;
                                iVar30 = local_b4;
                                iVar28 = local_res18[0];
                              }
                              if (0 < iVar31) {
                                if (*ppHVar32 == (HouseDetailPanelViewCom_o *)0x0)
                                goto LAB_1806851cd;
                                pUVar11 = HouseDetailPanelViewCom__get_UAttValue_Text
                                                    (*ppHVar32,(MethodInfo *)0x0);
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806851cd;
                                if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
                                   (lVar14 = FUN_18011e180(STR____2703ce0,
                                                           (((pSVar13->obj).klass)->_1).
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
                                pSVar13->m_Items[0] = STR____2703ce0;
                                if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1806851cd;
                                pSVar15 = LanguageTools__GetLanguage
                                                    (pLVar12,pSVar13,(MethodInfo *)0x0);
                                local_res8 = (HouseDetailPanel_o *)CONCAT44(local_res8._4_4_,iVar31)
                                ;
                                uVar17 = FUN_18011de60(int_TypeInfo,&local_res8);
                                System_String__Concat(pSVar15,STR___2710a28,uVar17,0);
                                if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806851cd;
                                (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
                                if ((*ppHVar32 == (HouseDetailPanelViewCom_o *)0x0) ||
                                   (pUVar19 = HouseDetailPanelViewCom__get_UAttValue_Transform
                                                        (*ppHVar32,(MethodInfo *)0x0),
                                   pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806851cd;
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar20 == (code *)0x0) {
                                    uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826cda70 = pcVar20;
                                }
                                lVar14 = (*DAT_1826cda70)(pUVar19);
                                if (lVar14 == 0) goto LAB_1806851cd;
                                UnityEngine_GameObject__SetActive(lVar14);
                              }
                              if (0 < iVar28) {
                                if (*ppHVar32 == (HouseDetailPanelViewCom_o *)0x0)
                                goto LAB_1806851cd;
                                pUVar11 = HouseDetailPanelViewCom__get_UEmotionValue_Text
                                                    (*ppHVar32,(MethodInfo *)0x0);
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806851cd;
                                if ((STR____2705998 != (Il2CppObject *)0x0) &&
                                   (lVar14 = FUN_18011e180(STR____2705998,
                                                           (((pSVar13->obj).klass)->_1).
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
                                pSVar13->m_Items[0] = STR____2705998;
                                if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1806851cd;
                                pSVar15 = LanguageTools__GetLanguage
                                                    (pLVar12,pSVar13,(MethodInfo *)0x0);
                                local_res8 = (HouseDetailPanel_o *)CONCAT44(local_res8._4_4_,iVar28)
                                ;
                                uVar17 = FUN_18011de60(int_TypeInfo,&local_res8);
                                System_String__Concat(pSVar15,STR___2710a28,uVar17,0);
                                if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806851cd;
                                (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
                                if ((*ppHVar32 == (HouseDetailPanelViewCom_o *)0x0) ||
                                   (pUVar19 = HouseDetailPanelViewCom__get_UEmotionValue_Transform
                                                        (*ppHVar32,(MethodInfo *)0x0),
                                   pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806851cd;
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar20 == (code *)0x0) {
                                    uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826cda70 = pcVar20;
                                }
                                lVar14 = (*DAT_1826cda70)(pUVar19);
                                if (lVar14 == 0) goto LAB_1806851cd;
                                UnityEngine_GameObject__SetActive(lVar14);
                              }
                              if (0 < iVar30) {
                                if (*ppHVar32 == (HouseDetailPanelViewCom_o *)0x0)
                                goto LAB_1806851cd;
                                pUVar11 = HouseDetailPanelViewCom__get_UDCleanValue_Text
                                                    (*ppHVar32,(MethodInfo *)0x0);
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806851cd;
                                if ((STR______26dc288 != (Il2CppObject *)0x0) &&
                                   (lVar14 = FUN_18011e180(STR______26dc288,
                                                           (((pSVar13->obj).klass)->_1).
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
                                pSVar13->m_Items[0] = STR______26dc288;
                                if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1806851cd;
                                pSVar15 = LanguageTools__GetLanguage
                                                    (pLVar12,pSVar13,(MethodInfo *)0x0);
                                local_res8 = (HouseDetailPanel_o *)CONCAT44(local_res8._4_4_,iVar30)
                                ;
                                uVar17 = FUN_18011de60(int_TypeInfo,&local_res8);
                                System_String__Concat(pSVar15,STR___2710a28,uVar17,0);
                                if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806851cd;
                                (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
                                if ((*ppHVar32 == (HouseDetailPanelViewCom_o *)0x0) ||
                                   (pUVar19 = HouseDetailPanelViewCom__get_UDCleanValue_Transform
                                                        (*ppHVar32,(MethodInfo *)0x0),
                                   pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806851cd;
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar20 == (code *)0x0) {
                                    uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826cda70 = pcVar20;
                                }
                                lVar14 = (*DAT_1826cda70)(pUVar19);
                                if (lVar14 == 0) goto LAB_1806851cd;
                                UnityEngine_GameObject__SetActive(lVar14);
                              }
                              iVar31 = local_b0;
                              if (local_b0 < 1) {
                                return;
                              }
                              if (*ppHVar32 != (HouseDetailPanelViewCom_o *)0x0) {
                                pUVar11 = HouseDetailPanelViewCom__get_UHygieneValue_Text
                                                    (*ppHVar32,(MethodInfo *)0x0);
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar13 != (System_Object_array *)0x0) {
                                  if ((STR______2704708 != (Il2CppObject *)0x0) &&
                                     (lVar14 = FUN_18011e180(STR______2704708,
                                                             (((pSVar13->obj).klass)->_1).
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
                                  pSVar13->m_Items[0] = STR______2704708;
                                  if (pLVar12 != (LanguageTools_o *)0x0) {
                                    pSVar15 = LanguageTools__GetLanguage
                                                        (pLVar12,pSVar13,(MethodInfo *)0x0);
                                    local_res8 = (HouseDetailPanel_o *)
                                                 CONCAT44(local_res8._4_4_,iVar31);
                                    uVar17 = FUN_18011de60(int_TypeInfo,&local_res8);
                                    uVar17 = System_String__Concat(pSVar15,STR___2710a28,uVar17,0);
                                    if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                                      (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar11,uVar17,
                                                 (pUVar11->klass->vtable)._75_set_text.method);
                                      if ((*ppHVar32 != (HouseDetailPanelViewCom_o *)0x0) &&
                                         (pUVar19 = 
                                                  HouseDetailPanelViewCom__get_UHygieneValue_Transform
                                                            (*ppHVar32,(MethodInfo *)0x0),
                                         pUVar19 != (UnityEngine_Transform_o *)0x0)) {
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar20 == (code *)0x0) {
                                            uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar17,0);
                                          }
                                          DAT_1826cda70 = pcVar20;
                                        }
                                        lVar14 = (*DAT_1826cda70)(pUVar19);
                                        if (lVar14 != 0) {
                                          UnityEngine_GameObject__SetActive(lVar14,1,0);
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
LAB_1806851cd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel$$ChargeFunction @ 180685490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel__ChargeFunction
               (HouseDetailPanel_o *__this,UnityEngine_UI_Button_o *btn,int32_t feets,
               MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f7c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f7c = '\x01';
  }
  lVar3 = FUN_18011e230(HouseDetailPanel_<>c__DisplayClass5_0_TypeInfo);
  if (lVar3 != 0) {
    *(int32_t *)(lVar3 + 0x10) = feets;
    *(HouseDetailPanel_o **)(lVar3 + 0x18) = __this;
    if ((btn != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar1 = (btn->fields).m_OnClick,
       pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
      pUVar1 = (btn->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_HouseDetailPanel_<>c__DisplayClass5_0_<ChargeFunction>b__0__;
      *(undefined8 *)(lVar4 + 0x10) =
           *Method_HouseDetailPanel_<>c__DisplayClass5_0_<ChargeFunction>b__0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar2;
      *(longlong *)(lVar4 + 0x20) = lVar3;
      if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel$$HidePanel @ 180685590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel__HidePanel(HouseDetailPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3fc6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c48 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fc6 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xa2,(MethodInfo *)0x0);
  return;
}


// ==== HouseDetailPanel$$.ctor @ 180685640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel___ctor(HouseDetailPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fa5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fa5 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).childGoList = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== HouseDetailPanel.<>c$$.cctor @ 1806856f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c___cctor(MethodInfo *method)

{
  HouseDetailPanel___c_o *pHVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fbd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5369c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fbd = '\x01';
  }
  pHVar1 = (HouseDetailPanel___c_o *)FUN_18011e230(HouseDetailPanel_<>c_TypeInfo);
  HouseDetailPanel_<>c_TypeInfo->static_fields->__9 = pHVar1;
  return;
}


// ==== HouseDetailPanel.<>c$$<OnWillShowPanel>b__2_2 @ 180685770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c__<OnWillShowPanel>b__2_2
               (HouseDetailPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3fb5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ef4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fb5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(pFVar2,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar2,STR_UI_Click_27109f0,(MethodInfo *)0x0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel.<>c__DisplayClass2_0$$<OnWillShowPanel>b__0 @ 1806858a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c__DisplayClass2_0__<OnWillShowPanel>b__0
               (HouseDetailPanel___c__DisplayClass2_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  HouseDetailPanel_o *pHVar2;
  HouseDetailPanelViewCom_o *__this_01;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3feb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5226c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3feb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pHVar2 = (__this->fields).__4__this;
    if ((pHVar2 != (HouseDetailPanel_o *)0x0) &&
       (__this_01 = (pHVar2->fields).viewCom, __this_01 != (HouseDetailPanelViewCom_o *)0x0)) {
      pUVar3 = HouseDetailPanelViewCom__get_UDChargePanel_Transform(__this_01,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x0001806859c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel.<>c__DisplayClass2_0$$<OnWillShowPanel>b__1 @ 180685a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c__DisplayClass2_0__<OnWillShowPanel>b__1
               (HouseDetailPanel___c__DisplayClass2_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  HouseDetailPanel_o *pHVar2;
  HouseDetailPanelViewCom_o *__this_01;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3fa4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52274 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fa4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pHVar2 = (__this->fields).__4__this;
    if ((pHVar2 != (HouseDetailPanel_o *)0x0) &&
       (__this_01 = (pHVar2->fields).viewCom, __this_01 != (HouseDetailPanelViewCom_o *)0x0)) {
      pUVar3 = HouseDetailPanelViewCom__get_UDChargePanel_Transform(__this_01,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000180685b23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel.<>c__DisplayClass2_0$$<OnWillShowPanel>b__3 @ 180685b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c__DisplayClass2_0__<OnWillShowPanel>b__3
               (HouseDetailPanel___c__DisplayClass2_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  HomeSystem_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  NightEventSystem_o *pNVar5;
  NightLabel_o *pNVar6;
  NightLabelConfig_o *pNVar7;
  FrameWork_AudioManager_o *__this_01;
  PlayerConf_o *pPVar8;
  undefined8 *puVar9;
  Il2CppClass *pIVar10;
  HouseConfig_o *pHVar11;
  System_Object_array *objs;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  Il2CppObject *pIVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  FrameWork_UIManager_o *__this_02;
  float fVar18;
  undefined4 local_res18 [4];
  
  if (DAT_1826c3ffd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52278 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ffd = '\x01';
  }
  pIVar10 = (Il2CppClass *)FUN_18011e230(HouseDetailPanel_<>c__DisplayClass2_1_TypeInfo);
  if (pIVar10 == (Il2CppClass *)0x0) goto LAB_180686083;
  (pIVar10->_1).namespaze = (char *)__this;
  __this_00 = (__this->fields).homeSystem;
  if ((__this_00 == (HomeSystem_o *)0x0) ||
     (pHVar11 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0),
     pHVar11 == (HouseConfig_o *)0x0)) goto LAB_180686083;
  *(float *)((longlong)&(pIVar10->_1).name + 4) = (float)(pHVar11->fields).houseValue;
  *(undefined4 *)&(pIVar10->_1).name = 0x1e;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     ((((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0 ||
        (pNVar5 = (pFVar4->fields).nightSystem, pNVar5 == (NightEventSystem_o *)0x0)) ||
       (pNVar6 = (pNVar5->fields)._curNightLabel, pNVar6 == (NightLabel_o *)0x0)) ||
      (pNVar7 = (pNVar6->fields).config, pNVar7 == (NightLabelConfig_o *)0x0)))) goto LAB_180686083;
  iVar2 = (pNVar7->fields).houseLevel;
  if (iVar2 == 1) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    fVar18 = (float)OptionValue_TypeInfo->static_fields->rendHouse1Price;
LAB_180685d48:
    *(float *)((longlong)&(pIVar10->_1).name + 4) = fVar18;
  }
  else {
    if (iVar2 == 2) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      iVar2 = OptionValue_TypeInfo->static_fields->rendHouse2Price;
LAB_180685cc1:
      fVar18 = (float)iVar2 * DAT_182366168;
      *(undefined4 *)&(pIVar10->_1).name = 0x5a;
      goto LAB_180685d48;
    }
    if (iVar2 == 3) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      iVar2 = OptionValue_TypeInfo->static_fields->rendHouse3Price;
      goto LAB_180685cc1;
    }
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar3->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_01,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
        (pPVar8 = (pFVar4->fields).PlayerConf, pPVar8 != (PlayerConf_o *)0x0)))) {
      fVar18 = *(float *)((longlong)&(pIVar10->_1).name + 4);
      pfVar1 = &(pPVar8->fields)._money;
      if (*pfVar1 <= fVar18 && fVar18 != *pfVar1) {
        __this_02 = (pFVar3->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 != (System_Object_array *)0x0) {
          if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR________2706ae8,(((pSVar13->obj).klass)->_1).element_class),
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
          pSVar13->m_Items[0] = STR________2706ae8;
          if ((pLVar12 != (LanguageTools_o *)0x0) &&
             (pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar16 != (System_String_o *)0x0) &&
               (lVar14 = FUN_18011e180(pSVar16,(((objs->obj).klass)->_1).element_class), lVar14 == 0
               )) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)objs->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar16;
            if (__this_02 != (FrameWork_UIManager_o *)0x0) goto LAB_180685f67;
          }
        }
      }
      else {
        __this_02 = (pFVar3->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar13 != (System_Object_array *)0x0) {
          if ((STR________0______26e60f0 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR________0______26e60f0,
                                     (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pSVar13->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar13->m_Items[0] = STR________0______26e60f0;
          local_res18[0] = *(undefined4 *)((longlong)&(pIVar10->_1).name + 4);
          pIVar15 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
          if ((pIVar15 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class),
             lVar14 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((uint)pSVar13->max_length < 2) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar13->m_Items[1] = pIVar15;
          if ((pLVar12 != (LanguageTools_o *)0x0) &&
             (pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar16 != (System_String_o *)0x0) &&
               (lVar14 = FUN_18011e180(pSVar16,(((objs->obj).klass)->_1).element_class), lVar14 == 0
               )) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)objs->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar16;
            pIVar15 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar9 = Method_HouseDetailPanel_<>c__DisplayClass2_1_<OnWillShowPanel>b__4__;
            pIVar15[1].klass =
                 (Il2CppClass *)
                 *Method_HouseDetailPanel_<>c__DisplayClass2_1_<OnWillShowPanel>b__4__;
            pIVar15[2].monitor = puVar9;
            pIVar15[2].klass = pIVar10;
            lVar14 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class);
            if (lVar14 == 0) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            objs->m_Items[1] = pIVar15;
            if (__this_02 != (FrameWork_UIManager_o *)0x0) {
LAB_180685f67:
              FrameWork_UIManager__ShowPanel(__this_02,0xc,true,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180686083:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel.<>c__DisplayClass2_1$$<OnWillShowPanel>b__4 @ 180686140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c__DisplayClass2_1__<OnWillShowPanel>b__4
               (HouseDetailPanel___c__DisplayClass2_1_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  NightEventSystem_o *pNVar6;
  NightLabel_o *pNVar7;
  HouseDetailPanel___c__DisplayClass2_0_o *pHVar8;
  HouseDetailPanel_o *pHVar9;
  HouseDetailPanelViewCom_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  UnityEngine_UI_Text_o *pUVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  Il2CppObject *pIVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  uint uVar18;
  int local_res18 [4];
  
  if (DAT_1826c3f7b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x522c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f7b = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pNVar6 = (pFVar5->fields).nightSystem, pNVar6 != (NightEventSystem_o *)0x0)) &&
     (pNVar7 = (pNVar6->fields)._curNightLabel, pNVar7 != (NightLabel_o *)0x0)) {
    piVar1 = &(pNVar7->fields).maxDays;
    *piVar1 = *piVar1 + (__this->fields).maxDays;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pNVar6 = (pFVar5->fields).nightSystem, pNVar6 != (NightEventSystem_o *)0x0 &&
        (pNVar7 = (pNVar6->fields)._curNightLabel, pNVar7 != (NightLabel_o *)0x0)))) {
      iVar2 = (pNVar7->fields).maxDays;
      iVar3 = (pNVar7->fields).continueDay;
      pHVar8 = (__this->fields).CS___8__locals1;
      if (((pHVar8 != (HouseDetailPanel___c__DisplayClass2_0_o *)0x0) &&
          (pHVar9 = (pHVar8->fields).__4__this, pHVar9 != (HouseDetailPanel_o *)0x0)) &&
         (__this_00 = (pHVar9->fields).viewCom, __this_00 != (HouseDetailPanelViewCom_o *)0x0)) {
        pUVar10 = HouseDetailPanelViewCom__get_UDaysRemainText_Text(__this_00,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar12 != (System_Object_array *)0x0) {
          if ((STR______26e5240 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(STR______26e5240,(((pSVar12->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pSVar12->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar12->m_Items[0] = STR______26e5240;
          if (pLVar11 != (LanguageTools_o *)0x0) {
            pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
            pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar12 != (System_Object_array *)0x0) {
              if ((STR__0___26e5a60 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(STR__0___26e5a60,(((pSVar12->obj).klass)->_1).element_class
                                        ), lVar13 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar12->m_Items[0] = STR__0___26e5a60;
              local_res18[0] = iVar2 - iVar3;
              pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
              if ((pIVar15 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar15,(((pSVar12->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((uint)pSVar12->max_length < 2) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar12->m_Items[1] = pIVar15;
              if (pLVar11 != (LanguageTools_o *)0x0) {
                pSVar16 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                uVar17 = System_String__Concat(pSVar14,STR___2710b88,pSVar16,0);
                if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                            (pUVar10,uVar17,(pUVar10->klass->vtable)._75_set_text.method);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                    __this_01 = (pFVar4->fields).m_MessageManager;
                    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    local_res18[0] = 0;
                    pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
                    if (pSVar12 != (System_Object_array *)0x0) {
                      if ((pIVar15 != (Il2CppObject *)0x0) &&
                         (lVar13 = FUN_18011e180(pIVar15,(((pSVar12->obj).klass)->_1).element_class)
                         , lVar13 == 0)) {
                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      if ((int)pSVar12->max_length == 0) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      pSVar12->m_Items[0] = pIVar15;
                      uVar18 = (uint)(__this->fields).totalProce ^ DAT_182367740;
                      uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      pIVar15 = (Il2CppObject *)System_Number__FormatSingle(uVar18,0,uVar17);
                      if ((pIVar15 != (Il2CppObject *)0x0) &&
                         (lVar13 = FUN_18011e180(pIVar15,(((pSVar12->obj).klass)->_1).element_class)
                         , lVar13 == 0)) {
                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      if ((uint)pSVar12->max_length < 2) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      pSVar12->m_Items[1] = pIVar15;
                      if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                        FrameWork_MessageManager__DelayDispatchMessage
                                  (__this_01,0xbb9,pSVar12,(MethodInfo *)0x0);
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


// ==== HouseDetailPanel.<>c__DisplayClass4_0$$<RefreshDetailInfo>b__0 @ 1806865b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c__DisplayClass4_0__<RefreshDetailInfo>b__0
               (HouseDetailPanel___c__DisplayClass4_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fba = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Pic_2703580,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        local_20 = 0;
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
        UnityEngine_UI_Image__set_sprite(lVar4,s,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel.<>c__DisplayClass5_0$$<ChargeFunction>b__0 @ 180686770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c__DisplayClass5_0__<ChargeFunction>b__0
               (HouseDetailPanel___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar5;
  System_Object_array *objs;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  float fVar13;
  int32_t local_res18 [2];
  
  if (DAT_1826c3f89 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52954 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f89 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180686afa;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0 ||
      (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)))) goto LAB_180686afa;
  fVar13 = (float)(__this->fields).feets;
  __this_01 = (pFVar2->fields).m_UIManager;
  pfVar1 = &(pPVar4->fields)._money;
  if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_180686afa;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR________2706ae8,(((pSVar7->obj).klass)->_1).element_class),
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
    pSVar7->m_Items[0] = STR________2706ae8;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180686afa;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar9;
    if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_180686afa;
    goto LAB_180686ab9;
  }
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar7 == (System_Object_array *)0x0) goto LAB_180686afa;
  if ((STR_________26e4d98 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(STR_________26e4d98,(((pSVar7->obj).klass)->_1).element_class),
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
  pSVar7->m_Items[0] = STR_________26e4d98;
  if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_180686afa;
  pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
  local_res18[0] = (__this->fields).feets;
  uVar10 = FUN_18011de60(int_TypeInfo,local_res18);
  pIVar11 = (Il2CppObject *)System_String__Concat(pSVar9,uVar10,0);
  if (objs == (System_Object_array *)0x0) goto LAB_180686afa;
  if ((pIVar11 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if ((int)objs->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  objs->m_Items[0] = pIVar11;
  pUVar12 = (__this->fields).__9__1;
  if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar12 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar5 = Method_HouseDetailPanel_<>c__DisplayClass5_0_<ChargeFunction>b__1__;
    (pUVar12->fields).super.super.method_ptr =
         *Method_HouseDetailPanel_<>c__DisplayClass5_0_<ChargeFunction>b__1__;
    (pUVar12->fields).super.super.method = (intptr_t)piVar5;
    (pUVar12->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__1 = pUVar12;
    if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1806869ac;
  }
  else {
LAB_1806869ac:
    lVar8 = FUN_18011e180(pUVar12,(((objs->obj).klass)->_1).element_class);
    if (lVar8 == 0) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar12;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
LAB_180686ab9:
    FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180686afa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanel.<>c__DisplayClass5_0$$<ChargeFunction>b__1 @ 180686b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanel_<>c__DisplayClass5_0__<ChargeFunction>b__1
               (HouseDetailPanel___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HouseDetailPanel_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  System_Object_array *pSVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3f5a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5295c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f5a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar6 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar5 != (System_Object_array *)0x0) {
      if (pIVar6 != (Il2CppObject *)0x0) {
        lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
      }
      if ((int)pSVar5->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar5->m_Items[0] = pIVar6;
      iVar1 = (__this->fields).feets;
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar6 = (Il2CppObject *)System_Number__FormatInt32(-iVar1,0,uVar8);
      if (pIVar6 != (Il2CppObject *)0x0) {
        lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
      }
      if ((uint)pSVar5->max_length < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar5->m_Items[1] = pIVar6;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar5,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) {
          HomeSystem__ChangeElectFeets(pHVar4,(__this->fields).feets,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            pHVar4 = (pFVar3->fields).GetHomeSystem;
            __this_01 = (__this->fields).__4__this;
            if (__this_01 != (HouseDetailPanel_o *)0x0) {
              HouseDetailPanel__RefreshDetailInfo(__this_01,(MethodInfo *)0x0);
              if (pHVar4 != (HomeSystem_o *)0x0) {
                HomeSystem__CheckHomeElectIsShow(pHVar4,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  __this_02 = (pFVar2->fields).m_UIManager;
                  pSVar5 = (System_Object_array *)
                           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                     (Method_System_Array_Empty<object>__);
                  if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(__this_02,7,false,pSVar5,(MethodInfo *)0x0);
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


