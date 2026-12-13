// ==== UCEmployeeTiaoXin.<>c__DisplayClass8_0$$<OpenPanel>b__4 @ 18097d880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeTiaoXin_<>c__DisplayClass8_0__<OpenPanel>b__4
               (UCEmployeeTiaoXin___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  Examination_o *__this_00;
  
  __this_00 = (Examination_o *)(__this->fields).__4__this;
  if (__this_00 == (Examination_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Examination__HidePanel(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== UCEmployeeTiaoXin$$set_curSalary @ 18098b150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeTiaoXin__set_curSalary(UCEmployeeTiaoXin_o *__this,int32_t value,MethodInfo *method)

{
  RecruitEmployeInfo_o *__this_00;
  UCEmployeeTiaoXinViewCom_o *pUVar1;
  int32_t iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  int32_t local_res10 [2];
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
  
  if (DAT_1826c50a5 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53f64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50a5 = '\x01';
  }
  (__this->fields)._curSalary = value;
  __this_00 = (__this->fields).employeeinfo;
  if (__this_00 != (RecruitEmployeInfo_o *)0x0) {
    iVar2 = RecruitEmployeInfo__GetMoodValueBySalary(__this_00,value,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).viewCom;
    if (pUVar1 == (UCEmployeeTiaoXinViewCom_o *)0x0) goto LAB_18098b488;
    pUVar3 = UCEmployeeTiaoXinViewCom__get_UEmotionChange_Text(pUVar1,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_18098b488;
    if ((STR____2705998 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR____2705998,(((pars->obj).klass)->_1).element_class), lVar4 == 0))
    {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pars->m_Items[0] = STR____2705998;
    if (__this_01 == (LanguageTools_o *)0x0) goto LAB_18098b488;
    pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
    local_res10[0] = iVar2;
    uVar6 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar7 = STR__0___1__26f5360;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694f60(&local_68,pSVar5,uVar6);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_48,0);
    if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18098b488;
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
              (pUVar3,uVar7,(pUVar3->klass->vtable)._75_set_text.method);
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar12 = (float)iVar2;
    if ((OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.x <= fVar12) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (fVar12 < (OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.y) {
        pUVar1 = (__this->fields).viewCom;
        if ((pUVar1 == (UCEmployeeTiaoXinViewCom_o *)0x0) ||
           (pUVar3 = UCEmployeeTiaoXinViewCom__get_UEmotionChange_Text(pUVar1,(MethodInfo *)0x0),
           pUVar3 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18098b488;
        uVar8 = _DAT_182366ff0;
        uVar9 = _UNK_182366ff4;
        uVar10 = _UNK_182366ff8;
        uVar11 = _UNK_182366ffc;
        goto LAB_18098b3a3;
      }
    }
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.x <= fVar12) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (fVar12 < (OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.y) {
        pUVar1 = (__this->fields).viewCom;
        if ((pUVar1 == (UCEmployeeTiaoXinViewCom_o *)0x0) ||
           (pUVar3 = UCEmployeeTiaoXinViewCom__get_UEmotionChange_Text(pUVar1,(MethodInfo *)0x0),
           uVar8 = _DAT_182367050, uVar9 = _UNK_182367054, uVar10 = _UNK_182367058,
           uVar11 = _UNK_18236705c, pUVar3 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18098b488;
        goto LAB_18098b3a3;
      }
    }
    pUVar1 = (__this->fields).viewCom;
    if ((pUVar1 != (UCEmployeeTiaoXinViewCom_o *)0x0) &&
       (pUVar3 = UCEmployeeTiaoXinViewCom__get_UEmotionChange_Text(pUVar1,(MethodInfo *)0x0),
       pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
      uVar8 = _DAT_182366fb0;
      uVar9 = _UNK_182366fb4;
      uVar10 = _UNK_182366fb8;
      uVar11 = _UNK_182366fbc;
LAB_18098b3a3:
      local_68 = CONCAT44(uVar9,uVar8);
      uStack_60 = CONCAT44(uVar11,uVar10);
      (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                (pUVar3,&local_68,(pUVar3->klass->vtable)._23_set_color.method);
      return;
    }
  }
LAB_18098b488:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeTiaoXin$$OpenPanel @ 18098b4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeTiaoXin__OpenPanel
               (UCEmployeeTiaoXin_o *__this,EmployeeMgrPanel_o *_employeeMgrPanel,
               RecruitEmployeInfo_o *_info,int32_t index,MethodInfo *method)

{
  int32_t iVar1;
  RecruitEmployeInfo_o *pRVar2;
  EmployeeMgrPanel_o *pEVar3;
  OnlineShopPanel_o *pOVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  undefined8 *puVar6;
  intptr_t *piVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  code *pcVar10;
  longlong lVar11;
  UCEmployeeTiaoXinViewCom_o *pUVar12;
  UnityEngine_UI_Text_o *pUVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  System_String_o *pSVar18;
  UnityEngine_UI_Button_o *pUVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  int32_t local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c50a6 == '\0') {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53f5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50a6 = '\x01';
  }
  pIVar9 = (Il2CppObject *)FUN_18011e230(UCEmployeeTiaoXin_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar9 != (Il2CppObject *)0x0) {
    pIVar9[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar9[1].monitor = index;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(__this);
    if (lVar11 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(lVar11,1);
      pUVar12 = (UCEmployeeTiaoXinViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
      (__this->fields).viewCom = pUVar12;
      (__this->fields).mgrPanel = _employeeMgrPanel;
      (__this->fields).employeeinfo = _info;
      if (pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) {
        pUVar13 = UCEmployeeTiaoXinViewCom__get_UDaySalay_Text(pUVar12,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 != (System_Object_array *)0x0) {
          if ((STR______26ee528 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(STR______26ee528,(((pSVar15->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar15->m_Items[0] = STR______26ee528;
          if (pLVar14 != (LanguageTools_o *)0x0) {
            pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
            pRVar2 = (__this->fields).employeeinfo;
            if (pRVar2 != (RecruitEmployeInfo_o *)0x0) {
              local_68[0] = (pRVar2->fields).salary;
              uVar17 = FUN_18011de60(int_TypeInfo,local_68);
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar15 != (System_Object_array *)0x0) {
                if ((STR____26eea18 != (Il2CppObject *)0x0) &&
                   (lVar11 = FUN_18011e180(STR____26eea18,(((pSVar15->obj).klass)->_1).element_class
                                          ), lVar11 == 0)) {
                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                pSVar15->m_Items[0] = STR____26eea18;
                if (pLVar14 != (LanguageTools_o *)0x0) {
                  pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                  uVar8 = STR__0____1__2__26ee840;
                  local_60 = 0;
                  uStack_58 = 0;
                  local_50 = 0;
                  uStack_48 = 0;
                  FUN_181695030(&local_60,pSVar16,uVar17,pSVar18);
                  local_38 = (undefined4)local_60;
                  uStack_34 = local_60._4_4_;
                  uStack_30 = (undefined4)uStack_58;
                  uStack_2c = uStack_58._4_4_;
                  local_28 = (undefined4)local_50;
                  uStack_24 = local_50._4_4_;
                  uStack_20 = (undefined4)uStack_48;
                  uStack_1c = uStack_48._4_4_;
                  uVar17 = System_String__FormatHelper(0,uVar8,&local_38,0);
                  if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                              (pUVar13,uVar17,(pUVar13->klass->vtable)._75_set_text.method);
                    pUVar12 = (__this->fields).viewCom;
                    if ((pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) &&
                       (pUVar13 = UCEmployeeTiaoXinViewCom__get_UEmotionChange_Text
                                            (pUVar12,(MethodInfo *)0x0),
                       pUVar13 != (UnityEngine_UI_Text_o *)0x0)) {
                      (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                                (pUVar13,string_TypeInfo->static_fields->Empty);
                      pRVar2 = (__this->fields).employeeinfo;
                      if (pRVar2 != (RecruitEmployeInfo_o *)0x0) {
                        UCEmployeeTiaoXin__set_curSalary
                                  (__this,(pRVar2->fields).salary,(MethodInfo *)0x0);
                        pUVar12 = (__this->fields).viewCom;
                        if (pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) {
                          pUVar13 = UCEmployeeTiaoXinViewCom__get_UInputText_Text
                                              (pUVar12,(MethodInfo *)0x0);
                          iVar1 = (__this->fields)._curSalary;
                          uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar17 = System_Number__FormatInt32(iVar1,0,uVar17,0);
                          if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar13,uVar17,(pUVar13->klass->vtable)._75_set_text.method);
                            pUVar12 = (__this->fields).viewCom;
                            if (pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) {
                              pUVar19 = UCEmployeeTiaoXinViewCom__get_UAutoBtn_Button
                                                  (pUVar12,(MethodInfo *)0x0);
                              pUVar20 = (UnityEngine_Events_UnityAction_o *)
                                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              piVar7 = 
                              Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__0__;
                              (pUVar20->fields).super.super.method_ptr =
                                   *Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__0__;
                              (pUVar20->fields).super.super.method = (intptr_t)piVar7;
                              (pUVar20->fields).super.super.m_target = pIVar9;
                              pEVar3 = (__this->fields).mgrPanel;
                              if ((pEVar3 != (EmployeeMgrPanel_o *)0x0) &&
                                 (pOVar4 = (pEVar3->fields).onlineShopPanel,
                                 pOVar4 != (OnlineShopPanel_o *)0x0)) {
                                Extension__ButtonScaleClick
                                          (pUVar19,pUVar20,(pOVar4->fields).buttonClickAudio,
                                           (MethodInfo *)0x0);
                                pUVar12 = (__this->fields).viewCom;
                                if ((pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) &&
                                   ((pUVar19 = UCEmployeeTiaoXinViewCom__get_UReduceBtn_Button
                                                         (pUVar12,(MethodInfo *)0x0),
                                    pUVar19 != (UnityEngine_UI_Button_o *)0x0 &&
                                    ((pUVar19->fields).m_OnClick !=
                                     (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)))) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                                  pUVar12 = (__this->fields).viewCom;
                                  if ((pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) &&
                                     (pUVar19 = UCEmployeeTiaoXinViewCom__get_UReduceBtn_Button
                                                          (pUVar12,(MethodInfo *)0x0),
                                     pUVar19 != (UnityEngine_UI_Button_o *)0x0)) {
                                    pUVar5 = (pUVar19->fields).m_OnClick;
                                    lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar6 = 
                                    Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__1__;
                                    *(undefined8 *)(lVar11 + 0x10) =
                                         *
                                         Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__1__
                                    ;
                                    *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                    *(Il2CppObject **)(lVar11 + 0x20) = pIVar9;
                                    if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar11,0);
                                      pUVar12 = (__this->fields).viewCom;
                                      if (((pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) &&
                                          (pUVar19 = UCEmployeeTiaoXinViewCom__get_UAddBtn_Button
                                                               (pUVar12,(MethodInfo *)0x0),
                                          pUVar19 != (UnityEngine_UI_Button_o *)0x0)) &&
                                         ((pUVar19->fields).m_OnClick !=
                                          (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                                        pUVar12 = (__this->fields).viewCom;
                                        if ((pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) &&
                                           (pUVar19 = UCEmployeeTiaoXinViewCom__get_UAddBtn_Button
                                                                (pUVar12,(MethodInfo *)0x0),
                                           pUVar19 != (UnityEngine_UI_Button_o *)0x0)) {
                                          pUVar5 = (pUVar19->fields).m_OnClick;
                                          lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar6 = 
                                          Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__2__
                                          ;
                                          *(undefined8 *)(lVar11 + 0x10) =
                                               *
                                               Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__2__
                                          ;
                                          *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                          *(Il2CppObject **)(lVar11 + 0x20) = pIVar9;
                                          if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar5,lVar11,0);
                                            pUVar12 = (__this->fields).viewCom;
                                            if (pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) {
                                              pUVar19 = 
                                                  UCEmployeeTiaoXinViewCom__get_UYesButton_Button
                                                            (pUVar12,(MethodInfo *)0x0);
                                              pUVar20 = (UnityEngine_Events_UnityAction_o *)
                                                        FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              piVar7 = 
                                              Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__3__
                                              ;
                                              (pUVar20->fields).super.super.method_ptr =
                                                   *
                                                  Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__3__
                                              ;
                                              (pUVar20->fields).super.super.method =
                                                   (intptr_t)piVar7;
                                              (pUVar20->fields).super.super.m_target = pIVar9;
                                              pEVar3 = (__this->fields).mgrPanel;
                                              if ((pEVar3 != (EmployeeMgrPanel_o *)0x0) &&
                                                 (pOVar4 = (pEVar3->fields).onlineShopPanel,
                                                 pOVar4 != (OnlineShopPanel_o *)0x0)) {
                                                Extension__ButtonScaleClick
                                                          (pUVar19,pUVar20,
                                                           (pOVar4->fields).buttonClickAudio,
                                                           (MethodInfo *)0x0);
                                                pUVar12 = (__this->fields).viewCom;
                                                if (pUVar12 != (UCEmployeeTiaoXinViewCom_o *)0x0) {
                                                  pUVar19 = 
                                                  UCEmployeeTiaoXinViewCom__get_UNoButton_Button
                                                            (pUVar12,(MethodInfo *)0x0);
                                                  pUVar20 = (UnityEngine_Events_UnityAction_o *)
                                                            FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar7 = 
                                                  Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__4__
                                                  ;
                                                  (pUVar20->fields).super.super.method_ptr =
                                                       *
                                                  Method_UCEmployeeTiaoXin_<>c__DisplayClass8_0_<OpenPanel>b__4__
                                                  ;
                                                  (pUVar20->fields).super.super.method =
                                                       (intptr_t)piVar7;
                                                  (pUVar20->fields).super.super.m_target = pIVar9;
                                                  pEVar3 = (__this->fields).mgrPanel;
                                                  if ((pEVar3 != (EmployeeMgrPanel_o *)0x0) &&
                                                     (pOVar4 = (pEVar3->fields).onlineShopPanel,
                                                     pOVar4 != (OnlineShopPanel_o *)0x0)) {
                                                    Extension__ButtonScaleClick
                                                              (pUVar19,pUVar20,
                                                               (pOVar4->fields).buttonClickAudio,
                                                               (MethodInfo *)0x0);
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


// ==== UCEmployeeTiaoXin.<>c__DisplayClass8_0$$<OpenPanel>b__0 @ 18098bb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeTiaoXin_<>c__DisplayClass8_0__<OpenPanel>b__0
               (UCEmployeeTiaoXin___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  UCEmployeeTiaoXin_o *pUVar1;
  RecruitEmployeInfo_o *__this_00;
  UCEmployeeTiaoXinViewCom_o *__this_01;
  int32_t iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).__4__this;
  if ((pUVar1 != (UCEmployeeTiaoXin_o *)0x0) &&
     (__this_00 = (pUVar1->fields).employeeinfo, __this_00 != (RecruitEmployeInfo_o *)0x0)) {
    iVar2 = RecruitEmployeInfo__get_ExpectSalary(__this_00,(MethodInfo *)0x0);
    UCEmployeeTiaoXin__set_curSalary(pUVar1,iVar2,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).__4__this;
    if ((pUVar1 != (UCEmployeeTiaoXin_o *)0x0) &&
       (__this_01 = (pUVar1->fields).viewCom, __this_01 != (UCEmployeeTiaoXinViewCom_o *)0x0)) {
      pUVar3 = UCEmployeeTiaoXinViewCom__get_UInputText_Text(__this_01,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).__4__this;
      if (pUVar1 != (UCEmployeeTiaoXin_o *)0x0) {
        iVar2 = (pUVar1->fields)._curSalary;
        uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar4 = System_Number__FormatInt32(iVar2,0,uVar4,0);
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018098bbae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,uVar4,(pUVar3->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeTiaoXin.<>c__DisplayClass8_0$$<OpenPanel>b__1 @ 18098bbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeTiaoXin_<>c__DisplayClass8_0__<OpenPanel>b__1
               (UCEmployeeTiaoXin___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UCEmployeeTiaoXin_o *pUVar2;
  UCEmployeeTiaoXinViewCom_o *__this_00;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  
  pUVar2 = (__this->fields).__4__this;
  if (pUVar2 != (UCEmployeeTiaoXin_o *)0x0) {
    UCEmployeeTiaoXin__set_curSalary(pUVar2,(pUVar2->fields)._curSalary + -5,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).__4__this;
    if (pUVar2 != (UCEmployeeTiaoXin_o *)0x0) {
      if ((pUVar2->fields)._curSalary < 0x32) {
        UCEmployeeTiaoXin__set_curSalary(pUVar2,0x32,(MethodInfo *)0x0);
      }
      pUVar2 = (__this->fields).__4__this;
      if ((pUVar2 != (UCEmployeeTiaoXin_o *)0x0) &&
         (__this_00 = (pUVar2->fields).viewCom, __this_00 != (UCEmployeeTiaoXinViewCom_o *)0x0)) {
        pUVar3 = UCEmployeeTiaoXinViewCom__get_UInputText_Text(__this_00,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).__4__this;
        if (pUVar2 != (UCEmployeeTiaoXin_o *)0x0) {
          iVar1 = (pUVar2->fields)._curSalary;
          uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar4 = System_Number__FormatInt32(iVar1,0,uVar4,0);
          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018098bc60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                      (pUVar3,uVar4,(pUVar3->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeTiaoXin.<>c__DisplayClass8_0$$<OpenPanel>b__2 @ 18098bc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeTiaoXin_<>c__DisplayClass8_0__<OpenPanel>b__2
               (UCEmployeeTiaoXin___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UCEmployeeTiaoXin_o *pUVar2;
  UCEmployeeTiaoXinViewCom_o *__this_00;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  
  pUVar2 = (__this->fields).__4__this;
  if (pUVar2 != (UCEmployeeTiaoXin_o *)0x0) {
    UCEmployeeTiaoXin__set_curSalary(pUVar2,(pUVar2->fields)._curSalary + 5,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).__4__this;
    if ((pUVar2 != (UCEmployeeTiaoXin_o *)0x0) &&
       (__this_00 = (pUVar2->fields).viewCom, __this_00 != (UCEmployeeTiaoXinViewCom_o *)0x0)) {
      pUVar3 = UCEmployeeTiaoXinViewCom__get_UInputText_Text(__this_00,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).__4__this;
      if (pUVar2 != (UCEmployeeTiaoXin_o *)0x0) {
        iVar1 = (pUVar2->fields)._curSalary;
        uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar4 = System_Number__FormatInt32(iVar1,0,uVar4,0);
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018098bcf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,uVar4,(pUVar3->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeTiaoXin.<>c__DisplayClass8_0$$<OpenPanel>b__3 @ 18098bd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeTiaoXin_<>c__DisplayClass8_0__<OpenPanel>b__3
               (UCEmployeeTiaoXin___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  Examination_o *__this_00;
  UCEmployeeTiaoXin_o *pUVar1;
  RecruitEmployeInfo_o *__this_01;
  EmployeeMgrPanel_o *__this_02;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_03;
  bool bVar3;
  TransitionPanel_o *pTVar4;
  longlong *plVar5;
  LanguageTools_o *__this_04;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 local_res8 [2];
  
  if (DAT_1826c5120 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5120 = '\x01';
  }
  __this_00 = (Examination_o *)(__this->fields).__4__this;
  if (__this_00 != (Examination_o *)0x0) {
    Examination__HidePanel(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).__4__this;
    if ((pUVar1 != (UCEmployeeTiaoXin_o *)0x0) &&
       (__this_01 = (pUVar1->fields).employeeinfo, __this_01 != (RecruitEmployeInfo_o *)0x0)) {
      bVar3 = RecruitEmployeInfo__SetSalary
                        (__this_01,(pUVar1->fields)._curSalary,false,(MethodInfo *)0x0);
      if (bVar3) {
        pUVar1 = (__this->fields).__4__this;
        if ((pUVar1 != (UCEmployeeTiaoXin_o *)0x0) &&
           (__this_02 = (pUVar1->fields).mgrPanel, __this_02 != (EmployeeMgrPanel_o *)0x0)) {
          EmployeeMgrPanel__UpdateIndexData
                    (__this_02,(__this->fields).index,(pUVar1->fields).employeeinfo,
                     (MethodInfo *)0x0);
          return;
        }
      }
      else {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_03 = (pFVar2->fields).m_UIManager, __this_03 != (FrameWork_UIManager_o *)0x0)) {
          pTVar4 = FrameWork_UIManager__GetPanel<TransitionPanel>
                             (__this_03,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_04 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR_________________26ee050 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR_________________26ee050,
                                      (((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)pars->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pars->m_Items[0] = STR_________________26ee050;
            if ((__this_04 != (LanguageTools_o *)0x0) &&
               (pSVar7 = LanguageTools__GetLanguage(__this_04,pars,(MethodInfo *)0x0),
               plVar5 != (longlong *)0x0)) {
              if ((pSVar7 != (System_String_o *)0x0) &&
                 (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)plVar5[3] == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar5[4] = (longlong)pSVar7;
              local_res8[0] = 1;
              lVar6 = FUN_18011de60(int_TypeInfo,local_res8);
              if ((lVar6 != 0) &&
                 (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if (*(uint *)(plVar5 + 3) < 2) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar5[5] = lVar6;
              if (pTVar4 != (TransitionPanel_o *)0x0) {
                (*(pTVar4->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar4,plVar5,(pTVar4->klass->vtable)._10_ShowPanel.method);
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


