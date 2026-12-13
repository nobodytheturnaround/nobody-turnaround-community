// ==== FeedbackPanel.<<OnInit>b__20_9>d$$MoveNext @ 18001dae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel_<<OnInit>b__20_9>d__MoveNext
               (FeedbackPanel___OnInit_b__20_9_d_o *__this,MethodInfo *method)

{
  FUN_1808dbd80(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FeedbackPanel.<HidePanel>d__19$$MoveNext @ 18001daf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel_<HidePanel>d__19__MoveNext
               (FeedbackPanel__HidePanel_d__19_o *__this,MethodInfo *method)

{
  FUN_1808dca70(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FeedbackPanel.<ShowPanel>d__21$$MoveNext @ 18001db00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel_<ShowPanel>d__21__MoveNext
               (FeedbackPanel__ShowPanel_d__21_o *__this,MethodInfo *method)

{
  FUN_1808dcdd0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FeedbackPanel$$HidePanel @ 1808daa00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__HidePanel(FeedbackPanel_o *__this,MethodInfo *method)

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
  FeedbackPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d25 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2371c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d25 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1808daabb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808daabb:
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
  FUN_180c1eb80(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FeedbackPanel_<HidePanel>d__19>__
               );
  return;
}


// ==== FeedbackPanel$$OnInit @ 1808dab20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__OnInit(FeedbackPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  undefined8 *puVar6;
  UnityEngine_UI_InputField_o *pUVar7;
  UnityEngine_UI_InputField_OnChangeEvent_o *pUVar8;
  code *pcVar9;
  UnityEngine_GameObject_o *pUVar10;
  longlong lVar11;
  undefined8 uVar12;
  bool isShow;
  
  if (DAT_1826c4c84 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23720 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c84 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808db253;
  pUVar2 = (__this->fields).discordBtn;
  if ((pFVar1->fields).CurLanguage == 1) {
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
      Extension__SetVisable(pUVar10,false,(MethodInfo *)0x0);
    }
    pUVar2 = (__this->fields).douyuBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808db253;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
    Extension__SetVisable(pUVar10,true,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).baiduBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808db253;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
    isShow = true;
  }
  else {
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
      Extension__SetVisable(pUVar10,true,(MethodInfo *)0x0);
    }
    pUVar2 = (__this->fields).douyuBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808db253;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
    Extension__SetVisable(pUVar10,false,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).baiduBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808db253;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
    isShow = false;
  }
  Extension__SetVisable(pUVar10,isShow,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).douyuBtn;
  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pUVar2 = (__this->fields).douyuBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar3 = (pUVar2->fields).m_OnClick;
      lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar6 = Method_FeedbackPanel_<OnInit>b__20_0__;
      *(undefined8 *)(lVar11 + 0x10) = *Method_FeedbackPanel_<OnInit>b__20_0__;
      *(undefined8 **)(lVar11 + 0x28) = puVar6;
      *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar11,0);
        pUVar2 = (__this->fields).baiduBtn;
        if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar3 = (pUVar2->fields).m_OnClick,
           pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
          pUVar2 = (__this->fields).baiduBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar3 = (pUVar2->fields).m_OnClick;
            lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar6 = Method_FeedbackPanel_<OnInit>b__20_1__;
            *(undefined8 *)(lVar11 + 0x10) = *Method_FeedbackPanel_<OnInit>b__20_1__;
            *(undefined8 **)(lVar11 + 0x28) = puVar6;
            *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
            if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar11,0);
              pUVar2 = (__this->fields).discordBtn;
              if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar2->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                pUVar2 = (__this->fields).discordBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar6 = Method_FeedbackPanel_<OnInit>b__20_2__;
                  *(undefined8 *)(lVar11 + 0x10) = *Method_FeedbackPanel_<OnInit>b__20_2__;
                  *(undefined8 **)(lVar11 + 0x28) = puVar6;
                  *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
                  if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar11,0);
                    pUVar2 = (__this->fields).closeBtn;
                    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pUVar2 = (__this->fields).closeBtn;
                      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar6 = Method_FeedbackPanel_<OnInit>b__20_3__;
                        *(undefined8 *)(lVar11 + 0x10) = *Method_FeedbackPanel_<OnInit>b__20_3__;
                        *(undefined8 **)(lVar11 + 0x28) = puVar6;
                        *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar11,0);
                          pUVar4 = (__this->fields).yijianToggle;
                          if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
                             (pUVar5 = (pUVar4->fields).onValueChanged,
                             pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                            pUVar4 = (__this->fields).yijianToggle;
                            if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                              pUVar5 = (pUVar4->fields).onValueChanged;
                              lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                              puVar6 = Method_FeedbackPanel_<OnInit>b__20_4__;
                              *(undefined8 *)(lVar11 + 0x10) =
                                   *Method_FeedbackPanel_<OnInit>b__20_4__;
                              *(undefined8 **)(lVar11 + 0x28) = puVar6;
                              *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
                              if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                                puVar6 = (undefined8 *)
                                         **(undefined8 **)
                                           (*(longlong *)
                                             (
                                             Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                             + 0x18) + 0xc0);
                                uVar12 = (*(code *)*puVar6)(lVar11,puVar6);
                                UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar12,0);
                                pUVar4 = (__this->fields).bugToggle;
                                if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                   (pUVar5 = (pUVar4->fields).onValueChanged,
                                   pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                                  pUVar4 = (__this->fields).bugToggle;
                                  if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                                    pUVar5 = (pUVar4->fields).onValueChanged;
                                    lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                    puVar6 = Method_FeedbackPanel_<OnInit>b__20_5__;
                                    *(undefined8 *)(lVar11 + 0x10) =
                                         *Method_FeedbackPanel_<OnInit>b__20_5__;
                                    *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                    *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
                                    if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                                      puVar6 = (undefined8 *)
                                               **(undefined8 **)
                                                 (*(longlong *)
                                                   (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                      uVar12 = (*(code *)*puVar6)(lVar11,puVar6);
                                      UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar12,0);
                                      pUVar7 = (__this->fields).qqInputField;
                                      if ((pUVar7 != (UnityEngine_UI_InputField_o *)0x0) &&
                                         (pUVar8 = (pUVar7->fields).m_OnValueChanged,
                                         pUVar8 != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0)
                                         ) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar8,0);
                                        pUVar7 = (__this->fields).qqInputField;
                                        if (pUVar7 != (UnityEngine_UI_InputField_o *)0x0) {
                                          pUVar8 = (pUVar7->fields).m_OnValueChanged;
                                          lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                          puVar6 = Method_FeedbackPanel_<OnInit>b__20_6__;
                                          *(undefined8 *)(lVar11 + 0x10) =
                                               *Method_FeedbackPanel_<OnInit>b__20_6__;
                                          *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                          *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
                                          if (pUVar8 != (UnityEngine_UI_InputField_OnChangeEvent_o *
                                                        )0x0) {
                                            puVar6 = (undefined8 *)
                                                     **(undefined8 **)
                                                       (*(longlong *)
                                                         (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                            uVar12 = (*(code *)*puVar6)(lVar11,puVar6);
                                            UnityEngine_Events_UnityEventBase__AddCall
                                                      (pUVar8,uVar12,0);
                                            pUVar7 = (__this->fields).emailInputField;
                                            if ((pUVar7 != (UnityEngine_UI_InputField_o *)0x0) &&
                                               (pUVar8 = (pUVar7->fields).m_OnValueChanged,
                                               pUVar8 != (UnityEngine_UI_InputField_OnChangeEvent_o
                                                          *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar8,0);
                                              pUVar7 = (__this->fields).emailInputField;
                                              if (pUVar7 != (UnityEngine_UI_InputField_o *)0x0) {
                                                pUVar8 = (pUVar7->fields).m_OnValueChanged;
                                                lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                                puVar6 = Method_FeedbackPanel_<OnInit>b__20_7__;
                                                *(undefined8 *)(lVar11 + 0x10) =
                                                     *Method_FeedbackPanel_<OnInit>b__20_7__;
                                                *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                                *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
                                                if (pUVar8 != (
                                                  UnityEngine_UI_InputField_OnChangeEvent_o *)0x0) {
                                                  puVar6 = (undefined8 *)
                                                           **(undefined8 **)
                                                             (*(longlong *)
                                                               (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar12 = (*(code *)*puVar6)(lVar11,puVar6);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar8,uVar12,0);
                                                  pUVar7 = (__this->fields).contentField;
                                                  if ((pUVar7 != (UnityEngine_UI_InputField_o *)0x0)
                                                     && (pUVar8 = (pUVar7->fields).m_OnValueChanged,
                                                        pUVar8 != (
                                                  UnityEngine_UI_InputField_OnChangeEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar8,0);
                                                  pUVar7 = (__this->fields).contentField;
                                                  if (pUVar7 != (UnityEngine_UI_InputField_o *)0x0)
                                                  {
                                                    pUVar8 = (pUVar7->fields).m_OnValueChanged;
                                                    lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                                  puVar6 = Method_FeedbackPanel_<OnInit>b__20_8__;
                                                  *(undefined8 *)(lVar11 + 0x10) =
                                                       *Method_FeedbackPanel_<OnInit>b__20_8__;
                                                  *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                                  *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
                                                  if (pUVar8 != (
                                                  UnityEngine_UI_InputField_OnChangeEvent_o *)0x0) {
                                                    puVar6 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar12 = (*(code *)*puVar6)(lVar11,puVar6);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar8,uVar12,0);
                                                  pUVar2 = (__this->fields).fasongBtn;
                                                  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar3 = (pUVar2->fields).m_OnClick,
                                                     pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar3,0);
                                                  pUVar2 = (__this->fields).fasongBtn;
                                                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar3 = (pUVar2->fields).m_OnClick;
                                                    lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = Method_FeedbackPanel_<OnInit>b__20_9__;
                                                  *(undefined8 *)(lVar11 + 0x10) =
                                                       *Method_FeedbackPanel_<OnInit>b__20_9__;
                                                  *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                                  *(FeedbackPanel_o **)(lVar11 + 0x20) = __this;
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,lVar11,0);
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
LAB_1808db253:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FeedbackPanel$$ShowPanel @ 1808db2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__ShowPanel(FeedbackPanel_o *__this,MethodInfo *method)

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
  FeedbackPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ce1 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23734 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce1 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1808db38b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808db38b:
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
  FUN_180c1ec70(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FeedbackPanel_<ShowPanel>d__21>__
               );
  return;
}


// ==== FeedbackPanel$$PostFeedback @ 1808db3f0

/* WARNING: Removing unreachable block (ram,0x0001808db813) */
/* WARNING: Removing unreachable block (ram,0x0001808db7fd) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FeedbackPanel__PostFeedback(FeedbackPanel_Feedback_o *info,MethodInfo *method)

{
  byte bVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  int local_98 [4];
  int *local_88;
  longlong *local_80;
  longlong *local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4ccf == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2372c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ccf = '\x01';
  }
  local_88 = local_98;
  uVar2 = UnityEngine_JsonUtility__ToJson(info,0,0);
  plVar3 = (longlong *)System_Text_Encoding__get_UTF8(0);
  if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = (**(code **)(*plVar3 + 0x250))(plVar3,uVar2,*(undefined8 *)(*plVar3 + 600));
  if ((((System_Net_WebRequest_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Net_WebRequest_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar3 = (longlong *)
           System_Net_WebRequest__Create(STR_http___47_108_189_21_8666_api_feedba_2700d40,0);
  if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (System_Net_HttpWebRequest_TypeInfo->_2).typeHierarchyDepth;
  if ((*(byte *)(*plVar3 + 0x128) < bVar1) ||
     (*(System_Net_HttpWebRequest_c **)(*(longlong *)(*plVar3 + 200) + -8 + (ulonglong)bVar1 * 8) !=
      System_Net_HttpWebRequest_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(plVar3);
  }
  local_78 = plVar3;
  (**(code **)(*plVar3 + 0x220))
            (plVar3,STR_application_x_www_form_urlencoded_27006f0,*(undefined8 *)(*plVar3 + 0x228));
  (**(code **)(*plVar3 + 0x1d0))(plVar3,STR_POST_2700740,*(undefined8 *)(*plVar3 + 0x1d8));
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar3 + 0x210))
            (plVar3,(longlong)*(int *)(lVar4 + 0x18),*(undefined8 *)(*plVar3 + 0x218));
  plVar5 = (longlong *)(**(code **)(*plVar3 + 0x280))(plVar3,*(undefined8 *)(*plVar3 + 0x288));
  local_80 = plVar5;
  if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar5 + 0x2f0))
            (plVar5,lVar4,0,*(undefined4 *)(lVar4 + 0x18),*(undefined8 *)(*plVar5 + 0x2f8));
  iVar7 = 0;
  local_98[0] = 0x61;
  FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar5);
  if (local_98[0] == 0x61) {
    iVar7 = -1;
  }
  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x290))(plVar3,*(undefined8 *)(*plVar3 + 0x298));
  if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (System_Net_HttpWebResponse_TypeInfo->_2).typeHierarchyDepth;
  if ((*(byte *)(*plVar3 + 0x128) < bVar1) ||
     (*(System_Net_HttpWebResponse_c **)(*(longlong *)(*plVar3 + 200) + -8 + (ulonglong)bVar1 * 8)
      != System_Net_HttpWebResponse_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(plVar3);
  }
  lVar4 = (**(code **)(*plVar3 + 0x1e0))(plVar3,*(undefined8 *)(*plVar3 + 0x1e8));
  local_80 = (longlong *)lVar4;
  plVar3 = (longlong *)FUN_18011e230(System_IO_StreamReader_TypeInfo);
  System_IO_StreamReader___ctor(plVar3,lVar4,0);
  if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = (**(code **)(*plVar3 + 0x1f0))(plVar3,*(undefined8 *)(*plVar3 + 0x1f8));
  if (lVar6 == STR_OK_2700d28) {
    bVar8 = true;
  }
  else if (((lVar6 == 0) || (STR_OK_2700d28 == 0)) ||
          (iVar9 = *(int *)(lVar6 + 0x10), iVar9 != *(int *)(STR_OK_2700d28 + 0x10))) {
LAB_1808db775:
    bVar8 = false;
  }
  else {
    plVar3 = (longlong *)(lVar6 + 0x14);
    plVar5 = (longlong *)(STR_OK_2700d28 + 0x14);
    if (0xb < iVar9) {
      do {
        if (((*plVar3 != *plVar5) ||
            (*(longlong *)((lVar6 - STR_OK_2700d28) + 8 + (longlong)plVar5) != plVar5[1])) ||
           (*(longlong *)((lVar6 - STR_OK_2700d28) + 0x10 + (longlong)plVar5) != plVar5[2]))
        goto LAB_1808db775;
        plVar3 = plVar3 + 3;
        plVar5 = plVar5 + 3;
        iVar9 = iVar9 + -0xc;
      } while (0xb < iVar9);
    }
    if (0 < iVar9) {
      lVar6 = (longlong)plVar5 - (longlong)plVar3;
      do {
        if ((int)*plVar3 != *(int *)(lVar6 + (longlong)plVar3)) break;
        plVar3 = (longlong *)((longlong)plVar3 + 4);
        iVar9 = iVar9 + -2;
      } while (0 < iVar9);
    }
    bVar8 = iVar9 < 1;
  }
  local_98[(longlong)iVar7 + 1] = 0x9f;
  if (lVar4 != 0) {
    FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar4);
  }
  if ((iVar7 + 1 == -1) || (local_98[iVar7 + 1] != 0x9f)) {
    bVar8 = false;
  }
  return bVar8;
}


// ==== FeedbackPanel$$.ctor @ 1808db840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel___ctor(FeedbackPanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cf9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23764 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf9 = '\x01';
  }
  (__this->fields).lastcontent = string_TypeInfo->static_fields->Empty;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== FeedbackPanel$$.cctor @ 1808db8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d22 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2375c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d22 = '\x01';
  }
  FeedbackPanel_TypeInfo->static_fields->fasongNum = 3;
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_0 @ 1808db950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_0(FeedbackPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ce0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2373c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce0 = '\x01';
  }
  FeedbackPanel__HidePanel(__this,(MethodInfo *)0x0);
  uVar2 = STR_https___www_douyu_com_channel__chann_272a530;
  if (DAT_1826ce030 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Application::OpenURL(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Application::OpenURL(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce030 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808db9ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce030)(uVar2);
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_1 @ 1808dba10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_1(FeedbackPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cfd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cfd = '\x01';
  }
  FeedbackPanel__HidePanel(__this,(MethodInfo *)0x0);
  uVar2 = STR_https___tieba_baidu_com_f_kw__B4_F3__2700700;
  if (DAT_1826ce030 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Application::OpenURL(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Application::OpenURL(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce030 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808dbaaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce030)(uVar2);
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_2 @ 1808dbad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_2(FeedbackPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cbb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2374c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cbb = '\x01';
  }
  FeedbackPanel__HidePanel(__this,(MethodInfo *)0x0);
  uVar2 = STR_https___discord_gg_xHcPPwNGdV_2732df8;
  if (DAT_1826ce030 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Application::OpenURL(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Application::OpenURL(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce030 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808dbb6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce030)(uVar2);
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_3 @ 1808dbb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_3(FeedbackPanel_o *__this,MethodInfo *method)

{
  if ((__this->fields).isFrozen == false) {
    FeedbackPanel__HidePanel(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_4 @ 1808dbbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_4(FeedbackPanel_o *__this,bool b,MethodInfo *method)

{
  if (b) {
    (__this->fields).type = 0;
  }
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_5 @ 1808dbbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_5(FeedbackPanel_o *__this,bool b,MethodInfo *method)

{
  if (b) {
    (__this->fields).type = 1;
  }
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_6 @ 1808dbbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_6(FeedbackPanel_o *__this,System_String_o *s,MethodInfo *method)

{
  FeedbackPanel_Feedback_o *pFVar1;
  
  if (s == (System_String_o *)0x0) {
LAB_1808dbbf4:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((s->fields).m_stringLength < 0x1f) {
    pFVar1 = (__this->fields).feedback;
    if (pFVar1 == (FeedbackPanel_Feedback_o *)0x0) goto LAB_1808dbbf4;
    (pFVar1->fields).qq = s;
  }
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_7 @ 1808dbc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_7(FeedbackPanel_o *__this,System_String_o *s,MethodInfo *method)

{
  FeedbackPanel_Feedback_o *pFVar1;
  
  if (s == (System_String_o *)0x0) {
LAB_1808dbc24:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((s->fields).m_stringLength < 0x29) {
    pFVar1 = (__this->fields).feedback;
    if (pFVar1 == (FeedbackPanel_Feedback_o *)0x0) goto LAB_1808dbc24;
    (pFVar1->fields).email = s;
  }
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_8 @ 1808dbc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_8(FeedbackPanel_o *__this,System_String_o *s,MethodInfo *method)

{
  FeedbackPanel_Feedback_o *pFVar1;
  
  if (s == (System_String_o *)0x0) {
LAB_1808dbc5a:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((s->fields).m_stringLength - 1U < 0x513) {
    pFVar1 = (__this->fields).feedback;
    if (pFVar1 == (FeedbackPanel_Feedback_o *)0x0) goto LAB_1808dbc5a;
    (pFVar1->fields).content = s;
  }
  return;
}


// ==== FeedbackPanel$$<OnInit>b__20_9 @ 1808dbc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FeedbackPanel__<OnInit>b__20_9(FeedbackPanel_o *__this,MethodInfo *method)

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
  FeedbackPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c85 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23754 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c85 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1808dbd1b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808dbd1b:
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
  FUN_180c1ea90(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FeedbackPanel_<<OnInit>b__20_9>d>__
               );
  return;
}


