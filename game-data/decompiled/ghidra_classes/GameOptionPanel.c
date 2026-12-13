// ==== GameOptionPanel$$get_QualityIndex @ 1806d3930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GameOptionPanel__get_QualityIndex(GameOptionPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._qualityindex;
}


// ==== GameOptionPanel$$set_QualityIndex @ 1808bad90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__set_QualityIndex(GameOptionPanel_o *__this,int32_t value,MethodInfo *method)

{
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  UnityEngine_UI_Text_o *pUVar5;
  
  if (DAT_1826c4c5b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25834 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c5b = '\x01';
  }
  (__this->fields)._qualityindex = value;
  if (value == 0) {
    pUVar5 = (__this->fields).QualityText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1808bb00d;
    if ((STR___26eee38 != (Il2CppObject *)0x0) &&
       (lVar1 = FUN_18011e180(STR___26eee38,(((pars->obj).klass)->_1).element_class), lVar1 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR___26eee38;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  else if (value == 1) {
    pUVar5 = (__this->fields).QualityText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1808bb00d;
    if ((STR___26ef370 != (Il2CppObject *)0x0) &&
       (lVar1 = FUN_18011e180(STR___26ef370,(((pars->obj).klass)->_1).element_class), lVar1 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR___26ef370;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  else {
    if (value != 2) {
      return;
    }
    pUVar5 = (__this->fields).QualityText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1808bb00d;
    if ((STR___26ee2b0 != (Il2CppObject *)0x0) &&
       (lVar1 = FUN_18011e180(STR___26ee2b0,(((pars->obj).klass)->_1).element_class), lVar1 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR___26ee2b0;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  pars->m_Items[0] = pIVar4;
  if ((__this_00 != (LanguageTools_o *)0x0) &&
     (pSVar2 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
              (pUVar5,pSVar2,(pUVar5->klass->vtable)._75_set_text.method);
    return;
  }
LAB_1808bb00d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$set_IsOpenVsync @ 1808bb060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__set_IsOpenVsync(GameOptionPanel_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  
  if (DAT_1826c4c55 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2582c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c55 = '\x01';
  }
  (__this->fields)._isOpenVsync = value;
  pUVar1 = (__this->fields).vsyncText;
  if (value) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1808bb227;
    if ((STR____26ef778 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR____26ef778,(((pars->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____26ef778;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1808bb227;
    if ((STR____26ee2e0 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR____26ee2e0,(((pars->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____26ee2e0;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
  pars->m_Items[0] = pIVar5;
  if ((__this_00 != (LanguageTools_o *)0x0) &&
     (pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001808bb200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
LAB_1808bb227:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$get_IsOpenVoice @ 1808bb250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameOptionPanel__get_IsOpenVoice(GameOptionPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isOpenVoice;
}


// ==== GameOptionPanel$$set_IsOpenVoice @ 1808bb260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__set_IsOpenVoice(GameOptionPanel_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  
  if (DAT_1826c4c06 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25824 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c06 = '\x01';
  }
  (__this->fields)._isOpenVoice = value;
  pUVar1 = (__this->fields).voiceText;
  if (value) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1808bb427;
    if ((STR____26ef778 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR____26ef778,(((pars->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____26ef778;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1808bb427;
    if ((STR____26ee2e0 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR____26ee2e0,(((pars->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____26ee2e0;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
  pars->m_Items[0] = pIVar5;
  if ((__this_00 != (LanguageTools_o *)0x0) &&
     (pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001808bb400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
LAB_1808bb427:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$OnWillShowPanel @ 1808bb450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__OnWillShowPanel(GameOptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar3;
  undefined8 *puVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (DAT_1826c4c73 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c73 = '\x01';
  }
  if (DAT_1826ce8e0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.QualitySettings::get_vSyncCount()");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.QualitySettings::get_vSyncCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ce8e0 = pcVar6;
  }
  iVar5 = (*DAT_1826ce8e0)();
  if (__this != (GameOptionPanel_o *)0x0) {
    GameOptionPanel__set_IsOpenVsync(__this,iVar5 == 1,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      GameOptionPanel__set_IsOpenVoice(__this,(pFVar1->fields).isOpenVoice,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).setResloutionto;
      if (pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) {
        UnityEngine_UI_Toggle__Set(pUVar2,0,1,0);
        pUVar2 = (__this->fields).setResloutionto;
        if ((pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) &&
           (pUVar3 = (pUVar2->fields).onValueChanged,
           pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
          UnityEngine_Events_UnityEvent<bool>__Invoke
                    (pUVar3,0,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
          pUVar2 = (__this->fields).setResloutionto;
          if (pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) {
            pUVar3 = (pUVar2->fields).onValueChanged;
            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar4 = Method_GameOptionPanel_<OnWillShowPanel>b__40_0__;
            *(undefined8 *)(lVar7 + 0x10) = *Method_GameOptionPanel_<OnWillShowPanel>b__40_0__;
            *(undefined8 **)(lVar7 + 0x28) = puVar4;
            *(GameOptionPanel_o **)(lVar7 + 0x20) = __this;
            if (pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
              puVar4 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0)
              ;
              uVar8 = (*(code *)*puVar4)(lVar7,puVar4);
              UnityEngine_Events_UnityEventBase__AddCall(pUVar3,uVar8,0);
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


// ==== GameOptionPanel$$OnInit @ 1808bb600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__OnInit(GameOptionPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  UnityEngine_UI_Slider_o *pUVar4;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar5;
  undefined8 *puVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  float fVar9;
  float fVar10;
  System_Collections_Generic_List_Resolution__o *pSVar11;
  longlong lVar12;
  undefined8 uVar13;
  code *pcVar14;
  UnityEngine_Resolution_array *pUVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  int local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4bed == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bed = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar11 = (System_Collections_Generic_List_Resolution__o *)
            FUN_18011e230(System_Collections_Generic_List<Resolution>_TypeInfo);
  FUN_180015de0(pSVar11);
  (__this->fields).resolutionslist = pSVar11;
  pUVar4 = (__this->fields).musicSlider;
  if (pUVar4 != (UnityEngine_UI_Slider_o *)0x0) {
    pUVar5 = (pUVar4->fields).m_OnValueChanged;
    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction<float>_TypeInfo);
    puVar6 = Method_GameOptionPanel_MusicChangeVolum__;
    *(undefined8 *)(lVar12 + 0x10) = *Method_GameOptionPanel_MusicChangeVolum__;
    *(undefined8 **)(lVar12 + 0x28) = puVar6;
    *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
    if (pUVar5 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
      puVar6 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_UnityEngine_Events_UnityEvent<float>_AddListener__ + 0x18) +
                 0xc0);
      uVar13 = (*(code *)*puVar6)(lVar12,puVar6);
      UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar13,0);
      pUVar4 = (__this->fields).soundSlider;
      if (pUVar4 != (UnityEngine_UI_Slider_o *)0x0) {
        pUVar5 = (pUVar4->fields).m_OnValueChanged;
        lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction<float>_TypeInfo);
        puVar6 = Method_GameOptionPanel_SoundChangeVolum__;
        *(undefined8 *)(lVar12 + 0x10) = *Method_GameOptionPanel_SoundChangeVolum__;
        *(undefined8 **)(lVar12 + 0x28) = puVar6;
        *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
        if (pUVar5 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
          puVar6 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_UnityEngine_Events_UnityEvent<float>_AddListener__ + 0x18) + 0xc0);
          uVar13 = (*(code *)*puVar6)(lVar12,puVar6);
          UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar13,0);
          pUVar7 = (__this->fields).rpLeftButton;
          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar8 = (pUVar7->fields).m_OnClick;
            lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar6 = Method_GameOptionPanel_LeftrpSet__;
            *(undefined8 *)(lVar12 + 0x10) = *Method_GameOptionPanel_LeftrpSet__;
            *(undefined8 **)(lVar12 + 0x28) = puVar6;
            *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
            if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
              pUVar7 = (__this->fields).rprightButton;
              if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar8 = (pUVar7->fields).m_OnClick;
                lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar6 = Method_GameOptionPanel_RightrpSet__;
                *(undefined8 *)(lVar12 + 0x10) = *Method_GameOptionPanel_RightrpSet__;
                *(undefined8 **)(lVar12 + 0x28) = puVar6;
                *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                  pUVar7 = (__this->fields).leftFullScreen;
                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar8 = (pUVar7->fields).m_OnClick;
                    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar6 = Method_GameOptionPanel_ChangeFullScreen__;
                    *(undefined8 *)(lVar12 + 0x10) = *Method_GameOptionPanel_ChangeFullScreen__;
                    *(undefined8 **)(lVar12 + 0x28) = puVar6;
                    *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                    if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                      pUVar7 = (__this->fields).rightFullScreen;
                      if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar8 = (pUVar7->fields).m_OnClick;
                        lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar6 = Method_GameOptionPanel_ChangeFullScreen__;
                        *(undefined8 *)(lVar12 + 0x10) = *Method_GameOptionPanel_ChangeFullScreen__;
                        *(undefined8 **)(lVar12 + 0x28) = puVar6;
                        *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                        if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                          pUVar7 = (__this->fields).leftVsyncButton;
                          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar8 = (pUVar7->fields).m_OnClick;
                            lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar6 = Method_GameOptionPanel_ChangeVsyncState__;
                            *(undefined8 *)(lVar12 + 0x10) =
                                 *Method_GameOptionPanel_ChangeVsyncState__;
                            *(undefined8 **)(lVar12 + 0x28) = puVar6;
                            *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                            if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                              pUVar7 = (__this->fields).rightVsyncButton;
                              if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar8 = (pUVar7->fields).m_OnClick;
                                lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar6 = Method_GameOptionPanel_ChangeVsyncState__;
                                *(undefined8 *)(lVar12 + 0x10) =
                                     *Method_GameOptionPanel_ChangeVsyncState__;
                                *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                                if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                                  pUVar7 = (__this->fields).leftVoiceButton;
                                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar8 = (pUVar7->fields).m_OnClick;
                                    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar6 = Method_GameOptionPanel_ChangeVoiceState__;
                                    *(undefined8 *)(lVar12 + 0x10) =
                                         *Method_GameOptionPanel_ChangeVoiceState__;
                                    *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                    *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                                    if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                                      pUVar7 = (__this->fields).rightVoiceButton;
                                      if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar8 = (pUVar7->fields).m_OnClick;
                                        lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar6 = Method_GameOptionPanel_ChangeVoiceState__;
                                        *(undefined8 *)(lVar12 + 0x10) =
                                             *Method_GameOptionPanel_ChangeVoiceState__;
                                        *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                        *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                                        if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener
                                                    (pUVar8,lVar12,0);
                                          pUVar7 = (__this->fields).setBtn;
                                          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                            pUVar8 = (pUVar7->fields).m_OnClick;
                                            lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar6 = Method_GameOptionPanel_SetFunction__;
                                            *(undefined8 *)(lVar12 + 0x10) =
                                                 *Method_GameOptionPanel_SetFunction__;
                                            *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                            *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                                            if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                            {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (pUVar8,lVar12,0);
                                              pUVar7 = (__this->fields).quitBtn;
                                              if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar8 = (pUVar7->fields).m_OnClick;
                                                lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar6 = Method_GameOptionPanel_<OnInit>b__41_0__;
                                                *(undefined8 *)(lVar12 + 0x10) =
                                                     *Method_GameOptionPanel_<OnInit>b__41_0__;
                                                *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                                *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                                                if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar8,lVar12,0);
                                                  if (DAT_1826cb298 == (code *)0x0) {
                                                    pcVar14 = (code *)FUN_180117fa0();
                                                    if (pcVar14 == (code *)0x0) {
                                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.Screen::get_resolutions()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cb298 = pcVar14;
                                                  }
                                                  pUVar15 = (UnityEngine_Resolution_array *)
                                                            (*DAT_1826cb298)();
                                                  (__this->fields).resolutions = pUVar15;
                                                  fVar10 = DAT_18236603c;
                                                  fVar9 = DAT_182365fe8;
                                                  uVar17 = 0;
                                                  if (pUVar15 != (UnityEngine_Resolution_array *)0x0
                                                     ) {
                                                    do {
                                                      if ((int)pUVar15->max_length <= (int)uVar17) {
                                                        pUVar7 = (__this->fields).leftQualityBtn;
                                                        if (pUVar7 != (UnityEngine_UI_Button_o *)0x0
                                                           ) {
                                                          pUVar8 = (pUVar7->fields).m_OnClick;
                                                          lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = Method_GameOptionPanel_<OnInit>b__41_1__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *Method_GameOptionPanel_<OnInit>b__41_1__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                                  *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                                                  if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar8,lVar12,0);
                                                    pUVar7 = (__this->fields).rightQualityBtn;
                                                    if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                                      pUVar8 = (pUVar7->fields).m_OnClick;
                                                      lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = Method_GameOptionPanel_<OnInit>b__41_2__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *Method_GameOptionPanel_<OnInit>b__41_2__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                                  *(GameOptionPanel_o **)(lVar12 + 0x20) = __this;
                                                  if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar8,lVar12,0);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  break;
                                                  }
                                                  if (pUVar15 == (UnityEngine_Resolution_array *)0x0
                                                     ) break;
                                                  if ((uint)pUVar15->max_length <= uVar17) {
                                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar13,0);
                                                  }
                                                  iVar1 = pUVar15->m_Items[(int)uVar17].fields.
                                                          m_Width;
                                                  iVar2 = pUVar15->m_Items[(int)uVar17].fields.
                                                          m_Height;
                                                  fVar18 = (float)iVar1 / (float)iVar2;
                                                  if ((fVar18 <= fVar10) && (fVar9 <= fVar18)) {
                                                    pSVar11 = (__this->fields).resolutionslist;
                                                    lVar12 = 0;
                                                    uVar16 = 0;
                                                    if (pSVar11 ==
                                                        (
                                                  System_Collections_Generic_List_Resolution__o *)
                                                  0x0) break;
                                                  for (; uVar3 = (pSVar11->fields)._size,
                                                      (int)uVar16 < (int)uVar3; uVar16 = uVar16 + 1)
                                                  {
                                                    if (pSVar11 ==
                                                        (
                                                  System_Collections_Generic_List_Resolution__o *)
                                                  0x0) goto LAB_1808bbca8;
                                                  if (uVar3 <= uVar16) {
                    /* WARNING: Subroutine does not return */
                                                                                                        
                                                  System_ThrowHelper__ThrowArgumentOutOfRangeException
                                                            (0);
                                                  }
                                                  uVar13 = *(undefined8 *)
                                                            ((longlong)
                                                             &((pSVar11->fields)._items)->m_Items[0]
                                                              .fields.m_Width + lVar12);
                                                  local_58 = (int)uVar13;
                                                  if ((local_58 == iVar1) &&
                                                     ((int)((ulonglong)uVar13 >> 0x20) == iVar2))
                                                  goto LAB_1808bbbc5;
                                                  lVar12 = lVar12 + 0xc;
                                                  }
                                                  if (pSVar11 ==
                                                      (System_Collections_Generic_List_Resolution__o
                                                       *)0x0) break;
                                                  local_48._0_4_ =
                                                       pUVar15->m_Items[(int)uVar17].fields.m_Width;
                                                  local_48._4_4_ =
                                                       pUVar15->m_Items[(int)uVar17].fields.m_Height
                                                  ;
                                                  local_40 = CONCAT44(local_40._4_4_,
                                                                      pUVar15->m_Items[(int)uVar17].
                                                                      fields.m_RefreshRate);
                                                  FUN_180015ec0(pSVar11);
                                                  }
LAB_1808bbbc5:
                                                  uVar17 = uVar17 + 1;
                                                  pUVar15 = (__this->fields).resolutions;
                                                  } while (pUVar15 !=
                                                           (UnityEngine_Resolution_array *)0x0);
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
LAB_1808bbca8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$ChangeVsyncState @ 1808bbcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__ChangeVsyncState(GameOptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4c57 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c57 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  GameOptionPanel__set_IsOpenVsync(__this,(__this->fields)._isOpenVsync == false,(MethodInfo *)0x0);
  return;
}


// ==== GameOptionPanel$$ChangeVoiceState @ 1808bbd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__ChangeVoiceState(GameOptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4bea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bea = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  GameOptionPanel__set_IsOpenVoice(__this,(__this->fields)._isOpenVoice == false,(MethodInfo *)0x0);
  return;
}


// ==== GameOptionPanel$$SetFunction @ 1808bbe50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__SetFunction(GameOptionPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Resolution_o *pUVar1;
  ulonglong uVar2;
  bool bVar3;
  uint uVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *pFVar6;
  UnityEngine_UI_Slider_o *pUVar7;
  System_Collections_Generic_List_Resolution__o *pSVar8;
  FrameWork_UIManager_o *pFVar9;
  code *pcVar10;
  System_Object_array *objs;
  undefined8 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uStack_24;
  
  if (DAT_1826c4c4e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c4e = '\x01';
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
    FrameWork_GameManager__set_QualityLevel(pFVar5,(__this->fields)._qualityindex,(MethodInfo *)0x0)
    ;
    UnityEngine_PlayerPrefs__SetInt(STR_QualityLevel_26ef578,(__this->fields)._qualityindex);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
      pFVar6 = (pFVar5->fields).m_AudioManager;
      pUVar7 = (__this->fields).musicSlider;
      if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
        fVar12 = (float)(*(pUVar7->klass->vtable)._46_get_value.methodPtr)
                                  (pUVar7,(pUVar7->klass->vtable)._46_get_value.method);
        if (pFVar6 != (FrameWork_AudioManager_o *)0x0) {
          FrameWork_AudioManager__set_musicVolum(pFVar6,fVar12,(MethodInfo *)0x0);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
            pFVar6 = (pFVar5->fields).m_AudioManager;
            pUVar7 = (__this->fields).soundSlider;
            if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
              fVar12 = (float)(*(pUVar7->klass->vtable)._46_get_value.methodPtr)
                                        (pUVar7,(pUVar7->klass->vtable)._46_get_value.method);
              if (pFVar6 != (FrameWork_AudioManager_o *)0x0) {
                FrameWork_AudioManager__set_soundVolum(pFVar6,fVar12,(MethodInfo *)0x0);
                pSVar8 = (__this->fields).resolutionslist;
                uVar4 = (__this->fields).rpIndex;
                if (pSVar8 != (System_Collections_Generic_List_Resolution__o *)0x0) {
                  if ((uint)(pSVar8->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  pUVar1 = ((pSVar8->fields)._items)->m_Items + (int)uVar4;
                  uVar2._0_4_ = (pUVar1->fields).m_Width;
                  uVar2._4_4_ = (pUVar1->fields).m_Height;
                  UnityEngine_Screen__SetResolution
                            (uVar2 & 0xffffffff,uVar2 >> 0x20,(__this->fields).isfullScreen,0);
                  bVar3 = (__this->fields).isfullScreen;
                  if (DAT_1826cad18 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Screen::set_fullScreen(System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.Screen::set_fullScreen(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cad18 = pcVar10;
                  }
                  (*DAT_1826cad18)(bVar3);
                  UnityEngine_PlayerPrefs__SetInt(STR_ScreenWidth_26eeda0,uVar2 & 0xffffffff);
                  UnityEngine_PlayerPrefs__SetInt(STR_ScreenHeight_26eee28,uVar2._4_4_);
                  pUVar7 = (__this->fields).musicSlider;
                  if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
                    uVar13 = (*(pUVar7->klass->vtable)._46_get_value.methodPtr)
                                       (pUVar7,(pUVar7->klass->vtable)._46_get_value.method);
                    UnityEngine_PlayerPrefs__SetFloat(STR_MusicVolume_26ee6c0,uVar13);
                    pUVar7 = (__this->fields).soundSlider;
                    if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
                      uVar13 = (*(pUVar7->klass->vtable)._46_get_value.methodPtr)
                                         (pUVar7,(pUVar7->klass->vtable)._46_get_value.method);
                      UnityEngine_PlayerPrefs__SetFloat(STR_SoundVolume_26ef878,uVar13);
                      UnityEngine_PlayerPrefs__SetInt
                                (STR_isfullScreen_26ee788,(__this->fields).isfullScreen == false);
                      UnityEngine_PlayerPrefs__SetInt
                                (STR_isOpenVsync_26ee8d0,(__this->fields)._isOpenVsync != false);
                      UnityEngine_PlayerPrefs__SetInt
                                (STR_isOpenVoice_26ef2b0,(__this->fields)._isOpenVoice != false);
                      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                        (pFVar5->fields).isOpenVoice = (__this->fields)._isOpenVoice;
                        bVar3 = (__this->fields)._isOpenVsync;
                        if (DAT_1826ce950 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.QualitySettings::set_vSyncCount(System.Int32)"
                                                  );
                          if (pcVar10 == (code *)0x0) {
                            uVar11 = FUN_180116240(
                                                  "UnityEngine.QualitySettings::set_vSyncCount(System.Int32)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826ce950 = pcVar10;
                        }
                        (*DAT_1826ce950)(bVar3 != false);
                        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                          pFVar9 = (pFVar5->fields).m_UIManager;
                          objs = (System_Object_array *)
                                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                           (Method_System_Array_Empty<object>__);
                          if (pFVar9 != (FrameWork_UIManager_o *)0x0) {
                            FrameWork_UIManager__ShowPanel(pFVar9,7,false,objs,(MethodInfo *)0x0);
                            if (DAT_1826cefc8 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::Save()");
                              if (pcVar10 == (code *)0x0) {
                                uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::Save()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cefc8 = pcVar10;
                            }
                            (*DAT_1826cefc8)();
                            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                               (pFVar9 = (pFVar5->fields).m_UIManager,
                               pFVar9 != (FrameWork_UIManager_o *)0x0)) {
                              FrameWork_UIManager__UnloadPanel(pFVar9,0x8a,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$ShowPanel @ 1808bc270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__ShowPanel
               (GameOptionPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_Resolution_o *pUVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *pFVar7;
  UnityEngine_UI_Slider_o *pUVar8;
  UnityEngine_UI_Text_o *pUVar9;
  FrameWork_MessageManager_o *__this_00;
  bool bVar10;
  int iVar11;
  undefined8 uVar12;
  code *pcVar13;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  System_Collections_Generic_List_Resolution__o *pSVar19;
  uint uVar20;
  int local_res10 [2];
  int local_58;
  int iStack_54;
  
  uVar20 = 0;
  if (DAT_1826c4c7e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c7e = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
    (__this->fields).musicVolume = (pFVar7->fields).m_musicVolum;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar7,STR_UI_Paper_2722b30,(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
        fVar2 = (pFVar7->fields).m_musicVolum;
        fVar3 = (pFVar7->fields).m_soundVolum;
        pUVar8 = (__this->fields).musicSlider;
        if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
          (*(pUVar8->klass->vtable)._47_set_value.methodPtr)
                    (pUVar8,fVar2,(pUVar8->klass->vtable)._47_set_value.method);
          pUVar8 = (__this->fields).soundSlider;
          if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
            (*(pUVar8->klass->vtable)._47_set_value.methodPtr)
                      (pUVar8,fVar3,(pUVar8->klass->vtable)._47_set_value.method);
            pUVar9 = (__this->fields).musicText;
            local_res10[0] = (int)(fVar2 * DAT_1823666f8);
            uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar12 = System_String__Concat(uVar12,STR___26d6190,0);
            if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                        (pUVar9,uVar12,(pUVar9->klass->vtable)._75_set_text.method);
              pUVar9 = (__this->fields).soundText;
              local_res10[0] = (int)(fVar3 * DAT_1823666f8);
              uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
              uVar12 = System_String__Concat(uVar12,STR___26d6190,0);
              if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,uVar12);
                if (DAT_1826cac10 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Screen::get_fullScreen()");
                  if (pcVar13 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Screen::get_fullScreen()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cac10 = pcVar13;
                }
                bVar10 = (bool)(*DAT_1826cac10)();
                (__this->fields).isfullScreen = bVar10;
                pUVar9 = (__this->fields).fsText;
                if (bVar10 == false) {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar14 == (System_Object_array *)0x0) goto LAB_1808bc84b;
                  if ((STR____26ee2e0 != (Il2CppObject *)0x0) &&
                     (lVar15 = FUN_18011e180(STR____26ee2e0,
                                             (((pSVar14->obj).klass)->_1).element_class),
                     lVar15 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pIVar18 = STR____26ee2e0;
                  if ((int)pSVar14->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                }
                else {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar14 == (System_Object_array *)0x0) goto LAB_1808bc84b;
                  if ((STR____26ef778 != (Il2CppObject *)0x0) &&
                     (lVar15 = FUN_18011e180(STR____26ef778,
                                             (((pSVar14->obj).klass)->_1).element_class),
                     lVar15 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pIVar18 = STR____26ef778;
                  if ((int)pSVar14->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                }
                pSVar14->m_Items[0] = pIVar18;
                if ((__this_01 != (LanguageTools_o *)0x0) &&
                   (pSVar16 = LanguageTools__GetLanguage(__this_01,pSVar14,(MethodInfo *)0x0),
                   pUVar9 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                            (pUVar9,pSVar16,(pUVar9->klass->vtable)._75_set_text.method);
                  pSVar19 = (__this->fields).resolutionslist;
                  if (pSVar19 != (System_Collections_Generic_List_Resolution__o *)0x0) {
                    lVar15 = 0;
                    do {
                      if ((pSVar19->fields)._size <= (int)uVar20) {
LAB_1808bc6b5:
                        pSVar19 = (__this->fields).resolutionslist;
                        uVar20 = (__this->fields).rpIndex;
                        if (pSVar19 != (System_Collections_Generic_List_Resolution__o *)0x0) {
                          if ((uint)(pSVar19->fields)._size <= uVar20) {
LAB_1808bc851:
                    /* WARNING: Subroutine does not return */
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          pUVar1 = ((pSVar19->fields)._items)->m_Items + (int)uVar20;
                          uVar4 = (pUVar1->fields).m_Width;
                          uVar5 = (pUVar1->fields).m_Height;
                          pUVar9 = (__this->fields).rpText;
                          local_res10[0] = uVar4;
                          uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
                          local_res10[0] = uVar5;
                          uVar17 = FUN_18011de60(int_TypeInfo,local_res10);
                          uVar12 = System_String__Concat(uVar12,STR_x_270a398,uVar17,0);
                          if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar9,uVar12,(pUVar9->klass->vtable)._75_set_text.method);
                            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                              __this_00 = (pFVar6->fields).m_MessageManager;
                              pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
                              pIVar18 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
                              if (pSVar14 != (System_Object_array *)0x0) {
                                if ((pIVar18 != (Il2CppObject *)0x0) &&
                                   (lVar15 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).
                                                                   element_class), lVar15 == 0)) {
                                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar12,0);
                                }
                                if ((int)pSVar14->max_length == 0) {
                                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar12,0);
                                }
                                pSVar14->m_Items[0] = pIVar18;
                                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                                  FrameWork_MessageManager__DelayDispatchMessage
                                            (__this_00,0x138b,pSVar14,(MethodInfo *)0x0);
                                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                                    GameOptionPanel__set_QualityIndex
                                              (__this,(pFVar6->fields)._qualityLevel,
                                               (MethodInfo *)0x0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                        break;
                      }
                      if (pSVar19 == (System_Collections_Generic_List_Resolution__o *)0x0) break;
                      if ((uint)(pSVar19->fields)._size <= uVar20) goto LAB_1808bc851;
                      uVar12 = *(undefined8 *)
                                ((longlong)&((pSVar19->fields)._items)->m_Items[0].fields.m_Width +
                                lVar15);
                      if (DAT_1826cb768 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
                        if (pcVar13 == (code *)0x0) {
                          uVar12 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar12,0);
                        }
                        DAT_1826cb768 = pcVar13;
                      }
                      iVar11 = (*DAT_1826cb768)();
                      local_58 = (int)uVar12;
                      if (local_58 == iVar11) {
                        pSVar19 = (__this->fields).resolutionslist;
                        if (pSVar19 == (System_Collections_Generic_List_Resolution__o *)0x0) break;
                        if ((uint)(pSVar19->fields)._size <= uVar20) goto LAB_1808bc851;
                        uVar12 = *(undefined8 *)
                                  ((longlong)&((pSVar19->fields)._items)->m_Items[0].fields.m_Width
                                  + lVar15);
                        iVar11 = UnityEngine_Screen__get_height(0);
                        iStack_54 = (int)((ulonglong)uVar12 >> 0x20);
                        if (iStack_54 == iVar11) {
                          (__this->fields).rpIndex = uVar20;
                          goto LAB_1808bc6b5;
                        }
                      }
                      uVar20 = uVar20 + 1;
                      lVar15 = lVar15 + 0xc;
                      pSVar19 = (__this->fields).resolutionslist;
                    } while (pSVar19 != (System_Collections_Generic_List_Resolution__o *)0x0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1808bc84b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$ChangeFullScreen @ 1808bc8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__ChangeFullScreen(GameOptionPanel_o *__this,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  
  if (DAT_1826c4c14 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c14 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    bVar1 = (__this->fields).isfullScreen;
    (__this->fields).isfullScreen = bVar1 == false;
    pUVar3 = (__this->fields).fsText;
    if (bVar1 == false) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_1808bcad8;
      if ((STR____26ef778 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR____26ef778,(((pars->obj).klass)->_1).element_class), lVar4 == 0)
         ) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pIVar7 = STR____26ef778;
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_1808bcad8;
      if ((STR____26ee2e0 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR____26ee2e0,(((pars->obj).klass)->_1).element_class), lVar4 == 0)
         ) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pIVar7 = STR____26ee2e0;
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
    }
    pars->m_Items[0] = pIVar7;
    if ((__this_01 != (LanguageTools_o *)0x0) &&
       (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
       pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001808bcab1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,pSVar5,(pUVar3->klass->vtable)._75_set_text.method);
      return;
    }
  }
LAB_1808bcad8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$LeftrpSet @ 1808bcb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__LeftrpSet(GameOptionPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Resolution_o *pUVar1;
  ulonglong uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_Resolution__o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined4 local_res18 [4];
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (DAT_1826c4c10 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c10 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    uVar6 = (__this->fields).rpIndex - 1;
    (__this->fields).rpIndex = uVar6;
    if ((int)uVar6 < 0) {
      pSVar4 = (__this->fields).resolutionslist;
      if (pSVar4 == (System_Collections_Generic_List_Resolution__o *)0x0) goto LAB_1808bccf7;
      uVar6 = (pSVar4->fields)._size - 1;
      (__this->fields).rpIndex = uVar6;
    }
    pSVar4 = (__this->fields).resolutionslist;
    if (pSVar4 != (System_Collections_Generic_List_Resolution__o *)0x0) {
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar1 = ((pSVar4->fields)._items)->m_Items + (int)uVar6;
      uVar2._0_4_ = (pUVar1->fields).m_Width;
      uVar2._4_4_ = (pUVar1->fields).m_Height;
      pUVar5 = (__this->fields).rpText;
      local_res18[0] = (undefined4)uVar2;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res18);
      local_res18[0] = uVar2._4_4_;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar7 = System_String__Concat(uVar7,STR_x_270a398,uVar8,0);
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                  (pUVar5,uVar7,(pUVar5->klass->vtable)._75_set_text.method);
        if ((__this->fields).isResoulation != false) {
          UnityEngine_Screen__SetResolution
                    (uVar2 & 0xffffffff,uVar2._4_4_,(__this->fields).isfullScreen,0);
          UnityEngine_PlayerPrefs__SetInt(STR_ScreenWidth_26eeda0,uVar2 & 0xffffffff,0);
          UnityEngine_PlayerPrefs__SetInt(STR_ScreenHeight_26eee28,uVar2._4_4_,0);
          if (DAT_1826cefc8 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::Save()");
            if (pcVar9 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.PlayerPrefs::Save()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cefc8 = pcVar9;
          }
          (*DAT_1826cefc8)();
        }
        return;
      }
    }
  }
LAB_1808bccf7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$RightrpSet @ 1808bcd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__RightrpSet(GameOptionPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Resolution_o *pUVar1;
  ulonglong uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_Resolution__o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined4 local_res18 [4];
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (DAT_1826c4c79 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c79 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    uVar6 = (__this->fields).rpIndex + 1;
    (__this->fields).rpIndex = uVar6;
    pSVar4 = (__this->fields).resolutionslist;
    if (pSVar4 != (System_Collections_Generic_List_Resolution__o *)0x0) {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        (__this->fields).rpIndex = 0;
        uVar6 = 0;
      }
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar1 = ((pSVar4->fields)._items)->m_Items + (int)uVar6;
      uVar2._0_4_ = (pUVar1->fields).m_Width;
      uVar2._4_4_ = (pUVar1->fields).m_Height;
      pUVar5 = (__this->fields).rpText;
      local_res18[0] = (undefined4)uVar2;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res18);
      local_res18[0] = uVar2._4_4_;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar7 = System_String__Concat(uVar7,STR_x_270a398,uVar8,0);
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                  (pUVar5,uVar7,(pUVar5->klass->vtable)._75_set_text.method);
        if ((__this->fields).isResoulation != false) {
          UnityEngine_Screen__SetResolution
                    (uVar2 & 0xffffffff,uVar2._4_4_,(__this->fields).isfullScreen,0);
          UnityEngine_PlayerPrefs__SetInt(STR_ScreenWidth_26eeda0,uVar2 & 0xffffffff,0);
          UnityEngine_PlayerPrefs__SetInt(STR_ScreenHeight_26eee28,uVar2._4_4_,0);
          if (DAT_1826cefc8 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::Save()");
            if (pcVar9 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.PlayerPrefs::Save()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cefc8 = pcVar9;
          }
          (*DAT_1826cefc8)();
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$MusicChangeVolum @ 1808bcf30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__MusicChangeVolum(GameOptionPanel_o *__this,float t,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Slider_o *pUVar3;
  undefined8 uVar4;
  float value;
  int local_res10 [6];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c3d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c3d = '\x01';
  }
  pUVar1 = (__this->fields).musicText;
  local_res10[0] = (int)(t * DAT_1823666f8);
  uVar4 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar4 = System_String__Concat(uVar4,STR___26d6190,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar4);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_AudioManager;
      pUVar3 = (__this->fields).musicSlider;
      if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
        value = (float)(*(pUVar3->klass->vtable)._46_get_value.methodPtr)
                                 (pUVar3,(pUVar3->klass->vtable)._46_get_value.method);
        if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
          FrameWork_AudioManager__set_musicVolum(__this_00,value,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$SoundChangeVolum @ 1808bd050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__SoundChangeVolum(GameOptionPanel_o *__this,float t,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  int local_res10 [6];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c64 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25804 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c64 = '\x01';
  }
  pUVar1 = (__this->fields).soundText;
  local_res10[0] = (int)(t * DAT_1823666f8);
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar2 = System_String__Concat(uVar2,STR___26d6190,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001808bd113. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== GameOptionPanel$$HidePanel @ 1808bd120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__HidePanel(GameOptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c5e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x257c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c5e = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$<OnWillShowPanel>b__40_0 @ 1808bd260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__<OnWillShowPanel>b__40_0(GameOptionPanel_o *__this,bool b,MethodInfo *method)

{
  (__this->fields).isResoulation = b;
  return;
}


// ==== GameOptionPanel$$<OnInit>b__41_0 @ 1808bd270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__<OnInit>b__41_0(GameOptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  System_Object_array *objs;
  
  if (DAT_1826c4c4b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2580c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c4b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_musicVolum(__this_00,(__this->fields).musicVolume,(MethodInfo *)0x0)
    ;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar2,7,false,objs,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(pFVar2,0x8a,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOptionPanel$$<OnInit>b__41_1 @ 1808bd3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__<OnInit>b__41_1(GameOptionPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4c6c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c6c = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  iVar1 = (__this->fields)._qualityindex;
  if (iVar1 < 1) {
    GameOptionPanel__set_QualityIndex(__this,2,(MethodInfo *)0x0);
    return;
  }
  GameOptionPanel__set_QualityIndex(__this,iVar1 + -1,(MethodInfo *)0x0);
  return;
}


// ==== GameOptionPanel$$<OnInit>b__41_2 @ 1808bd470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOptionPanel__<OnInit>b__41_2(GameOptionPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4bf3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2581c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf3 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  iVar1 = (__this->fields)._qualityindex;
  if (iVar1 < 2) {
    GameOptionPanel__set_QualityIndex(__this,iVar1 + 1,(MethodInfo *)0x0);
    return;
  }
  GameOptionPanel__set_QualityIndex(__this,0,(MethodInfo *)0x0);
  return;
}


